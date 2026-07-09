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

// Function: sub_00369AA0
// Address: 0x369aa0 - 0x369bc8
void sub_00369AA0_0x369aa0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00369AA0_0x369aa0");
#endif

    switch (ctx->pc) {
        case 0x369aa0u: goto label_369aa0;
        case 0x369aa4u: goto label_369aa4;
        case 0x369aa8u: goto label_369aa8;
        case 0x369aacu: goto label_369aac;
        case 0x369ab0u: goto label_369ab0;
        case 0x369ab4u: goto label_369ab4;
        case 0x369ab8u: goto label_369ab8;
        case 0x369abcu: goto label_369abc;
        case 0x369ac0u: goto label_369ac0;
        case 0x369ac4u: goto label_369ac4;
        case 0x369ac8u: goto label_369ac8;
        case 0x369accu: goto label_369acc;
        case 0x369ad0u: goto label_369ad0;
        case 0x369ad4u: goto label_369ad4;
        case 0x369ad8u: goto label_369ad8;
        case 0x369adcu: goto label_369adc;
        case 0x369ae0u: goto label_369ae0;
        case 0x369ae4u: goto label_369ae4;
        case 0x369ae8u: goto label_369ae8;
        case 0x369aecu: goto label_369aec;
        case 0x369af0u: goto label_369af0;
        case 0x369af4u: goto label_369af4;
        case 0x369af8u: goto label_369af8;
        case 0x369afcu: goto label_369afc;
        case 0x369b00u: goto label_369b00;
        case 0x369b04u: goto label_369b04;
        case 0x369b08u: goto label_369b08;
        case 0x369b0cu: goto label_369b0c;
        case 0x369b10u: goto label_369b10;
        case 0x369b14u: goto label_369b14;
        case 0x369b18u: goto label_369b18;
        case 0x369b1cu: goto label_369b1c;
        case 0x369b20u: goto label_369b20;
        case 0x369b24u: goto label_369b24;
        case 0x369b28u: goto label_369b28;
        case 0x369b2cu: goto label_369b2c;
        case 0x369b30u: goto label_369b30;
        case 0x369b34u: goto label_369b34;
        case 0x369b38u: goto label_369b38;
        case 0x369b3cu: goto label_369b3c;
        case 0x369b40u: goto label_369b40;
        case 0x369b44u: goto label_369b44;
        case 0x369b48u: goto label_369b48;
        case 0x369b4cu: goto label_369b4c;
        case 0x369b50u: goto label_369b50;
        case 0x369b54u: goto label_369b54;
        case 0x369b58u: goto label_369b58;
        case 0x369b5cu: goto label_369b5c;
        case 0x369b60u: goto label_369b60;
        case 0x369b64u: goto label_369b64;
        case 0x369b68u: goto label_369b68;
        case 0x369b6cu: goto label_369b6c;
        case 0x369b70u: goto label_369b70;
        case 0x369b74u: goto label_369b74;
        case 0x369b78u: goto label_369b78;
        case 0x369b7cu: goto label_369b7c;
        case 0x369b80u: goto label_369b80;
        case 0x369b84u: goto label_369b84;
        case 0x369b88u: goto label_369b88;
        case 0x369b8cu: goto label_369b8c;
        case 0x369b90u: goto label_369b90;
        case 0x369b94u: goto label_369b94;
        case 0x369b98u: goto label_369b98;
        case 0x369b9cu: goto label_369b9c;
        case 0x369ba0u: goto label_369ba0;
        case 0x369ba4u: goto label_369ba4;
        case 0x369ba8u: goto label_369ba8;
        case 0x369bacu: goto label_369bac;
        case 0x369bb0u: goto label_369bb0;
        case 0x369bb4u: goto label_369bb4;
        case 0x369bb8u: goto label_369bb8;
        case 0x369bbcu: goto label_369bbc;
        case 0x369bc0u: goto label_369bc0;
        case 0x369bc4u: goto label_369bc4;
        default: break;
    }

    ctx->pc = 0x369aa0u;

label_369aa0:
    // 0x369aa0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x369aa0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_369aa4:
    // 0x369aa4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x369aa4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_369aa8:
    // 0x369aa8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x369aa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369aac:
    // 0x369aac: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x369aacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_369ab0:
    // 0x369ab0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x369ab0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_369ab4:
    // 0x369ab4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369ab4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369ab8:
    // 0x369ab8: 0xc0da570  jal         func_3695C0
