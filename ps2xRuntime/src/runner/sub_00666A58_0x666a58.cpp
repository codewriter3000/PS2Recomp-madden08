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

// Function: sub_00666A58
// Address: 0x666a58 - 0x666b68
void sub_00666A58_0x666a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00666A58_0x666a58");
#endif

    switch (ctx->pc) {
        case 0x666a7cu: goto label_666a7c;
        case 0x666a9cu: goto label_666a9c;
        case 0x666abcu: goto label_666abc;
        case 0x666ad0u: goto label_666ad0;
        case 0x666b24u: goto label_666b24;
        case 0x666b38u: goto label_666b38;
        case 0x666b4cu: goto label_666b4c;
        default: break;
    }

    ctx->pc = 0x666a58u;

    // 0x666a58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x666a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x666a5c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x666a5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x666a60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x666a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x666a64: 0x24a51b30  addiu       $a1, $a1, 0x1B30
    ctx->pc = 0x666a64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6960));
    // 0x666a68: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x666a68u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666a6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x666a6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x666a70: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666a70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666a74: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666A74u;
    SET_GPR_U32(ctx, 31, 0x666A7Cu);
    ctx->pc = 0x666A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666A74u;
    // 0x666a78: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666A74u, 0x666A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666A7Cu;
label_666a7c:
    // 0x666a7c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x666a7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666a80: 0x14800007  bnez        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x666A80u;
    {
        const bool branch_taken_0x666a80 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x666A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666A80u;
        // 0x666a84: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666a80) {
            ctx->pc = 0x666AA0u;
            goto label_666aa0;
        }
    }
    ctx->pc = 0x666A88u;
    // 0x666a88: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x666a88u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x666a8c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666a8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666a90: 0x24a51b58  addiu       $a1, $a1, 0x1B58
    ctx->pc = 0x666a90u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7000));
    // 0x666a94: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666A94u;
    SET_GPR_U32(ctx, 31, 0x666A9Cu);
    ctx->pc = 0x666A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666A94u;
    // 0x666a98: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666A94u, 0x666A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666A9Cu;
label_666a9c:
    // 0x666a9c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x666a9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_666aa0:
    // 0x666aa0: 0x14800006  bnez        $a0, . + 4 + (0x6 << 2)
    ctx->pc = 0x666AA0u;
    {
        const bool branch_taken_0x666aa0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x666AA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666AA0u;
        // 0x666aa4: 0xa3a00001  sb          $zero, 0x1($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666aa0) {
            ctx->pc = 0x666ABCu;
            goto label_666abc;
        }
    }
    ctx->pc = 0x666AA8u;
    // 0x666aa8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x666aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x666aac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666aacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666ab0: 0x24a51b80  addiu       $a1, $a1, 0x1B80
    ctx->pc = 0x666ab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7040));
    // 0x666ab4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666AB4u;
    SET_GPR_U32(ctx, 31, 0x666ABCu);
    ctx->pc = 0x666AB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666AB4u;
    // 0x666ab8: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666AB4u, 0x666ABCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666ABCu;
label_666abc:
    // 0x666abc: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x666abcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x666ac0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666ac4: 0x24a51ba8  addiu       $a1, $a1, 0x1BA8
    ctx->pc = 0x666ac4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7080));
    // 0x666ac8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666AC8u;
    SET_GPR_U32(ctx, 31, 0x666AD0u);
    ctx->pc = 0x666ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666AC8u;
    // 0x666acc: 0x37a60002  ori         $a2, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666AC8u, 0x666AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666AD0u;
