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

// Function: FUN_003edcc0
// Address: 0x3edcc0 - 0x3edd54
void FUN_003edcc0_0x3edcc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003edcc0_0x3edcc0");
#endif

    switch (ctx->pc) {
        case 0x3edcc0u: goto label_3edcc0;
        case 0x3edcc4u: goto label_3edcc4;
        case 0x3edcc8u: goto label_3edcc8;
        case 0x3edcccu: goto label_3edccc;
        case 0x3edcd0u: goto label_3edcd0;
        case 0x3edcd4u: goto label_3edcd4;
        case 0x3edcd8u: goto label_3edcd8;
        case 0x3edcdcu: goto label_3edcdc;
        case 0x3edce0u: goto label_3edce0;
        case 0x3edce4u: goto label_3edce4;
        case 0x3edce8u: goto label_3edce8;
        case 0x3edcecu: goto label_3edcec;
        case 0x3edcf0u: goto label_3edcf0;
        case 0x3edcf4u: goto label_3edcf4;
        case 0x3edcf8u: goto label_3edcf8;
        case 0x3edcfcu: goto label_3edcfc;
        case 0x3edd00u: goto label_3edd00;
        case 0x3edd04u: goto label_3edd04;
        case 0x3edd08u: goto label_3edd08;
        case 0x3edd0cu: goto label_3edd0c;
        case 0x3edd10u: goto label_3edd10;
        case 0x3edd14u: goto label_3edd14;
        case 0x3edd18u: goto label_3edd18;
        case 0x3edd1cu: goto label_3edd1c;
        case 0x3edd20u: goto label_3edd20;
        case 0x3edd24u: goto label_3edd24;
        case 0x3edd28u: goto label_3edd28;
        case 0x3edd2cu: goto label_3edd2c;
        case 0x3edd30u: goto label_3edd30;
        case 0x3edd34u: goto label_3edd34;
        case 0x3edd38u: goto label_3edd38;
        case 0x3edd3cu: goto label_3edd3c;
        case 0x3edd40u: goto label_3edd40;
        case 0x3edd44u: goto label_3edd44;
        case 0x3edd48u: goto label_3edd48;
        case 0x3edd4cu: goto label_3edd4c;
        case 0x3edd50u: goto label_3edd50;
        default: break;
    }

    ctx->pc = 0x3edcc0u;

label_3edcc0:
    // 0x3edcc0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3edcc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3edcc4:
    // 0x3edcc4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3edcc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3edcc8:
    // 0x3edcc8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3edcc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3edccc:
    // 0x3edccc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3edcccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3edcd0:
    // 0x3edcd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3edcd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3edcd4:
    // 0x3edcd4: 0x8e020078  lw          $v0, 0x78($s0)
    ctx->pc = 0x3edcd4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
label_3edcd8:
    // 0x3edcd8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_3edcdc:
    if (ctx->pc == 0x3EDCDCu) {
        ctx->pc = 0x3EDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCD8u;
        // 0x3edcdc: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDCE0u;
        goto label_3edce0;
    }
    ctx->pc = 0x3EDCD8u;
    {
        const bool branch_taken_0x3edcd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCD8u;
        // 0x3edcdc: 0x2411ffff  addiu       $s1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edcd8) {
            ctx->pc = 0x3EDD40u;
            goto label_3edd40;
        }
    }
    ctx->pc = 0x3EDCE0u;
label_3edce0:
    // 0x3edce0: 0x8e050074  lw          $a1, 0x74($s0)
    ctx->pc = 0x3edce0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_3edce4:
    // 0x3edce4: 0x50b10017  beql        $a1, $s1, . + 4 + (0x17 << 2)
label_3edce8:
    if (ctx->pc == 0x3EDCE8u) {
        ctx->pc = 0x3EDCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCE4u;
        // 0x3edce8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDCECu;
        goto label_3edcec;
    }
    ctx->pc = 0x3EDCE4u;
    {
        const bool branch_taken_0x3edce4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 17));
        if (branch_taken_0x3edce4) {
            ctx->pc = 0x3EDCE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDCE4u;
            // 0x3edce8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDD44u;
            goto label_3edd44;
        }
    }
    ctx->pc = 0x3EDCECu;
label_3edcec:
    // 0x3edcec: 0x92020a6d  lbu         $v0, 0xA6D($s0)
    ctx->pc = 0x3edcecu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2669)));
label_3edcf0:
    // 0x3edcf0: 0x54400014  bnel        $v0, $zero, . + 4 + (0x14 << 2)
label_3edcf4:
    if (ctx->pc == 0x3EDCF4u) {
        ctx->pc = 0x3EDCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCF0u;
        // 0x3edcf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDCF8u;
        goto label_3edcf8;
    }
    ctx->pc = 0x3EDCF0u;
    {
        const bool branch_taken_0x3edcf0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3edcf0) {
            ctx->pc = 0x3EDCF4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EDCF0u;
            // 0x3edcf4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EDD44u;
            goto label_3edd44;
        }
    }
    ctx->pc = 0x3EDCF8u;
