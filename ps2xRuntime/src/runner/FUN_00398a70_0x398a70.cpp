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

// Function: FUN_00398a70
// Address: 0x398a70 - 0x398b44
void FUN_00398a70_0x398a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398a70_0x398a70");
#endif

    switch (ctx->pc) {
        case 0x398a70u: goto label_398a70;
        case 0x398a74u: goto label_398a74;
        case 0x398a78u: goto label_398a78;
        case 0x398a7cu: goto label_398a7c;
        case 0x398a80u: goto label_398a80;
        case 0x398a84u: goto label_398a84;
        case 0x398a88u: goto label_398a88;
        case 0x398a8cu: goto label_398a8c;
        case 0x398a90u: goto label_398a90;
        case 0x398a94u: goto label_398a94;
        case 0x398a98u: goto label_398a98;
        case 0x398a9cu: goto label_398a9c;
        case 0x398aa0u: goto label_398aa0;
        case 0x398aa4u: goto label_398aa4;
        case 0x398aa8u: goto label_398aa8;
        case 0x398aacu: goto label_398aac;
        case 0x398ab0u: goto label_398ab0;
        case 0x398ab4u: goto label_398ab4;
        case 0x398ab8u: goto label_398ab8;
        case 0x398abcu: goto label_398abc;
        case 0x398ac0u: goto label_398ac0;
        case 0x398ac4u: goto label_398ac4;
        case 0x398ac8u: goto label_398ac8;
        case 0x398accu: goto label_398acc;
        case 0x398ad0u: goto label_398ad0;
        case 0x398ad4u: goto label_398ad4;
        case 0x398ad8u: goto label_398ad8;
        case 0x398adcu: goto label_398adc;
        case 0x398ae0u: goto label_398ae0;
        case 0x398ae4u: goto label_398ae4;
        case 0x398ae8u: goto label_398ae8;
        case 0x398aecu: goto label_398aec;
        case 0x398af0u: goto label_398af0;
        case 0x398af4u: goto label_398af4;
        case 0x398af8u: goto label_398af8;
        case 0x398afcu: goto label_398afc;
        case 0x398b00u: goto label_398b00;
        case 0x398b04u: goto label_398b04;
        case 0x398b08u: goto label_398b08;
        case 0x398b0cu: goto label_398b0c;
        case 0x398b10u: goto label_398b10;
        case 0x398b14u: goto label_398b14;
        case 0x398b18u: goto label_398b18;
        case 0x398b1cu: goto label_398b1c;
        case 0x398b20u: goto label_398b20;
        case 0x398b24u: goto label_398b24;
        case 0x398b28u: goto label_398b28;
        case 0x398b2cu: goto label_398b2c;
        case 0x398b30u: goto label_398b30;
        case 0x398b34u: goto label_398b34;
        case 0x398b38u: goto label_398b38;
        case 0x398b3cu: goto label_398b3c;
        case 0x398b40u: goto label_398b40;
        default: break;
    }

    ctx->pc = 0x398a70u;

label_398a70:
    // 0x398a70: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x398a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_398a74:
    // 0x398a74: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_398a78:
    // 0x398a78: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x398a78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_398a7c:
    // 0x398a7c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x398a7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_398a80:
    // 0x398a80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x398a80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_398a84:
    // 0x398a84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_398a88:
    if (ctx->pc == 0x398A88u) {
        ctx->pc = 0x398A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A84u;
        // 0x398a88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A8Cu;
        goto label_398a8c;
    }
    ctx->pc = 0x398A84u;
    {
        const bool branch_taken_0x398a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x398A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A84u;
        // 0x398a88: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398a84) {
            ctx->pc = 0x398A9Cu;
            goto label_398a9c;
        }
    }
    ctx->pc = 0x398A8Cu;
label_398a8c:
    // 0x398a8c: 0xc0e94f0  jal         func_3A53C0
