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

// Function: sub_00221A80
// Address: 0x221a80 - 0x221be0
void sub_00221A80_0x221a80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00221A80_0x221a80");
#endif

    switch (ctx->pc) {
        case 0x221ac0u: goto label_221ac0;
        case 0x221ad8u: goto label_221ad8;
        case 0x221b10u: goto label_221b10;
        case 0x221b38u: goto label_221b38;
        case 0x221b74u: goto label_221b74;
        case 0x221b8cu: goto label_221b8c;
        case 0x221ba8u: goto label_221ba8;
        case 0x221bbcu: goto label_221bbc;
        default: break;
    }

    ctx->pc = 0x221a80u;

    // 0x221a80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x221a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x221a84: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x221a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x221a88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x221a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x221a8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x221a8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221a90: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x221a90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x221a94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x221a94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221a98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x221a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x221a9c: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x221a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x221aa0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x221aa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x221aa4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x221aa4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221aa8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x221aa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x221aac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x221aacu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ab0: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x221ab0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x221ab4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221ab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ab8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x221AB8u;
    SET_GPR_U32(ctx, 31, 0x221AC0u);
    ctx->pc = 0x221ABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221AB8u;
    // 0x221abc: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x221AB8u, 0x221AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221AC0u;
label_221ac0:
    // 0x221ac0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x221AC0u;
    {
        const bool branch_taken_0x221ac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x221AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221AC0u;
        // 0x221ac4: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221ac0) {
            ctx->pc = 0x221ADCu;
            goto label_221adc;
        }
    }
    ctx->pc = 0x221AC8u;
    // 0x221ac8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221ac8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221acc: 0x34a54150  ori         $a1, $a1, 0x4150
    ctx->pc = 0x221accu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    // 0x221ad0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x221AD0u;
    SET_GPR_U32(ctx, 31, 0x221AD8u);
    ctx->pc = 0x221AD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221AD0u;
    // 0x221ad4: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x221AD0u, 0x221AD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221AD8u;
label_221ad8:
    // 0x221ad8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x221ad8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_221adc:
    // 0x221adc: 0x16000026  bnez        $s0, . + 4 + (0x26 << 2)
    ctx->pc = 0x221ADCu;
    {
        const bool branch_taken_0x221adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x221AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221ADCu;
        // 0x221ae0: 0x2402007e  addiu       $v0, $zero, 0x7E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 126));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221adc) {
            ctx->pc = 0x221B78u;
            goto label_221b78;
        }
    }
    ctx->pc = 0x221AE4u;
    // 0x221ae4: 0x1222001b  beq         $s1, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x221AE4u;
    {
        const bool branch_taken_0x221ae4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x221AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221AE4u;
        // 0x221ae8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221ae4) {
            ctx->pc = 0x221B54u;
            goto label_221b54;
        }
    }
    ctx->pc = 0x221AECu;
    // 0x221aec: 0x1642000a  bne         $s2, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x221AECu;
    {
        const bool branch_taken_0x221aec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x221AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221AECu;
        // 0x221af0: 0x2402007f  addiu       $v0, $zero, 0x7F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221aec) {
            ctx->pc = 0x221B18u;
            goto label_221b18;
        }
    }
    ctx->pc = 0x221AF4u;
    // 0x221af4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x221af4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x221af8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x221af8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221afc: 0x24a52470  addiu       $a1, $a1, 0x2470
    ctx->pc = 0x221afcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9328));
    // 0x221b00: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b04: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x221b04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b08: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221B08u;
    SET_GPR_U32(ctx, 31, 0x221B10u);
    ctx->pc = 0x221B0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221B08u;
    // 0x221b0c: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221B08u, 0x221B10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221B10u;
label_221b10:
    // 0x221b10: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x221B10u;
    {
        const bool branch_taken_0x221b10 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221B14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B10u;
        // 0x221b14: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221b10) {
            ctx->pc = 0x221B54u;
            goto label_221b54;
        }
    }
    ctx->pc = 0x221B18u;
label_221b18:
    // 0x221b18: 0x1642000e  bne         $s2, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x221B18u;
    {
        const bool branch_taken_0x221b18 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        ctx->pc = 0x221B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B18u;
        // 0x221b1c: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221b18) {
            ctx->pc = 0x221B54u;
            goto label_221b54;
        }
    }
    ctx->pc = 0x221B20u;
    // 0x221b20: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x221b20u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b24: 0x24a52470  addiu       $a1, $a1, 0x2470
    ctx->pc = 0x221b24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9328));
    // 0x221b28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221b28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b2c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x221b2cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b30: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x221B30u;
    SET_GPR_U32(ctx, 31, 0x221B38u);
    ctx->pc = 0x221B34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221B30u;
    // 0x221b34: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x221B30u, 0x221B38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221B38u;
