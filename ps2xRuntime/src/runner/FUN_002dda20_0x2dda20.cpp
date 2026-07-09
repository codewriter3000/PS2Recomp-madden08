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

// Function: FUN_002dda20
// Address: 0x2dda20 - 0x2ddcc8
void FUN_002dda20_0x2dda20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002dda20_0x2dda20");
#endif

    switch (ctx->pc) {
        case 0x2dda20u: goto label_2dda20;
        case 0x2dda24u: goto label_2dda24;
        case 0x2dda28u: goto label_2dda28;
        case 0x2dda2cu: goto label_2dda2c;
        case 0x2dda30u: goto label_2dda30;
        case 0x2dda34u: goto label_2dda34;
        case 0x2dda38u: goto label_2dda38;
        case 0x2dda3cu: goto label_2dda3c;
        case 0x2dda40u: goto label_2dda40;
        case 0x2dda44u: goto label_2dda44;
        case 0x2dda48u: goto label_2dda48;
        case 0x2dda4cu: goto label_2dda4c;
        case 0x2dda50u: goto label_2dda50;
        case 0x2dda54u: goto label_2dda54;
        case 0x2dda58u: goto label_2dda58;
        case 0x2dda5cu: goto label_2dda5c;
        case 0x2dda60u: goto label_2dda60;
        case 0x2dda64u: goto label_2dda64;
        case 0x2dda68u: goto label_2dda68;
        case 0x2dda6cu: goto label_2dda6c;
        case 0x2dda70u: goto label_2dda70;
        case 0x2dda74u: goto label_2dda74;
        case 0x2dda78u: goto label_2dda78;
        case 0x2dda7cu: goto label_2dda7c;
        case 0x2dda80u: goto label_2dda80;
        case 0x2dda84u: goto label_2dda84;
        case 0x2dda88u: goto label_2dda88;
        case 0x2dda8cu: goto label_2dda8c;
        case 0x2dda90u: goto label_2dda90;
        case 0x2dda94u: goto label_2dda94;
        case 0x2dda98u: goto label_2dda98;
        case 0x2dda9cu: goto label_2dda9c;
        case 0x2ddaa0u: goto label_2ddaa0;
        case 0x2ddaa4u: goto label_2ddaa4;
        case 0x2ddaa8u: goto label_2ddaa8;
        case 0x2ddaacu: goto label_2ddaac;
        case 0x2ddab0u: goto label_2ddab0;
        case 0x2ddab4u: goto label_2ddab4;
        case 0x2ddab8u: goto label_2ddab8;
        case 0x2ddabcu: goto label_2ddabc;
        case 0x2ddac0u: goto label_2ddac0;
        case 0x2ddac4u: goto label_2ddac4;
        case 0x2ddac8u: goto label_2ddac8;
        case 0x2ddaccu: goto label_2ddacc;
        case 0x2ddad0u: goto label_2ddad0;
        case 0x2ddad4u: goto label_2ddad4;
        case 0x2ddad8u: goto label_2ddad8;
        case 0x2ddadcu: goto label_2ddadc;
        case 0x2ddae0u: goto label_2ddae0;
        case 0x2ddae4u: goto label_2ddae4;
        case 0x2ddae8u: goto label_2ddae8;
        case 0x2ddaecu: goto label_2ddaec;
        case 0x2ddaf0u: goto label_2ddaf0;
        case 0x2ddaf4u: goto label_2ddaf4;
        case 0x2ddaf8u: goto label_2ddaf8;
        case 0x2ddafcu: goto label_2ddafc;
        case 0x2ddb00u: goto label_2ddb00;
        case 0x2ddb04u: goto label_2ddb04;
        case 0x2ddb08u: goto label_2ddb08;
        case 0x2ddb0cu: goto label_2ddb0c;
        case 0x2ddb10u: goto label_2ddb10;
        case 0x2ddb14u: goto label_2ddb14;
        case 0x2ddb18u: goto label_2ddb18;
        case 0x2ddb1cu: goto label_2ddb1c;
        case 0x2ddb20u: goto label_2ddb20;
        case 0x2ddb24u: goto label_2ddb24;
        case 0x2ddb28u: goto label_2ddb28;
        case 0x2ddb2cu: goto label_2ddb2c;
        case 0x2ddb30u: goto label_2ddb30;
        case 0x2ddb34u: goto label_2ddb34;
        case 0x2ddb38u: goto label_2ddb38;
        case 0x2ddb3cu: goto label_2ddb3c;
        case 0x2ddb40u: goto label_2ddb40;
        case 0x2ddb44u: goto label_2ddb44;
        case 0x2ddb48u: goto label_2ddb48;
        case 0x2ddb4cu: goto label_2ddb4c;
        case 0x2ddb50u: goto label_2ddb50;
        case 0x2ddb54u: goto label_2ddb54;
        case 0x2ddb58u: goto label_2ddb58;
        case 0x2ddb5cu: goto label_2ddb5c;
        case 0x2ddb60u: goto label_2ddb60;
        case 0x2ddb64u: goto label_2ddb64;
        case 0x2ddb68u: goto label_2ddb68;
        case 0x2ddb6cu: goto label_2ddb6c;
        case 0x2ddb70u: goto label_2ddb70;
        case 0x2ddb74u: goto label_2ddb74;
        case 0x2ddb78u: goto label_2ddb78;
        case 0x2ddb7cu: goto label_2ddb7c;
        case 0x2ddb80u: goto label_2ddb80;
        case 0x2ddb84u: goto label_2ddb84;
        case 0x2ddb88u: goto label_2ddb88;
        case 0x2ddb8cu: goto label_2ddb8c;
        case 0x2ddb90u: goto label_2ddb90;
        case 0x2ddb94u: goto label_2ddb94;
        case 0x2ddb98u: goto label_2ddb98;
        case 0x2ddb9cu: goto label_2ddb9c;
        case 0x2ddba0u: goto label_2ddba0;
        case 0x2ddba4u: goto label_2ddba4;
        case 0x2ddba8u: goto label_2ddba8;
        case 0x2ddbacu: goto label_2ddbac;
        case 0x2ddbb0u: goto label_2ddbb0;
        case 0x2ddbb4u: goto label_2ddbb4;
        case 0x2ddbb8u: goto label_2ddbb8;
        case 0x2ddbbcu: goto label_2ddbbc;
        case 0x2ddbc0u: goto label_2ddbc0;
        case 0x2ddbc4u: goto label_2ddbc4;
        case 0x2ddbc8u: goto label_2ddbc8;
        case 0x2ddbccu: goto label_2ddbcc;
        case 0x2ddbd0u: goto label_2ddbd0;
        case 0x2ddbd4u: goto label_2ddbd4;
        case 0x2ddbd8u: goto label_2ddbd8;
        case 0x2ddbdcu: goto label_2ddbdc;
        case 0x2ddbe0u: goto label_2ddbe0;
        case 0x2ddbe4u: goto label_2ddbe4;
        case 0x2ddbe8u: goto label_2ddbe8;
        case 0x2ddbecu: goto label_2ddbec;
        case 0x2ddbf0u: goto label_2ddbf0;
        case 0x2ddbf4u: goto label_2ddbf4;
        case 0x2ddbf8u: goto label_2ddbf8;
        case 0x2ddbfcu: goto label_2ddbfc;
        case 0x2ddc00u: goto label_2ddc00;
        case 0x2ddc04u: goto label_2ddc04;
        case 0x2ddc08u: goto label_2ddc08;
        case 0x2ddc0cu: goto label_2ddc0c;
        case 0x2ddc10u: goto label_2ddc10;
        case 0x2ddc14u: goto label_2ddc14;
        case 0x2ddc18u: goto label_2ddc18;
        case 0x2ddc1cu: goto label_2ddc1c;
        case 0x2ddc20u: goto label_2ddc20;
        case 0x2ddc24u: goto label_2ddc24;
        case 0x2ddc28u: goto label_2ddc28;
        case 0x2ddc2cu: goto label_2ddc2c;
        case 0x2ddc30u: goto label_2ddc30;
        case 0x2ddc34u: goto label_2ddc34;
        case 0x2ddc38u: goto label_2ddc38;
        case 0x2ddc3cu: goto label_2ddc3c;
        case 0x2ddc40u: goto label_2ddc40;
        case 0x2ddc44u: goto label_2ddc44;
        case 0x2ddc48u: goto label_2ddc48;
        case 0x2ddc4cu: goto label_2ddc4c;
        case 0x2ddc50u: goto label_2ddc50;
        case 0x2ddc54u: goto label_2ddc54;
        case 0x2ddc58u: goto label_2ddc58;
        case 0x2ddc5cu: goto label_2ddc5c;
        case 0x2ddc60u: goto label_2ddc60;
        case 0x2ddc64u: goto label_2ddc64;
        case 0x2ddc68u: goto label_2ddc68;
        case 0x2ddc6cu: goto label_2ddc6c;
        case 0x2ddc70u: goto label_2ddc70;
        case 0x2ddc74u: goto label_2ddc74;
        case 0x2ddc78u: goto label_2ddc78;
        case 0x2ddc7cu: goto label_2ddc7c;
        case 0x2ddc80u: goto label_2ddc80;
        case 0x2ddc84u: goto label_2ddc84;
        case 0x2ddc88u: goto label_2ddc88;
        case 0x2ddc8cu: goto label_2ddc8c;
        case 0x2ddc90u: goto label_2ddc90;
        case 0x2ddc94u: goto label_2ddc94;
        case 0x2ddc98u: goto label_2ddc98;
        case 0x2ddc9cu: goto label_2ddc9c;
        case 0x2ddca0u: goto label_2ddca0;
        case 0x2ddca4u: goto label_2ddca4;
        case 0x2ddca8u: goto label_2ddca8;
        case 0x2ddcacu: goto label_2ddcac;
        case 0x2ddcb0u: goto label_2ddcb0;
        case 0x2ddcb4u: goto label_2ddcb4;
        case 0x2ddcb8u: goto label_2ddcb8;
        case 0x2ddcbcu: goto label_2ddcbc;
        case 0x2ddcc0u: goto label_2ddcc0;
        case 0x2ddcc4u: goto label_2ddcc4;
        default: break;
    }

    ctx->pc = 0x2dda20u;

