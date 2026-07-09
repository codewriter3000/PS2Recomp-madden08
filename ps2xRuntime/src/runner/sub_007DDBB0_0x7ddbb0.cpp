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

// Function: sub_007DDBB0
// Address: 0x7ddbb0 - 0x7ddf08
void sub_007DDBB0_0x7ddbb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DDBB0_0x7ddbb0");
#endif

    switch (ctx->pc) {
        case 0x7ddbb0u: goto label_7ddbb0;
        case 0x7ddbb4u: goto label_7ddbb4;
        case 0x7ddbb8u: goto label_7ddbb8;
        case 0x7ddbbcu: goto label_7ddbbc;
        case 0x7ddbc0u: goto label_7ddbc0;
        case 0x7ddbc4u: goto label_7ddbc4;
        case 0x7ddbc8u: goto label_7ddbc8;
        case 0x7ddbccu: goto label_7ddbcc;
        case 0x7ddbd0u: goto label_7ddbd0;
        case 0x7ddbd4u: goto label_7ddbd4;
        case 0x7ddbd8u: goto label_7ddbd8;
        case 0x7ddbdcu: goto label_7ddbdc;
        case 0x7ddbe0u: goto label_7ddbe0;
        case 0x7ddbe4u: goto label_7ddbe4;
        case 0x7ddbe8u: goto label_7ddbe8;
        case 0x7ddbecu: goto label_7ddbec;
        case 0x7ddbf0u: goto label_7ddbf0;
        case 0x7ddbf4u: goto label_7ddbf4;
        case 0x7ddbf8u: goto label_7ddbf8;
        case 0x7ddbfcu: goto label_7ddbfc;
        case 0x7ddc00u: goto label_7ddc00;
        case 0x7ddc04u: goto label_7ddc04;
        case 0x7ddc08u: goto label_7ddc08;
        case 0x7ddc0cu: goto label_7ddc0c;
        case 0x7ddc10u: goto label_7ddc10;
        case 0x7ddc14u: goto label_7ddc14;
        case 0x7ddc18u: goto label_7ddc18;
        case 0x7ddc1cu: goto label_7ddc1c;
        case 0x7ddc20u: goto label_7ddc20;
        case 0x7ddc24u: goto label_7ddc24;
        case 0x7ddc28u: goto label_7ddc28;
        case 0x7ddc2cu: goto label_7ddc2c;
        case 0x7ddc30u: goto label_7ddc30;
        case 0x7ddc34u: goto label_7ddc34;
        case 0x7ddc38u: goto label_7ddc38;
        case 0x7ddc3cu: goto label_7ddc3c;
        case 0x7ddc40u: goto label_7ddc40;
        case 0x7ddc44u: goto label_7ddc44;
        case 0x7ddc48u: goto label_7ddc48;
        case 0x7ddc4cu: goto label_7ddc4c;
        case 0x7ddc50u: goto label_7ddc50;
        case 0x7ddc54u: goto label_7ddc54;
        case 0x7ddc58u: goto label_7ddc58;
        case 0x7ddc5cu: goto label_7ddc5c;
        case 0x7ddc60u: goto label_7ddc60;
        case 0x7ddc64u: goto label_7ddc64;
        case 0x7ddc68u: goto label_7ddc68;
        case 0x7ddc6cu: goto label_7ddc6c;
        case 0x7ddc70u: goto label_7ddc70;
        case 0x7ddc74u: goto label_7ddc74;
        case 0x7ddc78u: goto label_7ddc78;
        case 0x7ddc7cu: goto label_7ddc7c;
        case 0x7ddc80u: goto label_7ddc80;
        case 0x7ddc84u: goto label_7ddc84;
        case 0x7ddc88u: goto label_7ddc88;
        case 0x7ddc8cu: goto label_7ddc8c;
        case 0x7ddc90u: goto label_7ddc90;
        case 0x7ddc94u: goto label_7ddc94;
        case 0x7ddc98u: goto label_7ddc98;
        case 0x7ddc9cu: goto label_7ddc9c;
        case 0x7ddca0u: goto label_7ddca0;
        case 0x7ddca4u: goto label_7ddca4;
        case 0x7ddca8u: goto label_7ddca8;
        case 0x7ddcacu: goto label_7ddcac;
        case 0x7ddcb0u: goto label_7ddcb0;
        case 0x7ddcb4u: goto label_7ddcb4;
        case 0x7ddcb8u: goto label_7ddcb8;
        case 0x7ddcbcu: goto label_7ddcbc;
        case 0x7ddcc0u: goto label_7ddcc0;
        case 0x7ddcc4u: goto label_7ddcc4;
        case 0x7ddcc8u: goto label_7ddcc8;
        case 0x7ddcccu: goto label_7ddccc;
        case 0x7ddcd0u: goto label_7ddcd0;
        case 0x7ddcd4u: goto label_7ddcd4;
        case 0x7ddcd8u: goto label_7ddcd8;
        case 0x7ddcdcu: goto label_7ddcdc;
        case 0x7ddce0u: goto label_7ddce0;
        case 0x7ddce4u: goto label_7ddce4;
        case 0x7ddce8u: goto label_7ddce8;
        case 0x7ddcecu: goto label_7ddcec;
        case 0x7ddcf0u: goto label_7ddcf0;
        case 0x7ddcf4u: goto label_7ddcf4;
        case 0x7ddcf8u: goto label_7ddcf8;
        case 0x7ddcfcu: goto label_7ddcfc;
        case 0x7ddd00u: goto label_7ddd00;
        case 0x7ddd04u: goto label_7ddd04;
        case 0x7ddd08u: goto label_7ddd08;
        case 0x7ddd0cu: goto label_7ddd0c;
        case 0x7ddd10u: goto label_7ddd10;
        case 0x7ddd14u: goto label_7ddd14;
        case 0x7ddd18u: goto label_7ddd18;
        case 0x7ddd1cu: goto label_7ddd1c;
        case 0x7ddd20u: goto label_7ddd20;
        case 0x7ddd24u: goto label_7ddd24;
        case 0x7ddd28u: goto label_7ddd28;
        case 0x7ddd2cu: goto label_7ddd2c;
        case 0x7ddd30u: goto label_7ddd30;
        case 0x7ddd34u: goto label_7ddd34;
        case 0x7ddd38u: goto label_7ddd38;
        case 0x7ddd3cu: goto label_7ddd3c;
        case 0x7ddd40u: goto label_7ddd40;
        case 0x7ddd44u: goto label_7ddd44;
        case 0x7ddd48u: goto label_7ddd48;
        case 0x7ddd4cu: goto label_7ddd4c;
        case 0x7ddd50u: goto label_7ddd50;
        case 0x7ddd54u: goto label_7ddd54;
        case 0x7ddd58u: goto label_7ddd58;
        case 0x7ddd5cu: goto label_7ddd5c;
        case 0x7ddd60u: goto label_7ddd60;
        case 0x7ddd64u: goto label_7ddd64;
        case 0x7ddd68u: goto label_7ddd68;
        case 0x7ddd6cu: goto label_7ddd6c;
        case 0x7ddd70u: goto label_7ddd70;
        case 0x7ddd74u: goto label_7ddd74;
        case 0x7ddd78u: goto label_7ddd78;
        case 0x7ddd7cu: goto label_7ddd7c;
        case 0x7ddd80u: goto label_7ddd80;
        case 0x7ddd84u: goto label_7ddd84;
        case 0x7ddd88u: goto label_7ddd88;
        case 0x7ddd8cu: goto label_7ddd8c;
        case 0x7ddd90u: goto label_7ddd90;
        case 0x7ddd94u: goto label_7ddd94;
        case 0x7ddd98u: goto label_7ddd98;
        case 0x7ddd9cu: goto label_7ddd9c;
        case 0x7ddda0u: goto label_7ddda0;
        case 0x7ddda4u: goto label_7ddda4;
        case 0x7ddda8u: goto label_7ddda8;
        case 0x7dddacu: goto label_7dddac;
        case 0x7dddb0u: goto label_7dddb0;
        case 0x7dddb4u: goto label_7dddb4;
        case 0x7dddb8u: goto label_7dddb8;
        case 0x7dddbcu: goto label_7dddbc;
        case 0x7dddc0u: goto label_7dddc0;
        case 0x7dddc4u: goto label_7dddc4;
        case 0x7dddc8u: goto label_7dddc8;
        case 0x7dddccu: goto label_7dddcc;
        case 0x7dddd0u: goto label_7dddd0;
        case 0x7dddd4u: goto label_7dddd4;
        case 0x7dddd8u: goto label_7dddd8;
        case 0x7ddddcu: goto label_7ddddc;
        case 0x7ddde0u: goto label_7ddde0;
        case 0x7ddde4u: goto label_7ddde4;
        case 0x7ddde8u: goto label_7ddde8;
        case 0x7dddecu: goto label_7dddec;
        case 0x7dddf0u: goto label_7dddf0;
        case 0x7dddf4u: goto label_7dddf4;
        case 0x7dddf8u: goto label_7dddf8;
        case 0x7dddfcu: goto label_7dddfc;
        case 0x7dde00u: goto label_7dde00;
        case 0x7dde04u: goto label_7dde04;
        case 0x7dde08u: goto label_7dde08;
        case 0x7dde0cu: goto label_7dde0c;
        case 0x7dde10u: goto label_7dde10;
        case 0x7dde14u: goto label_7dde14;
        case 0x7dde18u: goto label_7dde18;
        case 0x7dde1cu: goto label_7dde1c;
        case 0x7dde20u: goto label_7dde20;
        case 0x7dde24u: goto label_7dde24;
        case 0x7dde28u: goto label_7dde28;
        case 0x7dde2cu: goto label_7dde2c;
        case 0x7dde30u: goto label_7dde30;
        case 0x7dde34u: goto label_7dde34;
        case 0x7dde38u: goto label_7dde38;
        case 0x7dde3cu: goto label_7dde3c;
        case 0x7dde40u: goto label_7dde40;
        case 0x7dde44u: goto label_7dde44;
        case 0x7dde48u: goto label_7dde48;
        case 0x7dde4cu: goto label_7dde4c;
        case 0x7dde50u: goto label_7dde50;
        case 0x7dde54u: goto label_7dde54;
        case 0x7dde58u: goto label_7dde58;
        case 0x7dde5cu: goto label_7dde5c;
        case 0x7dde60u: goto label_7dde60;
        case 0x7dde64u: goto label_7dde64;
        case 0x7dde68u: goto label_7dde68;
        case 0x7dde6cu: goto label_7dde6c;
        case 0x7dde70u: goto label_7dde70;
        case 0x7dde74u: goto label_7dde74;
        case 0x7dde78u: goto label_7dde78;
        case 0x7dde7cu: goto label_7dde7c;
        case 0x7dde80u: goto label_7dde80;
        case 0x7dde84u: goto label_7dde84;
        case 0x7dde88u: goto label_7dde88;
        case 0x7dde8cu: goto label_7dde8c;
        case 0x7dde90u: goto label_7dde90;
        case 0x7dde94u: goto label_7dde94;
        case 0x7dde98u: goto label_7dde98;
        case 0x7dde9cu: goto label_7dde9c;
        case 0x7ddea0u: goto label_7ddea0;
        case 0x7ddea4u: goto label_7ddea4;
        case 0x7ddea8u: goto label_7ddea8;
        case 0x7ddeacu: goto label_7ddeac;
        case 0x7ddeb0u: goto label_7ddeb0;
        case 0x7ddeb4u: goto label_7ddeb4;
        case 0x7ddeb8u: goto label_7ddeb8;
        case 0x7ddebcu: goto label_7ddebc;
        case 0x7ddec0u: goto label_7ddec0;
        case 0x7ddec4u: goto label_7ddec4;
        case 0x7ddec8u: goto label_7ddec8;
        case 0x7ddeccu: goto label_7ddecc;
        case 0x7dded0u: goto label_7dded0;
        case 0x7dded4u: goto label_7dded4;
        case 0x7dded8u: goto label_7dded8;
        case 0x7ddedcu: goto label_7ddedc;
        case 0x7ddee0u: goto label_7ddee0;
        case 0x7ddee4u: goto label_7ddee4;
        case 0x7ddee8u: goto label_7ddee8;
        case 0x7ddeecu: goto label_7ddeec;
        case 0x7ddef0u: goto label_7ddef0;
        case 0x7ddef4u: goto label_7ddef4;
        case 0x7ddef8u: goto label_7ddef8;
        case 0x7ddefcu: goto label_7ddefc;
        case 0x7ddf00u: goto label_7ddf00;
        case 0x7ddf04u: goto label_7ddf04;
        default: break;
    }

    ctx->pc = 0x7ddbb0u;