label_221b38:
    // 0x221b38: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x221b38u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b3c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x221b3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221b40: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x221b40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x221b44: 0x31823  negu        $v1, $v1
    ctx->pc = 0x221b44u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
    // 0x221b48: 0x21023  negu        $v0, $v0
    ctx->pc = 0x221b48u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x221b4c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x221b4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x221b50: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x221b50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_221b54:
    // 0x221b54: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x221B54u;
    {
        const bool branch_taken_0x221b54 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x221B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B54u;
        // 0x221b58: 0x8fa90004  lw          $t1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221b54) {
            ctx->pc = 0x221B78u;
            goto label_221b78;
        }
    }
    ctx->pc = 0x221B5Cu;
    // 0x221b5c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221b5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b60: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x221b60u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x221b64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x221b64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b68: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x221b68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221b6c: 0xc19e6ec  jal         func_679BB0
    ctx->pc = 0x221B6Cu;
    SET_GPR_U32(ctx, 31, 0x221B74u);
    ctx->pc = 0x221B70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221B6Cu;
    // 0x221b70: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679BB0u, 0x221B6Cu, 0x221B74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221B74u;
label_221b74:
    // 0x221b74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x221b74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_221b78:
    // 0x221b78: 0x12600010  beqz        $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x221B78u;
    {
        const bool branch_taken_0x221b78 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x221B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B78u;
        // 0x221b7c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221b78) {
            ctx->pc = 0x221BBCu;
            goto label_221bbc;
        }
    }
    ctx->pc = 0x221B80u;
    // 0x221b80: 0x3c054150  lui         $a1, 0x4150
    ctx->pc = 0x221b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
    // 0x221b84: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x221B84u;
    SET_GPR_U32(ctx, 31, 0x221B8Cu);
    ctx->pc = 0x221B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221B84u;
    // 0x221b88: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x221B84u, 0x221B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221B8Cu;
label_221b8c:
    // 0x221b8c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x221B8Cu;
    {
        const bool branch_taken_0x221b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x221B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B8Cu;
        // 0x221b90: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221b8c) {
            ctx->pc = 0x221BC0u;
            goto label_221bc0;
        }
    }
    ctx->pc = 0x221B94u;
    // 0x221b94: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x221B94u;
    {
        const bool branch_taken_0x221b94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x221B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221B94u;
        // 0x221b98: 0x3c054150  lui         $a1, 0x4150 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16720 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221b94) {
            ctx->pc = 0x221BB0u;
            goto label_221bb0;
        }
    }
    ctx->pc = 0x221B9Cu;
    // 0x221b9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221ba0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x221BA0u;
    SET_GPR_U32(ctx, 31, 0x221BA8u);
    ctx->pc = 0x221BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221BA0u;
    // 0x221ba4: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x221BA0u, 0x221BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221BA8u;
label_221ba8:
    // 0x221ba8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x221BA8u;
    {
        const bool branch_taken_0x221ba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x221BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221BA8u;
        // 0x221bac: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x221ba8) {
            ctx->pc = 0x221BBCu;
            goto label_221bbc;
        }
    }
    ctx->pc = 0x221BB0u;
label_221bb0:
    // 0x221bb0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x221bb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x221bb4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x221BB4u;
    SET_GPR_U32(ctx, 31, 0x221BBCu);
    ctx->pc = 0x221BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x221BB4u;
    // 0x221bb8: 0x34a54150  ori         $a1, $a1, 0x4150 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)16720);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x221BB4u, 0x221BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x221BBCu;
label_221bbc:
    // 0x221bbc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x221bbcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_221bc0:
    // 0x221bc0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x221bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x221bc4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x221bc4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x221bc8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x221bc8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x221bcc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x221bccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x221bd0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x221bd0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x221bd4: 0x3e00008  jr          $ra
    ctx->pc = 0x221BD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x221BD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x221BD4u;
        // 0x221bd8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x221BD4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x221BDCu;
    // 0x221bdc: 0x0  nop
    ctx->pc = 0x221bdcu;
    // NOP
}
