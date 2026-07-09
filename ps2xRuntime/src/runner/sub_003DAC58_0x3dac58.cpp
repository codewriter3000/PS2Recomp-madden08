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

// Function: sub_003DAC58
// Address: 0x3dac58 - 0x3dada0
void sub_003DAC58_0x3dac58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DAC58_0x3dac58");
#endif

    switch (ctx->pc) {
        case 0x3dac58u: goto label_3dac58;
        case 0x3dac5cu: goto label_3dac5c;
        case 0x3dac60u: goto label_3dac60;
        case 0x3dac64u: goto label_3dac64;
        case 0x3dac68u: goto label_3dac68;
        case 0x3dac6cu: goto label_3dac6c;
        case 0x3dac70u: goto label_3dac70;
        case 0x3dac74u: goto label_3dac74;
        case 0x3dac78u: goto label_3dac78;
        case 0x3dac7cu: goto label_3dac7c;
        case 0x3dac80u: goto label_3dac80;
        case 0x3dac84u: goto label_3dac84;
        case 0x3dac88u: goto label_3dac88;
        case 0x3dac8cu: goto label_3dac8c;
        case 0x3dac90u: goto label_3dac90;
        case 0x3dac94u: goto label_3dac94;
        case 0x3dac98u: goto label_3dac98;
        case 0x3dac9cu: goto label_3dac9c;
        case 0x3daca0u: goto label_3daca0;
        case 0x3daca4u: goto label_3daca4;
        case 0x3daca8u: goto label_3daca8;
        case 0x3dacacu: goto label_3dacac;
        case 0x3dacb0u: goto label_3dacb0;
        case 0x3dacb4u: goto label_3dacb4;
        case 0x3dacb8u: goto label_3dacb8;
        case 0x3dacbcu: goto label_3dacbc;
        case 0x3dacc0u: goto label_3dacc0;
        case 0x3dacc4u: goto label_3dacc4;
        case 0x3dacc8u: goto label_3dacc8;
        case 0x3dacccu: goto label_3daccc;
        case 0x3dacd0u: goto label_3dacd0;
        case 0x3dacd4u: goto label_3dacd4;
        case 0x3dacd8u: goto label_3dacd8;
        case 0x3dacdcu: goto label_3dacdc;
        case 0x3dace0u: goto label_3dace0;
        case 0x3dace4u: goto label_3dace4;
        case 0x3dace8u: goto label_3dace8;
        case 0x3dacecu: goto label_3dacec;
        case 0x3dacf0u: goto label_3dacf0;
        case 0x3dacf4u: goto label_3dacf4;
        case 0x3dacf8u: goto label_3dacf8;
        case 0x3dacfcu: goto label_3dacfc;
        case 0x3dad00u: goto label_3dad00;
        case 0x3dad04u: goto label_3dad04;
        case 0x3dad08u: goto label_3dad08;
        case 0x3dad0cu: goto label_3dad0c;
        case 0x3dad10u: goto label_3dad10;
        case 0x3dad14u: goto label_3dad14;
        case 0x3dad18u: goto label_3dad18;
        case 0x3dad1cu: goto label_3dad1c;
        case 0x3dad20u: goto label_3dad20;
        case 0x3dad24u: goto label_3dad24;
        case 0x3dad28u: goto label_3dad28;
        case 0x3dad2cu: goto label_3dad2c;
        case 0x3dad30u: goto label_3dad30;
        case 0x3dad34u: goto label_3dad34;
        case 0x3dad38u: goto label_3dad38;
        case 0x3dad3cu: goto label_3dad3c;
        case 0x3dad40u: goto label_3dad40;
        case 0x3dad44u: goto label_3dad44;
        case 0x3dad48u: goto label_3dad48;
        case 0x3dad4cu: goto label_3dad4c;
        case 0x3dad50u: goto label_3dad50;
        case 0x3dad54u: goto label_3dad54;
        case 0x3dad58u: goto label_3dad58;
        case 0x3dad5cu: goto label_3dad5c;
        case 0x3dad60u: goto label_3dad60;
        case 0x3dad64u: goto label_3dad64;
        case 0x3dad68u: goto label_3dad68;
        case 0x3dad6cu: goto label_3dad6c;
        case 0x3dad70u: goto label_3dad70;
        case 0x3dad74u: goto label_3dad74;
        case 0x3dad78u: goto label_3dad78;
        case 0x3dad7cu: goto label_3dad7c;
        case 0x3dad80u: goto label_3dad80;
        case 0x3dad84u: goto label_3dad84;
        case 0x3dad88u: goto label_3dad88;
        case 0x3dad8cu: goto label_3dad8c;
        case 0x3dad90u: goto label_3dad90;
        case 0x3dad94u: goto label_3dad94;
        case 0x3dad98u: goto label_3dad98;
        case 0x3dad9cu: goto label_3dad9c;
        default: break;
    }

    ctx->pc = 0x3dac58u;

