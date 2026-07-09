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

// Function: FUN_00804a90
// Address: 0x804a90 - 0x804bb8
void FUN_00804a90_0x804a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00804a90_0x804a90");
#endif

    switch (ctx->pc) {
        case 0x804a90u: goto label_804a90;
        case 0x804a94u: goto label_804a94;
        case 0x804a98u: goto label_804a98;
        case 0x804a9cu: goto label_804a9c;
        case 0x804aa0u: goto label_804aa0;
        case 0x804aa4u: goto label_804aa4;
        case 0x804aa8u: goto label_804aa8;
        case 0x804aacu: goto label_804aac;
        case 0x804ab0u: goto label_804ab0;
        case 0x804ab4u: goto label_804ab4;
        case 0x804ab8u: goto label_804ab8;
        case 0x804abcu: goto label_804abc;
        case 0x804ac0u: goto label_804ac0;
        case 0x804ac4u: goto label_804ac4;
        case 0x804ac8u: goto label_804ac8;
        case 0x804accu: goto label_804acc;
        case 0x804ad0u: goto label_804ad0;
        case 0x804ad4u: goto label_804ad4;
        case 0x804ad8u: goto label_804ad8;
        case 0x804adcu: goto label_804adc;
        case 0x804ae0u: goto label_804ae0;
        case 0x804ae4u: goto label_804ae4;
        case 0x804ae8u: goto label_804ae8;
        case 0x804aecu: goto label_804aec;
        case 0x804af0u: goto label_804af0;
        case 0x804af4u: goto label_804af4;
        case 0x804af8u: goto label_804af8;
        case 0x804afcu: goto label_804afc;
        case 0x804b00u: goto label_804b00;
        case 0x804b04u: goto label_804b04;
        case 0x804b08u: goto label_804b08;
        case 0x804b0cu: goto label_804b0c;
        case 0x804b10u: goto label_804b10;
        case 0x804b14u: goto label_804b14;
        case 0x804b18u: goto label_804b18;
        case 0x804b1cu: goto label_804b1c;
        case 0x804b20u: goto label_804b20;
        case 0x804b24u: goto label_804b24;
        case 0x804b28u: goto label_804b28;
        case 0x804b2cu: goto label_804b2c;
        case 0x804b30u: goto label_804b30;
        case 0x804b34u: goto label_804b34;
        case 0x804b38u: goto label_804b38;
        case 0x804b3cu: goto label_804b3c;
        case 0x804b40u: goto label_804b40;
        case 0x804b44u: goto label_804b44;
        case 0x804b48u: goto label_804b48;
        case 0x804b4cu: goto label_804b4c;
        case 0x804b50u: goto label_804b50;
        case 0x804b54u: goto label_804b54;
        case 0x804b58u: goto label_804b58;
        case 0x804b5cu: goto label_804b5c;
        case 0x804b60u: goto label_804b60;
        case 0x804b64u: goto label_804b64;
        case 0x804b68u: goto label_804b68;
        case 0x804b6cu: goto label_804b6c;
        case 0x804b70u: goto label_804b70;
        case 0x804b74u: goto label_804b74;
        case 0x804b78u: goto label_804b78;
        case 0x804b7cu: goto label_804b7c;
        case 0x804b80u: goto label_804b80;
        case 0x804b84u: goto label_804b84;
        case 0x804b88u: goto label_804b88;
        case 0x804b8cu: goto label_804b8c;
        case 0x804b90u: goto label_804b90;
        case 0x804b94u: goto label_804b94;
        case 0x804b98u: goto label_804b98;
        case 0x804b9cu: goto label_804b9c;
        case 0x804ba0u: goto label_804ba0;
        case 0x804ba4u: goto label_804ba4;
        case 0x804ba8u: goto label_804ba8;
        case 0x804bacu: goto label_804bac;
        case 0x804bb0u: goto label_804bb0;
        case 0x804bb4u: goto label_804bb4;
        default: break;
    }

    ctx->pc = 0x804a90u;

