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

// Function: FUN_002eca38
// Address: 0x2eca38 - 0x2ecc54
void FUN_002eca38_0x2eca38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002eca38_0x2eca38");
#endif

    switch (ctx->pc) {
        case 0x2eca38u: goto label_2eca38;
        case 0x2eca3cu: goto label_2eca3c;
        case 0x2eca40u: goto label_2eca40;
        case 0x2eca44u: goto label_2eca44;
        case 0x2eca48u: goto label_2eca48;
        case 0x2eca4cu: goto label_2eca4c;
        case 0x2eca50u: goto label_2eca50;
        case 0x2eca54u: goto label_2eca54;
        case 0x2eca58u: goto label_2eca58;
        case 0x2eca5cu: goto label_2eca5c;
        case 0x2eca60u: goto label_2eca60;
        case 0x2eca64u: goto label_2eca64;
        case 0x2eca68u: goto label_2eca68;
        case 0x2eca6cu: goto label_2eca6c;
        case 0x2eca70u: goto label_2eca70;
        case 0x2eca74u: goto label_2eca74;
        case 0x2eca78u: goto label_2eca78;
        case 0x2eca7cu: goto label_2eca7c;
        case 0x2eca80u: goto label_2eca80;
        case 0x2eca84u: goto label_2eca84;
        case 0x2eca88u: goto label_2eca88;
        case 0x2eca8cu: goto label_2eca8c;
        case 0x2eca90u: goto label_2eca90;
        case 0x2eca94u: goto label_2eca94;
        case 0x2eca98u: goto label_2eca98;
        case 0x2eca9cu: goto label_2eca9c;
        case 0x2ecaa0u: goto label_2ecaa0;
        case 0x2ecaa4u: goto label_2ecaa4;
        case 0x2ecaa8u: goto label_2ecaa8;
        case 0x2ecaacu: goto label_2ecaac;
        case 0x2ecab0u: goto label_2ecab0;
        case 0x2ecab4u: goto label_2ecab4;
        case 0x2ecab8u: goto label_2ecab8;
        case 0x2ecabcu: goto label_2ecabc;
        case 0x2ecac0u: goto label_2ecac0;
        case 0x2ecac4u: goto label_2ecac4;
        case 0x2ecac8u: goto label_2ecac8;
        case 0x2ecaccu: goto label_2ecacc;
        case 0x2ecad0u: goto label_2ecad0;
        case 0x2ecad4u: goto label_2ecad4;
        case 0x2ecad8u: goto label_2ecad8;
        case 0x2ecadcu: goto label_2ecadc;
        case 0x2ecae0u: goto label_2ecae0;
        case 0x2ecae4u: goto label_2ecae4;
        case 0x2ecae8u: goto label_2ecae8;
        case 0x2ecaecu: goto label_2ecaec;
        case 0x2ecaf0u: goto label_2ecaf0;
        case 0x2ecaf4u: goto label_2ecaf4;
        case 0x2ecaf8u: goto label_2ecaf8;
        case 0x2ecafcu: goto label_2ecafc;
        case 0x2ecb00u: goto label_2ecb00;
        case 0x2ecb04u: goto label_2ecb04;
        case 0x2ecb08u: goto label_2ecb08;
        case 0x2ecb0cu: goto label_2ecb0c;
        case 0x2ecb10u: goto label_2ecb10;
        case 0x2ecb14u: goto label_2ecb14;
        case 0x2ecb18u: goto label_2ecb18;
        case 0x2ecb1cu: goto label_2ecb1c;
        case 0x2ecb20u: goto label_2ecb20;
        case 0x2ecb24u: goto label_2ecb24;
        case 0x2ecb28u: goto label_2ecb28;
        case 0x2ecb2cu: goto label_2ecb2c;
        case 0x2ecb30u: goto label_2ecb30;
        case 0x2ecb34u: goto label_2ecb34;
        case 0x2ecb38u: goto label_2ecb38;
        case 0x2ecb3cu: goto label_2ecb3c;
        case 0x2ecb40u: goto label_2ecb40;
        case 0x2ecb44u: goto label_2ecb44;
        case 0x2ecb48u: goto label_2ecb48;
        case 0x2ecb4cu: goto label_2ecb4c;
        case 0x2ecb50u: goto label_2ecb50;
        case 0x2ecb54u: goto label_2ecb54;
        case 0x2ecb58u: goto label_2ecb58;
        case 0x2ecb5cu: goto label_2ecb5c;
        case 0x2ecb60u: goto label_2ecb60;
        case 0x2ecb64u: goto label_2ecb64;
        case 0x2ecb68u: goto label_2ecb68;
        case 0x2ecb6cu: goto label_2ecb6c;
        case 0x2ecb70u: goto label_2ecb70;
        case 0x2ecb74u: goto label_2ecb74;
        case 0x2ecb78u: goto label_2ecb78;
        case 0x2ecb7cu: goto label_2ecb7c;
        case 0x2ecb80u: goto label_2ecb80;
        case 0x2ecb84u: goto label_2ecb84;
        case 0x2ecb88u: goto label_2ecb88;
        case 0x2ecb8cu: goto label_2ecb8c;
        case 0x2ecb90u: goto label_2ecb90;
        case 0x2ecb94u: goto label_2ecb94;
        case 0x2ecb98u: goto label_2ecb98;
        case 0x2ecb9cu: goto label_2ecb9c;
        case 0x2ecba0u: goto label_2ecba0;
        case 0x2ecba4u: goto label_2ecba4;
        case 0x2ecba8u: goto label_2ecba8;
        case 0x2ecbacu: goto label_2ecbac;
        case 0x2ecbb0u: goto label_2ecbb0;
        case 0x2ecbb4u: goto label_2ecbb4;
        case 0x2ecbb8u: goto label_2ecbb8;
        case 0x2ecbbcu: goto label_2ecbbc;
        case 0x2ecbc0u: goto label_2ecbc0;
        case 0x2ecbc4u: goto label_2ecbc4;
        case 0x2ecbc8u: goto label_2ecbc8;
        case 0x2ecbccu: goto label_2ecbcc;
        case 0x2ecbd0u: goto label_2ecbd0;
        case 0x2ecbd4u: goto label_2ecbd4;
        case 0x2ecbd8u: goto label_2ecbd8;
        case 0x2ecbdcu: goto label_2ecbdc;
        case 0x2ecbe0u: goto label_2ecbe0;
        case 0x2ecbe4u: goto label_2ecbe4;
        case 0x2ecbe8u: goto label_2ecbe8;
        case 0x2ecbecu: goto label_2ecbec;
        case 0x2ecbf0u: goto label_2ecbf0;
        case 0x2ecbf4u: goto label_2ecbf4;
        case 0x2ecbf8u: goto label_2ecbf8;
        case 0x2ecbfcu: goto label_2ecbfc;
        case 0x2ecc00u: goto label_2ecc00;
        case 0x2ecc04u: goto label_2ecc04;
        case 0x2ecc08u: goto label_2ecc08;
        case 0x2ecc0cu: goto label_2ecc0c;
        case 0x2ecc10u: goto label_2ecc10;
        case 0x2ecc14u: goto label_2ecc14;
        case 0x2ecc18u: goto label_2ecc18;
        case 0x2ecc1cu: goto label_2ecc1c;
        case 0x2ecc20u: goto label_2ecc20;
        case 0x2ecc24u: goto label_2ecc24;
        case 0x2ecc28u: goto label_2ecc28;
        case 0x2ecc2cu: goto label_2ecc2c;
        case 0x2ecc30u: goto label_2ecc30;
        case 0x2ecc34u: goto label_2ecc34;
        case 0x2ecc38u: goto label_2ecc38;
        case 0x2ecc3cu: goto label_2ecc3c;
        case 0x2ecc40u: goto label_2ecc40;
        case 0x2ecc44u: goto label_2ecc44;
        case 0x2ecc48u: goto label_2ecc48;
        case 0x2ecc4cu: goto label_2ecc4c;
        case 0x2ecc50u: goto label_2ecc50;
        default: break;
    }

    ctx->pc = 0x2eca38u;

