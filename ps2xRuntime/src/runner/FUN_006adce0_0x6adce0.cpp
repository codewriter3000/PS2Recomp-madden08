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

// Function: FUN_006adce0
// Address: 0x6adce0 - 0x6adf88
void FUN_006adce0_0x6adce0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006adce0_0x6adce0");
#endif

    switch (ctx->pc) {
        case 0x6add24u: goto label_6add24;
        case 0x6add7cu: goto label_6add7c;
        case 0x6add84u: goto label_6add84;
        case 0x6ade5cu: goto label_6ade5c;
        case 0x6ade64u: goto label_6ade64;
        case 0x6ade6cu: goto label_6ade6c;
        case 0x6ade74u: goto label_6ade74;
        case 0x6ade7cu: goto label_6ade7c;
        case 0x6ade94u: goto label_6ade94;
        case 0x6adeb4u: goto label_6adeb4;
        case 0x6adeccu: goto label_6adecc;
        case 0x6adeecu: goto label_6adeec;
        case 0x6adf24u: goto label_6adf24;
        case 0x6adf48u: goto label_6adf48;
        case 0x6adf5cu: goto label_6adf5c;
        default: break;
    }

    ctx->pc = 0x6adce0u;

    // 0x6adce0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x6adce0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x6adce4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x6adce4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x6adce8: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x6adce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x6adcec: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6adcecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adcf0: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x6adcf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x6adcf4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6adcf4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adcf8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x6adcf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x6adcfc: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6adcfcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6add00: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x6add00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x6add04: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6add04u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6add08: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x6add08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x6add0c: 0x100a82d  daddu       $s5, $t0, $zero
    ctx->pc = 0x6add0cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6add10: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x6add10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x6add14: 0x140b02d  daddu       $s6, $t2, $zero
    ctx->pc = 0x6add14u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6add18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6add18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6add1c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6ADD1Cu;
    SET_GPR_U32(ctx, 31, 0x6ADD24u);
    ctx->pc = 0x6ADD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADD1Cu;
    // 0x6add20: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6ADD1Cu, 0x6ADD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADD24u;
label_6add24:
    // 0x6add24: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6add24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6add28: 0x2403003f  addiu       $v1, $zero, 0x3F
    ctx->pc = 0x6add28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 63));
    // 0x6add2c: 0x8f82b6ec  lw          $v0, -0x4914($gp)
    ctx->pc = 0x6add2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948588)));
    // 0x6add30: 0x282102b  sltu        $v0, $s4, $v0
    ctx->pc = 0x6add30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6add34: 0x10400086  beqz        $v0, . + 4 + (0x86 << 2)
    ctx->pc = 0x6ADD34u;
    {
        const bool branch_taken_0x6add34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADD34u;
        // 0x6add38: 0xafa30004  sw          $v1, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6add34) {
            ctx->pc = 0x6ADF50u;
            goto label_6adf50;
        }
    }
    ctx->pc = 0x6ADD3Cu;
    // 0x6add3c: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x6add3cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x6add40: 0x10400083  beqz        $v0, . + 4 + (0x83 << 2)
    ctx->pc = 0x6ADD40u;
    {
        const bool branch_taken_0x6add40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADD40u;
        // 0x6add44: 0x8f82b6fc  lw          $v0, -0x4904($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948604)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6add40) {
            ctx->pc = 0x6ADF50u;
            goto label_6adf50;
        }
    }
    ctx->pc = 0x6ADD48u;
    // 0x6add48: 0x242102b  sltu        $v0, $s2, $v0
    ctx->pc = 0x6add48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6add4c: 0x10400080  beqz        $v0, . + 4 + (0x80 << 2)
    ctx->pc = 0x6ADD4Cu;
    {
        const bool branch_taken_0x6add4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADD4Cu;
        // 0x6add50: 0x8f82b700  lw          $v0, -0x4900($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948608)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6add4c) {
            ctx->pc = 0x6ADF50u;
            goto label_6adf50;
        }
    }
    ctx->pc = 0x6ADD54u;
    // 0x6add54: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x6add54u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6add58: 0x1040007d  beqz        $v0, . + 4 + (0x7D << 2)
    ctx->pc = 0x6ADD58u;
    {
        const bool branch_taken_0x6add58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADD58u;
        // 0x6add5c: 0x2ea2000b  sltiu       $v0, $s5, 0xB (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6add58) {
            ctx->pc = 0x6ADF50u;
            goto label_6adf50;
        }
    }
    ctx->pc = 0x6ADD60u;
    // 0x6add60: 0x1040007b  beqz        $v0, . + 4 + (0x7B << 2)
    ctx->pc = 0x6ADD60u;
    {
        const bool branch_taken_0x6add60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADD60u;
        // 0x6add64: 0x8f82b70c  lw          $v0, -0x48F4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6add60) {
            ctx->pc = 0x6ADF50u;
            goto label_6adf50;
        }
    }
    ctx->pc = 0x6ADD68u;
    // 0x6add68: 0x2c2102b  sltu        $v0, $s6, $v0
    ctx->pc = 0x6add68u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6add6c: 0x10400079  beqz        $v0, . + 4 + (0x79 << 2)
    ctx->pc = 0x6ADD6Cu;
    {
        const bool branch_taken_0x6add6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADD6Cu;
        // 0x6add70: 0x3c04008e  lui         $a0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6add6c) {
            ctx->pc = 0x6ADF54u;
            goto label_6adf54;
        }
    }
    ctx->pc = 0x6ADD74u;
    // 0x6add74: 0xc1ab3c0  jal         func_6ACF00
    ctx->pc = 0x6ADD74u;
    SET_GPR_U32(ctx, 31, 0x6ADD7Cu);
    ctx->pc = 0x6ADD78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADD74u;
    // 0x6add78: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6ACF00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6ACF00u, 0x6ADD74u, 0x6ADD7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADD7Cu;
