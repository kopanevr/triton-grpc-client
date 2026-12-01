#pragma once

//

#include "tensor_data.hpp"

//

class IInferenceClient {
public:
  virtual ~IInferenceClient() = default;

  virtual InferenceResponse infer(InferenceRequest &request) = 0;
};