label_2dda20:
    // 0x2dda20: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x2dda20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_2dda24:
    // 0x2dda24: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2dda24u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dda28:
    // 0x2dda28: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x2dda28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_2dda2c:
    // 0x2dda2c: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2dda2cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dda30:
    // 0x2dda30: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x2dda30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_2dda34:
    // 0x2dda34: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x2dda34u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2dda38:
    // 0x2dda38: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x2dda38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_2dda3c:
    // 0x2dda3c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x2dda3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_2dda40:
    // 0x2dda40: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x2dda40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_2dda44:
    // 0x2dda44: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x2dda44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_2dda48:
    // 0x2dda48: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x2dda48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_2dda4c:
    // 0x2dda4c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x2dda4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_2dda50:
    // 0x2dda50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2dda50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2dda54:
    // 0x2dda54: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2dda54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2dda58:
    // 0x2dda58: 0x8e830008  lw          $v1, 0x8($s4)
    ctx->pc = 0x2dda58u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2dda5c:
    // 0x2dda5c: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x2dda5cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_2dda60:
    // 0x2dda60: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2dda60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2dda64:
    // 0x2dda64: 0x8c55fffc  lw          $s5, -0x4($v0)
    ctx->pc = 0x2dda64u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2dda68:
    // 0x2dda68: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x2dda68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
