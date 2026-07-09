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

// Function: FUN_00465a28
// Address: 0x465a28 - 0x465b20
void FUN_00465a28_0x465a28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00465a28_0x465a28");
#endif

    switch (ctx->pc) {
        case 0x465a28u: goto label_465a28;
        case 0x465a2cu: goto label_465a2c;
        case 0x465a30u: goto label_465a30;
        case 0x465a34u: goto label_465a34;
        case 0x465a38u: goto label_465a38;
        case 0x465a3cu: goto label_465a3c;
        case 0x465a40u: goto label_465a40;
        case 0x465a44u: goto label_465a44;
        case 0x465a48u: goto label_465a48;
        case 0x465a4cu: goto label_465a4c;
        case 0x465a50u: goto label_465a50;
        case 0x465a54u: goto label_465a54;
        case 0x465a58u: goto label_465a58;
        case 0x465a5cu: goto label_465a5c;
        case 0x465a60u: goto label_465a60;
        case 0x465a64u: goto label_465a64;
        case 0x465a68u: goto label_465a68;
        case 0x465a6cu: goto label_465a6c;
        case 0x465a70u: goto label_465a70;
        case 0x465a74u: goto label_465a74;
        case 0x465a78u: goto label_465a78;
        case 0x465a7cu: goto label_465a7c;
        case 0x465a80u: goto label_465a80;
        case 0x465a84u: goto label_465a84;
        case 0x465a88u: goto label_465a88;
        case 0x465a8cu: goto label_465a8c;
        case 0x465a90u: goto label_465a90;
        case 0x465a94u: goto label_465a94;
        case 0x465a98u: goto label_465a98;
        case 0x465a9cu: goto label_465a9c;
        case 0x465aa0u: goto label_465aa0;
        case 0x465aa4u: goto label_465aa4;
        case 0x465aa8u: goto label_465aa8;
        case 0x465aacu: goto label_465aac;
        case 0x465ab0u: goto label_465ab0;
        case 0x465ab4u: goto label_465ab4;
        case 0x465ab8u: goto label_465ab8;
        case 0x465abcu: goto label_465abc;
        case 0x465ac0u: goto label_465ac0;
        case 0x465ac4u: goto label_465ac4;
        case 0x465ac8u: goto label_465ac8;
        case 0x465accu: goto label_465acc;
        case 0x465ad0u: goto label_465ad0;
        case 0x465ad4u: goto label_465ad4;
        case 0x465ad8u: goto label_465ad8;
        case 0x465adcu: goto label_465adc;
        case 0x465ae0u: goto label_465ae0;
        case 0x465ae4u: goto label_465ae4;
        case 0x465ae8u: goto label_465ae8;
        case 0x465aecu: goto label_465aec;
        case 0x465af0u: goto label_465af0;
        case 0x465af4u: goto label_465af4;
        case 0x465af8u: goto label_465af8;
        case 0x465afcu: goto label_465afc;
        case 0x465b00u: goto label_465b00;
        case 0x465b04u: goto label_465b04;
        case 0x465b08u: goto label_465b08;
        case 0x465b0cu: goto label_465b0c;
        case 0x465b10u: goto label_465b10;
        case 0x465b14u: goto label_465b14;
        case 0x465b18u: goto label_465b18;
        case 0x465b1cu: goto label_465b1c;
        default: break;
    }

    ctx->pc = 0x465a28u;

label_465a28:
    // 0x465a28: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x465a28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_465a2c:
    // 0x465a2c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x465a2cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_465a30:
    // 0x465a30: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x465a30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_465a34:
    // 0x465a34: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x465a34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_465a38:
    // 0x465a38: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x465a38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_465a3c:
    // 0x465a3c: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x465a3cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_465a40:
    // 0x465a40: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x465a40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_465a44:
    // 0x465a44: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x465a44u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_465a48:
    // 0x465a48: 0xc117188  jal         func_45C620