label_7ddbb0:
    // 0x7ddbb0: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7ddbb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7ddbb4:
    // 0x7ddbb4: 0x240800d4  addiu       $t0, $zero, 0xD4
    ctx->pc = 0x7ddbb4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
label_7ddbb8:
    // 0x7ddbb8: 0x8c629930  lw          $v0, -0x66D0($v1)
    ctx->pc = 0x7ddbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294940976)));
label_7ddbbc:
    // 0x7ddbbc: 0x60482d  daddu       $t1, $v1, $zero
    ctx->pc = 0x7ddbbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_7ddbc0:
    // 0x7ddbc0: 0x24639930  addiu       $v1, $v1, -0x66D0
    ctx->pc = 0x7ddbc0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940976));
label_7ddbc4:
    // 0x7ddbc4: 0x481018  mult        $v0, $v0, $t0
    ctx->pc = 0x7ddbc4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 8); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_7ddbc8:
    // 0x7ddbc8: 0x24630008  addiu       $v1, $v1, 0x8
    ctx->pc = 0x7ddbc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_7ddbcc:
    // 0x7ddbcc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7ddbccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ddbd0:
    // 0x7ddbd0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ddbd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7ddbd4:
    // 0x7ddbd4: 0xac440000  sw          $a0, 0x0($v0)
    ctx->pc = 0x7ddbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 4));
