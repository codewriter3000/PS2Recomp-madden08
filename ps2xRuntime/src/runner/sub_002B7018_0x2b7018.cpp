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

// Function: sub_002B7018
// Address: 0x2b7018 - 0x2b7098
void sub_002B7018_0x2b7018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B7018_0x2b7018");
#endif

    switch (ctx->pc) {
        case 0x2b7060u: goto label_2b7060;
        case 0x2b7070u: goto label_2b7070;
        case 0x2b707cu: goto label_2b707c;
        default: break;
    }

    ctx->pc = 0x2b7018u;

    // 0x2b7018: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2b7018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2b701c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b701cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b7020: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2b7020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2b7024: 0x244263a8  addiu       $v0, $v0, 0x63A8
    ctx->pc = 0x2b7024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25512));
    // 0x2b7028: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2b7028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2b702c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2b702cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7030: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2b7030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2b7034: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2b7034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7038: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b7038u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b703c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b703cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7040: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7040u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7044: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x2b7044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b7048: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x2b7048u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b704c: 0x24a533e0  addiu       $a1, $a1, 0x33E0
    ctx->pc = 0x2b704cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13280));
    // 0x2b7050: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b7050u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7054: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7054u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7058: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B7058u;
    SET_GPR_U32(ctx, 31, 0x2B7060u);
    ctx->pc = 0x2B705Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7058u;
    // 0x2b705c: 0xa4520004  sh          $s2, 0x4($v0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B7058u, 0x2B7060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7060u;
label_2b7060:
    // 0x2b7060: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x2b7060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7064: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2b7064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b7068: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B7068u;
    SET_GPR_U32(ctx, 31, 0x2B7070u);
    ctx->pc = 0x2B706Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7068u;
    // 0x2b706c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B7068u, 0x2B7070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B7070u;
label_2b7070:
    // 0x2b7070: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2b7070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b7074: 0xc0adb60  jal         func_2B6D80
    ctx->pc = 0x2B7074u;
    SET_GPR_U32(ctx, 31, 0x2B707Cu);
    ctx->pc = 0x2B7078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B7074u;
    // 0x2b7078: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B6D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B6D80u, 0x2B7074u, 0x2B707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B707Cu;
label_2b707c:
    // 0x2b707c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2b707cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b7080: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2b7080u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b7084: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2b7084u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b7088: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b7088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b708c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B708Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B7090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B708Cu;
        // 0x2b7090: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B708Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B7094u;
    // 0x2b7094: 0x0  nop
    ctx->pc = 0x2b7094u;
    // NOP
}
