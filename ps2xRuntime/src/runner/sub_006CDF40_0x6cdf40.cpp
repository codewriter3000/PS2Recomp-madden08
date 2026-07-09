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

// Function: sub_006CDF40
// Address: 0x6cdf40 - 0x6cdfa8
void sub_006CDF40_0x6cdf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006CDF40_0x6cdf40");
#endif

    switch (ctx->pc) {
        case 0x6cdf80u: goto label_6cdf80;
        case 0x6cdf90u: goto label_6cdf90;
        default: break;
    }

    ctx->pc = 0x6cdf40u;

    // 0x6cdf40: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6cdf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6cdf44: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x6cdf44u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf48: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6cdf48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6cdf4c: 0xc0502d  daddu       $t2, $a2, $zero
    ctx->pc = 0x6cdf4cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf50: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6cdf50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6cdf54: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x6cdf54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf58: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6cdf58u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf5c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x6cdf5cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf60: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6cdf60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6cdf64: 0x3c075047  lui         $a3, 0x5047
    ctx->pc = 0x6cdf64u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20551 << 16));
    // 0x6cdf68: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6cdf68u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6cdf6c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6cdf6cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf70: 0x24a58860  addiu       $a1, $a1, -0x77A0
    ctx->pc = 0x6cdf70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294936672));
    // 0x6cdf74: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6cdf74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf78: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6CDF78u;
    SET_GPR_U32(ctx, 31, 0x6CDF80u);
    ctx->pc = 0x6CDF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDF78u;
    // 0x6cdf7c: 0x34e74643  ori         $a3, $a3, 0x4643 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17987);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6CDF78u, 0x6CDF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDF80u;
label_6cdf80:
    // 0x6cdf80: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6cdf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf84: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x6cdf84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cdf88: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6CDF88u;
    SET_GPR_U32(ctx, 31, 0x6CDF90u);
    ctx->pc = 0x6CDF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CDF88u;
    // 0x6cdf8c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6CDF88u, 0x6CDF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CDF90u;
label_6cdf90:
    // 0x6cdf90: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6cdf90u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6cdf94: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6cdf94u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6cdf98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6cdf98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cdf9c: 0x3e00008  jr          $ra
    ctx->pc = 0x6CDF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CDFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CDF9Cu;
        // 0x6cdfa0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CDF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CDFA4u;
    // 0x6cdfa4: 0x0  nop
    ctx->pc = 0x6cdfa4u;
    // NOP
}