label_3dac58:
    // 0x3dac58: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x3dac58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_3dac5c:
    // 0x3dac5c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x3dac5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_3dac60:
    // 0x3dac60: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x3dac60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_3dac64:
    // 0x3dac64: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3dac64u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3dac68:
    // 0x3dac68: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x3dac68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_3dac6c:
    // 0x3dac6c: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x3dac6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_3dac70:
    // 0x3dac70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3dac70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3dac74:
    // 0x3dac74: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x3dac74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_3dac78:
    // 0x3dac78: 0x8e420010  lw          $v0, 0x10($s2)
    ctx->pc = 0x3dac78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 16)));
label_3dac7c:
    // 0x3dac7c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3dac7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3dac80:
    // 0x3dac80: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
label_3dac84:
    if (ctx->pc == 0x3DAC84u) {
        ctx->pc = 0x3DAC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAC80u;
        // 0x3dac84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAC88u;
        goto label_3dac88;
    }
    ctx->pc = 0x3DAC80u;
    {
        const bool branch_taken_0x3dac80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DAC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAC80u;
        // 0x3dac84: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dac80) {
            ctx->pc = 0x3DAD80u;
            goto label_3dad80;
        }
    }
    ctx->pc = 0x3DAC88u;
label_3dac88:
    // 0x3dac88: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
label_3dac8c:
    if (ctx->pc == 0x3DAC8Cu) {
        ctx->pc = 0x3DAC8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAC88u;
        // 0x3dac8c: 0x8e42001c  lw          $v0, 0x1C($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAC90u;
        goto label_3dac90;
    }
    ctx->pc = 0x3DAC88u;
    {
        const bool branch_taken_0x3dac88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x3dac88) {
            ctx->pc = 0x3DAC8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3DAC88u;
            // 0x3dac8c: 0x8e42001c  lw          $v0, 0x1C($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3DAC9Cu;
            goto label_3dac9c;
        }
    }
    ctx->pc = 0x3DAC90u;
label_3dac90:
    // 0x3dac90: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x3dac90u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_3dac94:
    // 0x3dac94: 0x1000003a  b           . + 4 + (0x3A << 2)
label_3dac98:
    if (ctx->pc == 0x3DAC98u) {
        ctx->pc = 0x3DAC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAC94u;
        // 0x3dac98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAC9Cu;
        goto label_3dac9c;
    }
    ctx->pc = 0x3DAC94u;
    {
        const bool branch_taken_0x3dac94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DAC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAC94u;
        // 0x3dac98: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dac94) {
            ctx->pc = 0x3DAD80u;
            goto label_3dad80;
        }
    }
    ctx->pc = 0x3DAC9Cu;
label_3dac9c:
    // 0x3dac9c: 0x8e510044  lw          $s1, 0x44($s2)
    ctx->pc = 0x3dac9cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3daca0:
    // 0x3daca0: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3daca0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3daca4:
    // 0x3daca4: 0x2229821  addu        $s3, $s1, $v0
    ctx->pc = 0x3daca4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
label_3daca8:
    // 0x3daca8: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x3daca8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3dacac:
    // 0x3dacac: 0x12330017  beq         $s1, $s3, . + 4 + (0x17 << 2)
label_3dacb0:
    if (ctx->pc == 0x3DACB0u) {
        ctx->pc = 0x3DACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DACACu;
        // 0x3dacb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DACB4u;
        goto label_3dacb4;
    }
    ctx->pc = 0x3DACACu;
    {
        const bool branch_taken_0x3dacac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 19));
        ctx->pc = 0x3DACB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DACACu;
        // 0x3dacb0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dacac) {
            ctx->pc = 0x3DAD0Cu;
            goto label_3dad0c;
        }
    }
    ctx->pc = 0x3DACB4u;
label_3dacb4:
    // 0x3dacb4: 0x0  nop
    ctx->pc = 0x3dacb4u;
    // NOP
label_3dacb8:
    // 0x3dacb8: 0x8e430028  lw          $v1, 0x28($s2)
    ctx->pc = 0x3dacb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 40)));
label_3dacbc:
    // 0x3dacbc: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_3dacc0:
    if (ctx->pc == 0x3DACC0u) {
        ctx->pc = 0x3DACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DACBCu;
        // 0x3dacc0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DACC4u;
        goto label_3dacc4;
    }
    ctx->pc = 0x3DACBCu;
    {
        const bool branch_taken_0x3dacbc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DACC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DACBCu;
        // 0x3dacc0: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dacbc) {
            ctx->pc = 0x3DACDCu;
            goto label_3dacdc;
        }
    }
    ctx->pc = 0x3DACC4u;