label_2eca38:
    // 0x2eca38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x2eca38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_2eca3c:
    // 0x2eca3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2eca3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_2eca40:
    // 0x2eca40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2eca40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_2eca44:
    // 0x2eca44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2eca44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2eca48:
    // 0x2eca48: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x2eca48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_2eca4c:
    // 0x2eca4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2eca4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2eca50:
    // 0x2eca50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2eca50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_2eca54:
    // 0x2eca54: 0x8e300000  lw          $s0, 0x0($s1)
    ctx->pc = 0x2eca54u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2eca58:
    // 0x2eca58: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x2eca58u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
label_2eca5c:
    // 0x2eca5c: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_2eca60:
    if (ctx->pc == 0x2ECA60u) {
        ctx->pc = 0x2ECA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA5Cu;
        // 0x2eca60: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECA64u;
        goto label_2eca64;
    }
    ctx->pc = 0x2ECA5Cu;
    {
        const bool branch_taken_0x2eca5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECA60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA5Cu;
        // 0x2eca60: 0x3c030097  lui         $v1, 0x97 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eca5c) {
            ctx->pc = 0x2ECAE4u;
            goto label_2ecae4;
        }
    }
    ctx->pc = 0x2ECA64u;
label_2eca64:
    // 0x2eca64: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x2eca64u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2eca68:
    // 0x2eca68: 0x8c7343dc  lw          $s3, 0x43DC($v1)
    ctx->pc = 0x2eca68u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2eca6c:
    // 0x2eca6c: 0x8e620004  lw          $v0, 0x4($s3)
    ctx->pc = 0x2eca6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_2eca70:
    // 0x2eca70: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2eca70u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2eca74:
    // 0x2eca74: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2eca74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2eca78:
    // 0x2eca78: 0x60f809  jalr        $v1