label_2dda6c:
    // 0x2dda6c: 0x3083003f  andi        $v1, $a0, 0x3F
    ctx->pc = 0x2dda6cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
label_2dda70:
    // 0x2dda70: 0x10680004  beq         $v1, $t0, . + 4 + (0x4 << 2)
label_2dda74:
    if (ctx->pc == 0x2DDA74u) {
        ctx->pc = 0x2DDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDA70u;
        // 0x2dda74: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDA78u;
        goto label_2dda78;
    }
    ctx->pc = 0x2DDA70u;
    {
        const bool branch_taken_0x2dda70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 8));
        ctx->pc = 0x2DDA74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDA70u;
        // 0x2dda74: 0x2a0382d  daddu       $a3, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dda70) {
            ctx->pc = 0x2DDA84u;
            goto label_2dda84;
        }
    }
    ctx->pc = 0x2DDA78u;
label_2dda78:
    // 0x2dda78: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2dda78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2dda7c:
    // 0x2dda7c: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
label_2dda80:
    if (ctx->pc == 0x2DDA80u) {
        ctx->pc = 0x2DDA84u;
        goto label_2dda84;
    }
    ctx->pc = 0x2DDA7Cu;
    {
        const bool branch_taken_0x2dda7c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dda7c) {
            ctx->pc = 0x2DDA90u;
            goto label_2dda90;
        }
    }
    ctx->pc = 0x2DDA84u;
label_2dda84:
    // 0x2dda84: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x2dda84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
label_2dda88:
    // 0x2dda88: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x2dda88u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dda8c:
    // 0x2dda8c: 0x102480b  movn        $t1, $t0, $v0
    ctx->pc = 0x2dda8cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 9, GPR_VEC(ctx, 8));
label_2dda90:
    // 0x2dda90: 0x1120000c  beqz        $t1, . + 4 + (0xC << 2)
label_2dda94:
    if (ctx->pc == 0x2DDA94u) {
        ctx->pc = 0x2DDA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDA90u;
        // 0x2dda94: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDA98u;
        goto label_2dda98;
    }
    ctx->pc = 0x2DDA90u;
    {
        const bool branch_taken_0x2dda90 = (GPR_U64(ctx, 9) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDA90u;
        // 0x2dda94: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dda90) {
            ctx->pc = 0x2DDAC4u;
            goto label_2ddac4;
        }
    }
    ctx->pc = 0x2DDA98u;
label_2dda98:
    // 0x2dda98: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2dda98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2dda9c:
    // 0x2dda9c: 0x3042003f  andi        $v0, $v0, 0x3F
    ctx->pc = 0x2dda9cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2ddaa0:
    // 0x2ddaa0: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
label_2ddaa4:
    if (ctx->pc == 0x2DDAA4u) {
        ctx->pc = 0x2DDAA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDAA0u;
        // 0x2ddaa4: 0x8ce7001c  lw          $a3, 0x1C($a3) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDAA8u;
        goto label_2ddaa8;
    }
    ctx->pc = 0x2DDAA0u;
    {
        const bool branch_taken_0x2ddaa0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x2ddaa0) {
            ctx->pc = 0x2DDAA4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DDAA0u;
            // 0x2ddaa4: 0x8ce7001c  lw          $a3, 0x1C($a3) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DDAA8u;
            goto label_2ddaa8;
        }
    }
    ctx->pc = 0x2DDAA8u;
