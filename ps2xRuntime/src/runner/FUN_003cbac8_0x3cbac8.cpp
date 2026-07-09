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

// Function: FUN_003cbac8
// Address: 0x3cbac8 - 0x3cbd20
void FUN_003cbac8_0x3cbac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003cbac8_0x3cbac8");
#endif

    switch (ctx->pc) {
        case 0x3cbac8u: goto label_3cbac8;
        case 0x3cbaccu: goto label_3cbacc;
        case 0x3cbad0u: goto label_3cbad0;
        case 0x3cbad4u: goto label_3cbad4;
        case 0x3cbad8u: goto label_3cbad8;
        case 0x3cbadcu: goto label_3cbadc;
        case 0x3cbae0u: goto label_3cbae0;
        case 0x3cbae4u: goto label_3cbae4;
        case 0x3cbae8u: goto label_3cbae8;
        case 0x3cbaecu: goto label_3cbaec;
        case 0x3cbaf0u: goto label_3cbaf0;
        case 0x3cbaf4u: goto label_3cbaf4;
        case 0x3cbaf8u: goto label_3cbaf8;
        case 0x3cbafcu: goto label_3cbafc;
        case 0x3cbb00u: goto label_3cbb00;
        case 0x3cbb04u: goto label_3cbb04;
        case 0x3cbb08u: goto label_3cbb08;
        case 0x3cbb0cu: goto label_3cbb0c;
        case 0x3cbb10u: goto label_3cbb10;
        case 0x3cbb14u: goto label_3cbb14;
        case 0x3cbb18u: goto label_3cbb18;
        case 0x3cbb1cu: goto label_3cbb1c;
        case 0x3cbb20u: goto label_3cbb20;
        case 0x3cbb24u: goto label_3cbb24;
        case 0x3cbb28u: goto label_3cbb28;
        case 0x3cbb2cu: goto label_3cbb2c;
        case 0x3cbb30u: goto label_3cbb30;
        case 0x3cbb34u: goto label_3cbb34;
        case 0x3cbb38u: goto label_3cbb38;
        case 0x3cbb3cu: goto label_3cbb3c;
        case 0x3cbb40u: goto label_3cbb40;
        case 0x3cbb44u: goto label_3cbb44;
        case 0x3cbb48u: goto label_3cbb48;
        case 0x3cbb4cu: goto label_3cbb4c;
        case 0x3cbb50u: goto label_3cbb50;
        case 0x3cbb54u: goto label_3cbb54;
        case 0x3cbb58u: goto label_3cbb58;
        case 0x3cbb5cu: goto label_3cbb5c;
        case 0x3cbb60u: goto label_3cbb60;
        case 0x3cbb64u: goto label_3cbb64;
        case 0x3cbb68u: goto label_3cbb68;
        case 0x3cbb6cu: goto label_3cbb6c;
        case 0x3cbb70u: goto label_3cbb70;
        case 0x3cbb74u: goto label_3cbb74;
        case 0x3cbb78u: goto label_3cbb78;
        case 0x3cbb7cu: goto label_3cbb7c;
        case 0x3cbb80u: goto label_3cbb80;
        case 0x3cbb84u: goto label_3cbb84;
        case 0x3cbb88u: goto label_3cbb88;
        case 0x3cbb8cu: goto label_3cbb8c;
        case 0x3cbb90u: goto label_3cbb90;
        case 0x3cbb94u: goto label_3cbb94;
        case 0x3cbb98u: goto label_3cbb98;
        case 0x3cbb9cu: goto label_3cbb9c;
        case 0x3cbba0u: goto label_3cbba0;
        case 0x3cbba4u: goto label_3cbba4;
        case 0x3cbba8u: goto label_3cbba8;
        case 0x3cbbacu: goto label_3cbbac;
        case 0x3cbbb0u: goto label_3cbbb0;
        case 0x3cbbb4u: goto label_3cbbb4;
        case 0x3cbbb8u: goto label_3cbbb8;
        case 0x3cbbbcu: goto label_3cbbbc;
        case 0x3cbbc0u: goto label_3cbbc0;
        case 0x3cbbc4u: goto label_3cbbc4;
        case 0x3cbbc8u: goto label_3cbbc8;
        case 0x3cbbccu: goto label_3cbbcc;
        case 0x3cbbd0u: goto label_3cbbd0;
        case 0x3cbbd4u: goto label_3cbbd4;
        case 0x3cbbd8u: goto label_3cbbd8;
        case 0x3cbbdcu: goto label_3cbbdc;
        case 0x3cbbe0u: goto label_3cbbe0;
        case 0x3cbbe4u: goto label_3cbbe4;
        case 0x3cbbe8u: goto label_3cbbe8;
        case 0x3cbbecu: goto label_3cbbec;
        case 0x3cbbf0u: goto label_3cbbf0;
        case 0x3cbbf4u: goto label_3cbbf4;
        case 0x3cbbf8u: goto label_3cbbf8;
        case 0x3cbbfcu: goto label_3cbbfc;
        case 0x3cbc00u: goto label_3cbc00;
        case 0x3cbc04u: goto label_3cbc04;
        case 0x3cbc08u: goto label_3cbc08;
        case 0x3cbc0cu: goto label_3cbc0c;
        case 0x3cbc10u: goto label_3cbc10;
        case 0x3cbc14u: goto label_3cbc14;
        case 0x3cbc18u: goto label_3cbc18;
        case 0x3cbc1cu: goto label_3cbc1c;
        case 0x3cbc20u: goto label_3cbc20;
        case 0x3cbc24u: goto label_3cbc24;
        case 0x3cbc28u: goto label_3cbc28;
        case 0x3cbc2cu: goto label_3cbc2c;
        case 0x3cbc30u: goto label_3cbc30;
        case 0x3cbc34u: goto label_3cbc34;
        case 0x3cbc38u: goto label_3cbc38;
        case 0x3cbc3cu: goto label_3cbc3c;
        case 0x3cbc40u: goto label_3cbc40;
        case 0x3cbc44u: goto label_3cbc44;
        case 0x3cbc48u: goto label_3cbc48;
        case 0x3cbc4cu: goto label_3cbc4c;
        case 0x3cbc50u: goto label_3cbc50;
        case 0x3cbc54u: goto label_3cbc54;
        case 0x3cbc58u: goto label_3cbc58;
        case 0x3cbc5cu: goto label_3cbc5c;
        case 0x3cbc60u: goto label_3cbc60;
        case 0x3cbc64u: goto label_3cbc64;
        case 0x3cbc68u: goto label_3cbc68;
        case 0x3cbc6cu: goto label_3cbc6c;
        case 0x3cbc70u: goto label_3cbc70;
        case 0x3cbc74u: goto label_3cbc74;
        case 0x3cbc78u: goto label_3cbc78;
        case 0x3cbc7cu: goto label_3cbc7c;
        case 0x3cbc80u: goto label_3cbc80;
        case 0x3cbc84u: goto label_3cbc84;
        case 0x3cbc88u: goto label_3cbc88;
        case 0x3cbc8cu: goto label_3cbc8c;
        case 0x3cbc90u: goto label_3cbc90;
        case 0x3cbc94u: goto label_3cbc94;
        case 0x3cbc98u: goto label_3cbc98;
        case 0x3cbc9cu: goto label_3cbc9c;
        case 0x3cbca0u: goto label_3cbca0;
        case 0x3cbca4u: goto label_3cbca4;
        case 0x3cbca8u: goto label_3cbca8;
        case 0x3cbcacu: goto label_3cbcac;
        case 0x3cbcb0u: goto label_3cbcb0;
        case 0x3cbcb4u: goto label_3cbcb4;
        case 0x3cbcb8u: goto label_3cbcb8;
        case 0x3cbcbcu: goto label_3cbcbc;
        case 0x3cbcc0u: goto label_3cbcc0;
        case 0x3cbcc4u: goto label_3cbcc4;
        case 0x3cbcc8u: goto label_3cbcc8;
        case 0x3cbcccu: goto label_3cbccc;
        case 0x3cbcd0u: goto label_3cbcd0;
        case 0x3cbcd4u: goto label_3cbcd4;
        case 0x3cbcd8u: goto label_3cbcd8;
        case 0x3cbcdcu: goto label_3cbcdc;
        case 0x3cbce0u: goto label_3cbce0;
        case 0x3cbce4u: goto label_3cbce4;
        case 0x3cbce8u: goto label_3cbce8;
        case 0x3cbcecu: goto label_3cbcec;
        case 0x3cbcf0u: goto label_3cbcf0;
        case 0x3cbcf4u: goto label_3cbcf4;
        case 0x3cbcf8u: goto label_3cbcf8;
        case 0x3cbcfcu: goto label_3cbcfc;
        case 0x3cbd00u: goto label_3cbd00;
        case 0x3cbd04u: goto label_3cbd04;
        case 0x3cbd08u: goto label_3cbd08;
        case 0x3cbd0cu: goto label_3cbd0c;
        case 0x3cbd10u: goto label_3cbd10;
        case 0x3cbd14u: goto label_3cbd14;
        case 0x3cbd18u: goto label_3cbd18;
        case 0x3cbd1cu: goto label_3cbd1c;
        default: break;
    }

    ctx->pc = 0x3cbac8u;