label_7ddbd8:
    // 0x7ddbd8: 0xac450008  sw          $a1, 0x8($v0)
    ctx->pc = 0x7ddbd8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 5));
label_7ddbdc:
    // 0x7ddbdc: 0x2444000c  addiu       $a0, $v0, 0xC
    ctx->pc = 0x7ddbdcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 12));
label_7ddbe0:
    // 0x7ddbe0: 0xac460004  sw          $a2, 0x4($v0)
    ctx->pc = 0x7ddbe0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 6));
label_7ddbe4:
    // 0x7ddbe4: 0x0  nop
    ctx->pc = 0x7ddbe4u;
    // NOP
label_7ddbe8:
    // 0x7ddbe8: 0x106102a  slt         $v0, $t0, $a2
    ctx->pc = 0x7ddbe8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
label_7ddbec:
    // 0x7ddbec: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
label_7ddbf0:
    if (ctx->pc == 0x7DDBF0u) {
        ctx->pc = 0x7DDBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDBECu;
        // 0x7ddbf0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDBF4u;
        goto label_7ddbf4;
    }
    ctx->pc = 0x7DDBECu;
    {
        const bool branch_taken_0x7ddbec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DDBF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDBECu;
        // 0x7ddbf0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ddbec) {
            ctx->pc = 0x7DDBF8u;
            goto label_7ddbf8;
        }
    }
    ctx->pc = 0x7DDBF4u;
label_7ddbf4:
    // 0x7ddbf4: 0x8ce30000  lw          $v1, 0x0($a3)
    ctx->pc = 0x7ddbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_7ddbf8:
    // 0x7ddbf8: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x7ddbf8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
label_7ddbfc:
    // 0x7ddbfc: 0x25080001  addiu       $t0, $t0, 0x1
    ctx->pc = 0x7ddbfcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 1));
label_7ddc00:
    // 0x7ddc00: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x7ddc00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
label_7ddc04:
    // 0x7ddc04: 0x29020032  slti        $v0, $t0, 0x32
    ctx->pc = 0x7ddc04u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)(int32_t)50) ? 1 : 0);
label_7ddc08:
    // 0x7ddc08: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_7ddc0c:
    if (ctx->pc == 0x7DDC0Cu) {
        ctx->pc = 0x7DDC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDC08u;
        // 0x7ddc0c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDC10u;
        goto label_7ddc10;
    }
    ctx->pc = 0x7DDC08u;
    {
        const bool branch_taken_0x7ddc08 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DDC0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDC08u;
        // 0x7ddc0c: 0x24e70004  addiu       $a3, $a3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ddc08) {
            ctx->pc = 0x7DDBE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ddbe8;
        }
    }
    ctx->pc = 0x7DDC10u;
label_7ddc10:
    // 0x7ddc10: 0x8d229930  lw          $v0, -0x66D0($t1)
    ctx->pc = 0x7ddc10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4294940976)));
label_7ddc14:
    // 0x7ddc14: 0x25259930  addiu       $a1, $t1, -0x66D0
    ctx->pc = 0x7ddc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 9), 4294940976));
label_7ddc18:
    // 0x7ddc18: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x7ddc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_7ddc1c:
    // 0x7ddc1c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7ddc1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_7ddc20:
    // 0x7ddc20: 0x2c640008  sltiu       $a0, $v1, 0x8
    ctx->pc = 0x7ddc20u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
label_7ddc24:
    // 0x7ddc24: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x7ddc24u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
label_7ddc28:
    // 0x7ddc28: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x7ddc28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_7ddc2c:
    // 0x7ddc2c: 0xad229930  sw          $v0, -0x66D0($t1)
    ctx->pc = 0x7ddc2cu;
    WRITE32(ADD32(GPR_U32(ctx, 9), 4294940976), GPR_U32(ctx, 2));
label_7ddc30:
    // 0x7ddc30: 0x3e00008  jr          $ra
label_7ddc34:
    if (ctx->pc == 0x7DDC34u) {
        ctx->pc = 0x7DDC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDC30u;
        // 0x7ddc34: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDC38u;
        goto label_7ddc38;
    }
    ctx->pc = 0x7DDC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDC30u;
        // 0x7ddc34: 0xaca30004  sw          $v1, 0x4($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDC38u;
