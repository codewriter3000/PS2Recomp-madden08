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

// Function: FUN_00396040
// Address: 0x396040 - 0x3960d4
void FUN_00396040_0x396040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00396040_0x396040");
#endif

    switch (ctx->pc) {
        case 0x396040u: goto label_396040;
        case 0x396044u: goto label_396044;
        case 0x396048u: goto label_396048;
        case 0x39604cu: goto label_39604c;
        case 0x396050u: goto label_396050;
        case 0x396054u: goto label_396054;
        case 0x396058u: goto label_396058;
        case 0x39605cu: goto label_39605c;
        case 0x396060u: goto label_396060;
        case 0x396064u: goto label_396064;
        case 0x396068u: goto label_396068;
        case 0x39606cu: goto label_39606c;
        case 0x396070u: goto label_396070;
        case 0x396074u: goto label_396074;
        case 0x396078u: goto label_396078;
        case 0x39607cu: goto label_39607c;
        case 0x396080u: goto label_396080;
        case 0x396084u: goto label_396084;
        case 0x396088u: goto label_396088;
        case 0x39608cu: goto label_39608c;
        case 0x396090u: goto label_396090;
        case 0x396094u: goto label_396094;
        case 0x396098u: goto label_396098;
        case 0x39609cu: goto label_39609c;
        case 0x3960a0u: goto label_3960a0;
        case 0x3960a4u: goto label_3960a4;
        case 0x3960a8u: goto label_3960a8;
        case 0x3960acu: goto label_3960ac;
        case 0x3960b0u: goto label_3960b0;
        case 0x3960b4u: goto label_3960b4;
        case 0x3960b8u: goto label_3960b8;
        case 0x3960bcu: goto label_3960bc;
        case 0x3960c0u: goto label_3960c0;
        case 0x3960c4u: goto label_3960c4;
        case 0x3960c8u: goto label_3960c8;
        case 0x3960ccu: goto label_3960cc;
        case 0x3960d0u: goto label_3960d0;
        default: break;
    }

    ctx->pc = 0x396040u;

label_396040:
    // 0x396040: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x396040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_396044:
    // 0x396044: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x396044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_396048:
    // 0x396048: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x396048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_39604c:
    // 0x39604c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x39604cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_396050:
    // 0x396050: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x396050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_396054:
    // 0x396054: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x396054u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_396058:
    // 0x396058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x396058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_39605c:
    // 0x39605c: 0xc0df54c  jal         func_37D530
label_396060:
    if (ctx->pc == 0x396060u) {
        ctx->pc = 0x396060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39605Cu;
        // 0x396060: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396064u;
        goto label_396064;
    }
    ctx->pc = 0x39605Cu;
    SET_GPR_U32(ctx, 31, 0x396064u);
    ctx->pc = 0x396060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39605Cu;
    // 0x396060: 0xe0902d  daddu       $s2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x37D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x37D530u, 0x39605Cu, 0x396064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x396064u;
label_396064:
    // 0x396064: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x396064u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_396068:
    // 0x396068: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x396068u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_39606c:
    // 0x39606c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x39606cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_396070:
    // 0x396070: 0xa0f809  jalr        $a1
label_396074:
    if (ctx->pc == 0x396074u) {
        ctx->pc = 0x396074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396070u;
        // 0x396074: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396078u;
        goto label_396078;
    }
    ctx->pc = 0x396070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x396078u);
        ctx->pc = 0x396074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396070u;
        // 0x396074: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396070u, 0x396078u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396078u;
label_396078:
    // 0x396078: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x396078u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39607c:
    // 0x39607c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39607cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_396080:
    // 0x396080: 0x84640048  lh          $a0, 0x48($v1)
    ctx->pc = 0x396080u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 72)));
label_396084:
    // 0x396084: 0x8c66004c  lw          $a2, 0x4C($v1)
    ctx->pc = 0x396084u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 76)));