label_3cbac8:
    // 0x3cbac8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3cbac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3cbacc:
    // 0x3cbacc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3cbaccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_3cbad0:
    // 0x3cbad0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x3cbad0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_3cbad4:
    // 0x3cbad4: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3cbad4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_3cbad8:
    // 0x3cbad8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3cbad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3cbadc:
    // 0x3cbadc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3cbadcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3cbae0:
    // 0x3cbae0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x3cbae0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_3cbae4:
    // 0x3cbae4: 0x24423ea8  addiu       $v0, $v0, 0x3EA8
    ctx->pc = 0x3cbae4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16040));
label_3cbae8:
    // 0x3cbae8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x3cbae8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_3cbaec:
    // 0x3cbaec: 0x24633ec8  addiu       $v1, $v1, 0x3EC8
    ctx->pc = 0x3cbaecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16072));
label_3cbaf0:
    // 0x3cbaf0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3cbaf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3cbaf4:
    // 0x3cbaf4: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x3cbaf4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3cbaf8:
    // 0x3cbaf8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x3cbaf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_3cbafc:
    // 0x3cbafc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3cbafcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3cbb00:
    // 0x3cbb00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3cbb00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3cbb04:
    // 0x3cbb04: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3cbb04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3cbb08:
    // 0x3cbb08: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x3cbb08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_3cbb0c:
    // 0x3cbb0c: 0x8f9420f0  lw          $s4, 0x20F0($gp)
    ctx->pc = 0x3cbb0cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_3cbb10:
    // 0x3cbb10: 0x8e820018  lw          $v0, 0x18($s4)
    ctx->pc = 0x3cbb10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3cbb14:
    // 0x3cbb14: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x3cbb14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_3cbb18:
    // 0x3cbb18: 0x8c73001c  lw          $s3, 0x1C($v1)
    ctx->pc = 0x3cbb18u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3cbb1c:
    // 0x3cbb1c: 0x1260000b  beqz        $s3, . + 4 + (0xB << 2)
