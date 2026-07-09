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

// Function: sub_007A0AD0
// Address: 0x7a0ad0 - 0x7a0c68
void sub_007A0AD0_0x7a0ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A0AD0_0x7a0ad0");
#endif

    switch (ctx->pc) {
        case 0x7a0b08u: goto label_7a0b08;
        case 0x7a0b78u: goto label_7a0b78;
        default: break;
    }

    ctx->pc = 0x7a0ad0u;

    // 0x7a0ad0: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a0ad0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a0ad4: 0x682d  daddu       $t5, $zero, $zero
    ctx->pc = 0x7a0ad4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0ad8: 0x8c43c56c  lw          $v1, -0x3A94($v0)
    ctx->pc = 0x7a0ad8u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x88C56Cu));
    // 0x7a0adc: 0x14600003  bnez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7A0ADCu;
    {
        const bool branch_taken_0x7a0adc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0ADCu;
        // 0x7a0ae0: 0x246cffff  addiu       $t4, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0adc) {
            ctx->pc = 0x7A0AECu;
            goto label_7a0aec;
        }
    }
    ctx->pc = 0x7A0AE4u;
    // 0x7a0ae4: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0AE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0AE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0AE4u;
        // 0x7a0ae8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0AE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0AECu;
label_7a0aec:
    // 0x7a0aec: 0x580005b  bltz        $t4, . + 4 + (0x5B << 2)
    ctx->pc = 0x7A0AECu;
    {
        const bool branch_taken_0x7a0aec = (GPR_S32(ctx, 12) < 0);
        ctx->pc = 0x7A0AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0AECu;
        // 0x7a0af0: 0x3c0f0089  lui         $t7, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 15, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0aec) {
            ctx->pc = 0x7A0C5Cu;
            goto label_7a0c5c;
        }
    }
    ctx->pc = 0x7A0AF4u;
    // 0x7a0af4: 0x948b0000  lhu         $t3, 0x0($a0)
    ctx->pc = 0x7a0af4u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7a0af8: 0x8deac560  lw          $t2, -0x3AA0($t7)
    ctx->pc = 0x7a0af8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294952288)));
    // 0x7a0afc: 0x316effff  andi        $t6, $t3, 0xFFFF
    ctx->pc = 0x7a0afcu;
    SET_GPR_U64(ctx, 14, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x7a0b00: 0x1ac1821  addu        $v1, $t5, $t4
    ctx->pc = 0x7a0b00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
    // 0x7a0b04: 0x0  nop
    ctx->pc = 0x7a0b04u;
    // NOP
label_7a0b08:
    // 0x7a0b08: 0x317c2  srl         $v0, $v1, 31
    ctx->pc = 0x7a0b08u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 31));
    // 0x7a0b0c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x7a0b0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x7a0b10: 0x33843  sra         $a3, $v1, 1
    ctx->pc = 0x7a0b10u;
    SET_GPR_S32(ctx, 7, SRA32(GPR_S32(ctx, 3), 1));
    // 0x7a0b14: 0x710c0  sll         $v0, $a3, 3
    ctx->pc = 0x7a0b14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
    // 0x7a0b18: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x7a0b18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x7a0b1c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7a0b1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a0b20: 0x94430000  lhu         $v1, 0x0($v0)
    ctx->pc = 0x7a0b20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a0b24: 0x15c30005  bne         $t6, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A0B24u;
    {
        const bool branch_taken_0x7a0b24 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 3));
        if (branch_taken_0x7a0b24) {
            ctx->pc = 0x7A0B3Cu;
            goto label_7a0b3c;
        }
    }
    ctx->pc = 0x7A0B2Cu;
    // 0x7a0b2c: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x7a0b2cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7a0b30: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7a0b30u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a0b34: 0x10430049  beq         $v0, $v1, . + 4 + (0x49 << 2)
    ctx->pc = 0x7A0B34u;
    {
        const bool branch_taken_0x7a0b34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x7a0b34) {
            ctx->pc = 0x7A0C5Cu;
            goto label_7a0c5c;
        }
    }
    ctx->pc = 0x7A0B3Cu;