label_2eca7c:
    if (ctx->pc == 0x2ECA7Cu) {
        ctx->pc = 0x2ECA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA78u;
        // 0x2eca7c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECA80u;
        goto label_2eca80;
    }
    ctx->pc = 0x2ECA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ECA80u);
        ctx->pc = 0x2ECA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA78u;
        // 0x2eca7c: 0x2642021  addu        $a0, $s3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECA78u, 0x2ECA80u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECA80u;
label_2eca80:
    // 0x2eca80: 0x1a00000f  blez        $s0, . + 4 + (0xF << 2)
label_2eca84:
    if (ctx->pc == 0x2ECA84u) {
        ctx->pc = 0x2ECA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA80u;
        // 0x2eca84: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECA88u;
        goto label_2eca88;
    }
    ctx->pc = 0x2ECA80u;
    {
        const bool branch_taken_0x2eca80 = (GPR_S32(ctx, 16) <= 0);
        ctx->pc = 0x2ECA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECA80u;
        // 0x2eca84: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2eca80) {
            ctx->pc = 0x2ECAC0u;
            goto label_2ecac0;
        }
    }
    ctx->pc = 0x2ECA88u;
label_2eca88:
    // 0x2eca88: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2eca88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2eca8c:
    // 0x2eca8c: 0x521023  subu        $v0, $v0, $s2
    ctx->pc = 0x2eca8cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
label_2eca90:
    // 0x2eca90: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2eca90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2eca94:
    // 0x2eca94: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2eca94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_2eca98:
    // 0x2eca98: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2eca98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2eca9c:
    // 0x2eca9c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2eca9cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ecaa0:
    // 0x2ecaa0: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ecaa0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecaa4:
    // 0x2ecaa4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ecaa4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ecaa8:
    // 0x2ecaa8: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ecaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecaac:
    // 0x2ecaac: 0xa0f809  jalr        $a1
label_2ecab0:
    if (ctx->pc == 0x2ECAB0u) {
        ctx->pc = 0x2ECAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECAACu;
        // 0x2ecab0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECAB4u;
        goto label_2ecab4;
    }
    ctx->pc = 0x2ECAACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECAB4u);
        ctx->pc = 0x2ECAB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECAACu;
        // 0x2ecab0: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECAACu, 0x2ECAB4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECAB4u;
label_2ecab4:
    // 0x2ecab4: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x2ecab4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_2ecab8:
    // 0x2ecab8: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2ecabc:
    if (ctx->pc == 0x2ECABCu) {
        ctx->pc = 0x2ECABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECAB8u;
        // 0x2ecabc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECAC0u;
        goto label_2ecac0;
    }
    ctx->pc = 0x2ECAB8u;
    {
        const bool branch_taken_0x2ecab8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECAB8u;
        // 0x2ecabc: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecab8) {
            ctx->pc = 0x2ECA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2eca88;
        }
    }
    ctx->pc = 0x2ECAC0u;
label_2ecac0:
    // 0x2ecac0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ecac0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ecac4:
    // 0x2ecac4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ecac4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ecac8:
    // 0x2ecac8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecac8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecacc:
    // 0x2ecacc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecaccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecad0:
    // 0x2ecad0: 0xac530000  sw          $s3, 0x0($v0)
    ctx->pc = 0x2ecad0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 19));