label_666ad0:
    // 0x666ad0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x666ad0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666ad4: 0x5480001f  bnel        $a0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x666AD4u;
    {
        const bool branch_taken_0x666ad4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x666ad4) {
            ctx->pc = 0x666AD8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x666AD4u;
            // 0x666ad8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x666B54u;
            goto label_666b54;
        }
    }
    ctx->pc = 0x666ADCu;
    // 0x666adc: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x666adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x666ae0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x666AE0u;
    {
        const bool branch_taken_0x666ae0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x666AE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666AE0u;
        // 0x666ae4: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666ae0) {
            ctx->pc = 0x666AF4u;
            goto label_666af4;
        }
    }
    ctx->pc = 0x666AE8u;
    // 0x666ae8: 0x38420009  xori        $v0, $v0, 0x9
    ctx->pc = 0x666ae8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)9);
    // 0x666aec: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x666AECu;
    {
        const bool branch_taken_0x666aec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x666aec) {
            ctx->pc = 0x666AF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x666AECu;
            // 0x666af0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x666B54u;
            goto label_666b54;
        }
    }
    ctx->pc = 0x666AF4u;
label_666af4:
    // 0x666af4: 0x16000012  bnez        $s0, . + 4 + (0x12 << 2)
    ctx->pc = 0x666AF4u;
    {
        const bool branch_taken_0x666af4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x666AF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666AF4u;
        // 0x666af8: 0x3c05008d  lui         $a1, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666af4) {
            ctx->pc = 0x666B40u;
            goto label_666b40;
        }
    }
    ctx->pc = 0x666AFCu;
    // 0x666afc: 0x93a30001  lbu         $v1, 0x1($sp)
    ctx->pc = 0x666afcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x666b00: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x666b00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x666b04: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x666B04u;
    {
        const bool branch_taken_0x666b04 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x666B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666B04u;
        // 0x666b08: 0x93a20002  lbu         $v0, 0x2($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666b04) {
            ctx->pc = 0x666B18u;
            goto label_666b18;
        }
    }
    ctx->pc = 0x666B0Cu;
    // 0x666b0c: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x666B0Cu;
    {
        const bool branch_taken_0x666b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x666B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666B0Cu;
        // 0x666b10: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666b0c) {
            ctx->pc = 0x666B54u;
            goto label_666b54;
        }
    }
    ctx->pc = 0x666B14u;
    // 0x666b14: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x666b14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
label_666b18:
    // 0x666b18: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666b18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666b1c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666B1Cu;
    SET_GPR_U32(ctx, 31, 0x666B24u);
    ctx->pc = 0x666B20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666B1Cu;
    // 0x666b20: 0x24a51ac8  addiu       $a1, $a1, 0x1AC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666B1Cu, 0x666B24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666B24u;
label_666b24:
    // 0x666b24: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x666b24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666b28: 0x1480000a  bnez        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x666B28u;
    {
        const bool branch_taken_0x666b28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x666B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666B28u;
        // 0x666b2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666b28) {
            ctx->pc = 0x666B54u;
            goto label_666b54;
        }
    }
    ctx->pc = 0x666B30u;
    // 0x666b30: 0xc076bc4  jal         func_1DAF10
    ctx->pc = 0x666B30u;
    SET_GPR_U32(ctx, 31, 0x666B38u);
    ctx->pc = 0x1DAF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DAF10u, 0x666B30u, 0x666B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666B38u;
label_666b38:
    // 0x666b38: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x666B38u;
    {
        const bool branch_taken_0x666b38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x666B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666B38u;
        // 0x666b3c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x666b38) {
            ctx->pc = 0x666B50u;
            goto label_666b50;
        }
    }
    ctx->pc = 0x666B40u;
label_666b40:
    // 0x666b40: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x666b40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666b44: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x666B44u;
    SET_GPR_U32(ctx, 31, 0x666B4Cu);
    ctx->pc = 0x666B48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x666B44u;
    // 0x666b48: 0x24a51ac8  addiu       $a1, $a1, 0x1AC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 6856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x666B44u, 0x666B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x666B4Cu;
label_666b4c:
    // 0x666b4c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x666b4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_666b50:
    // 0x666b50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x666b50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_666b54:
    // 0x666b54: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x666b54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x666b58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x666b58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x666b5c: 0x3e00008  jr          $ra
    ctx->pc = 0x666B5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x666B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x666B5Cu;
        // 0x666b60: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x666B5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x666B64u;
    // 0x666b64: 0x0  nop
    ctx->pc = 0x666b64u;
    // NOP
}