label_3cbb20:
    if (ctx->pc == 0x3CBB20u) {
        ctx->pc = 0x3CBB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB1Cu;
        // 0x3cbb20: 0x3c15008a  lui         $s5, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB24u;
        goto label_3cbb24;
    }
    ctx->pc = 0x3CBB1Cu;
    {
        const bool branch_taken_0x3cbb1c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CBB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB1Cu;
        // 0x3cbb20: 0x3c15008a  lui         $s5, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cbb1c) {
            ctx->pc = 0x3CBB4Cu;
            goto label_3cbb4c;
        }
    }
    ctx->pc = 0x3CBB24u;
label_3cbb24:
    // 0x3cbb24: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x3cbb24u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3cbb28:
    // 0x3cbb28: 0x27914d78  addiu       $s1, $gp, 0x4D78
    ctx->pc = 0x3cbb28u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 28), 19832));
label_3cbb2c:
    // 0x3cbb2c: 0x8e250000  lw          $a1, 0x0($s1)
    ctx->pc = 0x3cbb2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_3cbb30:
    // 0x3cbb30: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x3cbb30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_3cbb34:
    // 0x3cbb34: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x3cbb34u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_3cbb38:
    // 0x3cbb38: 0xc0d918a  jal         func_364628
label_3cbb3c:
    if (ctx->pc == 0x3CBB3Cu) {
        ctx->pc = 0x3CBB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB38u;
        // 0x3cbb3c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB40u;
        goto label_3cbb40;
    }
    ctx->pc = 0x3CBB38u;
    SET_GPR_U32(ctx, 31, 0x3CBB40u);
    ctx->pc = 0x3CBB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBB38u;
    // 0x3cbb3c: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x364628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x364628u, 0x3CBB38u, 0x3CBB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBB40u;
label_3cbb40:
    // 0x3cbb40: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x3cbb40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_3cbb44:
    // 0x3cbb44: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
label_3cbb48:
    if (ctx->pc == 0x3CBB48u) {
        ctx->pc = 0x3CBB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB44u;
        // 0x3cbb48: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB4Cu;
        goto label_3cbb4c;
    }
    ctx->pc = 0x3CBB44u;
    {
        const bool branch_taken_0x3cbb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3cbb44) {
            ctx->pc = 0x3CBB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBB44u;
            // 0x3cbb48: 0x8e250000  lw          $a1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBB30u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3cbb30;
        }
    }
    ctx->pc = 0x3CBB4Cu;
label_3cbb4c:
    // 0x3cbb4c: 0x8e04017c  lw          $a0, 0x17C($s0)
    ctx->pc = 0x3cbb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
label_3cbb50:
    // 0x3cbb50: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbb54:
    if (ctx->pc == 0x3CBB54u) {
        ctx->pc = 0x3CBB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB50u;
        // 0x3cbb54: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB58u;
        goto label_3cbb58;
    }
    ctx->pc = 0x3CBB50u;
    {
        const bool branch_taken_0x3cbb50 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbb50) {
            ctx->pc = 0x3CBB54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBB50u;
            // 0x3cbb54: 0x8e05000c  lw          $a1, 0xC($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBB68u;
            goto label_3cbb68;
        }
    }
    ctx->pc = 0x3CBB58u;
label_3cbb58:
    // 0x3cbb58: 0xc115d5a  jal         func_457568
label_3cbb5c:
    if (ctx->pc == 0x3CBB5Cu) {
        ctx->pc = 0x3CBB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB58u;
        // 0x3cbb5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB60u;
        goto label_3cbb60;
    }
    ctx->pc = 0x3CBB58u;
    SET_GPR_U32(ctx, 31, 0x3CBB60u);
    ctx->pc = 0x3CBB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBB58u;
    // 0x3cbb5c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBB58u, 0x3CBB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBB60u;
label_3cbb60:
    // 0x3cbb60: 0xae00017c  sw          $zero, 0x17C($s0)
    ctx->pc = 0x3cbb60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 380), GPR_U32(ctx, 0));