label_396088:
    // 0x396088: 0xc0f809  jalr        $a2
label_39608c:
    if (ctx->pc == 0x39608Cu) {
        ctx->pc = 0x39608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396088u;
        // 0x39608c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396090u;
        goto label_396090;
    }
    ctx->pc = 0x396088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x396090u);
        ctx->pc = 0x39608Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396088u;
        // 0x39608c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x396088u, 0x396090u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x396090u;
label_396090:
    // 0x396090: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_396094:
    if (ctx->pc == 0x396094u) {
        ctx->pc = 0x396094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396090u;
        // 0x396094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x396098u;
        goto label_396098;
    }
    ctx->pc = 0x396090u;
    {
        const bool branch_taken_0x396090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x396094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396090u;
        // 0x396094: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x396090) {
            ctx->pc = 0x3960B8u;
            goto label_3960b8;
        }
    }
    ctx->pc = 0x396098u;
label_396098:
    // 0x396098: 0xc0e087e  jal         func_3821F8
label_39609c:
    if (ctx->pc == 0x39609Cu) {
        ctx->pc = 0x39609Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x396098u;
        // 0x39609c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960A0u;
        goto label_3960a0;
    }
    ctx->pc = 0x396098u;
    SET_GPR_U32(ctx, 31, 0x3960A0u);
    ctx->pc = 0x39609Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x396098u;
    // 0x39609c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3821F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3821F8u, 0x396098u, 0x3960A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3960A0u;
label_3960a0:
    // 0x3960a0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_3960a4:
    if (ctx->pc == 0x3960A4u) {
        ctx->pc = 0x3960A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960A0u;
        // 0x3960a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960A8u;
        goto label_3960a8;
    }
    ctx->pc = 0x3960A0u;
    {
        const bool branch_taken_0x3960a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3960A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960A0u;
        // 0x3960a4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3960a0) {
            ctx->pc = 0x3960B8u;
            goto label_3960b8;
        }
    }
    ctx->pc = 0x3960A8u;
label_3960a8:
    // 0x3960a8: 0xc0e07a6  jal         func_381E98
label_3960ac:
    if (ctx->pc == 0x3960ACu) {
        ctx->pc = 0x3960ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960A8u;
        // 0x3960ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960B0u;
        goto label_3960b0;
    }
    ctx->pc = 0x3960A8u;
    SET_GPR_U32(ctx, 31, 0x3960B0u);
    ctx->pc = 0x3960ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3960A8u;
    // 0x3960ac: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x381E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x381E98u, 0x3960A8u, 0x3960B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3960B0u;
label_3960b0:
    // 0x3960b0: 0x10000003  b           . + 4 + (0x3 << 2)
label_3960b4:
    if (ctx->pc == 0x3960B4u) {
        ctx->pc = 0x3960B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960B0u;
        // 0x3960b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960B8u;
        goto label_3960b8;
    }
    ctx->pc = 0x3960B0u;
    {
        const bool branch_taken_0x3960b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3960B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960B0u;
        // 0x3960b4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3960b0) {
            ctx->pc = 0x3960C0u;
            goto label_3960c0;
        }
    }
    ctx->pc = 0x3960B8u;
label_3960b8:
    // 0x3960b8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x3960b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3960bc:
    // 0x3960bc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3960bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3960c0:
    // 0x3960c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3960c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3960c4:
    // 0x3960c4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x3960c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3960c8:
    // 0x3960c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3960c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3960cc:
    // 0x3960cc: 0x3e00008  jr          $ra
label_3960d0:
    if (ctx->pc == 0x3960D0u) {
        ctx->pc = 0x3960D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960CCu;
        // 0x3960d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3960D4u;
        goto label_fallthrough_0x3960cc;
    }
    ctx->pc = 0x3960CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3960D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3960CCu;
        // 0x3960d0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3960CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3960cc:
    ctx->pc = 0x3960D4u;
}
