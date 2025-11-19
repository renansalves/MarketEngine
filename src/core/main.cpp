
#include <atomic>
#include <condition_variable>
#include <iostream>
#include <mutex>
#include <queue>
#include <string>
class MessageQueue {
private:
  std::queue<std::string> queue;
  std::mutex mtx;
  std::condition_variable cv;
  std::atomic<bool> running{true};
public:
  void push(const std::string& msg){
    std::lock_guard<std::mutex> lock(mtx);
    queue.push(msg);
    cv.notify_one();
  }
  bool pop(std::string& msg){
    std::unique_lock<std::mutex> lock(mtx);
    cv.wait(lock, [this]{return !queue.empty() || !running;});
    if (!queue.empty()){
      msg = queue.front();
      queue.pop();
      return true;
    }
    return false;
  }
  void stop(){
    running = false;
    cv.notify_all();
  }
};

int main(){
  std::cout << "Processing messages ";
  return 0;
}
