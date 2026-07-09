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

// Function: sub_0068C6D8
// Address: 0x68c6d8 - 0x68c720
void sub_0068C6D8_0x68c6d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068C6D8_0x68c6d8");
#endif

    ctx->pc = 0x68c6d8u;

    // 0x68c6d8: 0x3c020087  lui         $v0, 0x87
    ctx->pc = 0x68c6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
    // 0x68c6dc: 0x8c45b620  lw          $a1, -0x49E0($v0)
    ctx->pc = 0x68c6dcu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86B620u));
    // 0x68c6e0: 0x2442b620  addiu       $v0, $v0, -0x49E0
    ctx->pc = 0x68c6e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948384));
    // 0x68c6e4: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x68c6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x68c6e8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x68c6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B634u));
    // 0x68c6ec: 0xac830004  sw          $v1, 0x4($a0)
    ctx->pc = 0x68c6ecu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 3));
    // 0x68c6f0: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x68c6f0u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86B638u));
    // 0x68c6f4: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x68c6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
    // 0x68c6f8: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x68c6f8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B624u));
    // 0x68c6fc: 0xac83000c  sw          $v1, 0xC($a0)
    ctx->pc = 0x68c6fcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 3));
    // 0x68c700: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x68c700u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86B628u));
    // 0x68c704: 0xac850010  sw          $a1, 0x10($a0)
    ctx->pc = 0x68c704u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 5));
    // 0x68c708: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x68c708u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x86B62Cu));
    // 0x68c70c: 0xac830014  sw          $v1, 0x14($a0)
    ctx->pc = 0x68c70cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 3));
    // 0x68c710: 0x8c450010  lw          $a1, 0x10($v0)
    ctx->pc = 0x68c710u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x86B630u));
    // 0x68c714: 0x3e00008  jr          $ra
    ctx->pc = 0x68C714u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68C718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68C714u;
        // 0x68c718: 0xac850018  sw          $a1, 0x18($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 24), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68C714u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68C71Cu;
    // 0x68c71c: 0x0  nop
    ctx->pc = 0x68c71cu;
    // NOP
}