label_398a90:
    if (ctx->pc == 0x398A90u) {
        ctx->pc = 0x398A94u;
        goto label_398a94;
    }
    ctx->pc = 0x398A8Cu;
    SET_GPR_U32(ctx, 31, 0x398A94u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x398A8Cu, 0x398A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398A94u;
label_398a94:
    // 0x398a94: 0x10000026  b           . + 4 + (0x26 << 2)
label_398a98:
    if (ctx->pc == 0x398A98u) {
        ctx->pc = 0x398A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A94u;
        // 0x398a98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398A9Cu;
        goto label_398a9c;
    }
    ctx->pc = 0x398A94u;
    {
        const bool branch_taken_0x398a94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x398A98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A94u;
        // 0x398a98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398a94) {
            ctx->pc = 0x398B30u;
            goto label_398b30;
        }
    }
    ctx->pc = 0x398A9Cu;
label_398a9c:
    // 0x398a9c: 0xc0e94d2  jal         func_3A5348
label_398aa0:
    if (ctx->pc == 0x398AA0u) {
        ctx->pc = 0x398AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398A9Cu;
        // 0x398aa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AA4u;
        goto label_398aa4;
    }
    ctx->pc = 0x398A9Cu;
    SET_GPR_U32(ctx, 31, 0x398AA4u);
    ctx->pc = 0x398AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398A9Cu;
    // 0x398aa0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398A9Cu, 0x398AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AA4u;
label_398aa4:
    // 0x398aa4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398aa8:
    // 0x398aa8: 0xc0e94d2  jal         func_3A5348
label_398aac:
    if (ctx->pc == 0x398AACu) {
        ctx->pc = 0x398AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398AA8u;
        // 0x398aac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AB0u;
        goto label_398ab0;
    }
    ctx->pc = 0x398AA8u;
    SET_GPR_U32(ctx, 31, 0x398AB0u);
    ctx->pc = 0x398AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398AA8u;
    // 0x398aac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398AA8u, 0x398AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AB0u;
label_398ab0:
    // 0x398ab0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x398ab0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398ab4:
    // 0x398ab4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x398ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398ab8:
    // 0x398ab8: 0xc0e4d34  jal         func_3934D0
label_398abc:
    if (ctx->pc == 0x398ABCu) {
        ctx->pc = 0x398ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398AB8u;
        // 0x398abc: 0x8f923684  lw          $s2, 0x3684($gp) (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13956)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AC0u;
        goto label_398ac0;
    }
    ctx->pc = 0x398AB8u;
    SET_GPR_U32(ctx, 31, 0x398AC0u);
    ctx->pc = 0x398ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398AB8u;
    // 0x398abc: 0x8f923684  lw          $s2, 0x3684($gp) (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 13956)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3934D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3934D0u, 0x398AB8u, 0x398AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AC0u;
label_398ac0:
    // 0x398ac0: 0xc0e4d54  jal         func_393550
label_398ac4:
    if (ctx->pc == 0x398AC4u) {
        ctx->pc = 0x398AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398AC0u;
        // 0x398ac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AC8u;
        goto label_398ac8;
    }
    ctx->pc = 0x398AC0u;
    SET_GPR_U32(ctx, 31, 0x398AC8u);
    ctx->pc = 0x398AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398AC0u;
    // 0x398ac4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x393550u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x393550u, 0x398AC0u, 0x398AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AC8u;
label_398ac8:
    // 0x398ac8: 0xc117170  jal         func_45C5C0