label_2ddaa8:
    // 0x2ddaa8: 0x24e70008  addiu       $a3, $a3, 0x8
    ctx->pc = 0x2ddaa8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
label_2ddaac:
    // 0x2ddaac: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x2ddaacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_2ddab0:
    // 0x2ddab0: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x2ddab0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ddab4:
    // 0x2ddab4: 0x24090001  addiu       $t1, $zero, 0x1
    ctx->pc = 0x2ddab4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ddab8:
    // 0x2ddab8: 0xc0b6e8c  jal         func_2DBA30
label_2ddabc:
    if (ctx->pc == 0x2DDABCu) {
        ctx->pc = 0x2DDABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDAB8u;
        // 0x2ddabc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDAC0u;
        goto label_2ddac0;
    }
    ctx->pc = 0x2DDAB8u;
    SET_GPR_U32(ctx, 31, 0x2DDAC0u);
    ctx->pc = 0x2DDABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDAB8u;
    // 0x2ddabc: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DBA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DBA30u, 0x2DDAB8u, 0x2DDAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDAC0u;
label_2ddac0:
    // 0x2ddac0: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x2ddac0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ddac4:
    // 0x2ddac4: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x2ddac4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ddac8:
    // 0x2ddac8: 0x18400002  blez        $v0, . + 4 + (0x2 << 2)
label_2ddacc:
    if (ctx->pc == 0x2DDACCu) {
        ctx->pc = 0x2DDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDAC8u;
        // 0x2ddacc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDAD0u;
        goto label_2ddad0;
    }
    ctx->pc = 0x2DDAC8u;
    {
        const bool branch_taken_0x2ddac8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2DDACCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDAC8u;
        // 0x2ddacc: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddac8) {
            ctx->pc = 0x2DDAD4u;
            goto label_2ddad4;
        }
    }
    ctx->pc = 0x2DDAD0u;
label_2ddad0:
    // 0x2ddad0: 0xae820000  sw          $v0, 0x0($s4)
    ctx->pc = 0x2ddad0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 2));
label_2ddad4:
    // 0x2ddad4: 0x8e840000  lw          $a0, 0x0($s4)
    ctx->pc = 0x2ddad4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ddad8:
    // 0x2ddad8: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ddad8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ddadc:
    // 0x2ddadc: 0x8e850008  lw          $a1, 0x8($s4)
    ctx->pc = 0x2ddadcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2ddae0:
    // 0x2ddae0: 0x8c6643dc  lw          $a2, 0x43DC($v1)
    ctx->pc = 0x2ddae0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 17372)));
label_2ddae4:
    // 0x2ddae4: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ddae4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ddae8:
    // 0x2ddae8: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x2ddae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_2ddaec:
    // 0x2ddaec: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ddaecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ddaf0:
    // 0x2ddaf0: 0xac460000  sw          $a2, 0x0($v0)
    ctx->pc = 0x2ddaf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 6));
label_2ddaf4:
    // 0x2ddaf4: 0xae840000  sw          $a0, 0x0($s4)
    ctx->pc = 0x2ddaf4u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 4));
label_2ddaf8:
    // 0x2ddaf8: 0x8ea30004  lw          $v1, 0x4($s5)
    ctx->pc = 0x2ddaf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_2ddafc:
    // 0x2ddafc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ddafcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ddb00:
    // 0x2ddb00: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ddb00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ddb04:
    // 0x2ddb04: 0x40f809  jalr        $v0
label_2ddb08:
    if (ctx->pc == 0x2DDB08u) {
        ctx->pc = 0x2DDB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB04u;
        // 0x2ddb08: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDB0Cu;
        goto label_2ddb0c;
    }
    ctx->pc = 0x2DDB04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DDB0Cu);
        ctx->pc = 0x2DDB08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB04u;
        // 0x2ddb08: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDB04u, 0x2DDB0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DDB0Cu;
label_2ddb0c:
    // 0x2ddb0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2ddb0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ddb10:
    // 0x2ddb10: 0x5260005e  beql        $s3, $zero, . + 4 + (0x5E << 2)
label_2ddb14:
    if (ctx->pc == 0x2DDB14u) {
        ctx->pc = 0x2DDB14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB10u;
        // 0x2ddb14: 0x8ea20004  lw          $v0, 0x4($s5) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDB18u;
        goto label_2ddb18;
    }
    ctx->pc = 0x2DDB10u;
    {
        const bool branch_taken_0x2ddb10 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ddb10) {
            ctx->pc = 0x2DDB14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DDB10u;
            // 0x2ddb14: 0x8ea20004  lw          $v0, 0x4($s5) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DDC8Cu;
            goto label_2ddc8c;
        }
    }
    ctx->pc = 0x2DDB18u;