label_804a90:
    // 0x804a90: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x804a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_804a94:
    // 0x804a94: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x804a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_804a98:
    // 0x804a98: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x804a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_804a9c:
    // 0x804a9c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x804a9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_804aa0:
    // 0x804aa0: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x804aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_804aa4:
    // 0x804aa4: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x804aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_804aa8:
    // 0x804aa8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x804aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_804aac:
    // 0x804aac: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
label_804ab0:
    if (ctx->pc == 0x804AB0u) {
        ctx->pc = 0x804AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804AACu;
        // 0x804ab0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804AB4u;
        goto label_804ab4;
    }
    ctx->pc = 0x804AACu;
    {
        const bool branch_taken_0x804aac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x804AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804AACu;
        // 0x804ab0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804aac) {
            ctx->pc = 0x804ACCu;
            goto label_804acc;
        }
    }
    ctx->pc = 0x804AB4u;
label_804ab4:
    // 0x804ab4: 0xae420000  sw          $v0, 0x0($s2)
    ctx->pc = 0x804ab4u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 2));
label_804ab8:
    // 0x804ab8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x804ab8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_804abc:
    // 0x804abc: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x804abcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_804ac0:
    // 0x804ac0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x804ac0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_804ac4:
    // 0x804ac4: 0x10000036  b           . + 4 + (0x36 << 2)
label_804ac8:
    if (ctx->pc == 0x804AC8u) {
        ctx->pc = 0x804AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804AC4u;
        // 0x804ac8: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804ACCu;
        goto label_804acc;
    }
    ctx->pc = 0x804AC4u;
    {
        const bool branch_taken_0x804ac4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804AC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804AC4u;
        // 0x804ac8: 0xae040000  sw          $a0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804ac4) {
            ctx->pc = 0x804BA0u;
            goto label_804ba0;
        }
    }
    ctx->pc = 0x804ACCu;
label_804acc:
    // 0x804acc: 0x96020014  lhu         $v0, 0x14($s0)
    ctx->pc = 0x804accu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
label_804ad0:
    // 0x804ad0: 0x5440002a  bnel        $v0, $zero, . + 4 + (0x2A << 2)
label_804ad4:
    if (ctx->pc == 0x804AD4u) {
        ctx->pc = 0x804AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804AD0u;
        // 0x804ad4: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804AD8u;
        goto label_804ad8;
    }
    ctx->pc = 0x804AD0u;
    {
        const bool branch_taken_0x804ad0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x804ad0) {
            ctx->pc = 0x804AD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x804AD0u;
            // 0x804ad4: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x804B7Cu;
            goto label_804b7c;
        }
    }
    ctx->pc = 0x804AD8u;
label_804ad8:
    // 0x804ad8: 0x96020018  lhu         $v0, 0x18($s0)
    ctx->pc = 0x804ad8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_804adc:
    // 0x804adc: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_804ae0:
    if (ctx->pc == 0x804AE0u) {
        ctx->pc = 0x804AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804ADCu;
        // 0x804ae0: 0x8f822050  lw          $v0, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804AE4u;
        goto label_804ae4;
    }
    ctx->pc = 0x804ADCu;
    {
        const bool branch_taken_0x804adc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x804AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804ADCu;
        // 0x804ae0: 0x8f822050  lw          $v0, 0x2050($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804adc) {
            ctx->pc = 0x804AECu;
            goto label_804aec;
        }
    }
    ctx->pc = 0x804AE4u;
label_804ae4:
    // 0x804ae4: 0x1000002e  b           . + 4 + (0x2E << 2)
