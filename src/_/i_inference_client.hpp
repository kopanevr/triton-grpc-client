#pragma once

//

#include "tensor_data.hpp"

//

namespace inference {
class IInferenceClient {
public:
  virtual ~IInferenceClient() = default;

  virtual InferenceResponse infer(InferenceRequest &request) = 0;
};
} // namespace inference