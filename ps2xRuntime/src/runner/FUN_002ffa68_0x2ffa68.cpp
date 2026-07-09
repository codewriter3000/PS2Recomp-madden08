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

// Function: FUN_002ffa68
// Address: 0x2ffa68 - 0x2ffb78
void FUN_002ffa68_0x2ffa68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ffa68_0x2ffa68");
#endif

    switch (ctx->pc) {
        case 0x2ffa68u: goto label_2ffa68;
        case 0x2ffa6cu: goto label_2ffa6c;
        case 0x2ffa70u: goto label_2ffa70;
        case 0x2ffa74u: goto label_2ffa74;
        case 0x2ffa78u: goto label_2ffa78;
        case 0x2ffa7cu: goto label_2ffa7c;
        case 0x2ffa80u: goto label_2ffa80;
        case 0x2ffa84u: goto label_2ffa84;
        case 0x2ffa88u: goto label_2ffa88;
        case 0x2ffa8cu: goto label_2ffa8c;
        case 0x2ffa90u: goto label_2ffa90;
        case 0x2ffa94u: goto label_2ffa94;
        case 0x2ffa98u: goto label_2ffa98;
        case 0x2ffa9cu: goto label_2ffa9c;
        case 0x2ffaa0u: goto label_2ffaa0;
        case 0x2ffaa4u: goto label_2ffaa4;
        case 0x2ffaa8u: goto label_2ffaa8;
        case 0x2ffaacu: goto label_2ffaac;
        case 0x2ffab0u: goto label_2ffab0;
        case 0x2ffab4u: goto label_2ffab4;
        case 0x2ffab8u: goto label_2ffab8;
        case 0x2ffabcu: goto label_2ffabc;
        case 0x2ffac0u: goto label_2ffac0;
        case 0x2ffac4u: goto label_2ffac4;
        case 0x2ffac8u: goto label_2ffac8;
        case 0x2ffaccu: goto label_2ffacc;
        case 0x2ffad0u: goto label_2ffad0;
        case 0x2ffad4u: goto label_2ffad4;
        case 0x2ffad8u: goto label_2ffad8;
        case 0x2ffadcu: goto label_2ffadc;
        case 0x2ffae0u: goto label_2ffae0;
        case 0x2ffae4u: goto label_2ffae4;
        case 0x2ffae8u: goto label_2ffae8;
        case 0x2ffaecu: goto label_2ffaec;
        case 0x2ffaf0u: goto label_2ffaf0;
        case 0x2ffaf4u: goto label_2ffaf4;
        case 0x2ffaf8u: goto label_2ffaf8;
        case 0x2ffafcu: goto label_2ffafc;
        case 0x2ffb00u: goto label_2ffb00;
        case 0x2ffb04u: goto label_2ffb04;
        case 0x2ffb08u: goto label_2ffb08;
        case 0x2ffb0cu: goto label_2ffb0c;
        case 0x2ffb10u: goto label_2ffb10;
        case 0x2ffb14u: goto label_2ffb14;
        case 0x2ffb18u: goto label_2ffb18;
        case 0x2ffb1cu: goto label_2ffb1c;
        case 0x2ffb20u: goto label_2ffb20;
        case 0x2ffb24u: goto label_2ffb24;
        case 0x2ffb28u: goto label_2ffb28;
        case 0x2ffb2cu: goto label_2ffb2c;
        case 0x2ffb30u: goto label_2ffb30;
        case 0x2ffb34u: goto label_2ffb34;
        case 0x2ffb38u: goto label_2ffb38;
        case 0x2ffb3cu: goto label_2ffb3c;
        case 0x2ffb40u: goto label_2ffb40;
        case 0x2ffb44u: goto label_2ffb44;
        case 0x2ffb48u: goto label_2ffb48;
        case 0x2ffb4cu: goto label_2ffb4c;
        case 0x2ffb50u: goto label_2ffb50;
        case 0x2ffb54u: goto label_2ffb54;
        case 0x2ffb58u: goto label_2ffb58;
        case 0x2ffb5cu: goto label_2ffb5c;
        case 0x2ffb60u: goto label_2ffb60;
        case 0x2ffb64u: goto label_2ffb64;
        case 0x2ffb68u: goto label_2ffb68;
        case 0x2ffb6cu: goto label_2ffb6c;
        case 0x2ffb70u: goto label_2ffb70;
        case 0x2ffb74u: goto label_2ffb74;
        default: break;
    }

    ctx->pc = 0x2ffa68u;

label_2ffa68:
    // 0x2ffa68: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ffa68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ffa6c:
    // 0x2ffa6c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2ffa6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2ffa70:
    // 0x2ffa70: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ffa70u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ffa74:
    // 0x2ffa74: 0x1ca00004  bgtz        $a1, . + 4 + (0x4 << 2)
