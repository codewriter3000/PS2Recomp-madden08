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

// Function: FUN_002de7d0
// Address: 0x2de7d0 - 0x2de81c
void FUN_002de7d0_0x2de7d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002de7d0_0x2de7d0");
#endif

    switch (ctx->pc) {
        case 0x2de7f4u: goto label_2de7f4;
        default: break;
    }

    ctx->pc = 0x2de7d0u;

    // 0x2de7d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2de7d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2de7d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2de7d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2de7d8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2de7d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2de7dc: 0x8cb00004  lw          $s0, 0x4($a1)
    ctx->pc = 0x2de7dcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x2de7e0: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2de7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2de7e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2de7e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2de7e8: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x2de7e8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x2de7ec: 0xc0bf4b4  jal         func_2FD2D0
    ctx->pc = 0x2DE7ECu;
    SET_GPR_U32(ctx, 31, 0x2DE7F4u);
    ctx->pc = 0x2DE7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DE7ECu;
    // 0x2de7f0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2DE7ECu, 0x2DE7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DE7F4u;
label_2de7f4:
    // 0x2de7f4: 0x8e040048  lw          $a0, 0x48($s0)
    ctx->pc = 0x2de7f4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2de7f8: 0x3c03fdff  lui         $v1, 0xFDFF
    ctx->pc = 0x2de7f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65023 << 16));
    // 0x2de7fc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x2de7fcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x2de800: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2de800u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2de804: 0x8c82001c  lw          $v0, 0x1C($a0)
    ctx->pc = 0x2de804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x2de808: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2de808u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2de80c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x2de80cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x2de810: 0xac82001c  sw          $v0, 0x1C($a0)
    ctx->pc = 0x2de810u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 2));
    // 0x2de814: 0x3e00008  jr          $ra
    ctx->pc = 0x2DE814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DE818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DE814u;
        // 0x2de818: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DE814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2DE81Cu;
}
