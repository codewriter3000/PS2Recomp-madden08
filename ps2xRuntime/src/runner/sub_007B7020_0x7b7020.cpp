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

// Function: sub_007B7020
// Address: 0x7b7020 - 0x7b70a8
void sub_007B7020_0x7b7020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B7020_0x7b7020");
#endif

    switch (ctx->pc) {
        case 0x7b7068u: goto label_7b7068;
        case 0x7b707cu: goto label_7b707c;
        case 0x7b7088u: goto label_7b7088;
        default: break;
    }

    ctx->pc = 0x7b7020u;

    // 0x7b7020: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7b7020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7b7024: 0x34028000  ori         $v0, $zero, 0x8000
    ctx->pc = 0x7b7024u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x7b7028: 0xafa40000  sw          $a0, 0x0($sp)
    ctx->pc = 0x7b7028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 4));
    // 0x7b702c: 0xafa50004  sw          $a1, 0x4($sp)
    ctx->pc = 0x7b702cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 5));
    // 0x7b7030: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x7b7030u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7034: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7b7034u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7b7038: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7b7038u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7b703c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7b703cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7b7040: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x7b7040u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x7b7044: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7b7044u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b7048: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x7b7048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x7b704c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x7b704cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x7b7050: 0xafa80018  sw          $t0, 0x18($sp)
    ctx->pc = 0x7b7050u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 8));
    // 0x7b7054: 0xafa9001c  sw          $t1, 0x1C($sp)
    ctx->pc = 0x7b7054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 9));
    // 0x7b7058: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x7b7058u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x7b705c: 0xa3a00028  sb          $zero, 0x28($sp)
    ctx->pc = 0x7b705cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 40), (uint8_t)GPR_U32(ctx, 0));
    // 0x7b7060: 0xc1ed946  jal         func_7B6518
    ctx->pc = 0x7B7060u;
    SET_GPR_U32(ctx, 31, 0x7B7068u);
    ctx->pc = 0x7B7064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7060u;
    // 0x7b7064: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B6518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B6518u, 0x7B7060u, 0x7B7068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7068u;
label_7b7068:
    // 0x7b7068: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7b7068u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b706c: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7B706Cu;
    {
        const bool branch_taken_0x7b706c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x7b706c) {
            ctx->pc = 0x7B7080u;
            goto label_7b7080;
        }
    }
    ctx->pc = 0x7B7074u;
    // 0x7b7074: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7B7074u;
    SET_GPR_U32(ctx, 31, 0x7B707Cu);
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7B7074u, 0x7B707Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B707Cu;
label_7b707c:
    // 0x7b707c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7b707cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7b7080:
    // 0x7b7080: 0xc1f8062  jal         func_7E0188
    ctx->pc = 0x7B7080u;
    SET_GPR_U32(ctx, 31, 0x7B7088u);
    ctx->pc = 0x7B7084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B7080u;
    // 0x7b7084: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0188u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0188u, 0x7B7080u, 0x7B7088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B7088u;
label_7b7088:
    // 0x7b7088: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7b7088u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b708c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7b708cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b7090: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7b7090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b7094: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x7b7094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b7098: 0x3e00008  jr          $ra
    ctx->pc = 0x7B7098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B7098u;
        // 0x7b709c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B7098u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B70A0u;
    // 0x7b70a0: 0x27bd0060  addiu       $sp, $sp, 0x60
    ctx->pc = 0x7b70a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x7b70a4: 0x0  nop
    ctx->pc = 0x7b70a4u;
    // NOP
}