label_7ddc38:
    // 0x7ddc38: 0x27bdfce0  addiu       $sp, $sp, -0x320
    ctx->pc = 0x7ddc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966496));
label_7ddc3c:
    // 0x7ddc3c: 0x7fb002a0  sq          $s0, 0x2A0($sp)
    ctx->pc = 0x7ddc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 672), GPR_VEC(ctx, 16));
label_7ddc40:
    // 0x7ddc40: 0x27a30160  addiu       $v1, $sp, 0x160
    ctx->pc = 0x7ddc40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
label_7ddc44:
    // 0x7ddc44: 0x7fb50250  sq          $s5, 0x250($sp)
    ctx->pc = 0x7ddc44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 21));
label_7ddc48:
    // 0x7ddc48: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x7ddc48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ddc4c:
    // 0x7ddc4c: 0x7fb60240  sq          $s6, 0x240($sp)
    ctx->pc = 0x7ddc4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 22));
label_7ddc50:
    // 0x7ddc50: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7ddc50u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7ddc54:
    // 0x7ddc54: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7ddc54u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7ddc58:
    // 0x7ddc58: 0xffa602f0  sd          $a2, 0x2F0($sp)
    ctx->pc = 0x7ddc58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 752), GPR_U64(ctx, 6));
label_7ddc5c:
    // 0x7ddc5c: 0x7fb10290  sq          $s1, 0x290($sp)
    ctx->pc = 0x7ddc5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 656), GPR_VEC(ctx, 17));
label_7ddc60:
    // 0x7ddc60: 0x32c4ffff  andi        $a0, $s6, 0xFFFF
    ctx->pc = 0x7ddc60u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)65535);
label_7ddc64:
    // 0x7ddc64: 0x7fb20280  sq          $s2, 0x280($sp)
    ctx->pc = 0x7ddc64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 640), GPR_VEC(ctx, 18));
label_7ddc68:
    // 0x7ddc68: 0x27a602f0  addiu       $a2, $sp, 0x2F0
    ctx->pc = 0x7ddc68u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
label_7ddc6c:
    // 0x7ddc6c: 0x7fb30270  sq          $s3, 0x270($sp)
    ctx->pc = 0x7ddc6cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 624), GPR_VEC(ctx, 19));
label_7ddc70:
    // 0x7ddc70: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7ddc70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7ddc74:
    // 0x7ddc74: 0x7fb40260  sq          $s4, 0x260($sp)
    ctx->pc = 0x7ddc74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 608), GPR_VEC(ctx, 20));
label_7ddc78:
    // 0x7ddc78: 0xffbf0230  sd          $ra, 0x230($sp)
    ctx->pc = 0x7ddc78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 560), GPR_U64(ctx, 31));
label_7ddc7c:
    // 0x7ddc7c: 0xffa702f8  sd          $a3, 0x2F8($sp)
    ctx->pc = 0x7ddc7cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 760), GPR_U64(ctx, 7));
label_7ddc80:
    // 0x7ddc80: 0xffa80300  sd          $t0, 0x300($sp)
    ctx->pc = 0x7ddc80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 768), GPR_U64(ctx, 8));
label_7ddc84:
    // 0x7ddc84: 0xffa90308  sd          $t1, 0x308($sp)
    ctx->pc = 0x7ddc84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 776), GPR_U64(ctx, 9));
label_7ddc88:
    // 0x7ddc88: 0xffaa0310  sd          $t2, 0x310($sp)
    ctx->pc = 0x7ddc88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 784), GPR_U64(ctx, 10));
label_7ddc8c:
    // 0x7ddc8c: 0xffab0318  sd          $t3, 0x318($sp)
    ctx->pc = 0x7ddc8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 792), GPR_U64(ctx, 11));
label_7ddc90:
    // 0x7ddc90: 0xe7ac02e0  swc1        $f12, 0x2E0($sp)
    ctx->pc = 0x7ddc90u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 736), bits); }
label_7ddc94:
    // 0x7ddc94: 0xe7ae02e4  swc1        $f14, 0x2E4($sp)
    ctx->pc = 0x7ddc94u;
    { float f = ctx->f[14]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 740), bits); }
label_7ddc98:
    // 0x7ddc98: 0xe7b002e8  swc1        $f16, 0x2E8($sp)
    ctx->pc = 0x7ddc98u;
    { float f = ctx->f[16]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 744), bits); }
label_7ddc9c:
    // 0x7ddc9c: 0xe7b202ec  swc1        $f18, 0x2EC($sp)
    ctx->pc = 0x7ddc9cu;
    { float f = ctx->f[18]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 748), bits); }
label_7ddca0:
    // 0x7ddca0: 0xb5102a  slt         $v0, $a1, $s5
    ctx->pc = 0x7ddca0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_7ddca4:
    // 0x7ddca4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_7ddca8:
    if (ctx->pc == 0x7DDCA8u) {
        ctx->pc = 0x7DDCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDCA4u;
        // 0x7ddca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDCACu;
        goto label_7ddcac;
    }
    ctx->pc = 0x7DDCA4u;
    {
        const bool branch_taken_0x7ddca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DDCA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDCA4u;
        // 0x7ddca8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ddca4) {
            ctx->pc = 0x7DDCB4u;
            goto label_7ddcb4;
        }
    }
    ctx->pc = 0x7DDCACu;
label_7ddcac:
    // 0x7ddcac: 0x24c60008  addiu       $a2, $a2, 0x8
    ctx->pc = 0x7ddcacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
label_7ddcb0:
    // 0x7ddcb0: 0x8cc2fff8  lw          $v0, -0x8($a2)
    ctx->pc = 0x7ddcb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4294967288)));
label_7ddcb4:
    // 0x7ddcb4: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x7ddcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
label_7ddcb8:
    // 0x7ddcb8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x7ddcb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
label_7ddcbc:
    // 0x7ddcbc: 0x28a20032  slti        $v0, $a1, 0x32
    ctx->pc = 0x7ddcbcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)50) ? 1 : 0);