label_3dacc4:
    // 0x3dacc4: 0x8e440024  lw          $a0, 0x24($s2)
    ctx->pc = 0x3dacc4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 36)));
label_3dacc8:
    // 0x3dacc8: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x3dacc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3daccc:
    // 0x3daccc: 0x60f809  jalr        $v1
label_3dacd0:
    if (ctx->pc == 0x3DACD0u) {
        ctx->pc = 0x3DACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DACCCu;
        // 0x3dacd0: 0x8e450020  lw          $a1, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DACD4u;
        goto label_3dacd4;
    }
    ctx->pc = 0x3DACCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3DACD4u);
        ctx->pc = 0x3DACD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DACCCu;
        // 0x3dacd0: 0x8e450020  lw          $a1, 0x20($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DACCCu, 0x3DACD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3DACD4u;
label_3dacd4:
    // 0x3dacd4: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
label_3dacd8:
    if (ctx->pc == 0x3DACD8u) {
        ctx->pc = 0x3DACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DACD4u;
        // 0x3dacd8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DACDCu;
        goto label_3dacdc;
    }
    ctx->pc = 0x3DACD4u;
    {
        const bool branch_taken_0x3dacd4 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x3DACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DACD4u;
        // 0x3dacd8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dacd4) {
            ctx->pc = 0x3DACE8u;
            goto label_3dace8;
        }
    }
    ctx->pc = 0x3DACDCu;
label_3dacdc:
    // 0x3dacdc: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3dacdcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3dace0:
    // 0x3dace0: 0x10000003  b           . + 4 + (0x3 << 2)
label_3dace4:
    if (ctx->pc == 0x3DACE4u) {
        ctx->pc = 0x3DACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DACE0u;
        // 0x3dace4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DACE8u;
        goto label_3dace8;
    }
    ctx->pc = 0x3DACE0u;
    {
        const bool branch_taken_0x3dace0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DACE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DACE0u;
        // 0x3dace4: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dace0) {
            ctx->pc = 0x3DACF0u;
            goto label_3dacf0;
        }
    }
    ctx->pc = 0x3DACE8u;
label_3dace8:
    // 0x3dace8: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x3dace8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
label_3dacec:
    // 0x3dacec: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x3dacecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_3dacf0:
    // 0x3dacf0: 0x8e42001c  lw          $v0, 0x1C($s2)
    ctx->pc = 0x3dacf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_3dacf4:
    // 0x3dacf4: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3dacf4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3dacf8:
    // 0x3dacf8: 0x8e430044  lw          $v1, 0x44($s2)
    ctx->pc = 0x3dacf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3dacfc:
    // 0x3dacfc: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x3dacfcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_3dad00:
    // 0x3dad00: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x3dad00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_3dad04:
    // 0x3dad04: 0x1602ffec  bne         $s0, $v0, . + 4 + (-0x14 << 2)
label_3dad08:
    if (ctx->pc == 0x3DAD08u) {
        ctx->pc = 0x3DAD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD04u;
        // 0x3dad08: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAD0Cu;
        goto label_3dad0c;
    }
    ctx->pc = 0x3DAD04u;
    {
        const bool branch_taken_0x3dad04 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x3DAD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD04u;
        // 0x3dad08: 0x60202d  daddu       $a0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dad04) {
            ctx->pc = 0x3DACB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dacb8;
        }
    }
    ctx->pc = 0x3DAD0Cu;
label_3dad0c:
    // 0x3dad0c: 0x8e43001c  lw          $v1, 0x1C($s2)
    ctx->pc = 0x3dad0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_3dad10:
    // 0x3dad10: 0x2241023  subu        $v0, $s1, $a0
    ctx->pc = 0x3dad10u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_3dad14:
    // 0x3dad14: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x3dad14u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_3dad18:
    // 0x3dad18: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x3dad18u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_3dad1c:
    // 0x3dad1c: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x3dad1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_3dad20:
    // 0x3dad20: 0x12130008  beq         $s0, $s3, . + 4 + (0x8 << 2)
label_3dad24:
    if (ctx->pc == 0x3DAD24u) {
        ctx->pc = 0x3DAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD20u;
        // 0x3dad24: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAD28u;
        goto label_3dad28;
    }
    ctx->pc = 0x3DAD20u;
    {
        const bool branch_taken_0x3dad20 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        ctx->pc = 0x3DAD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD20u;
        // 0x3dad24: 0xae420018  sw          $v0, 0x18($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 24), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dad20) {
            ctx->pc = 0x3DAD44u;
            goto label_3dad44;
        }
    }
    ctx->pc = 0x3DAD28u;