label_6add7c:
    // 0x6add7c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6ADD7Cu;
    SET_GPR_U32(ctx, 31, 0x6ADD84u);
    ctx->pc = 0x6ADD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADD7Cu;
    // 0x6add80: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6ADD7Cu, 0x6ADD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADD84u;
label_6add84:
    // 0x6add84: 0x1440005e  bnez        $v0, . + 4 + (0x5E << 2)
    ctx->pc = 0x6ADD84u;
    {
        const bool branch_taken_0x6add84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ADD88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADD84u;
        // 0x6add88: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6add84) {
            ctx->pc = 0x6ADF00u;
            goto label_6adf00;
        }
    }
    ctx->pc = 0x6ADD8Cu;
    // 0x6add8c: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6ADD8Cu;
    {
        const bool branch_taken_0x6add8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADD8Cu;
        // 0x6add90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6add8c) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADD94u;
    // 0x6add94: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6add94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6add98: 0x1202001f  beq         $s0, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x6ADD98u;
    {
        const bool branch_taken_0x6add98 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADD9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADD98u;
        // 0x6add9c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6add98) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDA0u;
    // 0x6adda0: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x6ADDA0u;
    {
        const bool branch_taken_0x6adda0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDA0u;
        // 0x6adda4: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adda0) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDA8u;
    // 0x6adda8: 0x1202001b  beq         $s0, $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x6ADDA8u;
    {
        const bool branch_taken_0x6adda8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDA8u;
        // 0x6addac: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adda8) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDB0u;
    // 0x6addb0: 0x12020019  beq         $s0, $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6ADDB0u;
    {
        const bool branch_taken_0x6addb0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADDB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDB0u;
        // 0x6addb4: 0x24030009  addiu       $v1, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6addb0) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDB8u;
    // 0x6addb8: 0x12030017  beq         $s0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6ADDB8u;
    {
        const bool branch_taken_0x6addb8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6ADDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDB8u;
        // 0x6addbc: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6addb8) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDC0u;
    // 0x6addc0: 0x12020015  beq         $s0, $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x6ADDC0u;
    {
        const bool branch_taken_0x6addc0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDC0u;
        // 0x6addc4: 0x24020012  addiu       $v0, $zero, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6addc0) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDC8u;
    // 0x6addc8: 0x52020014  beql        $s0, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x6ADDC8u;
    {
        const bool branch_taken_0x6addc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x6addc8) {
            ctx->pc = 0x6ADDCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ADDC8u;
            // 0x6addcc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ADE1Cu;
            goto label_6ade1c;
        }
    }
    ctx->pc = 0x6ADDD0u;
    // 0x6addd0: 0x12030011  beq         $s0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x6ADDD0u;
    {
        const bool branch_taken_0x6addd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x6ADDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDD0u;
        // 0x6addd4: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6addd0) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDD8u;
    // 0x6addd8: 0x1202000f  beq         $s0, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6ADDD8u;
    {
        const bool branch_taken_0x6addd8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDD8u;
        // 0x6adddc: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6addd8) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDE0u;
    // 0x6adde0: 0x1202000d  beq         $s0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6ADDE0u;
    {
        const bool branch_taken_0x6adde0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADDE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDE0u;
        // 0x6adde4: 0x2402000b  addiu       $v0, $zero, 0xB (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adde0) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDE8u;
    // 0x6adde8: 0x1202000b  beq         $s0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6ADDE8u;
    {
        const bool branch_taken_0x6adde8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDE8u;
        // 0x6addec: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adde8) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDF0u;
    // 0x6addf0: 0x12020009  beq         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6ADDF0u;
    {
        const bool branch_taken_0x6addf0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADDF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDF0u;
        // 0x6addf4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6addf0) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADDF8u;
    // 0x6addf8: 0x12020007  beq         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6ADDF8u;
    {
        const bool branch_taken_0x6addf8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADDFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADDF8u;
        // 0x6addfc: 0x24020011  addiu       $v0, $zero, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6addf8) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADE00u;
    // 0x6ade00: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6ADE00u;
    {
        const bool branch_taken_0x6ade00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADE00u;
        // 0x6ade04: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ade00) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADE08u;
    // 0x6ade08: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ADE08u;
    {
        const bool branch_taken_0x6ade08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADE08u;
        // 0x6ade0c: 0x24020018  addiu       $v0, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ade08) {
            ctx->pc = 0x6ADE18u;
            goto label_6ade18;
        }
    }
    ctx->pc = 0x6ADE10u;
    // 0x6ade10: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ADE10u;
    {
        const bool branch_taken_0x6ade10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6ADE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADE10u;
        // 0x6ade14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ade10) {
            ctx->pc = 0x6ADE20u;
            goto label_6ade20;
        }
    }
    ctx->pc = 0x6ADE18u;
label_6ade18:
    // 0x6ade18: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6ade18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ade1c:
    // 0x6ade1c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6ade1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6ade20:
    // 0x6ade20: 0x14820022  bne         $a0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x6ADE20u;
    {
        const bool branch_taken_0x6ade20 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6ADE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADE20u;
        // 0x6ade24: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ade20) {
            ctx->pc = 0x6ADEACu;
            goto label_6adeac;
        }
    }
    ctx->pc = 0x6ADE28u;
    // 0x6ade28: 0x16020040  bne         $s0, $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x6ADE28u;
    {
        const bool branch_taken_0x6ade28 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6ADE2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADE28u;
        // 0x6ade2c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ade28) {
            ctx->pc = 0x6ADF2Cu;
            goto label_6adf2c;
        }
    }
    ctx->pc = 0x6ADE30u;
    // 0x6ade30: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x6ade30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x6ade34: 0x8c42a50c  lw          $v0, -0x5AF4($v0)
    ctx->pc = 0x6ade34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90A50Cu));
    // 0x6ade38: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6ADE38u;
    {
        const bool branch_taken_0x6ade38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADE38u;
        // 0x6ade3c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ade38) {
            ctx->pc = 0x6ADE4Cu;
            goto label_6ade4c;
        }
    }
    ctx->pc = 0x6ADE40u;
    // 0x6ade40: 0x8c420018  lw          $v0, 0x18($v0)
    ctx->pc = 0x6ade40u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x6ade44: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6ade44u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6ade48: 0x2180a  movz        $v1, $zero, $v0
    ctx->pc = 0x6ade48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_6ade4c:
    // 0x6ade4c: 0x10600037  beqz        $v1, . + 4 + (0x37 << 2)
    ctx->pc = 0x6ADE4Cu;
    {
        const bool branch_taken_0x6ade4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADE4Cu;
        // 0x6ade50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ade4c) {
            ctx->pc = 0x6ADF2Cu;
            goto label_6adf2c;
        }
    }
    ctx->pc = 0x6ADE54u;
    // 0x6ade54: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6ADE54u;
    SET_GPR_U32(ctx, 31, 0x6ADE5Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6ADE54u, 0x6ADE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADE5Cu;
label_6ade5c:
    // 0x6ade5c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x6ADE5Cu;
    SET_GPR_U32(ctx, 31, 0x6ADE64u);
    ctx->pc = 0x6ADE60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADE5Cu;
    // 0x6ade60: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x6ADE5Cu, 0x6ADE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADE64u;
label_6ade64:
    // 0x6ade64: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x6ADE64u;
    SET_GPR_U32(ctx, 31, 0x6ADE6Cu);
    ctx->pc = 0x6ADE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADE64u;
    // 0x6ade68: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x6ADE64u, 0x6ADE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADE6Cu;
label_6ade6c:
    // 0x6ade6c: 0xc12688e  jal         func_49A238
    ctx->pc = 0x6ADE6Cu;
    SET_GPR_U32(ctx, 31, 0x6ADE74u);
    ctx->pc = 0x6ADE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADE6Cu;
    // 0x6ade70: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x6ADE6Cu, 0x6ADE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADE74u;
label_6ade74:
    // 0x6ade74: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x6ADE74u;
    SET_GPR_U32(ctx, 31, 0x6ADE7Cu);
    ctx->pc = 0x6ADE78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADE74u;
    // 0x6ade78: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x6ADE74u, 0x6ADE7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADE7Cu;
label_6ade7c:
    // 0x6ade7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ADE7Cu;
    {
        const bool branch_taken_0x6ade7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6ade7c) {
            ctx->pc = 0x6ADE8Cu;
            goto label_6ade8c;
        }
    }
    ctx->pc = 0x6ADE84u;
    // 0x6ade84: 0x12120029  beq         $s0, $s2, . + 4 + (0x29 << 2)
    ctx->pc = 0x6ADE84u;
    {
        const bool branch_taken_0x6ade84 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        ctx->pc = 0x6ADE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADE84u;
        // 0x6ade88: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6ade84) {
            ctx->pc = 0x6ADF2Cu;
            goto label_6adf2c;
        }
    }
    ctx->pc = 0x6ADE8Cu;
label_6ade8c:
    // 0x6ade8c: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x6ADE8Cu;
    SET_GPR_U32(ctx, 31, 0x6ADE94u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x6ADE8Cu, 0x6ADE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADE94u;
label_6ade94:
    // 0x6ade94: 0x54400026  bnel        $v0, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x6ADE94u;
    {
        const bool branch_taken_0x6ade94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6ade94) {
            ctx->pc = 0x6ADE98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ADE94u;
            // 0x6ade98: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ADF30u;
            goto label_6adf30;
        }
    }
    ctx->pc = 0x6ADE9Cu;
    // 0x6ade9c: 0x56320024  bnel        $s1, $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x6ADE9Cu;
    {
        const bool branch_taken_0x6ade9c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        if (branch_taken_0x6ade9c) {
            ctx->pc = 0x6ADEA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6ADE9Cu;
            // 0x6adea0: 0xa3a00000  sb          $zero, 0x0($sp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6ADF30u;
            goto label_6adf30;
        }
    }
    ctx->pc = 0x6ADEA4u;
    // 0x6adea4: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x6ADEA4u;
    {
        const bool branch_taken_0x6adea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADEA4u;
        // 0x6adea8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adea4) {
            ctx->pc = 0x6ADF2Cu;
            goto label_6adf2c;
        }
    }
    ctx->pc = 0x6ADEACu;
label_6adeac:
    // 0x6adeac: 0xc1ba420  jal         func_6E9080
    ctx->pc = 0x6ADEACu;
    SET_GPR_U32(ctx, 31, 0x6ADEB4u);
    ctx->pc = 0x6E9080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9080u, 0x6ADEACu, 0x6ADEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADEB4u;
label_6adeb4:
    // 0x6adeb4: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6adeb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6adeb8: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x6adeb8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adebc: 0x24a533a8  addiu       $a1, $a1, 0x33A8
    ctx->pc = 0x6adebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13224));
    // 0x6adec0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6adec0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adec4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ADEC4u;
    SET_GPR_U32(ctx, 31, 0x6ADECCu);
    ctx->pc = 0x6ADEC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADEC4u;
    // 0x6adec8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ADEC4u, 0x6ADECCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADECCu;
label_6adecc:
    // 0x6adecc: 0x24030017  addiu       $v1, $zero, 0x17
    ctx->pc = 0x6adeccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x6aded0: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x6ADED0u;
    {
        const bool branch_taken_0x6aded0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x6ADED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADED0u;
        // 0x6aded4: 0x8fa70004  lw          $a3, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aded0) {
            ctx->pc = 0x6ADF30u;
            goto label_6adf30;
        }
    }
    ctx->pc = 0x6ADED8u;
    // 0x6aded8: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6aded8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6adedc: 0x24a533e0  addiu       $a1, $a1, 0x33E0
    ctx->pc = 0x6adedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13280));
    // 0x6adee0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6adee0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adee4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6ADEE4u;
    SET_GPR_U32(ctx, 31, 0x6ADEECu);
    ctx->pc = 0x6ADEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADEE4u;
    // 0x6adee8: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6ADEE4u, 0x6ADEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADEECu;