label_7ddcc0:
    // 0x7ddcc0: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
label_7ddcc4:
    if (ctx->pc == 0x7DDCC4u) {
        ctx->pc = 0x7DDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDCC0u;
        // 0x7ddcc4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDCC8u;
        goto label_7ddcc8;
    }
    ctx->pc = 0x7DDCC0u;
    {
        const bool branch_taken_0x7ddcc0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DDCC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDCC0u;
        // 0x7ddcc4: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ddcc0) {
            ctx->pc = 0x7DDCA0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7ddca0;
        }
    }
    ctx->pc = 0x7DDCC8u;
label_7ddcc8:
    // 0x7ddcc8: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7ddcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
label_7ddccc:
    // 0x7ddccc: 0x8c629924  lw          $v0, -0x66DC($v1)
    ctx->pc = 0x7ddcccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4294940964)));
label_7ddcd0:
    // 0x7ddcd0: 0x40f809  jalr        $v0
label_7ddcd4:
    if (ctx->pc == 0x7DDCD4u) {
        ctx->pc = 0x7DDCD8u;
        goto label_7ddcd8;
    }
    ctx->pc = 0x7DDCD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7DDCD8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDCD0u, 0x7DDCD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DDCD8u;
label_7ddcd8:
    // 0x7ddcd8: 0x10400067  beqz        $v0, . + 4 + (0x67 << 2)
label_7ddcdc:
    if (ctx->pc == 0x7DDCDCu) {
        ctx->pc = 0x7DDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDCD8u;
        // 0x7ddcdc: 0x8fb40178  lw          $s4, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDCE0u;
        goto label_7ddce0;
    }
    ctx->pc = 0x7DDCD8u;
    {
        const bool branch_taken_0x7ddcd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DDCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDCD8u;
        // 0x7ddcdc: 0x8fb40178  lw          $s4, 0x178($sp) (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 376)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ddcd8) {
            ctx->pc = 0x7DDE78u;
            goto label_7dde78;
        }
    }
    ctx->pc = 0x7DDCE0u;
label_7ddce0:
    // 0x7ddce0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7ddce0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7ddce4:
    // 0x7ddce4: 0x8fb3017c  lw          $s3, 0x17C($sp)
    ctx->pc = 0x7ddce4u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 380)));
label_7ddce8:
    // 0x7ddce8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x7ddce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7ddcec:
    // 0x7ddcec: 0x8fa20180  lw          $v0, 0x180($sp)
    ctx->pc = 0x7ddcecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 384)));
label_7ddcf0:
    // 0x7ddcf0: 0x8fa30184  lw          $v1, 0x184($sp)
    ctx->pc = 0x7ddcf0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 388)));
label_7ddcf4:
    // 0x7ddcf4: 0x8fa60188  lw          $a2, 0x188($sp)
    ctx->pc = 0x7ddcf4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 392)));
label_7ddcf8:
    // 0x7ddcf8: 0x8fa7018c  lw          $a3, 0x18C($sp)
    ctx->pc = 0x7ddcf8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 396)));
label_7ddcfc:
    // 0x7ddcfc: 0x8fa80190  lw          $t0, 0x190($sp)
    ctx->pc = 0x7ddcfcu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 400)));
label_7ddd00:
    // 0x7ddd00: 0x8fa90194  lw          $t1, 0x194($sp)
    ctx->pc = 0x7ddd00u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 404)));
label_7ddd04:
    // 0x7ddd04: 0x8faa0198  lw          $t2, 0x198($sp)
    ctx->pc = 0x7ddd04u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 408)));
label_7ddd08:
    // 0x7ddd08: 0x8fab019c  lw          $t3, 0x19C($sp)
    ctx->pc = 0x7ddd08u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 412)));
label_7ddd0c:
    // 0x7ddd0c: 0x8fac01a0  lw          $t4, 0x1A0($sp)
    ctx->pc = 0x7ddd0cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 416)));
label_7ddd10:
    // 0x7ddd10: 0x8fad01a4  lw          $t5, 0x1A4($sp)
    ctx->pc = 0x7ddd10u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 420)));
label_7ddd14:
    // 0x7ddd14: 0x8fae01a8  lw          $t6, 0x1A8($sp)
    ctx->pc = 0x7ddd14u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 424)));
label_7ddd18:
    // 0x7ddd18: 0x8faf01ac  lw          $t7, 0x1AC($sp)
    ctx->pc = 0x7ddd18u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 428)));
label_7ddd1c:
    // 0x7ddd1c: 0x8fb001b0  lw          $s0, 0x1B0($sp)
    ctx->pc = 0x7ddd1cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 432)));
label_7ddd20:
    // 0x7ddd20: 0x8fb101b4  lw          $s1, 0x1B4($sp)
    ctx->pc = 0x7ddd20u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 436)));
label_7ddd24:
    // 0x7ddd24: 0x8fb201b8  lw          $s2, 0x1B8($sp)
    ctx->pc = 0x7ddd24u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 440)));
label_7ddd28:
    // 0x7ddd28: 0xafb40000  sw          $s4, 0x0($sp)
    ctx->pc = 0x7ddd28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 20));
label_7ddd2c:
    // 0x7ddd2c: 0xafb30008  sw          $s3, 0x8($sp)
    ctx->pc = 0x7ddd2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 19));
label_7ddd30:
    // 0x7ddd30: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x7ddd30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_7ddd34:
    // 0x7ddd34: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x7ddd34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
label_7ddd38:
    // 0x7ddd38: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x7ddd38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
label_7ddd3c:
    // 0x7ddd3c: 0xafa70028  sw          $a3, 0x28($sp)
    ctx->pc = 0x7ddd3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 7));
label_7ddd40:
    // 0x7ddd40: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x7ddd40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
label_7ddd44:
    // 0x7ddd44: 0xafa90038  sw          $t1, 0x38($sp)
    ctx->pc = 0x7ddd44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 9));
label_7ddd48:
    // 0x7ddd48: 0xafaa0040  sw          $t2, 0x40($sp)
    ctx->pc = 0x7ddd48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 10));