label_2ecad4:
    // 0x2ecad4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ecad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ecad8:
    // 0x2ecad8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ecad8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ecadc:
    // 0x2ecadc: 0x10000055  b           . + 4 + (0x55 << 2)
label_2ecae0:
    if (ctx->pc == 0x2ECAE0u) {
        ctx->pc = 0x2ECAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECADCu;
        // 0x2ecae0: 0x701823  subu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECAE4u;
        goto label_2ecae4;
    }
    ctx->pc = 0x2ECADCu;
    {
        const bool branch_taken_0x2ecadc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECAE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECADCu;
        // 0x2ecae0: 0x701823  subu        $v1, $v1, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecadc) {
            ctx->pc = 0x2ECC34u;
            goto label_2ecc34;
        }
    }
    ctx->pc = 0x2ECAE4u;
label_2ecae4:
    // 0x2ecae4: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2ecae4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ecae8:
    // 0x2ecae8: 0x2602ffff  addiu       $v0, $s0, -0x1
    ctx->pc = 0x2ecae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
label_2ecaec:
    // 0x2ecaec: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecaecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecaf0:
    // 0x2ecaf0: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x2ecaf0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_2ecaf4:
    // 0x2ecaf4: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ecaf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ecaf8:
    // 0x2ecaf8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ecaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ecafc:
    // 0x2ecafc: 0x8c64fffc  lw          $a0, -0x4($v1)
    ctx->pc = 0x2ecafcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
label_2ecb00:
    // 0x2ecb00: 0xc0bb234  jal         func_2EC8D0
label_2ecb04:
    if (ctx->pc == 0x2ECB04u) {
        ctx->pc = 0x2ECB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB00u;
        // 0x2ecb04: 0x8c45fffc  lw          $a1, -0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB08u;
        goto label_2ecb08;
    }
    ctx->pc = 0x2ECB00u;
    SET_GPR_U32(ctx, 31, 0x2ECB08u);
    ctx->pc = 0x2ECB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECB00u;
    // 0x2ecb04: 0x8c45fffc  lw          $a1, -0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2EC8D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2EC8D0u, 0x2ECB00u, 0x2ECB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECB08u;
label_2ecb08:
    // 0x2ecb08: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ecb08u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ecb0c:
    // 0x2ecb0c: 0x8cf02cbc  lw          $s0, 0x2CBC($a3)
    ctx->pc = 0x2ecb0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11452)));
label_2ecb10:
    // 0x2ecb10: 0x1200001b  beqz        $s0, . + 4 + (0x1B << 2)
label_2ecb14:
    if (ctx->pc == 0x2ECB14u) {
        ctx->pc = 0x2ECB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB10u;
        // 0x2ecb14: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB18u;
        goto label_2ecb18;
    }
    ctx->pc = 0x2ECB10u;
    {
        const bool branch_taken_0x2ecb10 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB10u;
        // 0x2ecb14: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecb10) {
            ctx->pc = 0x2ECB80u;
            goto label_2ecb80;
        }
    }
    ctx->pc = 0x2ECB18u;
label_2ecb18:
    // 0x2ecb18: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ecb18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ecb1c:
    // 0x2ecb1c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ecb1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ecb20:
    // 0x2ecb20: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x2ecb20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ecb24:
    // 0x2ecb24: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ecb24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ecb28:
    // 0x2ecb28: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ecb28u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ecb2c:
    // 0x2ecb2c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ecb2cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ecb30:
    // 0x2ecb30: 0xace52cbc  sw          $a1, 0x2CBC($a3)
    ctx->pc = 0x2ecb30u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11452), GPR_U32(ctx, 5));
label_2ecb34:
    // 0x2ecb34: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ecb34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ecb38:
    // 0x2ecb38: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ecb38u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecb3c:
    // 0x2ecb3c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ecb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ecb40:
    // 0x2ecb40: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ecb40u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ecb44:
    // 0x2ecb44: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ecb48:
    if (ctx->pc == 0x2ECB48u) {
        ctx->pc = 0x2ECB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB44u;
        // 0x2ecb48: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB4Cu;
        goto label_2ecb4c;
    }
    ctx->pc = 0x2ECB44u;
    {
        const bool branch_taken_0x2ecb44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ecb44) {
            ctx->pc = 0x2ECB48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2ECB44u;
            // 0x2ecb48: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2ECB60u;
            goto label_2ecb60;
        }
    }
    ctx->pc = 0x2ECB4Cu;