label_6adeec:
    // 0x6adeec: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x6adeecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x6adef0: 0x721826  xor         $v1, $v1, $s2
    ctx->pc = 0x6adef0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 18));
    // 0x6adef4: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x6adef4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6adef8: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x6ADEF8u;
    {
        const bool branch_taken_0x6adef8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADEF8u;
        // 0x6adefc: 0xa3a30000  sb          $v1, 0x0($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adef8) {
            ctx->pc = 0x6ADF30u;
            goto label_6adf30;
        }
    }
    ctx->pc = 0x6ADF00u;
label_6adf00:
    // 0x6adf00: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6ADF00u;
    {
        const bool branch_taken_0x6adf00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADF00u;
        // 0x6adf04: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adf00) {
            ctx->pc = 0x6ADF18u;
            goto label_6adf18;
        }
    }
    ctx->pc = 0x6ADF08u;
    // 0x6adf08: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6ADF08u;
    {
        const bool branch_taken_0x6adf08 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x6ADF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADF08u;
        // 0x6adf0c: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adf08) {
            ctx->pc = 0x6ADF18u;
            goto label_6adf18;
        }
    }
    ctx->pc = 0x6ADF10u;
    // 0x6adf10: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6ADF10u;
    {
        const bool branch_taken_0x6adf10 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x6ADF14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADF10u;
        // 0x6adf14: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adf10) {
            ctx->pc = 0x6ADF2Cu;
            goto label_6adf2c;
        }
    }
    ctx->pc = 0x6ADF18u;