label_7ddd4c:
    // 0x7ddd4c: 0xafab0048  sw          $t3, 0x48($sp)
    ctx->pc = 0x7ddd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 11));
label_7ddd50:
    // 0x7ddd50: 0xafac0050  sw          $t4, 0x50($sp)
    ctx->pc = 0x7ddd50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 12));
label_7ddd54:
    // 0x7ddd54: 0xafad0058  sw          $t5, 0x58($sp)
    ctx->pc = 0x7ddd54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 13));
label_7ddd58:
    // 0x7ddd58: 0xafae0060  sw          $t6, 0x60($sp)
    ctx->pc = 0x7ddd58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 14));
label_7ddd5c:
    // 0x7ddd5c: 0xafaf0068  sw          $t7, 0x68($sp)
    ctx->pc = 0x7ddd5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 15));
label_7ddd60:
    // 0x7ddd60: 0xafb00070  sw          $s0, 0x70($sp)
    ctx->pc = 0x7ddd60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 16));
label_7ddd64:
    // 0x7ddd64: 0xafb10078  sw          $s1, 0x78($sp)
    ctx->pc = 0x7ddd64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 17));
label_7ddd68:
    // 0x7ddd68: 0xafb20080  sw          $s2, 0x80($sp)
    ctx->pc = 0x7ddd68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 18));
label_7ddd6c:
    // 0x7ddd6c: 0x8fa201bc  lw          $v0, 0x1BC($sp)
    ctx->pc = 0x7ddd6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 444)));
label_7ddd70:
    // 0x7ddd70: 0x8fa301c0  lw          $v1, 0x1C0($sp)
    ctx->pc = 0x7ddd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
label_7ddd74:
    // 0x7ddd74: 0x8fa601c4  lw          $a2, 0x1C4($sp)
    ctx->pc = 0x7ddd74u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_7ddd78:
    // 0x7ddd78: 0x8fa701c8  lw          $a3, 0x1C8($sp)
    ctx->pc = 0x7ddd78u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
label_7ddd7c:
    // 0x7ddd7c: 0x8fa801cc  lw          $t0, 0x1CC($sp)
    ctx->pc = 0x7ddd7cu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
label_7ddd80:
    // 0x7ddd80: 0x8fa901d0  lw          $t1, 0x1D0($sp)
    ctx->pc = 0x7ddd80u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
label_7ddd84:
    // 0x7ddd84: 0x8faa01d4  lw          $t2, 0x1D4($sp)
    ctx->pc = 0x7ddd84u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
label_7ddd88:
    // 0x7ddd88: 0x8fab01d8  lw          $t3, 0x1D8($sp)
    ctx->pc = 0x7ddd88u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 472)));
label_7ddd8c:
    // 0x7ddd8c: 0x8fac01dc  lw          $t4, 0x1DC($sp)
    ctx->pc = 0x7ddd8cu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
label_7ddd90:
    // 0x7ddd90: 0x8fad01e0  lw          $t5, 0x1E0($sp)
    ctx->pc = 0x7ddd90u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 480)));
label_7ddd94:
    // 0x7ddd94: 0x8fae01e4  lw          $t6, 0x1E4($sp)
    ctx->pc = 0x7ddd94u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
label_7ddd98:
    // 0x7ddd98: 0x8faf01e8  lw          $t7, 0x1E8($sp)
    ctx->pc = 0x7ddd98u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
label_7ddd9c:
    // 0x7ddd9c: 0x8fb001ec  lw          $s0, 0x1EC($sp)
    ctx->pc = 0x7ddd9cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 492)));
label_7ddda0:
    // 0x7ddda0: 0x8fb101f0  lw          $s1, 0x1F0($sp)
    ctx->pc = 0x7ddda0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
label_7ddda4:
    // 0x7ddda4: 0x8fb201f4  lw          $s2, 0x1F4($sp)
    ctx->pc = 0x7ddda4u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
label_7ddda8:
    // 0x7ddda8: 0x8fb301f8  lw          $s3, 0x1F8($sp)
    ctx->pc = 0x7ddda8u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
label_7dddac:
    // 0x7dddac: 0x8fb401fc  lw          $s4, 0x1FC($sp)
    ctx->pc = 0x7dddacu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
label_7dddb0:
    // 0x7dddb0: 0xafa20088  sw          $v0, 0x88($sp)
    ctx->pc = 0x7dddb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
label_7dddb4:
    // 0x7dddb4: 0xafa30090  sw          $v1, 0x90($sp)
    ctx->pc = 0x7dddb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 3));
label_7dddb8:
    // 0x7dddb8: 0xafa60098  sw          $a2, 0x98($sp)
    ctx->pc = 0x7dddb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 6));
label_7dddbc:
    // 0x7dddbc: 0xafa700a0  sw          $a3, 0xA0($sp)
    ctx->pc = 0x7dddbcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 7));
label_7dddc0:
    // 0x7dddc0: 0xafa800a8  sw          $t0, 0xA8($sp)
    ctx->pc = 0x7dddc0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 8));
label_7dddc4:
    // 0x7dddc4: 0xafa900b0  sw          $t1, 0xB0($sp)
    ctx->pc = 0x7dddc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 9));
label_7dddc8:
    // 0x7dddc8: 0xafaa00b8  sw          $t2, 0xB8($sp)
    ctx->pc = 0x7dddc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 10));
label_7dddcc:
    // 0x7dddcc: 0xafab00c0  sw          $t3, 0xC0($sp)
    ctx->pc = 0x7dddccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 11));
label_7dddd0:
    // 0x7dddd0: 0xafac00c8  sw          $t4, 0xC8($sp)
    ctx->pc = 0x7dddd0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 200), GPR_U32(ctx, 12));
label_7dddd4:
    // 0x7dddd4: 0xafad00d0  sw          $t5, 0xD0($sp)
    ctx->pc = 0x7dddd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 13));
label_7dddd8:
    // 0x7dddd8: 0xafae00d8  sw          $t6, 0xD8($sp)
    ctx->pc = 0x7dddd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 216), GPR_U32(ctx, 14));
