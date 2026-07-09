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

// Function: sub_00606B28
// Address: 0x606b28 - 0x606b48
void sub_00606B28_0x606b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00606B28_0x606b28");
#endif

    ctx->pc = 0x606b28u;

    // 0x606b28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x606b28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x606b2c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x606B2Cu;
    {
        const bool branch_taken_0x606b2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x606b2c) {
            ctx->pc = 0x606B3Cu;
            goto label_606b3c;
        }
    }
    ctx->pc = 0x606B34u;
    // 0x606b34: 0x38820001  xori        $v0, $a0, 0x1
    ctx->pc = 0x606b34u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)1);
    // 0x606b38: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x606b38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_606b3c:
    // 0x606b3c: 0x3e00008  jr          $ra
    ctx->pc = 0x606B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606B44u;
    // 0x606b44: 0x0  nop
    ctx->pc = 0x606b44u;
    // NOP
}