label_3cbb64:
    // 0x3cbb64: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x3cbb64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3cbb68:
    // 0x3cbb68: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
label_3cbb6c:
    if (ctx->pc == 0x3CBB6Cu) {
        ctx->pc = 0x3CBB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB68u;
        // 0x3cbb6c: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB70u;
        goto label_3cbb70;
    }
    ctx->pc = 0x3CBB68u;
    {
        const bool branch_taken_0x3cbb68 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbb68) {
            ctx->pc = 0x3CBB6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBB68u;
            // 0x3cbb6c: 0x8e050018  lw          $a1, 0x18($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBB80u;
            goto label_3cbb80;
        }
    }
    ctx->pc = 0x3CBB70u;
label_3cbb70:
    // 0x3cbb70: 0xc0f96f8  jal         func_3E5BE0
label_3cbb74:
    if (ctx->pc == 0x3CBB74u) {
        ctx->pc = 0x3CBB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB70u;
        // 0x3cbb74: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB78u;
        goto label_3cbb78;
    }
    ctx->pc = 0x3CBB70u;
    SET_GPR_U32(ctx, 31, 0x3CBB78u);
    ctx->pc = 0x3CBB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBB70u;
    // 0x3cbb74: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5BE0u, 0x3CBB70u, 0x3CBB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBB78u;
label_3cbb78:
    // 0x3cbb78: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3cbb78u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3cbb7c:
    // 0x3cbb7c: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x3cbb7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_3cbb80:
    // 0x3cbb80: 0x50a00005  beql        $a1, $zero, . + 4 + (0x5 << 2)
label_3cbb84:
    if (ctx->pc == 0x3CBB84u) {
        ctx->pc = 0x3CBB84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB80u;
        // 0x3cbb84: 0x8e040180  lw          $a0, 0x180($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB88u;
        goto label_3cbb88;
    }
    ctx->pc = 0x3CBB80u;
    {
        const bool branch_taken_0x3cbb80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbb80) {
            ctx->pc = 0x3CBB84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBB80u;
            // 0x3cbb84: 0x8e040180  lw          $a0, 0x180($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBB98u;
            goto label_3cbb98;
        }
    }
    ctx->pc = 0x3CBB88u;
label_3cbb88:
    // 0x3cbb88: 0xc0f96f8  jal         func_3E5BE0
label_3cbb8c:
    if (ctx->pc == 0x3CBB8Cu) {
        ctx->pc = 0x3CBB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB88u;
        // 0x3cbb8c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBB90u;
        goto label_3cbb90;
    }
    ctx->pc = 0x3CBB88u;
    SET_GPR_U32(ctx, 31, 0x3CBB90u);
    ctx->pc = 0x3CBB8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBB88u;
    // 0x3cbb8c: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E5BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5BE0u, 0x3CBB88u, 0x3CBB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBB90u;
label_3cbb90:
    // 0x3cbb90: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3cbb90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3cbb94:
    // 0x3cbb94: 0x8e040180  lw          $a0, 0x180($s0)
    ctx->pc = 0x3cbb94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
label_3cbb98:
    // 0x3cbb98: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbb9c:
    if (ctx->pc == 0x3CBB9Cu) {
        ctx->pc = 0x3CBB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBB98u;
        // 0x3cbb9c: 0x8e040184  lw          $a0, 0x184($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBA0u;
        goto label_3cbba0;
    }
    ctx->pc = 0x3CBB98u;
    {
        const bool branch_taken_0x3cbb98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbb98) {
            ctx->pc = 0x3CBB9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBB98u;
            // 0x3cbb9c: 0x8e040184  lw          $a0, 0x184($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBBB0u;
            goto label_3cbbb0;
        }
    }
    ctx->pc = 0x3CBBA0u;
label_3cbba0:
    // 0x3cbba0: 0xc115d5a  jal         func_457568
label_3cbba4:
    if (ctx->pc == 0x3CBBA4u) {
        ctx->pc = 0x3CBBA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBA0u;
        // 0x3cbba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBA8u;
        goto label_3cbba8;
    }
    ctx->pc = 0x3CBBA0u;
    SET_GPR_U32(ctx, 31, 0x3CBBA8u);
    ctx->pc = 0x3CBBA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBBA0u;
    // 0x3cbba4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBBA0u, 0x3CBBA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBBA8u;
label_3cbba8:
    // 0x3cbba8: 0xae000180  sw          $zero, 0x180($s0)
    ctx->pc = 0x3cbba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 384), GPR_U32(ctx, 0));
label_3cbbac:
    // 0x3cbbac: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x3cbbacu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_3cbbb0:
    // 0x3cbbb0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbbb4:
    if (ctx->pc == 0x3CBBB4u) {
        ctx->pc = 0x3CBBB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBB0u;
        // 0x3cbbb4: 0x8e040188  lw          $a0, 0x188($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBB8u;
        goto label_3cbbb8;
    }
    ctx->pc = 0x3CBBB0u;
    {
        const bool branch_taken_0x3cbbb0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbbb0) {
            ctx->pc = 0x3CBBB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBBB0u;
            // 0x3cbbb4: 0x8e040188  lw          $a0, 0x188($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBBC8u;
            goto label_3cbbc8;
        }
    }
    ctx->pc = 0x3CBBB8u;