label_369abc:
    if (ctx->pc == 0x369ABCu) {
        ctx->pc = 0x369ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369AB8u;
        // 0x369abc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369AC0u;
        goto label_369ac0;
    }
    ctx->pc = 0x369AB8u;
    SET_GPR_U32(ctx, 31, 0x369AC0u);
    ctx->pc = 0x369ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369AB8u;
    // 0x369abc: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3695C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3695C0u, 0x369AB8u, 0x369AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369AC0u;
label_369ac0:
    // 0x369ac0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x369ac0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369ac4:
    // 0x369ac4: 0x52200022  beql        $s1, $zero, . + 4 + (0x22 << 2)
label_369ac8:
    if (ctx->pc == 0x369AC8u) {
        ctx->pc = 0x369AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369AC4u;
        // 0x369ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369ACCu;
        goto label_369acc;
    }
    ctx->pc = 0x369AC4u;
    {
        const bool branch_taken_0x369ac4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x369ac4) {
            ctx->pc = 0x369AC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369AC4u;
            // 0x369ac8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369B50u;
            goto label_369b50;
        }
    }
    ctx->pc = 0x369ACCu;
label_369acc:
    // 0x369acc: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x369accu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369ad0:
    // 0x369ad0: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x369ad0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_369ad4:
    // 0x369ad4: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x369ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_369ad8:
    // 0x369ad8: 0x40f809  jalr        $v0
label_369adc:
    if (ctx->pc == 0x369ADCu) {
        ctx->pc = 0x369ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369AD8u;
        // 0x369adc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369AE0u;
        goto label_369ae0;
    }
    ctx->pc = 0x369AD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369AE0u);
        ctx->pc = 0x369ADCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369AD8u;
        // 0x369adc: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369AD8u, 0x369AE0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369AE0u;
label_369ae0:
    // 0x369ae0: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
label_369ae4:
    if (ctx->pc == 0x369AE4u) {
        ctx->pc = 0x369AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369AE0u;
        // 0x369ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369AE8u;
        goto label_369ae8;
    }
    ctx->pc = 0x369AE0u;
    {
        const bool branch_taken_0x369ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x369AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369AE0u;
        // 0x369ae4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369ae0) {
            ctx->pc = 0x369B50u;
            goto label_369b50;
        }
    }
    ctx->pc = 0x369AE8u;
label_369ae8:
    // 0x369ae8: 0xc0fa610  jal         func_3E9840
label_369aec:
    if (ctx->pc == 0x369AECu) {
        ctx->pc = 0x369AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369AE8u;
        // 0x369aec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369AF0u;
        goto label_369af0;
    }
    ctx->pc = 0x369AE8u;
    SET_GPR_U32(ctx, 31, 0x369AF0u);
    ctx->pc = 0x369AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369AE8u;
    // 0x369aec: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9840u, 0x369AE8u, 0x369AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369AF0u;
label_369af0:
    // 0x369af0: 0x50400017  beql        $v0, $zero, . + 4 + (0x17 << 2)
label_369af4:
    if (ctx->pc == 0x369AF4u) {
        ctx->pc = 0x369AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369AF0u;
        // 0x369af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369AF8u;
        goto label_369af8;
    }
    ctx->pc = 0x369AF0u;
    {
        const bool branch_taken_0x369af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369af0) {
            ctx->pc = 0x369AF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369AF0u;
            // 0x369af4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369B50u;
            goto label_369b50;
        }
    }
    ctx->pc = 0x369AF8u;
label_369af8:
    // 0x369af8: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x369af8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_369afc:
    // 0x369afc: 0x84640060  lh          $a0, 0x60($v1)
    ctx->pc = 0x369afcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 96)));
label_369b00:
    // 0x369b00: 0x8c620064  lw          $v0, 0x64($v1)
    ctx->pc = 0x369b00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 100)));
label_369b04:
    // 0x369b04: 0x40f809  jalr        $v0
label_369b08:
    if (ctx->pc == 0x369B08u) {
        ctx->pc = 0x369B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B04u;
        // 0x369b08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B0Cu;
        goto label_369b0c;
    }
    ctx->pc = 0x369B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x369B0Cu);
        ctx->pc = 0x369B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B04u;
        // 0x369b08: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369B04u, 0x369B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x369B0Cu;
