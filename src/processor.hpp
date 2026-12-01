#pragma once

//

#include "i_inference_client.hpp"

//

class Processor {
public:
  Processor(inference::IInferenceClient &client) : client_(client) {}

  void run();

private:
  inference::IInferenceClient &client_;
};