label_2ddb18:
    // 0x2ddb18: 0xc0c4656  jal         func_311958
label_2ddb1c:
    if (ctx->pc == 0x2DDB1Cu) {
        ctx->pc = 0x2DDB1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB18u;
        // 0x2ddb1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDB20u;
        goto label_2ddb20;
    }
    ctx->pc = 0x2DDB18u;
    SET_GPR_U32(ctx, 31, 0x2DDB20u);
    ctx->pc = 0x2DDB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDB18u;
    // 0x2ddb1c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311958u, 0x2DDB18u, 0x2DDB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDB20u;
label_2ddb20:
    // 0x2ddb20: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ddb20u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ddb24:
    // 0x2ddb24: 0x5240004e  beql        $s2, $zero, . + 4 + (0x4E << 2)
label_2ddb28:
    if (ctx->pc == 0x2DDB28u) {
        ctx->pc = 0x2DDB28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB24u;
        // 0x2ddb28: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDB2Cu;
        goto label_2ddb2c;
    }
    ctx->pc = 0x2DDB24u;
    {
        const bool branch_taken_0x2ddb24 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x2ddb24) {
            ctx->pc = 0x2DDB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DDB24u;
            // 0x2ddb28: 0x8e650008  lw          $a1, 0x8($s3) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DDC60u;
            goto label_2ddc60;
        }
    }
    ctx->pc = 0x2DDB2Cu;
label_2ddb2c:
    // 0x2ddb2c: 0x3c170018  lui         $s7, 0x18
    ctx->pc = 0x2ddb2cu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)24 << 16));
label_2ddb30:
    // 0x2ddb30: 0x3c160018  lui         $s6, 0x18
    ctx->pc = 0x2ddb30u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)24 << 16));
label_2ddb34:
    // 0x2ddb34: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2ddb34u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ddb38:
    // 0x2ddb38: 0x26e58200  addiu       $a1, $s7, -0x7E00
    ctx->pc = 0x2ddb38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294935040));
label_2ddb3c:
    // 0x2ddb3c: 0xc1eba04  jal         func_7AE810
label_2ddb40:
    if (ctx->pc == 0x2DDB40u) {
        ctx->pc = 0x2DDB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB3Cu;
        // 0x2ddb40: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDB44u;
        goto label_2ddb44;
    }
    ctx->pc = 0x2DDB3Cu;
    SET_GPR_U32(ctx, 31, 0x2DDB44u);
    ctx->pc = 0x2DDB40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDB3Cu;
    // 0x2ddb40: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DDB3Cu, 0x2DDB44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDB44u;
label_2ddb44:
    // 0x2ddb44: 0x1040003f  beqz        $v0, . + 4 + (0x3F << 2)
label_2ddb48:
    if (ctx->pc == 0x2DDB48u) {
        ctx->pc = 0x2DDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB44u;
        // 0x2ddb48: 0x26c58210  addiu       $a1, $s6, -0x7DF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDB4Cu;
        goto label_2ddb4c;
    }
    ctx->pc = 0x2DDB44u;
    {
        const bool branch_taken_0x2ddb44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB44u;
        // 0x2ddb48: 0x26c58210  addiu       $a1, $s6, -0x7DF0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), 4294935056));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddb44) {
            ctx->pc = 0x2DDC44u;
            goto label_2ddc44;
        }
    }
    ctx->pc = 0x2DDB4Cu;
label_2ddb4c:
    // 0x2ddb4c: 0x8e440000  lw          $a0, 0x0($s2)
    ctx->pc = 0x2ddb4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ddb50:
    // 0x2ddb50: 0xc1eba04  jal         func_7AE810
label_2ddb54:
    if (ctx->pc == 0x2DDB54u) {
        ctx->pc = 0x2DDB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB50u;
        // 0x2ddb54: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDB58u;
        goto label_2ddb58;
    }
    ctx->pc = 0x2DDB50u;
    SET_GPR_U32(ctx, 31, 0x2DDB58u);
    ctx->pc = 0x2DDB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDB50u;
    // 0x2ddb54: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE810u, 0x2DDB50u, 0x2DDB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDB58u;
label_2ddb58:
    // 0x2ddb58: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_2ddb5c:
    if (ctx->pc == 0x2DDB5Cu) {
        ctx->pc = 0x2DDB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB58u;
        // 0x2ddb5c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDB60u;
        goto label_2ddb60;
    }
    ctx->pc = 0x2DDB58u;
    {
        const bool branch_taken_0x2ddb58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB58u;
        // 0x2ddb5c: 0x3c070089  lui         $a3, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddb58) {
            ctx->pc = 0x2DDC44u;
            goto label_2ddc44;
        }
    }
    ctx->pc = 0x2DDB60u;
