#include <stdexcept>
#include "ps2_runtime_macros.h"
#include "ps2_runtime.h"
#include "ps2_recompiled_functions.h"
#include "ps2_recompiled_stubs.h"

#include "ps2_syscalls.h"
#include "ps2_stubs.h"

#ifdef PS2_FUNCTION_LOG_TRACKER
#include "ps2_log.h"
#endif

// Function: FUN_007840b0
// Address: 0x7840b0 - 0x7840c0
void FUN_007840b0_0x7840b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007840b0_0x7840b0");
#endif

    ctx->pc = 0x7840b0u;

    // 0x7840b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7840b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7840b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7840b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7840b8: 0xc1eb51a  jal         func_7AD468
    ctx->pc = 0x7840B8u;
    SET_GPR_U32(ctx, 31, 0x7840C0u);
    ctx->pc = 0x7AD468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD468u, 0x7840B8u, 0x7840C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7840C0u;
}