label_2ecb4c:
    // 0x2ecb4c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ecb4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ecb50:
    // 0x2ecb50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ecb50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ecb54:
    // 0x2ecb54: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ecb54u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ecb58:
    // 0x2ecb58: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ecb5c:
    if (ctx->pc == 0x2ECB5Cu) {
        ctx->pc = 0x2ECB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB58u;
        // 0x2ecb5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB60u;
        goto label_2ecb60;
    }
    ctx->pc = 0x2ECB58u;
    {
        const bool branch_taken_0x2ecb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB58u;
        // 0x2ecb5c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecb58) {
            ctx->pc = 0x2ECB74u;
            goto label_2ecb74;
        }
    }
    ctx->pc = 0x2ECB60u;
label_2ecb60:
    // 0x2ecb60: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ecb60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ecb64:
    // 0x2ecb64: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ecb64u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ecb68:
    // 0x2ecb68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ecb68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ecb6c:
    // 0x2ecb6c: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ecb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ecb70:
    // 0x2ecb70: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ecb70u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ecb74:
    // 0x2ecb74: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2ecb74u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2ecb78:
    // 0x2ecb78: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ecb7c:
    if (ctx->pc == 0x2ECB7Cu) {
        ctx->pc = 0x2ECB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB78u;
        // 0x2ecb7c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB80u;
        goto label_2ecb80;
    }
    ctx->pc = 0x2ECB78u;
    {
        const bool branch_taken_0x2ecb78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB78u;
        // 0x2ecb7c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecb78) {
            ctx->pc = 0x2ECBB4u;
            goto label_2ecbb4;
        }
    }
    ctx->pc = 0x2ECB80u;
label_2ecb80:
    // 0x2ecb80: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ecb80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ecb84:
    // 0x2ecb84: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ecb84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ecb88:
    // 0x2ecb88: 0x40f809  jalr        $v0
label_2ecb8c:
    if (ctx->pc == 0x2ECB8Cu) {
        ctx->pc = 0x2ECB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB88u;
        // 0x2ecb8c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECB90u;
        goto label_2ecb90;
    }
    ctx->pc = 0x2ECB88u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2ECB90u);
        ctx->pc = 0x2ECB8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB88u;
        // 0x2ecb8c: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECB88u, 0x2ECB90u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECB90u;
label_2ecb90:
    // 0x2ecb90: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ecb90u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ecb94:
    // 0x2ecb94: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x2ecb94u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_2ecb98:
    // 0x2ecb98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ecb98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ecb9c:
    // 0x2ecb9c: 0xc0ca318  jal         func_328C60
label_2ecba0:
    if (ctx->pc == 0x2ECBA0u) {
        ctx->pc = 0x2ECBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECB9Cu;
        // 0x2ecba0: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECBA4u;
        goto label_2ecba4;
    }
    ctx->pc = 0x2ECB9Cu;
    SET_GPR_U32(ctx, 31, 0x2ECBA4u);
    ctx->pc = 0x2ECBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2ECB9Cu;
    // 0x2ecba0: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2ECB9Cu, 0x2ECBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2ECBA4u;
label_2ecba4:
    // 0x2ecba4: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ecba4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ecba8:
    // 0x2ecba8: 0xae130008  sw          $s3, 0x8($s0)
    ctx->pc = 0x2ecba8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 19));
label_2ecbac:
    // 0x2ecbac: 0x24637d88  addiu       $v1, $v1, 0x7D88
    ctx->pc = 0x2ecbacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32136));
label_2ecbb0:
    // 0x2ecbb0: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ecbb0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ecbb4:
    // 0x2ecbb4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ecbb4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ecbb8:
    // 0x2ecbb8: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x2ecbb8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_2ecbbc:
    // 0x2ecbbc: 0x1440001e  bnez        $v0, . + 4 + (0x1E << 2)
label_2ecbc0:
    if (ctx->pc == 0x2ECBC0u) {
        ctx->pc = 0x2ECBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBBCu;
        // 0x2ecbc0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECBC4u;
        goto label_2ecbc4;
    }
    ctx->pc = 0x2ECBBCu;
    {
        const bool branch_taken_0x2ecbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2ECBC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBBCu;
        // 0x2ecbc0: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecbbc) {
            ctx->pc = 0x2ECC38u;
            goto label_2ecc38;
        }
    }
    ctx->pc = 0x2ECBC4u;