label_3cbbb8:
    // 0x3cbbb8: 0xc115d5a  jal         func_457568
label_3cbbbc:
    if (ctx->pc == 0x3CBBBCu) {
        ctx->pc = 0x3CBBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBB8u;
        // 0x3cbbbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBC0u;
        goto label_3cbbc0;
    }
    ctx->pc = 0x3CBBB8u;
    SET_GPR_U32(ctx, 31, 0x3CBBC0u);
    ctx->pc = 0x3CBBBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBBB8u;
    // 0x3cbbbc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBBB8u, 0x3CBBC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBBC0u;
label_3cbbc0:
    // 0x3cbbc0: 0xae000184  sw          $zero, 0x184($s0)
    ctx->pc = 0x3cbbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 388), GPR_U32(ctx, 0));
label_3cbbc4:
    // 0x3cbbc4: 0x8e040188  lw          $a0, 0x188($s0)
    ctx->pc = 0x3cbbc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
label_3cbbc8:
    // 0x3cbbc8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbbcc:
    if (ctx->pc == 0x3CBBCCu) {
        ctx->pc = 0x3CBBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBC8u;
        // 0x3cbbcc: 0x8e04018c  lw          $a0, 0x18C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBD0u;
        goto label_3cbbd0;
    }
    ctx->pc = 0x3CBBC8u;
    {
        const bool branch_taken_0x3cbbc8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbbc8) {
            ctx->pc = 0x3CBBCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBBC8u;
            // 0x3cbbcc: 0x8e04018c  lw          $a0, 0x18C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBBE0u;
            goto label_3cbbe0;
        }
    }
    ctx->pc = 0x3CBBD0u;
label_3cbbd0:
    // 0x3cbbd0: 0xc115d5a  jal         func_457568
label_3cbbd4:
    if (ctx->pc == 0x3CBBD4u) {
        ctx->pc = 0x3CBBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBD0u;
        // 0x3cbbd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBD8u;
        goto label_3cbbd8;
    }
    ctx->pc = 0x3CBBD0u;
    SET_GPR_U32(ctx, 31, 0x3CBBD8u);
    ctx->pc = 0x3CBBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBBD0u;
    // 0x3cbbd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBBD0u, 0x3CBBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBBD8u;
label_3cbbd8:
    // 0x3cbbd8: 0xae000188  sw          $zero, 0x188($s0)
    ctx->pc = 0x3cbbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 392), GPR_U32(ctx, 0));
label_3cbbdc:
    // 0x3cbbdc: 0x8e04018c  lw          $a0, 0x18C($s0)
    ctx->pc = 0x3cbbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
label_3cbbe0:
    // 0x3cbbe0: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbbe4:
    if (ctx->pc == 0x3CBBE4u) {
        ctx->pc = 0x3CBBE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBE0u;
        // 0x3cbbe4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBE8u;
        goto label_3cbbe8;
    }
    ctx->pc = 0x3CBBE0u;
    {
        const bool branch_taken_0x3cbbe0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbbe0) {
            ctx->pc = 0x3CBBE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBBE0u;
            // 0x3cbbe4: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBBF8u;
            goto label_3cbbf8;
        }
    }
    ctx->pc = 0x3CBBE8u;
label_3cbbe8:
    // 0x3cbbe8: 0xc115d5a  jal         func_457568
label_3cbbec:
    if (ctx->pc == 0x3CBBECu) {
        ctx->pc = 0x3CBBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBE8u;
        // 0x3cbbec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBBF0u;
        goto label_3cbbf0;
    }
    ctx->pc = 0x3CBBE8u;
    SET_GPR_U32(ctx, 31, 0x3CBBF0u);
    ctx->pc = 0x3CBBECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBBE8u;
    // 0x3cbbec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3CBBE8u, 0x3CBBF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBBF0u;
label_3cbbf0:
    // 0x3cbbf0: 0xae00018c  sw          $zero, 0x18C($s0)
    ctx->pc = 0x3cbbf0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 396), GPR_U32(ctx, 0));
label_3cbbf4:
    // 0x3cbbf4: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x3cbbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_3cbbf8:
    // 0x3cbbf8: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
label_3cbbfc:
    if (ctx->pc == 0x3CBBFCu) {
        ctx->pc = 0x3CBBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBBF8u;
        // 0x3cbbfc: 0x8e020120  lw          $v0, 0x120($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC00u;
        goto label_3cbc00;
    }
    ctx->pc = 0x3CBBF8u;
    {
        const bool branch_taken_0x3cbbf8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbbf8) {
            ctx->pc = 0x3CBBFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBBF8u;
            // 0x3cbbfc: 0x8e020120  lw          $v0, 0x120($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBC10u;
            goto label_3cbc10;
        }
    }
    ctx->pc = 0x3CBC00u;
label_3cbc00:
    // 0x3cbc00: 0xc0f95a2  jal         func_3E5688