label_7a0b3c:
    // 0x7a0b3c: 0x14e00010  bnez        $a3, . + 4 + (0x10 << 2)
    ctx->pc = 0x7A0B3Cu;
    {
        const bool branch_taken_0x7a0b3c = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0B3Cu;
        // 0x7a0b40: 0x710c0  sll         $v0, $a3, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0b3c) {
            ctx->pc = 0x7A0B80u;
            goto label_7a0b80;
        }
    }
    ctx->pc = 0x7A0B44u;
    // 0x7a0b44: 0x8d420004  lw          $v0, 0x4($t2)
    ctx->pc = 0x7a0b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
    // 0x7a0b48: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x7a0b48u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a0b4c: 0x55c50007  bnel        $t6, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A0B4Cu;
    {
        const bool branch_taken_0x7a0b4c = (GPR_U64(ctx, 14) != GPR_U64(ctx, 5));
        if (branch_taken_0x7a0b4c) {
            ctx->pc = 0x7A0B50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0B4Cu;
            // 0x7a0b50: 0x1c5102b  sltu        $v0, $t6, $a1 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0B6Cu;
            goto label_7a0b6c;
        }
    }
    ctx->pc = 0x7A0B54u;
    // 0x7a0b54: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x7a0b54u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7a0b58: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7a0b58u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a0b5c: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7a0b5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a0b60: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A0B60u;
    {
        const bool branch_taken_0x7a0b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0B60u;
        // 0x7a0b64: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0b60) {
            ctx->pc = 0x7A0B78u;
            goto label_7a0b78;
        }
    }
    ctx->pc = 0x7A0B68u;
    // 0x7a0b68: 0x1c5102b  sltu        $v0, $t6, $a1
    ctx->pc = 0x7a0b68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 14) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_7a0b6c:
    // 0x7a0b6c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x7A0B6Cu;
    {
        const bool branch_taken_0x7a0b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a0b6c) {
            ctx->pc = 0x7A0B70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0B6Cu;
            // 0x7a0b70: 0x710c0  sll         $v0, $a3, 3 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0B80u;
            goto label_7a0b80;
        }
    }
    ctx->pc = 0x7A0B74u;
    // 0x7a0b74: 0x71400  sll         $v0, $a3, 16
    ctx->pc = 0x7a0b74u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
label_7a0b78:
    // 0x7a0b78: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0B78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0B78u;
        // 0x7a0b7c: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0B78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0B80u;
label_7a0b80:
    // 0x7a0b80: 0x3166ffff  andi        $a2, $t3, 0xFFFF
    ctx->pc = 0x7a0b80u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x7a0b84: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7a0b84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a0b88: 0x4a1021  addu        $v0, $v0, $t2
    ctx->pc = 0x7a0b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 10)));
    // 0x7a0b8c: 0x8c420004  lw          $v0, 0x4($v0)
    ctx->pc = 0x7a0b8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a0b90: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x7a0b90u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a0b94: 0x54c50007  bnel        $a2, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A0B94u;
    {
        const bool branch_taken_0x7a0b94 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x7a0b94) {
            ctx->pc = 0x7A0B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0B94u;
            // 0x7a0b98: 0xc5102b  sltu        $v0, $a2, $a1 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0BB4u;
            goto label_7a0bb4;
        }
    }
    ctx->pc = 0x7A0B9Cu;
    // 0x7a0b9c: 0x94430002  lhu         $v1, 0x2($v0)
    ctx->pc = 0x7a0b9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7a0ba0: 0x94820002  lhu         $v0, 0x2($a0)
    ctx->pc = 0x7a0ba0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a0ba4: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7a0ba4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a0ba8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A0BA8u;
    {
        const bool branch_taken_0x7a0ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0BA8u;
        // 0x7a0bac: 0x12a1021  addu        $v0, $t1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0ba8) {
            ctx->pc = 0x7A0BC0u;
            goto label_7a0bc0;
        }
    }
    ctx->pc = 0x7A0BB0u;
    // 0x7a0bb0: 0xc5102b  sltu        $v0, $a2, $a1
    ctx->pc = 0x7a0bb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
label_7a0bb4:
    // 0x7a0bb4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x7A0BB4u;
    {
        const bool branch_taken_0x7a0bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0BB4u;
        // 0x7a0bb8: 0x12a1021  addu        $v0, $t1, $t2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 10)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0bb4) {
            ctx->pc = 0x7A0BF0u;
            goto label_7a0bf0;
        }
    }
    ctx->pc = 0x7A0BBCu;
    // 0x7a0bbc: 0x3166ffff  andi        $a2, $t3, 0xFFFF
    ctx->pc = 0x7a0bbcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
label_7a0bc0:
    // 0x7a0bc0: 0x8c42fffc  lw          $v0, -0x4($v0)
    ctx->pc = 0x7a0bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    // 0x7a0bc4: 0x94450000  lhu         $a1, 0x0($v0)
    ctx->pc = 0x7a0bc4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7a0bc8: 0x54c50007  bnel        $a2, $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7A0BC8u;
    {
        const bool branch_taken_0x7a0bc8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 5));
        if (branch_taken_0x7a0bc8) {
            ctx->pc = 0x7A0BCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0BC8u;
            // 0x7a0bcc: 0xa6102b  sltu        $v0, $a1, $a2 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0BE8u;
            goto label_7a0be8;
        }
    }
    ctx->pc = 0x7A0BD0u;
    // 0x7a0bd0: 0x94420002  lhu         $v0, 0x2($v0)
    ctx->pc = 0x7a0bd0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 2)));
    // 0x7a0bd4: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x7a0bd4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a0bd8: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7a0bd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a0bdc: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x7A0BDCu;
    {
        const bool branch_taken_0x7a0bdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0BDCu;
        // 0x7a0be0: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0bdc) {
            ctx->pc = 0x7A0B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0b78;
        }
    }
    ctx->pc = 0x7A0BE4u;
    // 0x7a0be4: 0xa6102b  sltu        $v0, $a1, $a2
    ctx->pc = 0x7a0be4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
