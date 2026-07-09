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

// Function: FUN_00264d60
// Address: 0x264d60 - 0x264db8
void FUN_00264d60_0x264d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00264d60_0x264d60");
#endif

    switch (ctx->pc) {
        case 0x264d78u: goto label_264d78;
        case 0x264d84u: goto label_264d84;
        case 0x264da4u: goto label_264da4;
        default: break;
    }

    ctx->pc = 0x264d60u;

    // 0x264d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x264d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x264d64: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x264d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264d68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x264d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x264d6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x264d6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x264d70: 0xc09931c  jal         func_264C70
    ctx->pc = 0x264D70u;
    SET_GPR_U32(ctx, 31, 0x264D78u);
    ctx->pc = 0x264D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D70u;
    // 0x264d74: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x264C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x264C70u, 0x264D70u, 0x264D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D78u;
label_264d78:
    // 0x264d78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x264d78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264d7c: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264D7Cu;
    SET_GPR_U32(ctx, 31, 0x264D84u);
    ctx->pc = 0x264D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D7Cu;
    // 0x264d80: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264D7Cu, 0x264D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264D84u;
label_264d84:
    // 0x264d84: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x264d84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x264d88: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x264d88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264d8c: 0x8c66107c  lw          $a2, 0x107C($v1)
    ctx->pc = 0x264d8cu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x94107Cu));
    // 0x264d90: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x264d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264d94: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x264d94u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x264d98: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x264d98u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x264d9c: 0xc068012  jal         func_1A0048
    ctx->pc = 0x264D9Cu;
    SET_GPR_U32(ctx, 31, 0x264DA4u);
    ctx->pc = 0x264DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264D9Cu;
    // 0x264da0: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A0048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A0048u, 0x264D9Cu, 0x264DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264DA4u;
label_264da4:
    // 0x264da4: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x264da4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x264da8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x264da8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x264dac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x264dacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x264db0: 0x3e00008  jr          $ra
    ctx->pc = 0x264DB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x264DB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x264DB0u;
        // 0x264db4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x264DB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x264DB8u;
}