label_3cbc04:
    if (ctx->pc == 0x3CBC04u) {
        ctx->pc = 0x3CBC08u;
        goto label_3cbc08;
    }
    ctx->pc = 0x3CBC00u;
    SET_GPR_U32(ctx, 31, 0x3CBC08u);
    ctx->pc = 0x3E5688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E5688u, 0x3CBC00u, 0x3CBC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC08u;
label_3cbc08:
    // 0x3cbc08: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x3cbc08u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_3cbc0c:
    // 0x3cbc0c: 0x8e020120  lw          $v0, 0x120($s0)
    ctx->pc = 0x3cbc0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
label_3cbc10:
    // 0x3cbc10: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_3cbc14:
    if (ctx->pc == 0x3CBC14u) {
        ctx->pc = 0x3CBC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC10u;
        // 0x3cbc14: 0x8e830018  lw          $v1, 0x18($s4) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC18u;
        goto label_3cbc18;
    }
    ctx->pc = 0x3CBC10u;
    {
        const bool branch_taken_0x3cbc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbc10) {
            ctx->pc = 0x3CBC14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBC10u;
            // 0x3cbc14: 0x8e830018  lw          $v1, 0x18($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBC40u;
            goto label_3cbc40;
        }
    }
    ctx->pc = 0x3CBC18u;
label_3cbc18:
    // 0x3cbc18: 0xc11717c  jal         func_45C5F0
label_3cbc1c:
    if (ctx->pc == 0x3CBC1Cu) {
        ctx->pc = 0x3CBC20u;
        goto label_3cbc20;
    }
    ctx->pc = 0x3CBC18u;
    SET_GPR_U32(ctx, 31, 0x3CBC20u);
    ctx->pc = 0x45C5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5F0u, 0x3CBC18u, 0x3CBC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC20u;
label_3cbc20:
    // 0x3cbc20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3cbc20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3cbc24:
    // 0x3cbc24: 0x8e050120  lw          $a1, 0x120($s0)
    ctx->pc = 0x3cbc24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 288)));
label_3cbc28:
    // 0x3cbc28: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3cbc28u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3cbc2c:
    // 0x3cbc2c: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x3cbc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3cbc30:
    // 0x3cbc30: 0xc0f809  jalr        $a2
label_3cbc34:
    if (ctx->pc == 0x3CBC34u) {
        ctx->pc = 0x3CBC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC30u;
        // 0x3cbc34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC38u;
        goto label_3cbc38;
    }
    ctx->pc = 0x3CBC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x3CBC38u);
        ctx->pc = 0x3CBC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC30u;
        // 0x3cbc34: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBC30u, 0x3CBC38u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3CBC38u;
label_3cbc38:
    // 0x3cbc38: 0xae000120  sw          $zero, 0x120($s0)
    ctx->pc = 0x3cbc38u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 288), GPR_U32(ctx, 0));
label_3cbc3c:
    // 0x3cbc3c: 0x8e830018  lw          $v1, 0x18($s4)
    ctx->pc = 0x3cbc3cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 24)));
label_3cbc40:
    // 0x3cbc40: 0x3c066374  lui         $a2, 0x6374
    ctx->pc = 0x3cbc40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)25460 << 16));
label_3cbc44:
    // 0x3cbc44: 0x26050008  addiu       $a1, $s0, 0x8
    ctx->pc = 0x3cbc44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_3cbc48:
    // 0x3cbc48: 0x34c6726c  ori         $a2, $a2, 0x726C
    ctx->pc = 0x3cbc48u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)29292);
label_3cbc4c:
    // 0x3cbc4c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x3cbc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3cbc50:
    // 0x3cbc50: 0xc0d5d16  jal         func_357458
label_3cbc54:
    if (ctx->pc == 0x3CBC54u) {
        ctx->pc = 0x3CBC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC50u;
        // 0x3cbc54: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC58u;
        goto label_3cbc58;
    }
    ctx->pc = 0x3CBC50u;
    SET_GPR_U32(ctx, 31, 0x3CBC58u);
    ctx->pc = 0x3CBC54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBC50u;
    // 0x3cbc54: 0x8c440014  lw          $a0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x357458u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x357458u, 0x3CBC50u, 0x3CBC58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC58u;
label_3cbc58:
    // 0x3cbc58: 0x8e040190  lw          $a0, 0x190($s0)
    ctx->pc = 0x3cbc58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 400)));
label_3cbc5c:
    // 0x3cbc5c: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cbc60:
    if (ctx->pc == 0x3CBC60u) {
        ctx->pc = 0x3CBC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC5Cu;
        // 0x3cbc60: 0x8e04018c  lw          $a0, 0x18C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC64u;
        goto label_3cbc64;
    }
    ctx->pc = 0x3CBC5Cu;
    {
        const bool branch_taken_0x3cbc5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbc5c) {
            ctx->pc = 0x3CBC60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBC5Cu;
            // 0x3cbc60: 0x8e04018c  lw          $a0, 0x18C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBC70u;
            goto label_3cbc70;
        }
    }
    ctx->pc = 0x3CBC64u;
label_3cbc64:
    // 0x3cbc64: 0xc115d3c  jal         func_4574F0