label_2ddb60:
    // 0x2ddb60: 0x8cf12ce0  lw          $s1, 0x2CE0($a3)
    ctx->pc = 0x2ddb60u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2ddb64:
    // 0x2ddb64: 0x12200021  beqz        $s1, . + 4 + (0x21 << 2)
label_2ddb68:
    if (ctx->pc == 0x2DDB68u) {
        ctx->pc = 0x2DDB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB64u;
        // 0x2ddb68: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDB6Cu;
        goto label_2ddb6c;
    }
    ctx->pc = 0x2DDB64u;
    {
        const bool branch_taken_0x2ddb64 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB64u;
        // 0x2ddb68: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddb64) {
            ctx->pc = 0x2DDBECu;
            goto label_2ddbec;
        }
    }
    ctx->pc = 0x2DDB6Cu;
label_2ddb6c:
    // 0x2ddb6c: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2ddb6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ddb70:
    // 0x2ddb70: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x2ddb70u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_2ddb74:
    // 0x2ddb74: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ddb74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ddb78:
    // 0x2ddb78: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ddb78u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ddb7c:
    // 0x2ddb7c: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ddb7cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ddb80:
    // 0x2ddb80: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2ddb80u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2ddb84:
    // 0x2ddb84: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x2ddb84u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
label_2ddb88:
    // 0x2ddb88: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ddb88u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ddb8c:
    // 0x2ddb8c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ddb8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ddb90:
    // 0x2ddb90: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ddb90u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ddb94:
    // 0x2ddb94: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ddb98:
    if (ctx->pc == 0x2DDB98u) {
        ctx->pc = 0x2DDB98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDB94u;
        // 0x2ddb98: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDB9Cu;
        goto label_2ddb9c;
    }
    ctx->pc = 0x2DDB94u;
    {
        const bool branch_taken_0x2ddb94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ddb94) {
            ctx->pc = 0x2DDB98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DDB94u;
            // 0x2ddb98: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DDBB0u;
            goto label_2ddbb0;
        }
    }
    ctx->pc = 0x2DDB9Cu;
label_2ddb9c:
    // 0x2ddb9c: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ddb9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ddba0:
    // 0x2ddba0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ddba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ddba4:
    // 0x2ddba4: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ddba4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ddba8:
    // 0x2ddba8: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ddbac:
    if (ctx->pc == 0x2DDBACu) {
        ctx->pc = 0x2DDBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBA8u;
        // 0x2ddbac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDBB0u;
        goto label_2ddbb0;
    }
    ctx->pc = 0x2DDBA8u;
    {
        const bool branch_taken_0x2ddba8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBA8u;
        // 0x2ddbac: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddba8) {
            ctx->pc = 0x2DDBC4u;
            goto label_2ddbc4;
        }
    }
    ctx->pc = 0x2DDBB0u;
label_2ddbb0:
    // 0x2ddbb0: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ddbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ddbb4:
    // 0x2ddbb4: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ddbb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ddbb8:
    // 0x2ddbb8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ddbb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ddbbc:
    // 0x2ddbbc: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x2ddbbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
label_2ddbc0:
    // 0x2ddbc0: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ddbc0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ddbc4:
    // 0x2ddbc4: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x2ddbc4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2ddbc8:
    // 0x2ddbc8: 0xc0c9d22  jal         func_327488
label_2ddbcc:
    if (ctx->pc == 0x2DDBCCu) {
        ctx->pc = 0x2DDBCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBC8u;
        // 0x2ddbcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDBD0u;
        goto label_2ddbd0;
    }
    ctx->pc = 0x2DDBC8u;
    SET_GPR_U32(ctx, 31, 0x2DDBD0u);
    ctx->pc = 0x2DDBCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDBC8u;
    // 0x2ddbcc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2DDBC8u, 0x2DDBD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDBD0u;
label_2ddbd0:
    // 0x2ddbd0: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2ddbd4:
    if (ctx->pc == 0x2DDBD4u) {
        ctx->pc = 0x2DDBD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBD0u;
        // 0x2ddbd4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDBD8u;
        goto label_2ddbd8;
    }
    ctx->pc = 0x2DDBD0u;
    {
        const bool branch_taken_0x2ddbd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ddbd0) {
            ctx->pc = 0x2DDBD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DDBD0u;
            // 0x2ddbd4: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DDC08u;
            goto label_2ddc08;
        }
    }
    ctx->pc = 0x2DDBD8u;
label_2ddbd8:
    // 0x2ddbd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ddbd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ddbdc:
    // 0x2ddbdc: 0xc0c7c90  jal         func_31F240
label_2ddbe0:
    if (ctx->pc == 0x2DDBE0u) {
        ctx->pc = 0x2DDBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBDCu;
        // 0x2ddbe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDBE4u;
        goto label_2ddbe4;
    }
    ctx->pc = 0x2DDBDCu;
    SET_GPR_U32(ctx, 31, 0x2DDBE4u);
    ctx->pc = 0x2DDBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDBDCu;
    // 0x2ddbe0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2DDBDCu, 0x2DDBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDBE4u;