label_6adf18:
    // 0x6adf18: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6adf18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6adf1c: 0xc18f438  jal         func_63D0E0
    ctx->pc = 0x6ADF1Cu;
    SET_GPR_U32(ctx, 31, 0x6ADF24u);
    ctx->pc = 0x6ADF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADF1Cu;
    // 0x6adf20: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63D0E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63D0E0u, 0x6ADF1Cu, 0x6ADF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADF24u;
label_6adf24:
    // 0x6adf24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6ADF24u;
    {
        const bool branch_taken_0x6adf24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADF28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADF24u;
        // 0x6adf28: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adf24) {
            ctx->pc = 0x6ADF34u;
            goto label_6adf34;
        }
    }
    ctx->pc = 0x6ADF2Cu;
label_6adf2c:
    // 0x6adf2c: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x6adf2cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
label_6adf30:
    // 0x6adf30: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6adf30u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_6adf34:
    // 0x6adf34: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6ADF34u;
    {
        const bool branch_taken_0x6adf34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6ADF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADF34u;
        // 0x6adf38: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adf34) {
            ctx->pc = 0x6ADF60u;
            goto label_6adf60;
        }
    }
    ctx->pc = 0x6ADF3Cu;
    // 0x6adf3c: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6adf3cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
    // 0x6adf40: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x6ADF40u;
    SET_GPR_U32(ctx, 31, 0x6ADF48u);
    ctx->pc = 0x6ADF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADF40u;
    // 0x6adf44: 0x24843418  addiu       $a0, $a0, 0x3418 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13336));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x6ADF40u, 0x6ADF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADF48u;