label_3cbc68:
    if (ctx->pc == 0x3CBC68u) {
        ctx->pc = 0x3CBC6Cu;
        goto label_3cbc6c;
    }
    ctx->pc = 0x3CBC64u;
    SET_GPR_U32(ctx, 31, 0x3CBC6Cu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBC64u, 0x3CBC6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC6Cu;
label_3cbc6c:
    // 0x3cbc6c: 0x8e04018c  lw          $a0, 0x18C($s0)
    ctx->pc = 0x3cbc6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 396)));
label_3cbc70:
    // 0x3cbc70: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cbc74:
    if (ctx->pc == 0x3CBC74u) {
        ctx->pc = 0x3CBC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC70u;
        // 0x3cbc74: 0x8e040188  lw          $a0, 0x188($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC78u;
        goto label_3cbc78;
    }
    ctx->pc = 0x3CBC70u;
    {
        const bool branch_taken_0x3cbc70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbc70) {
            ctx->pc = 0x3CBC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBC70u;
            // 0x3cbc74: 0x8e040188  lw          $a0, 0x188($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBC84u;
            goto label_3cbc84;
        }
    }
    ctx->pc = 0x3CBC78u;
label_3cbc78:
    // 0x3cbc78: 0xc115d3c  jal         func_4574F0
label_3cbc7c:
    if (ctx->pc == 0x3CBC7Cu) {
        ctx->pc = 0x3CBC80u;
        goto label_3cbc80;
    }
    ctx->pc = 0x3CBC78u;
    SET_GPR_U32(ctx, 31, 0x3CBC80u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBC78u, 0x3CBC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC80u;
label_3cbc80:
    // 0x3cbc80: 0x8e040188  lw          $a0, 0x188($s0)
    ctx->pc = 0x3cbc80u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 392)));
label_3cbc84:
    // 0x3cbc84: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cbc88:
    if (ctx->pc == 0x3CBC88u) {
        ctx->pc = 0x3CBC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC84u;
        // 0x3cbc88: 0x8e040184  lw          $a0, 0x184($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBC8Cu;
        goto label_3cbc8c;
    }
    ctx->pc = 0x3CBC84u;
    {
        const bool branch_taken_0x3cbc84 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbc84) {
            ctx->pc = 0x3CBC88u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBC84u;
            // 0x3cbc88: 0x8e040184  lw          $a0, 0x184($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBC98u;
            goto label_3cbc98;
        }
    }
    ctx->pc = 0x3CBC8Cu;
label_3cbc8c:
    // 0x3cbc8c: 0xc115d3c  jal         func_4574F0
label_3cbc90:
    if (ctx->pc == 0x3CBC90u) {
        ctx->pc = 0x3CBC94u;
        goto label_3cbc94;
    }
    ctx->pc = 0x3CBC8Cu;
    SET_GPR_U32(ctx, 31, 0x3CBC94u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBC8Cu, 0x3CBC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBC94u;
label_3cbc94:
    // 0x3cbc94: 0x8e040184  lw          $a0, 0x184($s0)
    ctx->pc = 0x3cbc94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 388)));
label_3cbc98:
    // 0x3cbc98: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cbc9c:
    if (ctx->pc == 0x3CBC9Cu) {
        ctx->pc = 0x3CBC9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBC98u;
        // 0x3cbc9c: 0x8e040180  lw          $a0, 0x180($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCA0u;
        goto label_3cbca0;
    }
    ctx->pc = 0x3CBC98u;
    {
        const bool branch_taken_0x3cbc98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbc98) {
            ctx->pc = 0x3CBC9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBC98u;
            // 0x3cbc9c: 0x8e040180  lw          $a0, 0x180($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBCACu;
            goto label_3cbcac;
        }
    }
    ctx->pc = 0x3CBCA0u;
label_3cbca0:
    // 0x3cbca0: 0xc115d3c  jal         func_4574F0
label_3cbca4:
    if (ctx->pc == 0x3CBCA4u) {
        ctx->pc = 0x3CBCA8u;
        goto label_3cbca8;
    }
    ctx->pc = 0x3CBCA0u;
    SET_GPR_U32(ctx, 31, 0x3CBCA8u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBCA0u, 0x3CBCA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBCA8u;
label_3cbca8:
    // 0x3cbca8: 0x8e040180  lw          $a0, 0x180($s0)
    ctx->pc = 0x3cbca8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 384)));
label_3cbcac:
    // 0x3cbcac: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_3cbcb0:
    if (ctx->pc == 0x3CBCB0u) {
        ctx->pc = 0x3CBCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCACu;
        // 0x3cbcb0: 0x8e04017c  lw          $a0, 0x17C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCB4u;
        goto label_3cbcb4;
    }
    ctx->pc = 0x3CBCACu;
    {
        const bool branch_taken_0x3cbcac = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbcac) {
            ctx->pc = 0x3CBCB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBCACu;
            // 0x3cbcb0: 0x8e04017c  lw          $a0, 0x17C($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBCC0u;
            goto label_3cbcc0;
        }
    }
    ctx->pc = 0x3CBCB4u;
label_3cbcb4:
    // 0x3cbcb4: 0xc115d3c  jal         func_4574F0