label_2ddbe4:
    // 0x2ddbe4: 0x10000008  b           . + 4 + (0x8 << 2)
label_2ddbe8:
    if (ctx->pc == 0x2DDBE8u) {
        ctx->pc = 0x2DDBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBE4u;
        // 0x2ddbe8: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDBECu;
        goto label_2ddbec;
    }
    ctx->pc = 0x2DDBE4u;
    {
        const bool branch_taken_0x2ddbe4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBE4u;
        // 0x2ddbe8: 0x220802d  daddu       $s0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddbe4) {
            ctx->pc = 0x2DDC08u;
            goto label_2ddc08;
        }
    }
    ctx->pc = 0x2DDBECu;
label_2ddbec:
    // 0x2ddbec: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ddbecu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ddbf0:
    // 0x2ddbf0: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ddbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ddbf4:
    // 0x2ddbf4: 0x40f809  jalr        $v0
label_2ddbf8:
    if (ctx->pc == 0x2DDBF8u) {
        ctx->pc = 0x2DDBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBF4u;
        // 0x2ddbf8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDBFCu;
        goto label_2ddbfc;
    }
    ctx->pc = 0x2DDBF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DDBFCu);
        ctx->pc = 0x2DDBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBF4u;
        // 0x2ddbf8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDBF4u, 0x2DDBFCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DDBFCu;
label_2ddbfc:
    // 0x2ddbfc: 0xc0c4dba  jal         func_3136E8
label_2ddc00:
    if (ctx->pc == 0x2DDC00u) {
        ctx->pc = 0x2DDC00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDBFCu;
        // 0x2ddc00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDC04u;
        goto label_2ddc04;
    }
    ctx->pc = 0x2DDBFCu;
    SET_GPR_U32(ctx, 31, 0x2DDC04u);
    ctx->pc = 0x2DDC00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDBFCu;
    // 0x2ddc00: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2DDBFCu, 0x2DDC04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDC04u;
label_2ddc04:
    // 0x2ddc04: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2ddc04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ddc08:
    // 0x2ddc08: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x2ddc08u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2ddc0c:
    // 0x2ddc0c: 0xc0c9d5e  jal         func_327578
label_2ddc10:
    if (ctx->pc == 0x2DDC10u) {
        ctx->pc = 0x2DDC10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC0Cu;
        // 0x2ddc10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDC14u;
        goto label_2ddc14;
    }
    ctx->pc = 0x2DDC0Cu;
    SET_GPR_U32(ctx, 31, 0x2DDC14u);
    ctx->pc = 0x2DDC10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDC0Cu;
    // 0x2ddc10: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327578u, 0x2DDC0Cu, 0x2DDC14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDC14u;
label_2ddc14:
    // 0x2ddc14: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x2ddc14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
label_2ddc18:
    // 0x2ddc18: 0x8e840008  lw          $a0, 0x8($s4)
    ctx->pc = 0x2ddc18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 8)));
label_2ddc1c:
    // 0x2ddc1c: 0x31080  sll         $v0, $v1, 2
    ctx->pc = 0x2ddc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ddc20:
    // 0x2ddc20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x2ddc20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_2ddc24:
    // 0x2ddc24: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ddc24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ddc28:
    // 0x2ddc28: 0xac500000  sw          $s0, 0x0($v0)
    ctx->pc = 0x2ddc28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 16));
label_2ddc2c:
    // 0x2ddc2c: 0xae830000  sw          $v1, 0x0($s4)
    ctx->pc = 0x2ddc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 20), 0), GPR_U32(ctx, 3));
label_2ddc30:
    // 0x2ddc30: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2ddc30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2ddc34:
    // 0x2ddc34: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ddc34u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ddc38:
    // 0x2ddc38: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ddc38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ddc3c:
    // 0x2ddc3c: 0x60f809  jalr        $v1
label_2ddc40:
    if (ctx->pc == 0x2DDC40u) {
        ctx->pc = 0x2DDC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC3Cu;
        // 0x2ddc40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDC44u;
        goto label_2ddc44;
    }
    ctx->pc = 0x2DDC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DDC44u);
        ctx->pc = 0x2DDC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC3Cu;
        // 0x2ddc40: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDC3Cu, 0x2DDC44u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DDC44u;
label_2ddc44:
    // 0x2ddc44: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2ddc44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2ddc48:
    // 0x2ddc48: 0xc0c4670  jal         func_3119C0
label_2ddc4c:
    if (ctx->pc == 0x2DDC4Cu) {
        ctx->pc = 0x2DDC4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC48u;
        // 0x2ddc4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDC50u;
        goto label_2ddc50;
    }
    ctx->pc = 0x2DDC48u;
    SET_GPR_U32(ctx, 31, 0x2DDC50u);
    ctx->pc = 0x2DDC4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDC48u;
    // 0x2ddc4c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3119C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3119C0u, 0x2DDC48u, 0x2DDC50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDC50u;
