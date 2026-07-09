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

// Function: sub_007F6068
// Address: 0x7f6068 - 0x7f6088
void sub_007F6068_0x7f6068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F6068_0x7f6068");
#endif

    ctx->pc = 0x7f6068u;

    // 0x7f6068: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x7f6068u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x7f606c: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x7f606cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x7f6070: 0x64182b  sltu        $v1, $v1, $a0
    ctx->pc = 0x7f6070u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x7f6074: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7f6074u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7f6078: 0x2442003f  addiu       $v0, $v0, 0x3F
    ctx->pc = 0x7f6078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 63));
    // 0x7f607c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F607Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F6080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F607Cu;
        // 0x7f6080: 0x21182  srl         $v0, $v0, 6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 6));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F607Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F6084u;
    // 0x7f6084: 0x0  nop
    ctx->pc = 0x7f6084u;
    // NOP
}