label_7a0be8:
    // 0x7a0be8: 0x1440ffe3  bnez        $v0, . + 4 + (-0x1D << 2)
    ctx->pc = 0x7A0BE8u;
    {
        const bool branch_taken_0x7a0be8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A0BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0BE8u;
        // 0x7a0bec: 0x71400  sll         $v0, $a3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 7), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0be8) {
            ctx->pc = 0x7A0B78u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0b78;
        }
    }
    ctx->pc = 0x7A0BF0u;
label_7a0bf0:
    // 0x7a0bf0: 0x8de8c560  lw          $t0, -0x3AA0($t7)
    ctx->pc = 0x7a0bf0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 15), 4294952288)));
    // 0x7a0bf4: 0x3166ffff  andi        $a2, $t3, 0xFFFF
    ctx->pc = 0x7a0bf4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 11) & (uint64_t)(uint16_t)65535);
    // 0x7a0bf8: 0x1281021  addu        $v0, $t1, $t0
    ctx->pc = 0x7a0bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 8)));
    // 0x7a0bfc: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x7a0bfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a0c00: 0x94a30000  lhu         $v1, 0x0($a1)
    ctx->pc = 0x7a0c00u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x7a0c04: 0x66102b  sltu        $v0, $v1, $a2
    ctx->pc = 0x7a0c04u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x7a0c08: 0x54400009  bnel        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x7A0C08u;
    {
        const bool branch_taken_0x7a0c08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a0c08) {
            ctx->pc = 0x7A0C0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0C08u;
            // 0x7a0c0c: 0x24ed0001  addiu       $t5, $a3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0C30u;
            goto label_7a0c30;
        }
    }
    ctx->pc = 0x7A0C10u;
    // 0x7a0c10: 0x54c3000f  bnel        $a2, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x7A0C10u;
    {
        const bool branch_taken_0x7a0c10 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        if (branch_taken_0x7a0c10) {
            ctx->pc = 0x7A0C14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0C10u;
            // 0x7a0c14: 0x24ecffff  addiu       $t4, $a3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0C50u;
            goto label_7a0c50;
        }
    }
    ctx->pc = 0x7A0C18u;
    // 0x7a0c18: 0x94a20002  lhu         $v0, 0x2($a1)
    ctx->pc = 0x7a0c18u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x7a0c1c: 0x94830002  lhu         $v1, 0x2($a0)
    ctx->pc = 0x7a0c1cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a0c20: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x7a0c20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x7a0c24: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7A0C24u;
    {
        const bool branch_taken_0x7a0c24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7a0c24) {
            ctx->pc = 0x7A0C28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0C24u;
            // 0x7a0c28: 0x24ecffff  addiu       $t4, $a3, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0C50u;
            goto label_7a0c50;
        }
    }
    ctx->pc = 0x7A0C2Cu;
    // 0x7a0c2c: 0x24ed0001  addiu       $t5, $a3, 0x1
    ctx->pc = 0x7a0c2cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
label_7a0c30:
    // 0x7a0c30: 0xd10c0  sll         $v0, $t5, 3
    ctx->pc = 0x7a0c30u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 3));
    // 0x7a0c34: 0x481021  addu        $v0, $v0, $t0
    ctx->pc = 0x7a0c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 8)));
    // 0x7a0c38: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x7a0c38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a0c3c: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7A0C3Cu;
    {
        const bool branch_taken_0x7a0c3c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a0c3c) {
            ctx->pc = 0x7A0C40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A0C3Cu;
            // 0x7a0c40: 0x18d102a  slt         $v0, $t4, $t5 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A0C54u;
            goto label_7a0c54;
        }
    }
    ctx->pc = 0x7A0C44u;
    // 0x7a0c44: 0xd1400  sll         $v0, $t5, 16
    ctx->pc = 0x7a0c44u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 13), 16));
    // 0x7a0c48: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0C48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0C48u;
        // 0x7a0c4c: 0x21403  sra         $v0, $v0, 16 (Delay Slot)
        SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0C48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0C50u;
label_7a0c50:
    // 0x7a0c50: 0x18d102a  slt         $v0, $t4, $t5
    ctx->pc = 0x7a0c50u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 12) < (int64_t)GPR_S64(ctx, 13)) ? 1 : 0);
label_7a0c54:
    // 0x7a0c54: 0x1040ffac  beqz        $v0, . + 4 + (-0x54 << 2)
    ctx->pc = 0x7A0C54u;
    {
        const bool branch_taken_0x7a0c54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A0C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0C54u;
        // 0x7a0c58: 0x1ac1821  addu        $v1, $t5, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a0c54) {
            ctx->pc = 0x7A0B08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a0b08;
        }
    }
    ctx->pc = 0x7A0C5Cu;
label_7a0c5c:
    // 0x7a0c5c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A0C5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A0C60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A0C5Cu;
        // 0x7a0c60: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A0C5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A0C64u;
    // 0x7a0c64: 0x0  nop
    ctx->pc = 0x7a0c64u;
    // NOP
}