label_7ddddc:
    // 0x7ddddc: 0xafaf00e0  sw          $t7, 0xE0($sp)
    ctx->pc = 0x7ddddcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 15));
label_7ddde0:
    // 0x7ddde0: 0xafb000e8  sw          $s0, 0xE8($sp)
    ctx->pc = 0x7ddde0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 16));
label_7ddde4:
    // 0x7ddde4: 0xafb100f0  sw          $s1, 0xF0($sp)
    ctx->pc = 0x7ddde4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 17));
label_7ddde8:
    // 0x7ddde8: 0xafb200f8  sw          $s2, 0xF8($sp)
    ctx->pc = 0x7ddde8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 18));
label_7dddec:
    // 0x7dddec: 0xafb30100  sw          $s3, 0x100($sp)
    ctx->pc = 0x7dddecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 19));
label_7dddf0:
    // 0x7dddf0: 0xafb40108  sw          $s4, 0x108($sp)
    ctx->pc = 0x7dddf0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 20));
label_7dddf4:
    // 0x7dddf4: 0x8fb00218  lw          $s0, 0x218($sp)
    ctx->pc = 0x7dddf4u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
label_7dddf8:
    // 0x7dddf8: 0x8fa20200  lw          $v0, 0x200($sp)
    ctx->pc = 0x7dddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
label_7dddfc:
    // 0x7dddfc: 0x8fa30204  lw          $v1, 0x204($sp)
    ctx->pc = 0x7dddfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 516)));
label_7dde00:
    // 0x7dde00: 0x8fac0208  lw          $t4, 0x208($sp)
    ctx->pc = 0x7dde00u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
label_7dde04:
    // 0x7dde04: 0x8fad020c  lw          $t5, 0x20C($sp)
    ctx->pc = 0x7dde04u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
label_7dde08:
    // 0x7dde08: 0x8fae0210  lw          $t6, 0x210($sp)
    ctx->pc = 0x7dde08u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 528)));
label_7dde0c:
    // 0x7dde0c: 0x8faf0214  lw          $t7, 0x214($sp)
    ctx->pc = 0x7dde0cu;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
label_7dde10:
    // 0x7dde10: 0x8fb1021c  lw          $s1, 0x21C($sp)
    ctx->pc = 0x7dde10u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
label_7dde14:
    // 0x7dde14: 0x8fb20220  lw          $s2, 0x220($sp)
    ctx->pc = 0x7dde14u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
label_7dde18:
    // 0x7dde18: 0x8fb30224  lw          $s3, 0x224($sp)
    ctx->pc = 0x7dde18u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
label_7dde1c:
    // 0x7dde1c: 0x8fa60160  lw          $a2, 0x160($sp)
    ctx->pc = 0x7dde1cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 352)));
label_7dde20:
    // 0x7dde20: 0x8fa70164  lw          $a3, 0x164($sp)
    ctx->pc = 0x7dde20u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 356)));
label_7dde24:
    // 0x7dde24: 0x8fa80168  lw          $t0, 0x168($sp)
    ctx->pc = 0x7dde24u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 360)));
label_7dde28:
    // 0x7dde28: 0x8fa9016c  lw          $t1, 0x16C($sp)
    ctx->pc = 0x7dde28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 364)));
label_7dde2c:
    // 0x7dde2c: 0x8faa0170  lw          $t2, 0x170($sp)
    ctx->pc = 0x7dde2cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 368)));
label_7dde30:
    // 0x7dde30: 0x8fab0174  lw          $t3, 0x174($sp)
    ctx->pc = 0x7dde30u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 372)));
label_7dde34:
    // 0x7dde34: 0xafb00140  sw          $s0, 0x140($sp)
    ctx->pc = 0x7dde34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 320), GPR_U32(ctx, 16));
label_7dde38:
    // 0x7dde38: 0xafa20110  sw          $v0, 0x110($sp)
    ctx->pc = 0x7dde38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 2));
label_7dde3c:
    // 0x7dde3c: 0xafa30118  sw          $v1, 0x118($sp)
    ctx->pc = 0x7dde3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 3));
label_7dde40:
    // 0x7dde40: 0xafac0120  sw          $t4, 0x120($sp)
    ctx->pc = 0x7dde40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 288), GPR_U32(ctx, 12));
label_7dde44:
    // 0x7dde44: 0xafad0128  sw          $t5, 0x128($sp)
    ctx->pc = 0x7dde44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 296), GPR_U32(ctx, 13));
label_7dde48:
    // 0x7dde48: 0xafae0130  sw          $t6, 0x130($sp)
    ctx->pc = 0x7dde48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 304), GPR_U32(ctx, 14));
label_7dde4c:
    // 0x7dde4c: 0xafaf0138  sw          $t7, 0x138($sp)
    ctx->pc = 0x7dde4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 312), GPR_U32(ctx, 15));
label_7dde50:
    // 0x7dde50: 0xafb10148  sw          $s1, 0x148($sp)
    ctx->pc = 0x7dde50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 328), GPR_U32(ctx, 17));
label_7dde54:
    // 0x7dde54: 0xafb20150  sw          $s2, 0x150($sp)
    ctx->pc = 0x7dde54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 336), GPR_U32(ctx, 18));
label_7dde58:
    // 0x7dde58: 0xc1e864c  jal         func_7A1930
label_7dde5c:
    if (ctx->pc == 0x7DDE5Cu) {
        ctx->pc = 0x7DDE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDE58u;
        // 0x7dde5c: 0xafb30158  sw          $s3, 0x158($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDE60u;
        goto label_7dde60;
    }
    ctx->pc = 0x7DDE58u;
    SET_GPR_U32(ctx, 31, 0x7DDE60u);
    ctx->pc = 0x7DDE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDE58u;
    // 0x7dde5c: 0xafb30158  sw          $s3, 0x158($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 344), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A1930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A1930u, 0x7DDE58u, 0x7DDE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDE60u;
label_7dde60:
    // 0x7dde60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7dde60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7dde64:
    // 0x7dde64: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7dde64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7dde68:
    // 0x7dde68: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7dde68u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7dde6c:
    // 0x7dde6c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7dde6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7dde70:
    // 0x7dde70: 0xc1f76ec  jal         func_7DDBB0