label_3edcf8:
    // 0x3edcf8: 0xc0fb8ec  jal         func_3EE3B0
label_3edcfc:
    if (ctx->pc == 0x3EDCFCu) {
        ctx->pc = 0x3EDCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDCF8u;
        // 0x3edcfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD00u;
        goto label_3edd00;
    }
    ctx->pc = 0x3EDCF8u;
    SET_GPR_U32(ctx, 31, 0x3EDD00u);
    ctx->pc = 0x3EDCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EDCF8u;
    // 0x3edcfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EE3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EE3B0u, 0x3EDCF8u, 0x3EDD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EDD00u;
label_3edd00:
    // 0x3edd00: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3edd00u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3edd04:
    // 0x3edd04: 0x24c2fffe  addiu       $v0, $a2, -0x2
    ctx->pc = 0x3edd04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967294));
label_3edd08:
    // 0x3edd08: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x3edd08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3edd0c:
    // 0x3edd0c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
label_3edd10:
    if (ctx->pc == 0x3EDD10u) {
        ctx->pc = 0x3EDD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD0Cu;
        // 0x3edd10: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD14u;
        goto label_3edd14;
    }
    ctx->pc = 0x3EDD0Cu;
    {
        const bool branch_taken_0x3edd0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3EDD10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD0Cu;
        // 0x3edd10: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edd0c) {
            ctx->pc = 0x3EDD40u;
            goto label_3edd40;
        }
    }
    ctx->pc = 0x3EDD14u;
label_3edd14:
    // 0x3edd14: 0x8e050074  lw          $a1, 0x74($s0)
    ctx->pc = 0x3edd14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
label_3edd18:
    // 0x3edd18: 0x10c20004  beq         $a2, $v0, . + 4 + (0x4 << 2)
label_3edd1c:
    if (ctx->pc == 0x3EDD1Cu) {
        ctx->pc = 0x3EDD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD18u;
        // 0x3edd1c: 0x8e030078  lw          $v1, 0x78($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD20u;
        goto label_3edd20;
    }
    ctx->pc = 0x3EDD18u;
    {
        const bool branch_taken_0x3edd18 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EDD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD18u;
        // 0x3edd1c: 0x8e030078  lw          $v1, 0x78($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edd18) {
            ctx->pc = 0x3EDD2Cu;
            goto label_3edd2c;
        }
    }
    ctx->pc = 0x3EDD20u;
label_3edd20:
    // 0x3edd20: 0x8e02006c  lw          $v0, 0x6C($s0)
    ctx->pc = 0x3edd20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 108)));
label_3edd24:
    // 0x3edd24: 0x14510004  bne         $v0, $s1, . + 4 + (0x4 << 2)
label_3edd28:
    if (ctx->pc == 0x3EDD28u) {
        ctx->pc = 0x3EDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD24u;
        // 0x3edd28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD2Cu;
        goto label_3edd2c;
    }
    ctx->pc = 0x3EDD24u;
    {
        const bool branch_taken_0x3edd24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        ctx->pc = 0x3EDD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD24u;
        // 0x3edd28: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3edd24) {
            ctx->pc = 0x3EDD38u;
            goto label_3edd38;
        }
    }
    ctx->pc = 0x3EDD2Cu;
label_3edd2c:
    // 0x3edd2c: 0xae110074  sw          $s1, 0x74($s0)
    ctx->pc = 0x3edd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 17));
label_3edd30:
    // 0x3edd30: 0xae000078  sw          $zero, 0x78($s0)
    ctx->pc = 0x3edd30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 120), GPR_U32(ctx, 0));
label_3edd34:
    // 0x3edd34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3edd34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3edd38:
    // 0x3edd38: 0x60f809  jalr        $v1
label_3edd3c:
    if (ctx->pc == 0x3EDD3Cu) {
        ctx->pc = 0x3EDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD38u;
        // 0x3edd3c: 0x8c87007c  lw          $a3, 0x7C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD40u;
        goto label_3edd40;
    }
    ctx->pc = 0x3EDD38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3EDD40u);
        ctx->pc = 0x3EDD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD38u;
        // 0x3edd3c: 0x8c87007c  lw          $a3, 0x7C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 124)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDD38u, 0x3EDD40u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3EDD40u;
label_3edd40:
    // 0x3edd40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3edd40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3edd44:
    // 0x3edd44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3edd44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3edd48:
    // 0x3edd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3edd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3edd4c:
    // 0x3edd4c: 0x3e00008  jr          $ra
label_3edd50:
    if (ctx->pc == 0x3EDD50u) {
        ctx->pc = 0x3EDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD4Cu;
        // 0x3edd50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3EDD54u;
        goto label_fallthrough_0x3edd4c;
    }
    ctx->pc = 0x3EDD4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EDD50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EDD4Cu;
        // 0x3edd50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EDD4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3edd4c:
    ctx->pc = 0x3EDD54u;
}