label_465a4c:
    if (ctx->pc == 0x465A4Cu) {
        ctx->pc = 0x465A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A48u;
        // 0x465a4c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465A50u;
        goto label_465a50;
    }
    ctx->pc = 0x465A48u;
    SET_GPR_U32(ctx, 31, 0x465A50u);
    ctx->pc = 0x465A4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465A48u;
    // 0x465a4c: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C620u, 0x465A48u, 0x465A50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465A50u;
label_465a50:
    // 0x465a50: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465a50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465a54:
    // 0x465a54: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x465a54u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465a58:
    // 0x465a58: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x465a58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465a5c:
    // 0x465a5c: 0xc11600c  jal         func_458030
label_465a60:
    if (ctx->pc == 0x465A60u) {
        ctx->pc = 0x465A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A5Cu;
        // 0x465a60: 0x240501fe  addiu       $a1, $zero, 0x1FE (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 510));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465A64u;
        goto label_465a64;
    }
    ctx->pc = 0x465A5Cu;
    SET_GPR_U32(ctx, 31, 0x465A64u);
    ctx->pc = 0x465A60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465A5Cu;
    // 0x465a60: 0x240501fe  addiu       $a1, $zero, 0x1FE (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 510));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x465A5Cu, 0x465A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465A64u;
label_465a64:
    // 0x465a64: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x465a64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_465a68:
    // 0x465a68: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x465a68u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_465a6c:
    // 0x465a6c: 0x26102610  addiu       $s0, $s0, 0x2610
    ctx->pc = 0x465a6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 9744));
label_465a70:
    // 0x465a70: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x465a70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_465a74:
    // 0x465a74: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x465a74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_465a78:
    // 0x465a78: 0x40f809  jalr        $v0
label_465a7c:
    if (ctx->pc == 0x465A7Cu) {
        ctx->pc = 0x465A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A78u;
        // 0x465a7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465A80u;
        goto label_465a80;
    }
    ctx->pc = 0x465A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465A80u);
        ctx->pc = 0x465A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A78u;
        // 0x465a7c: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465A78u, 0x465A80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465A80u;
label_465a80:
    // 0x465a80: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465a80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465a84:
    // 0x465a84: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x465a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465a88:
    // 0x465a88: 0xc116110  jal         func_458440
label_465a8c:
    if (ctx->pc == 0x465A8Cu) {
        ctx->pc = 0x465A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A88u;
        // 0x465a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465A90u;
        goto label_465a90;
    }
    ctx->pc = 0x465A88u;
    SET_GPR_U32(ctx, 31, 0x465A90u);
    ctx->pc = 0x465A8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465A88u;
    // 0x465a8c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x465A88u, 0x465A90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465A90u;
label_465a90:
    // 0x465a90: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x465a90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_465a94:
    // 0x465a94: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465a94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465a98:
    // 0x465a98: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x465a98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_465a9c:
    // 0x465a9c: 0xc116426  jal         func_459098
label_465aa0:
    if (ctx->pc == 0x465AA0u) {
        ctx->pc = 0x465AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465A9Cu;
        // 0x465aa0: 0x24a52608  addiu       $a1, $a1, 0x2608 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9736));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465AA4u;
        goto label_465aa4;
    }
    ctx->pc = 0x465A9Cu;
    SET_GPR_U32(ctx, 31, 0x465AA4u);
    ctx->pc = 0x465AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465A9Cu;
    // 0x465aa0: 0x24a52608  addiu       $a1, $a1, 0x2608 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x459098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x459098u, 0x465A9Cu, 0x465AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465AA4u;
label_465aa4:
    // 0x465aa4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x465aa4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_465aa8:
    // 0x465aa8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465aa8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465aac:
    // 0x465aac: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x465aacu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_465ab0:
    // 0x465ab0: 0xc116110  jal         func_458440
