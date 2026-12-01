#pragma once

//

/// @brief
class App final {
public:
  App() {}
  ~App() = default;

  App(const App &) = delete;
  App &operator=(const App &) = delete;

  int exec();

private:
};