label_2ffa78:
    if (ctx->pc == 0x2FFA78u) {
        ctx->pc = 0x2FFA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA74u;
        // 0x2ffa78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFA7Cu;
        goto label_2ffa7c;
    }
    ctx->pc = 0x2FFA74u;
    {
        const bool branch_taken_0x2ffa74 = (GPR_S32(ctx, 5) > 0);
        ctx->pc = 0x2FFA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA74u;
        // 0x2ffa78: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffa74) {
            ctx->pc = 0x2FFA88u;
            goto label_2ffa88;
        }
    }
    ctx->pc = 0x2FFA7Cu;
label_2ffa7c:
    // 0x2ffa7c: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ffa7cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ffa80:
    // 0x2ffa80: 0x10000039  b           . + 4 + (0x39 << 2)
label_2ffa84:
    if (ctx->pc == 0x2FFA84u) {
        ctx->pc = 0x2FFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA80u;
        // 0x2ffa84: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFA88u;
        goto label_2ffa88;
    }
    ctx->pc = 0x2FFA80u;
    {
        const bool branch_taken_0x2ffa80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFA84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFA80u;
        // 0x2ffa84: 0x8c6243dc  lw          $v0, 0x43DC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffa80) {
            ctx->pc = 0x2FFB68u;
            goto label_2ffb68;
        }
    }
    ctx->pc = 0x2FFA88u;
label_2ffa88:
    // 0x2ffa88: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ffa88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ffa8c:
    // 0x2ffa8c: 0x8c433148  lw          $v1, 0x3148($v0)
    ctx->pc = 0x2ffa8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12616)));
label_2ffa90:
    // 0x2ffa90: 0x24423148  addiu       $v0, $v0, 0x3148
    ctx->pc = 0x2ffa90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
label_2ffa94:
    // 0x2ffa94: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x2ffa94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
label_2ffa98:
    // 0x2ffa98: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ffa98u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ffa9c:
    // 0x2ffa9c: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x2ffa9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_2ffaa0:
    // 0x2ffaa0: 0xc0c5b7a  jal         func_316DE8
label_2ffaa4:
    if (ctx->pc == 0x2FFAA4u) {
        ctx->pc = 0x2FFAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFAA0u;
        // 0x2ffaa4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFAA8u;
        goto label_2ffaa8;
    }
    ctx->pc = 0x2FFAA0u;
    SET_GPR_U32(ctx, 31, 0x2FFAA8u);
    ctx->pc = 0x2FFAA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFAA0u;
    // 0x2ffaa4: 0x8c64fffc  lw          $a0, -0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294967292)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x316DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x316DE8u, 0x2FFAA0u, 0x2FFAA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFAA8u;
label_2ffaa8:
    // 0x2ffaa8: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x2ffaa8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
label_2ffaac:
    // 0x2ffaac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ffaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ffab0:
    // 0x2ffab0: 0x2486003c  addiu       $a2, $a0, 0x3C
    ctx->pc = 0x2ffab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 60));
label_2ffab4:
    // 0x2ffab4: 0x2485001c  addiu       $a1, $a0, 0x1C
    ctx->pc = 0x2ffab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 28));
label_2ffab8:
    // 0x2ffab8: 0xc0bf864  jal         func_2FE190
label_2ffabc:
    if (ctx->pc == 0x2FFABCu) {
        ctx->pc = 0x2FFABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFAB8u;
        // 0x2ffabc: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFAC0u;
        goto label_2ffac0;
    }
    ctx->pc = 0x2FFAB8u;
    SET_GPR_U32(ctx, 31, 0x2FFAC0u);
    ctx->pc = 0x2FFABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFAB8u;
    // 0x2ffabc: 0x8c87005c  lw          $a3, 0x5C($a0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 92)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2FE190u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2FE190u, 0x2FFAB8u, 0x2FFAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFAC0u;
label_2ffac0:
    // 0x2ffac0: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2ffac0u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2ffac4:
    // 0x2ffac4: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2ffac4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2ffac8:
    // 0x2ffac8: 0x10c0001a  beqz        $a2, . + 4 + (0x1A << 2)
label_2ffacc:
    if (ctx->pc == 0x2FFACCu) {
        ctx->pc = 0x2FFACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFAC8u;
        // 0x2ffacc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFAD0u;
        goto label_2ffad0;
    }
    ctx->pc = 0x2FFAC8u;
    {
        const bool branch_taken_0x2ffac8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFAC8u;
        // 0x2ffacc: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffac8) {
            ctx->pc = 0x2FFB34u;
            goto label_2ffb34;
        }
    }
    ctx->pc = 0x2FFAD0u;