label_398acc:
    if (ctx->pc == 0x398ACCu) {
        ctx->pc = 0x398AD0u;
        goto label_398ad0;
    }
    ctx->pc = 0x398AC8u;
    SET_GPR_U32(ctx, 31, 0x398AD0u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x398AC8u, 0x398AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AD0u;
label_398ad0:
    // 0x398ad0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x398ad0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398ad4:
    // 0x398ad4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x398ad4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_398ad8:
    // 0x398ad8: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x398ad8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
label_398adc:
    // 0x398adc: 0xc115ce6  jal         func_457398
label_398ae0:
    if (ctx->pc == 0x398AE0u) {
        ctx->pc = 0x398AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398ADCu;
        // 0x398ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AE4u;
        goto label_398ae4;
    }
    ctx->pc = 0x398ADCu;
    SET_GPR_U32(ctx, 31, 0x398AE4u);
    ctx->pc = 0x398AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398ADCu;
    // 0x398ae0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x398ADCu, 0x398AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AE4u;
label_398ae4:
    // 0x398ae4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x398ae4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398ae8:
    // 0x398ae8: 0xc0e478c  jal         func_391E30
label_398aec:
    if (ctx->pc == 0x398AECu) {
        ctx->pc = 0x398AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398AE8u;
        // 0x398aec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398AF0u;
        goto label_398af0;
    }
    ctx->pc = 0x398AE8u;
    SET_GPR_U32(ctx, 31, 0x398AF0u);
    ctx->pc = 0x398AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398AE8u;
    // 0x398aec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x391E30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x391E30u, 0x398AE8u, 0x398AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398AF0u;
label_398af0:
    // 0x398af0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x398af0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_398af4:
    // 0x398af4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x398af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_398af8:
    // 0x398af8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x398af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_398afc:
    // 0x398afc: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x398afcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_398b00:
    // 0x398b00: 0xc0e4a84  jal         func_392A10
label_398b04:
    if (ctx->pc == 0x398B04u) {
        ctx->pc = 0x398B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B00u;
        // 0x398b04: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B08u;
        goto label_398b08;
    }
    ctx->pc = 0x398B00u;
    SET_GPR_U32(ctx, 31, 0x398B08u);
    ctx->pc = 0x398B04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398B00u;
    // 0x398b04: 0x24070100  addiu       $a3, $zero, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392A10u, 0x398B00u, 0x398B08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398B08u;
label_398b08:
    // 0x398b08: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
label_398b0c:
    if (ctx->pc == 0x398B0Cu) {
        ctx->pc = 0x398B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B08u;
        // 0x398b0c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B10u;
        goto label_398b10;
    }
    ctx->pc = 0x398B08u;
    {
        const bool branch_taken_0x398b08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x398B0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B08u;
        // 0x398b0c: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398b08) {
            ctx->pc = 0x398B24u;
            goto label_398b24;
        }
    }
    ctx->pc = 0x398B10u;
label_398b10:
    // 0x398b10: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x398b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_398b14:
    // 0x398b14: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x398b14u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_398b18:
    // 0x398b18: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x398b18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_398b1c:
    // 0x398b1c: 0x60f809  jalr        $v1
label_398b20:
    if (ctx->pc == 0x398B20u) {
        ctx->pc = 0x398B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B1Cu;
        // 0x398b20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B24u;
        goto label_398b24;
    }
    ctx->pc = 0x398B1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x398B24u);
        ctx->pc = 0x398B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B1Cu;
        // 0x398b20: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398B1Cu, 0x398B24u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x398B24u;
label_398b24:
    // 0x398b24: 0xc0e9520  jal         func_3A5480
label_398b28:
    if (ctx->pc == 0x398B28u) {
        ctx->pc = 0x398B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B24u;
        // 0x398b28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B2Cu;
        goto label_398b2c;
    }
    ctx->pc = 0x398B24u;
    SET_GPR_U32(ctx, 31, 0x398B2Cu);
    ctx->pc = 0x398B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398B24u;
    // 0x398b28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x398B24u, 0x398B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398B2Cu;
label_398b2c:
    // 0x398b2c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x398b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_398b30:
    // 0x398b30: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x398b30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_398b34:
    // 0x398b34: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x398b34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_398b38:
    // 0x398b38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x398b38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_398b3c:
    // 0x398b3c: 0x3e00008  jr          $ra
label_398b40:
    if (ctx->pc == 0x398B40u) {
        ctx->pc = 0x398B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B3Cu;
        // 0x398b40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x398B44u;
        goto label_fallthrough_0x398b3c;
    }
    ctx->pc = 0x398B3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x398B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398B3Cu;
        // 0x398b40: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x398B3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x398b3c:
    ctx->pc = 0x398B44u;
}
