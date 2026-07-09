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

// Function: FUN_002f63a0
// Address: 0x2f63a0 - 0x2f63f0
void FUN_002f63a0_0x2f63a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002f63a0_0x2f63a0");
#endif

    switch (ctx->pc) {
        case 0x2f63c0u: goto label_2f63c0;
        default: break;
    }

    ctx->pc = 0x2f63a0u;

    // 0x2f63a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2f63a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2f63a4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2f63a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2f63a8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2f63a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2f63ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2f63acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2f63b0: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x2f63b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2f63b4: 0x8c450018  lw          $a1, 0x18($v0)
    ctx->pc = 0x2f63b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x2f63b8: 0xc0bf4b4  jal         func_2FD2D0
    ctx->pc = 0x2F63B8u;
    SET_GPR_U32(ctx, 31, 0x2F63C0u);
    ctx->pc = 0x2F63BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F63B8u;
    // 0x2f63bc: 0x24a5ffff  addiu       $a1, $a1, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FD2D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FD2D0u, 0x2F63B8u, 0x2F63C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F63C0u;
label_2f63c0:
    // 0x2f63c0: 0x8e060048  lw          $a2, 0x48($s0)
    ctx->pc = 0x2f63c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
    // 0x2f63c4: 0x3c04fdff  lui         $a0, 0xFDFF
    ctx->pc = 0x2f63c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65023 << 16));
    // 0x2f63c8: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x2f63c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x2f63cc: 0x3c050097  lui         $a1, 0x97
    ctx->pc = 0x2f63ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)151 << 16));
    // 0x2f63d0: 0x8cc3001c  lw          $v1, 0x1C($a2)
    ctx->pc = 0x2f63d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 28)));
    // 0x2f63d4: 0x8ca243dc  lw          $v0, 0x43DC($a1)
    ctx->pc = 0x2f63d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9743DCu));
    // 0x2f63d8: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x2f63d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x2f63dc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2f63dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2f63e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f63e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2f63e4: 0xacc3001c  sw          $v1, 0x1C($a2)
    ctx->pc = 0x2f63e4u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 28), GPR_U32(ctx, 3));
    // 0x2f63e8: 0x3e00008  jr          $ra
    ctx->pc = 0x2F63E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F63ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F63E8u;
        // 0x2f63ec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F63E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F63F0u;
}