label_369b0c:
    // 0x369b0c: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
label_369b10:
    if (ctx->pc == 0x369B10u) {
        ctx->pc = 0x369B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B0Cu;
        // 0x369b10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B14u;
        goto label_369b14;
    }
    ctx->pc = 0x369B0Cu;
    {
        const bool branch_taken_0x369b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x369B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B0Cu;
        // 0x369b10: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369b0c) {
            ctx->pc = 0x369B50u;
            goto label_369b50;
        }
    }
    ctx->pc = 0x369B14u;
label_369b14:
    // 0x369b14: 0xc0fa656  jal         func_3E9958
label_369b18:
    if (ctx->pc == 0x369B18u) {
        ctx->pc = 0x369B18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B14u;
        // 0x369b18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B1Cu;
        goto label_369b1c;
    }
    ctx->pc = 0x369B14u;
    SET_GPR_U32(ctx, 31, 0x369B1Cu);
    ctx->pc = 0x369B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369B14u;
    // 0x369b18: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9958u, 0x369B14u, 0x369B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369B1Cu;
label_369b1c:
    // 0x369b1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x369b1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_369b20:
    // 0x369b20: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x369b20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_369b24:
    // 0x369b24: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
label_369b28:
    if (ctx->pc == 0x369B28u) {
        ctx->pc = 0x369B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B24u;
        // 0x369b28: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B2Cu;
        goto label_369b2c;
    }
    ctx->pc = 0x369B24u;
    {
        const bool branch_taken_0x369b24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x369B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B24u;
        // 0x369b28: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x369b24) {
            ctx->pc = 0x369B48u;
            goto label_369b48;
        }
    }
    ctx->pc = 0x369B2Cu;
label_369b2c:
    // 0x369b2c: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
label_369b30:
    if (ctx->pc == 0x369B30u) {
        ctx->pc = 0x369B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B2Cu;
        // 0x369b30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B34u;
        goto label_369b34;
    }
    ctx->pc = 0x369B2Cu;
    {
        const bool branch_taken_0x369b2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x369B30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B2Cu;
        // 0x369b30: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369b2c) {
            ctx->pc = 0x369B7Cu;
            goto label_369b7c;
        }
    }
    ctx->pc = 0x369B34u;
label_369b34:
    // 0x369b34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x369b34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_369b38:
    // 0x369b38: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
label_369b3c:
    if (ctx->pc == 0x369B3Cu) {
        ctx->pc = 0x369B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B38u;
        // 0x369b3c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B40u;
        goto label_369b40;
    }
    ctx->pc = 0x369B38u;
    {
        const bool branch_taken_0x369b38 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x369B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B38u;
        // 0x369b3c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369b38) {
            ctx->pc = 0x369B80u;
            goto label_369b80;
        }
    }
    ctx->pc = 0x369B40u;
label_369b40:
    // 0x369b40: 0x1000000e  b           . + 4 + (0xE << 2)
label_369b44:
    if (ctx->pc == 0x369B44u) {
        ctx->pc = 0x369B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B40u;
        // 0x369b44: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B48u;
        goto label_369b48;
    }
    ctx->pc = 0x369B40u;
    {
        const bool branch_taken_0x369b40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B40u;
        // 0x369b44: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369b40) {
            ctx->pc = 0x369B7Cu;
            goto label_369b7c;
        }
    }
    ctx->pc = 0x369B48u;
label_369b48:
    // 0x369b48: 0x1000000c  b           . + 4 + (0xC << 2)
label_369b4c:
    if (ctx->pc == 0x369B4Cu) {
        ctx->pc = 0x369B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B48u;
        // 0x369b4c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B50u;
        goto label_369b50;
    }
    ctx->pc = 0x369B48u;
    {
        const bool branch_taken_0x369b48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x369B4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B48u;
        // 0x369b4c: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369b48) {
            ctx->pc = 0x369B7Cu;
            goto label_369b7c;
        }
    }
    ctx->pc = 0x369B50u;
label_369b50:
    // 0x369b50: 0xc0da52c  jal         func_3694B0