label_465ab4:
    if (ctx->pc == 0x465AB4u) {
        ctx->pc = 0x465AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465AB0u;
        // 0x465ab4: 0x24a52618  addiu       $a1, $a1, 0x2618 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9752));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465AB8u;
        goto label_465ab8;
    }
    ctx->pc = 0x465AB0u;
    SET_GPR_U32(ctx, 31, 0x465AB8u);
    ctx->pc = 0x465AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465AB0u;
    // 0x465ab4: 0x24a52618  addiu       $a1, $a1, 0x2618 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9752));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458440u, 0x465AB0u, 0x465AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465AB8u;
label_465ab8:
    // 0x465ab8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x465ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_465abc:
    // 0x465abc: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x465abcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_465ac0:
    // 0x465ac0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x465ac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_465ac4:
    // 0x465ac4: 0x84a40078  lh          $a0, 0x78($a1)
    ctx->pc = 0x465ac4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 120)));
label_465ac8:
    // 0x465ac8: 0x8c660028  lw          $a2, 0x28($v1)
    ctx->pc = 0x465ac8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 40)));
label_465acc:
    // 0x465acc: 0x8ca2007c  lw          $v0, 0x7C($a1)
    ctx->pc = 0x465accu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 124)));
label_465ad0:
    // 0x465ad0: 0x3a42021  addu        $a0, $sp, $a0
    ctx->pc = 0x465ad0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 4)));
label_465ad4:
    // 0x465ad4: 0x40f809  jalr        $v0
label_465ad8:
    if (ctx->pc == 0x465AD8u) {
        ctx->pc = 0x465AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465AD4u;
        // 0x465ad8: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465ADCu;
        goto label_465adc;
    }
    ctx->pc = 0x465AD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x465ADCu);
        ctx->pc = 0x465AD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465AD4u;
        // 0x465ad8: 0x8cd00008  lw          $s0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465AD4u, 0x465ADCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x465ADCu;
label_465adc:
    // 0x465adc: 0x3c056d65  lui         $a1, 0x6D65
    ctx->pc = 0x465adcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28005 << 16));
label_465ae0:
    // 0x465ae0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x465ae0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_465ae4:
    // 0x465ae4: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x465ae4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_465ae8:
    // 0x465ae8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x465ae8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_465aec:
    // 0x465aec: 0x34a57367  ori         $a1, $a1, 0x7367
    ctx->pc = 0x465aecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29543);
label_465af0:
    // 0x465af0: 0xc0f5786  jal         func_3D5E18
label_465af4:
    if (ctx->pc == 0x465AF4u) {
        ctx->pc = 0x465AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465AF0u;
        // 0x465af4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465AF8u;
        goto label_465af8;
    }
    ctx->pc = 0x465AF0u;
    SET_GPR_U32(ctx, 31, 0x465AF8u);
    ctx->pc = 0x465AF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465AF0u;
    // 0x465af4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5E18u, 0x465AF0u, 0x465AF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465AF8u;
label_465af8:
    // 0x465af8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x465af8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_465afc:
    // 0x465afc: 0xc11608c  jal         func_458230
label_465b00:
    if (ctx->pc == 0x465B00u) {
        ctx->pc = 0x465B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465AFCu;
        // 0x465b00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465B04u;
        goto label_465b04;
    }
    ctx->pc = 0x465AFCu;
    SET_GPR_U32(ctx, 31, 0x465B04u);
    ctx->pc = 0x465B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x465AFCu;
    // 0x465b00: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x465AFCu, 0x465B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x465B04u;
label_465b04:
    // 0x465b04: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x465b04u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_465b08:
    // 0x465b08: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x465b08u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_465b0c:
    // 0x465b0c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x465b0cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_465b10:
    // 0x465b10: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x465b10u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_465b14:
    // 0x465b14: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x465b14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_465b18:
    // 0x465b18: 0x3e00008  jr          $ra
label_465b1c:
    if (ctx->pc == 0x465B1Cu) {
        ctx->pc = 0x465B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465B18u;
        // 0x465b1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x465B20u;
        goto label_fallthrough_0x465b18;
    }
    ctx->pc = 0x465B18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x465B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x465B18u;
        // 0x465b1c: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x465B18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x465b18:
    ctx->pc = 0x465B20u;
}