label_2ecbc4:
    // 0x2ecbc4: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x2ecbc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2ecbc8:
    // 0x2ecbc8: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2ecbc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ecbcc:
    // 0x2ecbcc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ecbccu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ecbd0:
    // 0x2ecbd0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ecbd0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ecbd4:
    // 0x2ecbd4: 0x60f809  jalr        $v1
label_2ecbd8:
    if (ctx->pc == 0x2ECBD8u) {
        ctx->pc = 0x2ECBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBD4u;
        // 0x2ecbd8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECBDCu;
        goto label_2ecbdc;
    }
    ctx->pc = 0x2ECBD4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2ECBDCu);
        ctx->pc = 0x2ECBD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECBD4u;
        // 0x2ecbd8: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECBD4u, 0x2ECBDCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECBDCu;
label_2ecbdc:
    // 0x2ecbdc: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ecbdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ecbe0:
    // 0x2ecbe0: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ecbe0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ecbe4:
    // 0x2ecbe4: 0x501023  subu        $v0, $v0, $s0
    ctx->pc = 0x2ecbe4u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_2ecbe8:
    // 0x2ecbe8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecbec:
    // 0x2ecbec: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x2ecbecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2ecbf0:
    // 0x2ecbf0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecbf4:
    // 0x2ecbf4: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x2ecbf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2ecbf8:
    // 0x2ecbf8: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ecbf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ecbfc:
    // 0x2ecbfc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ecbfcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ecc00:
    // 0x2ecc00: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ecc00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ecc04:
    // 0x2ecc04: 0xa0f809  jalr        $a1
label_2ecc08:
    if (ctx->pc == 0x2ECC08u) {
        ctx->pc = 0x2ECC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC04u;
        // 0x2ecc08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECC0Cu;
        goto label_2ecc0c;
    }
    ctx->pc = 0x2ECC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2ECC0Cu);
        ctx->pc = 0x2ECC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC04u;
        // 0x2ecc08: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECC04u, 0x2ECC0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2ECC0Cu;
label_2ecc0c:
    // 0x2ecc0c: 0x270102a  slt         $v0, $s3, $s0
    ctx->pc = 0x2ecc0cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
label_2ecc10:
    // 0x2ecc10: 0x1040fff3  beqz        $v0, . + 4 + (-0xD << 2)
label_2ecc14:
    if (ctx->pc == 0x2ECC14u) {
        ctx->pc = 0x2ECC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC10u;
        // 0x2ecc14: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECC18u;
        goto label_2ecc18;
    }
    ctx->pc = 0x2ECC10u;
    {
        const bool branch_taken_0x2ecc10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2ECC14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC10u;
        // 0x2ecc14: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ecc10) {
            ctx->pc = 0x2ECBE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ecbe0;
        }
    }
    ctx->pc = 0x2ECC18u;
label_2ecc18:
    // 0x2ecc18: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ecc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ecc1c:
    // 0x2ecc1c: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x2ecc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
label_2ecc20:
    // 0x2ecc20: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2ecc20u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2ecc24:
    // 0x2ecc24: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ecc24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ecc28:
    // 0x2ecc28: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2ecc28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2ecc2c:
    // 0x2ecc2c: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x2ecc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ecc30:
    // 0x2ecc30: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x2ecc30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_2ecc34:
    // 0x2ecc34: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2ecc34u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2ecc38:
    // 0x2ecc38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2ecc38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ecc3c:
    // 0x2ecc3c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x2ecc3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ecc40:
    // 0x2ecc40: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x2ecc40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ecc44:
    // 0x2ecc44: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x2ecc44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ecc48:
    // 0x2ecc48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ecc48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ecc4c:
    // 0x2ecc4c: 0x3e00008  jr          $ra
label_2ecc50:
    if (ctx->pc == 0x2ECC50u) {
        ctx->pc = 0x2ECC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC4Cu;
        // 0x2ecc50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2ECC54u;
        goto label_fallthrough_0x2ecc4c;
    }
    ctx->pc = 0x2ECC4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2ECC50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2ECC4Cu;
        // 0x2ecc50: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2ECC4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ecc4c:
    ctx->pc = 0x2ECC54u;
}