label_804ae8:
    if (ctx->pc == 0x804AE8u) {
        ctx->pc = 0x804AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804AE4u;
        // 0x804ae8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804AECu;
        goto label_804aec;
    }
    ctx->pc = 0x804AE4u;
    {
        const bool branch_taken_0x804ae4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804AE4u;
        // 0x804ae8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804ae4) {
            ctx->pc = 0x804BA0u;
            goto label_804ba0;
        }
    }
    ctx->pc = 0x804AECu;
label_804aec:
    // 0x804aec: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x804aecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
label_804af0:
    // 0x804af0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_804af4:
    if (ctx->pc == 0x804AF4u) {
        ctx->pc = 0x804AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804AF0u;
        // 0x804af4: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        ctx->pc = 0x804AF8u;
        goto label_804af8;
    }
    ctx->pc = 0x804AF0u;
    {
        const bool branch_taken_0x804af0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x804AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804AF0u;
        // 0x804af4: 0x3631ffff  ori         $s1, $s1, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x804af0) {
            ctx->pc = 0x804B0Cu;
            goto label_804b0c;
        }
    }
    ctx->pc = 0x804AF8u;
label_804af8:
    // 0x804af8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x804af8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_804afc:
    // 0x804afc: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x804afcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_804b00:
    // 0x804b00: 0xafb10004  sw          $s1, 0x4($sp)
    ctx->pc = 0x804b00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
label_804b04:
    // 0x804b04: 0x40f809  jalr        $v0
label_804b08:
    if (ctx->pc == 0x804B08u) {
        ctx->pc = 0x804B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804B04u;
        // 0x804b08: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804B0Cu;
        goto label_804b0c;
    }
    ctx->pc = 0x804B04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x804B0Cu);
        ctx->pc = 0x804B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804B04u;
        // 0x804b08: 0xafb10008  sw          $s1, 0x8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804B04u, 0x804B0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804B0Cu;
label_804b0c:
    // 0x804b0c: 0x96050018  lhu         $a1, 0x18($s0)
    ctx->pc = 0x804b0cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_804b10:
    // 0x804b10: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x804b10u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_804b14:
    // 0x804b14: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x804b14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_804b18:
    // 0x804b18: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x804b18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_804b1c:
    // 0x804b1c: 0xa22818  mult        $a1, $a1, $v0
    ctx->pc = 0x804b1cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
label_804b20:
    // 0x804b20: 0xc1fdd66  jal         func_7F7598
label_804b24:
    if (ctx->pc == 0x804B24u) {
        ctx->pc = 0x804B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804B20u;
        // 0x804b24: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804B28u;
        goto label_804b28;
    }
    ctx->pc = 0x804B20u;
    SET_GPR_U32(ctx, 31, 0x804B28u);
    ctx->pc = 0x804B24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x804B20u;
    // 0x804b24: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x804B20u, 0x804B28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x804B28u;
label_804b28:
    // 0x804b28: 0x50400003  beql        $v0, $zero, . + 4 + (0x3 << 2)
label_804b2c:
    if (ctx->pc == 0x804B2Cu) {
        ctx->pc = 0x804B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804B28u;
        // 0x804b2c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804B30u;
        goto label_804b30;
    }
    ctx->pc = 0x804B28u;
    {
        const bool branch_taken_0x804b28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x804b28) {
            ctx->pc = 0x804B2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x804B28u;
            // 0x804b2c: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x804B38u;
            goto label_804b38;
        }
    }
    ctx->pc = 0x804B30u;
label_804b30:
    // 0x804b30: 0x1000001b  b           . + 4 + (0x1B << 2)
label_804b34:
    if (ctx->pc == 0x804B34u) {
        ctx->pc = 0x804B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804B30u;
        // 0x804b34: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804B38u;
        goto label_804b38;
    }
    ctx->pc = 0x804B30u;
    {
        const bool branch_taken_0x804b30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x804B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804B30u;
        // 0x804b34: 0xae400000  sw          $zero, 0x0($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804b30) {
            ctx->pc = 0x804BA0u;
            goto label_804ba0;
        }
    }
    ctx->pc = 0x804B38u;