label_369b54:
    if (ctx->pc == 0x369B54u) {
        ctx->pc = 0x369B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B50u;
        // 0x369b54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B58u;
        goto label_369b58;
    }
    ctx->pc = 0x369B50u;
    SET_GPR_U32(ctx, 31, 0x369B58u);
    ctx->pc = 0x369B54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369B50u;
    // 0x369b54: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3694B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3694B0u, 0x369B50u, 0x369B58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369B58u;
label_369b58:
    // 0x369b58: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_369b5c:
    if (ctx->pc == 0x369B5Cu) {
        ctx->pc = 0x369B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B58u;
        // 0x369b5c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B60u;
        goto label_369b60;
    }
    ctx->pc = 0x369B58u;
    {
        const bool branch_taken_0x369b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x369b58) {
            ctx->pc = 0x369B5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x369B58u;
            // 0x369b5c: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x369B80u;
            goto label_369b80;
        }
    }
    ctx->pc = 0x369B60u;
label_369b60:
    // 0x369b60: 0x8c430168  lw          $v1, 0x168($v0)
    ctx->pc = 0x369b60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 360)));
label_369b64:
    // 0x369b64: 0x3c020040  lui         $v0, 0x40
    ctx->pc = 0x369b64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
label_369b68:
    // 0x369b68: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x369b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_369b6c:
    // 0x369b6c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_369b70:
    if (ctx->pc == 0x369B70u) {
        ctx->pc = 0x369B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B6Cu;
        // 0x369b70: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B74u;
        goto label_369b74;
    }
    ctx->pc = 0x369B6Cu;
    {
        const bool branch_taken_0x369b6c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x369B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B6Cu;
        // 0x369b70: 0x24120005  addiu       $s2, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x369b6c) {
            ctx->pc = 0x369B7Cu;
            goto label_369b7c;
        }
    }
    ctx->pc = 0x369B74u;
label_369b74:
    // 0x369b74: 0x30620100  andi        $v0, $v1, 0x100
    ctx->pc = 0x369b74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)256);
label_369b78:
    // 0x369b78: 0x2902b  sltu        $s2, $zero, $v0
    ctx->pc = 0x369b78u;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_369b7c:
    // 0x369b7c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x369b7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_369b80:
    // 0x369b80: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x369b80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_369b84:
    // 0x369b84: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x369b84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_369b88:
    // 0x369b88: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x369b88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_369b8c:
    // 0x369b8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369b8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369b90:
    // 0x369b90: 0x3e00008  jr          $ra
label_369b94:
    if (ctx->pc == 0x369B94u) {
        ctx->pc = 0x369B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B90u;
        // 0x369b94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369B98u;
        goto label_369b98;
    }
    ctx->pc = 0x369B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369B90u;
        // 0x369b94: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369B98u;
label_369b98:
    // 0x369b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x369b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_369b9c:
    // 0x369b9c: 0x8f8620f0  lw          $a2, 0x20F0($gp)
    ctx->pc = 0x369b9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_369ba0:
    // 0x369ba0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x369ba0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_369ba4:
    // 0x369ba4: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x369ba4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_369ba8:
    // 0x369ba8: 0x8cc20018  lw          $v0, 0x18($a2)
    ctx->pc = 0x369ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 24)));
label_369bac:
    // 0x369bac: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x369bacu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
label_369bb0:
    // 0x369bb0: 0xc0dae6a  jal         func_36B9A8
label_369bb4:
    if (ctx->pc == 0x369BB4u) {
        ctx->pc = 0x369BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369BB0u;
        // 0x369bb4: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369BB8u;
        goto label_369bb8;
    }
    ctx->pc = 0x369BB0u;
    SET_GPR_U32(ctx, 31, 0x369BB8u);
    ctx->pc = 0x369BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x369BB0u;
    // 0x369bb4: 0x8c640018  lw          $a0, 0x18($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36B9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36B9A8u, 0x369BB0u, 0x369BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x369BB8u;
label_369bb8:
    // 0x369bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x369bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_369bbc:
    // 0x369bbc: 0x3e00008  jr          $ra
label_369bc0:
    if (ctx->pc == 0x369BC0u) {
        ctx->pc = 0x369BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369BBCu;
        // 0x369bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x369BC4u;
        goto label_369bc4;
    }
    ctx->pc = 0x369BBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x369BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x369BBCu;
        // 0x369bc0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x369BBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x369BC4u;
label_369bc4:
    // 0x369bc4: 0x0  nop
    ctx->pc = 0x369bc4u;
    // NOP
}