label_7dde74:
    if (ctx->pc == 0x7DDE74u) {
        ctx->pc = 0x7DDE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDE70u;
        // 0x7dde74: 0x27a70160  addiu       $a3, $sp, 0x160 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDE78u;
        goto label_7dde78;
    }
    ctx->pc = 0x7DDE70u;
    SET_GPR_U32(ctx, 31, 0x7DDE78u);
    ctx->pc = 0x7DDE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDE70u;
    // 0x7dde74: 0x27a70160  addiu       $a3, $sp, 0x160 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 352));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DDBB0u;
    goto label_7ddbb0;
    ctx->pc = 0x7DDE78u;
label_7dde78:
    // 0x7dde78: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7dde78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7dde7c:
    // 0x7dde7c: 0x7bb10290  lq          $s1, 0x290($sp)
    ctx->pc = 0x7dde7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 656)));
label_7dde80:
    // 0x7dde80: 0x7bb002a0  lq          $s0, 0x2A0($sp)
    ctx->pc = 0x7dde80u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 672)));
label_7dde84:
    // 0x7dde84: 0x7bb20280  lq          $s2, 0x280($sp)
    ctx->pc = 0x7dde84u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 640)));
label_7dde88:
    // 0x7dde88: 0x7bb30270  lq          $s3, 0x270($sp)
    ctx->pc = 0x7dde88u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 624)));
label_7dde8c:
    // 0x7dde8c: 0x7bb40260  lq          $s4, 0x260($sp)
    ctx->pc = 0x7dde8cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 608)));
label_7dde90:
    // 0x7dde90: 0x7bb50250  lq          $s5, 0x250($sp)
    ctx->pc = 0x7dde90u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 592)));
label_7dde94:
    // 0x7dde94: 0x7bb60240  lq          $s6, 0x240($sp)
    ctx->pc = 0x7dde94u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 576)));
label_7dde98:
    // 0x7dde98: 0xdfbf0230  ld          $ra, 0x230($sp)
    ctx->pc = 0x7dde98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 560)));
label_7dde9c:
    // 0x7dde9c: 0x3e00008  jr          $ra
label_7ddea0:
    if (ctx->pc == 0x7DDEA0u) {
        ctx->pc = 0x7DDEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDE9Cu;
        // 0x7ddea0: 0x27bd0320  addiu       $sp, $sp, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDEA4u;
        goto label_7ddea4;
    }
    ctx->pc = 0x7DDE9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDEA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDE9Cu;
        // 0x7ddea0: 0x27bd0320  addiu       $sp, $sp, 0x320 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 800));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDE9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDEA4u;
label_7ddea4:
    // 0x7ddea4: 0x0  nop
    ctx->pc = 0x7ddea4u;
    // NOP
label_7ddea8:
    // 0x7ddea8: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x7ddea8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7ddeac:
    // 0x7ddeac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7ddeacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_7ddeb0:
    // 0x7ddeb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ddeb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ddeb4:
    // 0x7ddeb4: 0x8c44ccb8  lw          $a0, -0x3348($v0)
    ctx->pc = 0x7ddeb4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294954168)));
label_7ddeb8:
    // 0x7ddeb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ddeb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7ddebc:
    // 0x7ddebc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7ddebcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7ddec0:
    // 0x7ddec0: 0xc1f1cd0  jal         func_7C7340
label_7ddec4:
    if (ctx->pc == 0x7DDEC4u) {
        ctx->pc = 0x7DDEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDEC0u;
        // 0x7ddec4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDEC8u;
        goto label_7ddec8;
    }
    ctx->pc = 0x7DDEC0u;
    SET_GPR_U32(ctx, 31, 0x7DDEC8u);
    ctx->pc = 0x7DDEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DDEC0u;
    // 0x7ddec4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DDEC0u, 0x7DDEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDEC8u;
label_7ddec8:
    // 0x7ddec8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ddec8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ddecc:
    // 0x7ddecc: 0x3e00008  jr          $ra
label_7dded0:
    if (ctx->pc == 0x7DDED0u) {
        ctx->pc = 0x7DDED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDECCu;
        // 0x7dded0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDED4u;
        goto label_7dded4;
    }
    ctx->pc = 0x7DDECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDECCu;
        // 0x7dded0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDED4u;
label_7dded4:
    // 0x7dded4: 0x0  nop
    ctx->pc = 0x7dded4u;
    // NOP
label_7dded8:
    // 0x7dded8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7dded8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ddedc:
    // 0x7ddedc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ddedcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7ddee0:
    // 0x7ddee0: 0xc1f1cd8  jal         func_7C7360
label_7ddee4:
    if (ctx->pc == 0x7DDEE4u) {
        ctx->pc = 0x7DDEE8u;
        goto label_7ddee8;
    }
    ctx->pc = 0x7DDEE0u;
    SET_GPR_U32(ctx, 31, 0x7DDEE8u);
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DDEE0u, 0x7DDEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DDEE8u;
label_7ddee8:
    // 0x7ddee8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ddee8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ddeec:
    // 0x7ddeec: 0x3e00008  jr          $ra
label_7ddef0:
    if (ctx->pc == 0x7DDEF0u) {
        ctx->pc = 0x7DDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDEECu;
        // 0x7ddef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DDEF4u;
        goto label_7ddef4;
    }
    ctx->pc = 0x7DDEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DDEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DDEECu;
        // 0x7ddef0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DDEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DDEF4u;
label_7ddef4:
    // 0x7ddef4: 0x0  nop
    ctx->pc = 0x7ddef4u;
    // NOP
label_7ddef8:
    // 0x7ddef8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x7ddef8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_7ddefc:
    // 0x7ddefc: 0x0  nop
    ctx->pc = 0x7ddefcu;
    // NOP
label_7ddf00:
    // 0x7ddf00: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x7ddf00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_7ddf04:
    // 0x7ddf04: 0x0  nop
    ctx->pc = 0x7ddf04u;
    // NOP
}