label_3cbcb8:
    if (ctx->pc == 0x3CBCB8u) {
        ctx->pc = 0x3CBCBCu;
        goto label_3cbcbc;
    }
    ctx->pc = 0x3CBCB4u;
    SET_GPR_U32(ctx, 31, 0x3CBCBCu);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBCB4u, 0x3CBCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBCBCu;
label_3cbcbc:
    // 0x3cbcbc: 0x8e04017c  lw          $a0, 0x17C($s0)
    ctx->pc = 0x3cbcbcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 380)));
label_3cbcc0:
    // 0x3cbcc0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_3cbcc4:
    if (ctx->pc == 0x3CBCC4u) {
        ctx->pc = 0x3CBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCC0u;
        // 0x3cbcc4: 0x26a28a88  addiu       $v0, $s5, -0x7578 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937224));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCC8u;
        goto label_3cbcc8;
    }
    ctx->pc = 0x3CBCC0u;
    {
        const bool branch_taken_0x3cbcc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x3CBCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCC0u;
        // 0x3cbcc4: 0x26a28a88  addiu       $v0, $s5, -0x7578 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937224));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3cbcc0) {
            ctx->pc = 0x3CBCD4u;
            goto label_3cbcd4;
        }
    }
    ctx->pc = 0x3CBCC8u;
label_3cbcc8:
    // 0x3cbcc8: 0xc115d3c  jal         func_4574F0
label_3cbccc:
    if (ctx->pc == 0x3CBCCCu) {
        ctx->pc = 0x3CBCD0u;
        goto label_3cbcd0;
    }
    ctx->pc = 0x3CBCC8u;
    SET_GPR_U32(ctx, 31, 0x3CBCD0u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x3CBCC8u, 0x3CBCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBCD0u;
label_3cbcd0:
    // 0x3cbcd0: 0x26a28a88  addiu       $v0, $s5, -0x7578
    ctx->pc = 0x3cbcd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), 4294937224));
label_3cbcd4:
    // 0x3cbcd4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3cbcd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3cbcd8:
    // 0x3cbcd8: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x3cbcd8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_3cbcdc:
    // 0x3cbcdc: 0xc115cda  jal         func_457368
label_3cbce0:
    if (ctx->pc == 0x3CBCE0u) {
        ctx->pc = 0x3CBCE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCDCu;
        // 0x3cbce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCE4u;
        goto label_3cbce4;
    }
    ctx->pc = 0x3CBCDCu;
    SET_GPR_U32(ctx, 31, 0x3CBCE4u);
    ctx->pc = 0x3CBCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBCDCu;
    // 0x3cbce0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x3CBCDCu, 0x3CBCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBCE4u;
label_3cbce4:
    // 0x3cbce4: 0x32c20001  andi        $v0, $s6, 0x1
    ctx->pc = 0x3cbce4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)1);
label_3cbce8:
    // 0x3cbce8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_3cbcec:
    if (ctx->pc == 0x3CBCECu) {
        ctx->pc = 0x3CBCECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCE8u;
        // 0x3cbcec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCF0u;
        goto label_3cbcf0;
    }
    ctx->pc = 0x3CBCE8u;
    {
        const bool branch_taken_0x3cbce8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3cbce8) {
            ctx->pc = 0x3CBCECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3CBCE8u;
            // 0x3cbcec: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3CBCFCu;
            goto label_3cbcfc;
        }
    }
    ctx->pc = 0x3CBCF0u;
label_3cbcf0:
    // 0x3cbcf0: 0xc115cfa  jal         func_4573E8
label_3cbcf4:
    if (ctx->pc == 0x3CBCF4u) {
        ctx->pc = 0x3CBCF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBCF0u;
        // 0x3cbcf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBCF8u;
        goto label_3cbcf8;
    }
    ctx->pc = 0x3CBCF0u;
    SET_GPR_U32(ctx, 31, 0x3CBCF8u);
    ctx->pc = 0x3CBCF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CBCF0u;
    // 0x3cbcf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3CBCF0u, 0x3CBCF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CBCF8u;
label_3cbcf8:
    // 0x3cbcf8: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x3cbcf8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_3cbcfc:
    // 0x3cbcfc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x3cbcfcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_3cbd00:
    // 0x3cbd00: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x3cbd00u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_3cbd04:
    // 0x3cbd04: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x3cbd04u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3cbd08:
    // 0x3cbd08: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x3cbd08u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3cbd0c:
    // 0x3cbd0c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x3cbd0cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3cbd10:
    // 0x3cbd10: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x3cbd10u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3cbd14:
    // 0x3cbd14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3cbd14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3cbd18:
    // 0x3cbd18: 0x3e00008  jr          $ra
label_3cbd1c:
    if (ctx->pc == 0x3CBD1Cu) {
        ctx->pc = 0x3CBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBD18u;
        // 0x3cbd1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3CBD20u;
        goto label_fallthrough_0x3cbd18;
    }
    ctx->pc = 0x3CBD18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CBD1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CBD18u;
        // 0x3cbd1c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CBD18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3cbd18:
    ctx->pc = 0x3CBD20u;
}