label_2ddc50:
    // 0x2ddc50: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x2ddc50u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ddc54:
    // 0x2ddc54: 0x5640ffb8  bnel        $s2, $zero, . + 4 + (-0x48 << 2)
label_2ddc58:
    if (ctx->pc == 0x2DDC58u) {
        ctx->pc = 0x2DDC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC54u;
        // 0x2ddc58: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDC5Cu;
        goto label_2ddc5c;
    }
    ctx->pc = 0x2DDC54u;
    {
        const bool branch_taken_0x2ddc54 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ddc54) {
            ctx->pc = 0x2DDC58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DDC54u;
            // 0x2ddc58: 0x8e440000  lw          $a0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DDB38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ddb38;
        }
    }
    ctx->pc = 0x2DDC5Cu;
label_2ddc5c:
    // 0x2ddc5c: 0x8e650008  lw          $a1, 0x8($s3)
    ctx->pc = 0x2ddc5cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 8)));
label_2ddc60:
    // 0x2ddc60: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
label_2ddc64:
    if (ctx->pc == 0x2DDC64u) {
        ctx->pc = 0x2DDC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC60u;
        // 0x2ddc64: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDC68u;
        goto label_2ddc68;
    }
    ctx->pc = 0x2DDC60u;
    {
        const bool branch_taken_0x2ddc60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC60u;
        // 0x2ddc64: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddc60) {
            ctx->pc = 0x2DDC80u;
            goto label_2ddc80;
        }
    }
    ctx->pc = 0x2DDC68u;
label_2ddc68:
    // 0x2ddc68: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x2ddc68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ddc6c:
    // 0x2ddc6c: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x2ddc6cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_2ddc70:
    // 0x2ddc70: 0x8c620024  lw          $v0, 0x24($v1)
    ctx->pc = 0x2ddc70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_2ddc74:
    // 0x2ddc74: 0x40f809  jalr        $v0
label_2ddc78:
    if (ctx->pc == 0x2DDC78u) {
        ctx->pc = 0x2DDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC74u;
        // 0x2ddc78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDC7Cu;
        goto label_2ddc7c;
    }
    ctx->pc = 0x2DDC74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DDC7Cu);
        ctx->pc = 0x2DDC78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC74u;
        // 0x2ddc78: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDC74u, 0x2DDC7Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DDC7Cu;
label_2ddc7c:
    // 0x2ddc7c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x2ddc7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ddc80:
    // 0x2ddc80: 0x1660ffa5  bnez        $s3, . + 4 + (-0x5B << 2)
label_2ddc84:
    if (ctx->pc == 0x2DDC84u) {
        ctx->pc = 0x2DDC88u;
        goto label_2ddc88;
    }
    ctx->pc = 0x2DDC80u;
    {
        const bool branch_taken_0x2ddc80 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ddc80) {
            ctx->pc = 0x2DDB18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2ddb18;
        }
    }
    ctx->pc = 0x2DDC88u;
label_2ddc88:
    // 0x2ddc88: 0x8ea20004  lw          $v0, 0x4($s5)
    ctx->pc = 0x2ddc88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 4)));
label_2ddc8c:
    // 0x2ddc8c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2ddc8cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2ddc90:
    // 0x2ddc90: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2ddc90u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2ddc94:
    // 0x2ddc94: 0x60f809  jalr        $v1
label_2ddc98:
    if (ctx->pc == 0x2DDC98u) {
        ctx->pc = 0x2DDC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC94u;
        // 0x2ddc98: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDC9Cu;
        goto label_2ddc9c;
    }
    ctx->pc = 0x2DDC94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2DDC9Cu);
        ctx->pc = 0x2DDC98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDC94u;
        // 0x2ddc98: 0x2a42021  addu        $a0, $s5, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDC94u, 0x2DDC9Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DDC9Cu;
label_2ddc9c:
    // 0x2ddc9c: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x2ddc9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_2ddca0:
    // 0x2ddca0: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x2ddca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2ddca4:
    // 0x2ddca4: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x2ddca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_2ddca8:
    // 0x2ddca8: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x2ddca8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ddcac:
    // 0x2ddcac: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x2ddcacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ddcb0:
    // 0x2ddcb0: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x2ddcb0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ddcb4:
    // 0x2ddcb4: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x2ddcb4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ddcb8:
    // 0x2ddcb8: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x2ddcb8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ddcbc:
    // 0x2ddcbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ddcbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ddcc0:
    // 0x2ddcc0: 0x3e00008  jr          $ra
label_2ddcc4:
    if (ctx->pc == 0x2DDCC4u) {
        ctx->pc = 0x2DDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDCC0u;
        // 0x2ddcc4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDCC8u;
        goto label_fallthrough_0x2ddcc0;
    }
    ctx->pc = 0x2DDCC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDCC0u;
        // 0x2ddcc4: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDCC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ddcc0:
    ctx->pc = 0x2DDCC8u;
}