label_3dad28:
    // 0x3dad28: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x3dad28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3dad2c:
    // 0x3dad2c: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3dad2cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3dad30:
    // 0x3dad30: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x3dad30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_3dad34:
    // 0x3dad34: 0x0  nop
    ctx->pc = 0x3dad34u;
    // NOP
label_3dad38:
    // 0x3dad38: 0x0  nop
    ctx->pc = 0x3dad38u;
    // NOP
label_3dad3c:
    // 0x3dad3c: 0x1613fffa  bne         $s0, $s3, . + 4 + (-0x6 << 2)
label_3dad40:
    if (ctx->pc == 0x3DAD40u) {
        ctx->pc = 0x3DAD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD3Cu;
        // 0x3dad40: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAD44u;
        goto label_3dad44;
    }
    ctx->pc = 0x3DAD3Cu;
    {
        const bool branch_taken_0x3dad3c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 19));
        ctx->pc = 0x3DAD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD3Cu;
        // 0x3dad40: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dad3c) {
            ctx->pc = 0x3DAD28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3dad28;
        }
    }
    ctx->pc = 0x3DAD44u;
label_3dad44:
    // 0x3dad44: 0x8e450044  lw          $a1, 0x44($s2)
    ctx->pc = 0x3dad44u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 68)));
label_3dad48:
    // 0x3dad48: 0x8e430034  lw          $v1, 0x34($s2)
    ctx->pc = 0x3dad48u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 52)));
label_3dad4c:
    // 0x3dad4c: 0x2251023  subu        $v0, $s1, $a1
    ctx->pc = 0x3dad4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
label_3dad50:
    // 0x3dad50: 0x21083  sra         $v0, $v0, 2
    ctx->pc = 0x3dad50u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 2));
label_3dad54:
    // 0x3dad54: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_3dad58:
    if (ctx->pc == 0x3DAD58u) {
        ctx->pc = 0x3DAD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD54u;
        // 0x3dad58: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAD5Cu;
        goto label_3dad5c;
    }
    ctx->pc = 0x3DAD54u;
    {
        const bool branch_taken_0x3dad54 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x3DAD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD54u;
        // 0x3dad58: 0xae42001c  sw          $v0, 0x1C($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3dad54) {
            ctx->pc = 0x3DAD74u;
            goto label_3dad74;
        }
    }
    ctx->pc = 0x3DAD5Cu;
label_3dad5c:
    // 0x3dad5c: 0x3c08003e  lui         $t0, 0x3E
    ctx->pc = 0x3dad5cu;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)62 << 16));
label_3dad60:
    // 0x3dad60: 0x8e460018  lw          $a2, 0x18($s2)
    ctx->pc = 0x3dad60u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 24)));
label_3dad64:
    // 0x3dad64: 0x2508a7c0  addiu       $t0, $t0, -0x5840
    ctx->pc = 0x3dad64u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294944704));
label_3dad68:
    // 0x3dad68: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3dad68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_3dad6c:
    // 0x3dad6c: 0xc0f6f44  jal         func_3DBD10
label_3dad70:
    if (ctx->pc == 0x3DAD70u) {
        ctx->pc = 0x3DAD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD6Cu;
        // 0x3dad70: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAD74u;
        goto label_3dad74;
    }
    ctx->pc = 0x3DAD6Cu;
    SET_GPR_U32(ctx, 31, 0x3DAD74u);
    ctx->pc = 0x3DAD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DAD6Cu;
    // 0x3dad70: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DBD10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DBD10u, 0x3DAD6Cu, 0x3DAD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DAD74u;
label_3dad74:
    // 0x3dad74: 0xae400010  sw          $zero, 0x10($s2)
    ctx->pc = 0x3dad74u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
label_3dad78:
    // 0x3dad78: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x3dad78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3dad7c:
    // 0x3dad7c: 0xae40000c  sw          $zero, 0xC($s2)
    ctx->pc = 0x3dad7cu;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 0));
label_3dad80:
    // 0x3dad80: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3dad80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3dad84:
    // 0x3dad84: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3dad84u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3dad88:
    // 0x3dad88: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3dad88u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3dad8c:
    // 0x3dad8c: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3dad8cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3dad90:
    // 0x3dad90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3dad90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3dad94:
    // 0x3dad94: 0x3e00008  jr          $ra
label_3dad98:
    if (ctx->pc == 0x3DAD98u) {
        ctx->pc = 0x3DAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD94u;
        // 0x3dad98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3DAD9Cu;
        goto label_3dad9c;
    }
    ctx->pc = 0x3DAD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DAD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DAD94u;
        // 0x3dad98: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DAD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DAD9Cu;
label_3dad9c:
    // 0x3dad9c: 0x0  nop
    ctx->pc = 0x3dad9cu;
    // NOP
}