label_6adf48:
    // 0x6adf48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x6ADF48u;
    {
        const bool branch_taken_0x6adf48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6ADF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADF48u;
        // 0x6adf4c: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6adf48) {
            ctx->pc = 0x6ADF60u;
            goto label_6adf60;
        }
    }
    ctx->pc = 0x6ADF50u;
label_6adf50:
    // 0x6adf50: 0x3c04008e  lui         $a0, 0x8E
    ctx->pc = 0x6adf50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)142 << 16));
label_6adf54:
    // 0x6adf54: 0xc1b0122  jal         func_6C0488
    ctx->pc = 0x6ADF54u;
    SET_GPR_U32(ctx, 31, 0x6ADF5Cu);
    ctx->pc = 0x6ADF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6ADF54u;
    // 0x6adf58: 0x24843448  addiu       $a0, $a0, 0x3448 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C0488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C0488u, 0x6ADF54u, 0x6ADF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6ADF5Cu;
label_6adf5c:
    // 0x6adf5c: 0x93a20000  lbu         $v0, 0x0($sp)
    ctx->pc = 0x6adf5cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
label_6adf60:
    // 0x6adf60: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x6adf60u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x6adf64: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x6adf64u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x6adf68: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x6adf68u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6adf6c: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x6adf6cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6adf70: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x6adf70u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6adf74: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x6adf74u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6adf78: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x6adf78u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6adf7c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6adf7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6adf80: 0x3e00008  jr          $ra
    ctx->pc = 0x6ADF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6ADF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6ADF80u;
        // 0x6adf84: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6ADF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6ADF88u;
}