label_2ffad0:
    // 0x2ffad0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2ffad0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ffad4:
    // 0x2ffad4: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2ffad4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2ffad8:
    // 0x2ffad8: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ffad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ffadc:
    // 0x2ffadc: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2ffadcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ffae0:
    // 0x2ffae0: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ffae0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ffae4:
    // 0x2ffae4: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2ffae4u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2ffae8:
    // 0x2ffae8: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2ffae8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2ffaec:
    // 0x2ffaec: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2ffaecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2ffaf0:
    // 0x2ffaf0: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ffaf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ffaf4:
    // 0x2ffaf4: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ffaf4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ffaf8:
    // 0x2ffaf8: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ffafc:
    if (ctx->pc == 0x2FFAFCu) {
        ctx->pc = 0x2FFAFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFAF8u;
        // 0x2ffafc: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFB00u;
        goto label_2ffb00;
    }
    ctx->pc = 0x2FFAF8u;
    {
        const bool branch_taken_0x2ffaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ffaf8) {
            ctx->pc = 0x2FFAFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFAF8u;
            // 0x2ffafc: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2FFB14u;
            goto label_2ffb14;
        }
    }
    ctx->pc = 0x2FFB00u;
label_2ffb00:
    // 0x2ffb00: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ffb00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ffb04:
    // 0x2ffb04: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ffb04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ffb08:
    // 0x2ffb08: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ffb08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ffb0c:
    // 0x2ffb0c: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ffb10:
    if (ctx->pc == 0x2FFB10u) {
        ctx->pc = 0x2FFB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB0Cu;
        // 0x2ffb10: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFB14u;
        goto label_2ffb14;
    }
    ctx->pc = 0x2FFB0Cu;
    {
        const bool branch_taken_0x2ffb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB0Cu;
        // 0x2ffb10: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffb0c) {
            ctx->pc = 0x2FFB28u;
            goto label_2ffb28;
        }
    }
    ctx->pc = 0x2FFB14u;
label_2ffb14:
    // 0x2ffb14: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ffb14u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ffb18:
    // 0x2ffb18: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ffb18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ffb1c:
    // 0x2ffb1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ffb1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ffb20:
    // 0x2ffb20: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x2ffb20u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_2ffb24:
    // 0x2ffb24: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x2ffb24u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_2ffb28:
    // 0x2ffb28: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x2ffb28u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2ffb2c:
    // 0x2ffb2c: 0x1000000e  b           . + 4 + (0xE << 2)
label_2ffb30:
    if (ctx->pc == 0x2FFB30u) {
        ctx->pc = 0x2FFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB2Cu;
        // 0x2ffb30: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFB34u;
        goto label_2ffb34;
    }
    ctx->pc = 0x2FFB2Cu;
    {
        const bool branch_taken_0x2ffb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB2Cu;
        // 0x2ffb30: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ffb2c) {
            ctx->pc = 0x2FFB68u;
            goto label_2ffb68;
        }
    }
    ctx->pc = 0x2FFB34u;
label_2ffb34:
    // 0x2ffb34: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ffb34u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ffb38:
    // 0x2ffb38: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ffb38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ffb3c:
    // 0x2ffb3c: 0x40f809  jalr        $v0
label_2ffb40:
    if (ctx->pc == 0x2FFB40u) {
        ctx->pc = 0x2FFB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB3Cu;
        // 0x2ffb40: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFB44u;
        goto label_2ffb44;
    }
    ctx->pc = 0x2FFB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2FFB44u);
        ctx->pc = 0x2FFB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB3Cu;
        // 0x2ffb40: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFB3Cu, 0x2FFB44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2FFB44u;
label_2ffb44:
    // 0x2ffb44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ffb44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ffb48:
    // 0x2ffb48: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x2ffb48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_2ffb4c:
    // 0x2ffb4c: 0xc0ca318  jal         func_328C60
label_2ffb50:
    if (ctx->pc == 0x2FFB50u) {
        ctx->pc = 0x2FFB50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB4Cu;
        // 0x2ffb50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFB54u;
        goto label_2ffb54;
    }
    ctx->pc = 0x2FFB4Cu;
    SET_GPR_U32(ctx, 31, 0x2FFB54u);
    ctx->pc = 0x2FFB50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2FFB4Cu;
    // 0x2ffb50: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x2FFB4Cu, 0x2FFB54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2FFB54u;
label_2ffb54:
    // 0x2ffb54: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x2ffb54u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_2ffb58:
    // 0x2ffb58: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x2ffb58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_2ffb5c:
    // 0x2ffb5c: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x2ffb5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_2ffb60:
    // 0x2ffb60: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x2ffb60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ffb64:
    // 0x2ffb64: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x2ffb64u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_2ffb68:
    // 0x2ffb68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2ffb68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ffb6c:
    // 0x2ffb6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ffb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ffb70:
    // 0x2ffb70: 0x3e00008  jr          $ra
label_2ffb74:
    if (ctx->pc == 0x2FFB74u) {
        ctx->pc = 0x2FFB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB70u;
        // 0x2ffb74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFB78u;
        goto label_fallthrough_0x2ffb70;
    }
    ctx->pc = 0x2FFB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2FFB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFB70u;
        // 0x2ffb74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2FFB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ffb70:
    ctx->pc = 0x2FFB78u;
}