label_804b38:
    // 0x804b38: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x804b38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_804b3c:
    // 0x804b3c: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x804b3cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_804b40:
    // 0x804b40: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x804b40u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_804b44:
    // 0x804b44: 0x8fa30010  lw          $v1, 0x10($sp)
    ctx->pc = 0x804b44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_804b48:
    // 0x804b48: 0x96020018  lhu         $v0, 0x18($s0)
    ctx->pc = 0x804b48u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 24)));
label_804b4c:
    // 0x804b4c: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x804b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_804b50:
    // 0x804b50: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x804b50u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_804b54:
    // 0x804b54: 0xa6020014  sh          $v0, 0x14($s0)
    ctx->pc = 0x804b54u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 2));
label_804b58:
    // 0x804b58: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_804b5c:
    if (ctx->pc == 0x804B5Cu) {
        ctx->pc = 0x804B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804B58u;
        // 0x804b5c: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804B60u;
        goto label_804b60;
    }
    ctx->pc = 0x804B58u;
    {
        const bool branch_taken_0x804b58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x804B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804B58u;
        // 0x804b5c: 0xae040008  sw          $a0, 0x8($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x804b58) {
            ctx->pc = 0x804B78u;
            goto label_804b78;
        }
    }
    ctx->pc = 0x804B60u;
label_804b60:
    // 0x804b60: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x804b60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_804b64:
    // 0x804b64: 0xafb10008  sw          $s1, 0x8($sp)
    ctx->pc = 0x804b64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 17));
label_804b68:
    // 0x804b68: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x804b68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_804b6c:
    // 0x804b6c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x804b6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_804b70:
    // 0x804b70: 0xa0f809  jalr        $a1
label_804b74:
    if (ctx->pc == 0x804B74u) {
        ctx->pc = 0x804B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804B70u;
        // 0x804b74: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804B78u;
        goto label_804b78;
    }
    ctx->pc = 0x804B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x804B78u);
        ctx->pc = 0x804B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804B70u;
        // 0x804b74: 0xafb10004  sw          $s1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804B70u, 0x804B78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x804B78u;
label_804b78:
    // 0x804b78: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x804b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_804b7c:
    // 0x804b7c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x804b7cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_804b80:
    // 0x804b80: 0xae430000  sw          $v1, 0x0($s2)
    ctx->pc = 0x804b80u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 0), GPR_U32(ctx, 3));
label_804b84:
    // 0x804b84: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x804b84u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_804b88:
    // 0x804b88: 0x96030014  lhu         $v1, 0x14($s0)
    ctx->pc = 0x804b88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
label_804b8c:
    // 0x804b8c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x804b8cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_804b90:
    // 0x804b90: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x804b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_804b94:
    // 0x804b94: 0x852021  addu        $a0, $a0, $a1
    ctx->pc = 0x804b94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_804b98:
    // 0x804b98: 0xa6030014  sh          $v1, 0x14($s0)
    ctx->pc = 0x804b98u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 3));
label_804b9c:
    // 0x804b9c: 0xae040008  sw          $a0, 0x8($s0)
    ctx->pc = 0x804b9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 4));
label_804ba0:
    // 0x804ba0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x804ba0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_804ba4:
    // 0x804ba4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x804ba4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_804ba8:
    // 0x804ba8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x804ba8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_804bac:
    // 0x804bac: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x804bacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_804bb0:
    // 0x804bb0: 0x3e00008  jr          $ra
label_804bb4:
    if (ctx->pc == 0x804BB4u) {
        ctx->pc = 0x804BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804BB0u;
        // 0x804bb4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x804BB8u;
        goto label_fallthrough_0x804bb0;
    }
    ctx->pc = 0x804BB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x804BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x804BB0u;
        // 0x804bb4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x804BB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x804bb0:
    ctx->pc = 0x804BB8u;
}
