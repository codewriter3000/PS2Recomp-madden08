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

// Function: FUN_001bfb38
// Address: 0x1bfb38 - 0x1bfd94
void FUN_001bfb38_0x1bfb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001bfb38_0x1bfb38");
#endif

    switch (ctx->pc) {
        case 0x1bfb38u: goto label_1bfb38;
        case 0x1bfb3cu: goto label_1bfb3c;
        case 0x1bfb40u: goto label_1bfb40;
        case 0x1bfb44u: goto label_1bfb44;
        case 0x1bfb48u: goto label_1bfb48;
        case 0x1bfb4cu: goto label_1bfb4c;
        case 0x1bfb50u: goto label_1bfb50;
        case 0x1bfb54u: goto label_1bfb54;
        case 0x1bfb58u: goto label_1bfb58;
        case 0x1bfb5cu: goto label_1bfb5c;
        case 0x1bfb60u: goto label_1bfb60;
        case 0x1bfb64u: goto label_1bfb64;
        case 0x1bfb68u: goto label_1bfb68;
        case 0x1bfb6cu: goto label_1bfb6c;
        case 0x1bfb70u: goto label_1bfb70;
        case 0x1bfb74u: goto label_1bfb74;
        case 0x1bfb78u: goto label_1bfb78;
        case 0x1bfb7cu: goto label_1bfb7c;
        case 0x1bfb80u: goto label_1bfb80;
        case 0x1bfb84u: goto label_1bfb84;
        case 0x1bfb88u: goto label_1bfb88;
        case 0x1bfb8cu: goto label_1bfb8c;
        case 0x1bfb90u: goto label_1bfb90;
        case 0x1bfb94u: goto label_1bfb94;
        case 0x1bfb98u: goto label_1bfb98;
        case 0x1bfb9cu: goto label_1bfb9c;
        case 0x1bfba0u: goto label_1bfba0;
        case 0x1bfba4u: goto label_1bfba4;
        case 0x1bfba8u: goto label_1bfba8;
        case 0x1bfbacu: goto label_1bfbac;
        case 0x1bfbb0u: goto label_1bfbb0;
        case 0x1bfbb4u: goto label_1bfbb4;
        case 0x1bfbb8u: goto label_1bfbb8;
        case 0x1bfbbcu: goto label_1bfbbc;
        case 0x1bfbc0u: goto label_1bfbc0;
        case 0x1bfbc4u: goto label_1bfbc4;
        case 0x1bfbc8u: goto label_1bfbc8;
        case 0x1bfbccu: goto label_1bfbcc;
        case 0x1bfbd0u: goto label_1bfbd0;
        case 0x1bfbd4u: goto label_1bfbd4;
        case 0x1bfbd8u: goto label_1bfbd8;
        case 0x1bfbdcu: goto label_1bfbdc;
        case 0x1bfbe0u: goto label_1bfbe0;
        case 0x1bfbe4u: goto label_1bfbe4;
        case 0x1bfbe8u: goto label_1bfbe8;
        case 0x1bfbecu: goto label_1bfbec;
        case 0x1bfbf0u: goto label_1bfbf0;
        case 0x1bfbf4u: goto label_1bfbf4;
        case 0x1bfbf8u: goto label_1bfbf8;
        case 0x1bfbfcu: goto label_1bfbfc;
        case 0x1bfc00u: goto label_1bfc00;
        case 0x1bfc04u: goto label_1bfc04;
        case 0x1bfc08u: goto label_1bfc08;
        case 0x1bfc0cu: goto label_1bfc0c;
        case 0x1bfc10u: goto label_1bfc10;
        case 0x1bfc14u: goto label_1bfc14;
        case 0x1bfc18u: goto label_1bfc18;
        case 0x1bfc1cu: goto label_1bfc1c;
        case 0x1bfc20u: goto label_1bfc20;
        case 0x1bfc24u: goto label_1bfc24;
        case 0x1bfc28u: goto label_1bfc28;
        case 0x1bfc2cu: goto label_1bfc2c;
        case 0x1bfc30u: goto label_1bfc30;
        case 0x1bfc34u: goto label_1bfc34;
        case 0x1bfc38u: goto label_1bfc38;
        case 0x1bfc3cu: goto label_1bfc3c;
        case 0x1bfc40u: goto label_1bfc40;
        case 0x1bfc44u: goto label_1bfc44;
        case 0x1bfc48u: goto label_1bfc48;
        case 0x1bfc4cu: goto label_1bfc4c;
        case 0x1bfc50u: goto label_1bfc50;
        case 0x1bfc54u: goto label_1bfc54;
        case 0x1bfc58u: goto label_1bfc58;
        case 0x1bfc5cu: goto label_1bfc5c;
        case 0x1bfc60u: goto label_1bfc60;
        case 0x1bfc64u: goto label_1bfc64;
        case 0x1bfc68u: goto label_1bfc68;
        case 0x1bfc6cu: goto label_1bfc6c;
        case 0x1bfc70u: goto label_1bfc70;
        case 0x1bfc74u: goto label_1bfc74;
        case 0x1bfc78u: goto label_1bfc78;
        case 0x1bfc7cu: goto label_1bfc7c;
        case 0x1bfc80u: goto label_1bfc80;
        case 0x1bfc84u: goto label_1bfc84;
        case 0x1bfc88u: goto label_1bfc88;
        case 0x1bfc8cu: goto label_1bfc8c;
        case 0x1bfc90u: goto label_1bfc90;
        case 0x1bfc94u: goto label_1bfc94;
        case 0x1bfc98u: goto label_1bfc98;
        case 0x1bfc9cu: goto label_1bfc9c;
        case 0x1bfca0u: goto label_1bfca0;
        case 0x1bfca4u: goto label_1bfca4;
        case 0x1bfca8u: goto label_1bfca8;
        case 0x1bfcacu: goto label_1bfcac;
        case 0x1bfcb0u: goto label_1bfcb0;
        case 0x1bfcb4u: goto label_1bfcb4;
        case 0x1bfcb8u: goto label_1bfcb8;
        case 0x1bfcbcu: goto label_1bfcbc;
        case 0x1bfcc0u: goto label_1bfcc0;
        case 0x1bfcc4u: goto label_1bfcc4;
        case 0x1bfcc8u: goto label_1bfcc8;
        case 0x1bfcccu: goto label_1bfccc;
        case 0x1bfcd0u: goto label_1bfcd0;
        case 0x1bfcd4u: goto label_1bfcd4;
        case 0x1bfcd8u: goto label_1bfcd8;
        case 0x1bfcdcu: goto label_1bfcdc;
        case 0x1bfce0u: goto label_1bfce0;
        case 0x1bfce4u: goto label_1bfce4;
        case 0x1bfce8u: goto label_1bfce8;
        case 0x1bfcecu: goto label_1bfcec;
        case 0x1bfcf0u: goto label_1bfcf0;
        case 0x1bfcf4u: goto label_1bfcf4;
        case 0x1bfcf8u: goto label_1bfcf8;
        case 0x1bfcfcu: goto label_1bfcfc;
        case 0x1bfd00u: goto label_1bfd00;
        case 0x1bfd04u: goto label_1bfd04;
        case 0x1bfd08u: goto label_1bfd08;
        case 0x1bfd0cu: goto label_1bfd0c;
        case 0x1bfd10u: goto label_1bfd10;
        case 0x1bfd14u: goto label_1bfd14;
        case 0x1bfd18u: goto label_1bfd18;
        case 0x1bfd1cu: goto label_1bfd1c;
        case 0x1bfd20u: goto label_1bfd20;
        case 0x1bfd24u: goto label_1bfd24;
        case 0x1bfd28u: goto label_1bfd28;
        case 0x1bfd2cu: goto label_1bfd2c;
        case 0x1bfd30u: goto label_1bfd30;
        case 0x1bfd34u: goto label_1bfd34;
        case 0x1bfd38u: goto label_1bfd38;
        case 0x1bfd3cu: goto label_1bfd3c;
        case 0x1bfd40u: goto label_1bfd40;
        case 0x1bfd44u: goto label_1bfd44;
        case 0x1bfd48u: goto label_1bfd48;
        case 0x1bfd4cu: goto label_1bfd4c;
        case 0x1bfd50u: goto label_1bfd50;
        case 0x1bfd54u: goto label_1bfd54;
        case 0x1bfd58u: goto label_1bfd58;
        case 0x1bfd5cu: goto label_1bfd5c;
        case 0x1bfd60u: goto label_1bfd60;
        case 0x1bfd64u: goto label_1bfd64;
        case 0x1bfd68u: goto label_1bfd68;
        case 0x1bfd6cu: goto label_1bfd6c;
        case 0x1bfd70u: goto label_1bfd70;
        case 0x1bfd74u: goto label_1bfd74;
        case 0x1bfd78u: goto label_1bfd78;
        case 0x1bfd7cu: goto label_1bfd7c;
        case 0x1bfd80u: goto label_1bfd80;
        case 0x1bfd84u: goto label_1bfd84;
        case 0x1bfd88u: goto label_1bfd88;
        case 0x1bfd8cu: goto label_1bfd8c;
        case 0x1bfd90u: goto label_1bfd90;
        default: break;
    }

    ctx->pc = 0x1bfb38u;

label_1bfb38:
    // 0x1bfb38: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1bfb38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_1bfb3c:
    // 0x1bfb3c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bfb3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bfb40:
    // 0x1bfb40: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1bfb40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_1bfb44:
    // 0x1bfb44: 0x10c2008f  beq         $a2, $v0, . + 4 + (0x8F << 2)
label_1bfb48:
    if (ctx->pc == 0x1BFB48u) {
        ctx->pc = 0x1BFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB44u;
        // 0x1bfb48: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB4Cu;
        goto label_1bfb4c;
    }
    ctx->pc = 0x1BFB44u;
    {
        const bool branch_taken_0x1bfb44 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB44u;
        // 0x1bfb48: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb44) {
            ctx->pc = 0x1BFD84u;
            goto label_1bfd84;
        }
    }
    ctx->pc = 0x1BFB4Cu;
label_1bfb4c:
    // 0x1bfb4c: 0x28c20002  slti        $v0, $a2, 0x2
    ctx->pc = 0x1bfb4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)2) ? 1 : 0);
label_1bfb50:
    // 0x1bfb50: 0x1440008d  bnez        $v0, . + 4 + (0x8D << 2)
label_1bfb54:
    if (ctx->pc == 0x1BFB54u) {
        ctx->pc = 0x1BFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB50u;
        // 0x1bfb54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB58u;
        goto label_1bfb58;
    }
    ctx->pc = 0x1BFB50u;
    {
        const bool branch_taken_0x1bfb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB50u;
        // 0x1bfb54: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb50) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFB58u;
label_1bfb58:
    // 0x1bfb58: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x1bfb58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_1bfb5c:
    // 0x1bfb5c: 0x10c20005  beq         $a2, $v0, . + 4 + (0x5 << 2)
label_1bfb60:
    if (ctx->pc == 0x1BFB60u) {
        ctx->pc = 0x1BFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB5Cu;
        // 0x1bfb60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB64u;
        goto label_1bfb64;
    }
    ctx->pc = 0x1BFB5Cu;
    {
        const bool branch_taken_0x1bfb5c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB5Cu;
        // 0x1bfb60: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb5c) {
            ctx->pc = 0x1BFB74u;
            goto label_1bfb74;
        }
    }
    ctx->pc = 0x1BFB64u;
label_1bfb64:
    // 0x1bfb64: 0x10c20046  beq         $a2, $v0, . + 4 + (0x46 << 2)
label_1bfb68:
    if (ctx->pc == 0x1BFB68u) {
        ctx->pc = 0x1BFB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB64u;
        // 0x1bfb68: 0x3c02464e  lui         $v0, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB6Cu;
        goto label_1bfb6c;
    }
    ctx->pc = 0x1BFB64u;
    {
        const bool branch_taken_0x1bfb64 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB64u;
        // 0x1bfb68: 0x3c02464e  lui         $v0, 0x464E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb64) {
            ctx->pc = 0x1BFC80u;
            goto label_1bfc80;
        }
    }
    ctx->pc = 0x1BFB6Cu;
label_1bfb6c:
    // 0x1bfb6c: 0x10000087  b           . + 4 + (0x87 << 2)
label_1bfb70:
    if (ctx->pc == 0x1BFB70u) {
        ctx->pc = 0x1BFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB6Cu;
        // 0x1bfb70: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB74u;
        goto label_1bfb74;
    }
    ctx->pc = 0x1BFB6Cu;
    {
        const bool branch_taken_0x1bfb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB6Cu;
        // 0x1bfb70: 0xdfbf0020  ld          $ra, 0x20($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb6c) {
            ctx->pc = 0x1BFD8Cu;
            goto label_1bfd8c;
        }
    }
    ctx->pc = 0x1BFB74u;
label_1bfb74:
    // 0x1bfb74: 0x3c02464e  lui         $v0, 0x464E
    ctx->pc = 0x1bfb74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17998 << 16));
label_1bfb78:
    // 0x1bfb78: 0x34424446  ori         $v0, $v0, 0x4446
    ctx->pc = 0x1bfb78u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17478);
label_1bfb7c:
    // 0x1bfb7c: 0x14a20082  bne         $a1, $v0, . + 4 + (0x82 << 2)
label_1bfb80:
    if (ctx->pc == 0x1BFB80u) {
        ctx->pc = 0x1BFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB7Cu;
        // 0x1bfb80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFB84u;
        goto label_1bfb84;
    }
    ctx->pc = 0x1BFB7Cu;
    {
        const bool branch_taken_0x1bfb7c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB7Cu;
        // 0x1bfb80: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb7c) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFB84u;
label_1bfb84:
    // 0x1bfb84: 0x3c054d4e  lui         $a1, 0x4D4E
    ctx->pc = 0x1bfb84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19790 << 16));
label_1bfb88:
    // 0x1bfb88: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfb88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1bfb8c:
    // 0x1bfb8c: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x1bfb8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1bfb90:
    // 0x1bfb90: 0x34a55044  ori         $a1, $a1, 0x5044
    ctx->pc = 0x1bfb90u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20548);
label_1bfb94:
    // 0x1bfb94: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfb94u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1bfb98:
    // 0x1bfb98: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
label_1bfb9c:
    if (ctx->pc == 0x1BFB9Cu) {
        ctx->pc = 0x1BFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB98u;
        // 0x1bfb9c: 0x8d040008  lw          $a0, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBA0u;
        goto label_1bfba0;
    }
    ctx->pc = 0x1BFB98u;
    {
        const bool branch_taken_0x1bfb98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFB9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFB98u;
        // 0x1bfb9c: 0x8d040008  lw          $a0, 0x8($t0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfb98) {
            ctx->pc = 0x1BFBC4u;
            goto label_1bfbc4;
        }
    }
    ctx->pc = 0x1BFBA0u;
label_1bfba0:
    // 0x1bfba0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bfba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1bfba4:
    // 0x1bfba4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bfba4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1bfba8:
    // 0x1bfba8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1bfba8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1bfbac:
    // 0x1bfbac: 0x50a20006  beql        $a1, $v0, . + 4 + (0x6 << 2)
label_1bfbb0:
    if (ctx->pc == 0x1BFBB0u) {
        ctx->pc = 0x1BFBB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBACu;
        // 0x1bfbb0: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBB4u;
        goto label_1bfbb4;
    }
    ctx->pc = 0x1BFBACu;
    {
        const bool branch_taken_0x1bfbac = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bfbac) {
            ctx->pc = 0x1BFBB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFBACu;
            // 0x1bfbb0: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
            SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFBC8u;
            goto label_1bfbc8;
        }
    }
    ctx->pc = 0x1BFBB4u;
label_1bfbb4:
    // 0x1bfbb4: 0x24e70010  addiu       $a3, $a3, 0x10
    ctx->pc = 0x1bfbb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 16));
label_1bfbb8:
    // 0x1bfbb8: 0x8ce20008  lw          $v0, 0x8($a3)
    ctx->pc = 0x1bfbb8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
label_1bfbbc:
    // 0x1bfbbc: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1bfbc0:
    if (ctx->pc == 0x1BFBC0u) {
        ctx->pc = 0x1BFBC4u;
        goto label_1bfbc4;
    }
    ctx->pc = 0x1BFBBCu;
    {
        const bool branch_taken_0x1bfbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfbbc) {
            ctx->pc = 0x1BFBA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bfba8;
        }
    }
    ctx->pc = 0x1BFBC4u;
label_1bfbc4:
    // 0x1bfbc4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1bfbc4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfbc8:
    // 0x1bfbc8: 0x3c064d4e  lui         $a2, 0x4D4E
    ctx->pc = 0x1bfbc8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)19790 << 16));
label_1bfbcc:
    // 0x1bfbcc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfbccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1bfbd0:
    // 0x1bfbd0: 0x8c670000  lw          $a3, 0x0($v1)
    ctx->pc = 0x1bfbd0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_1bfbd4:
    // 0x1bfbd4: 0x34c65044  ori         $a2, $a2, 0x5044
    ctx->pc = 0x1bfbd4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)20548);
label_1bfbd8:
    // 0x1bfbd8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfbd8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1bfbdc:
    // 0x1bfbdc: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
label_1bfbe0:
    if (ctx->pc == 0x1BFBE0u) {
        ctx->pc = 0x1BFBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBDCu;
        // 0x1bfbe0: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBE4u;
        goto label_1bfbe4;
    }
    ctx->pc = 0x1BFBDCu;
    {
        const bool branch_taken_0x1bfbdc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFBE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBDCu;
        // 0x1bfbe0: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfbdc) {
            ctx->pc = 0x1BFC0Cu;
            goto label_1bfc0c;
        }
    }
    ctx->pc = 0x1BFBE4u;
label_1bfbe4:
    // 0x1bfbe4: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x1bfbe4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
label_1bfbe8:
    // 0x1bfbe8: 0x34a5ffff  ori         $a1, $a1, 0xFFFF
    ctx->pc = 0x1bfbe8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65535);
label_1bfbec:
    // 0x1bfbec: 0x0  nop
    ctx->pc = 0x1bfbecu;
    // NOP
label_1bfbf0:
    // 0x1bfbf0: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1bfbf0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1bfbf4:
    // 0x1bfbf4: 0x50c20006  beql        $a2, $v0, . + 4 + (0x6 << 2)
label_1bfbf8:
    if (ctx->pc == 0x1BFBF8u) {
        ctx->pc = 0x1BFBF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFBF4u;
        // 0x1bfbf8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFBFCu;
        goto label_1bfbfc;
    }
    ctx->pc = 0x1BFBF4u;
    {
        const bool branch_taken_0x1bfbf4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bfbf4) {
            ctx->pc = 0x1BFBF8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFBF4u;
            // 0x1bfbf8: 0x60282d  daddu       $a1, $v1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFC10u;
            goto label_1bfc10;
        }
    }
    ctx->pc = 0x1BFBFCu;
label_1bfbfc:
    // 0x1bfbfc: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x1bfbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
label_1bfc00:
    // 0x1bfc00: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x1bfc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_1bfc04:
    // 0x1bfc04: 0x1445fffa  bne         $v0, $a1, . + 4 + (-0x6 << 2)
label_1bfc08:
    if (ctx->pc == 0x1BFC08u) {
        ctx->pc = 0x1BFC0Cu;
        goto label_1bfc0c;
    }
    ctx->pc = 0x1BFC04u;
    {
        const bool branch_taken_0x1bfc04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        if (branch_taken_0x1bfc04) {
            ctx->pc = 0x1BFBF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bfbf0;
        }
    }
    ctx->pc = 0x1BFC0Cu;
label_1bfc0c:
    // 0x1bfc0c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1bfc0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfc10:
    // 0x1bfc10: 0x3c044449  lui         $a0, 0x4449
    ctx->pc = 0x1bfc10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17481 << 16));
label_1bfc14:
    // 0x1bfc14: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfc14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1bfc18:
    // 0x1bfc18: 0x8d030008  lw          $v1, 0x8($t0)
    ctx->pc = 0x1bfc18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_1bfc1c:
    // 0x1bfc1c: 0x34844754  ori         $a0, $a0, 0x4754
    ctx->pc = 0x1bfc1cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18260);
label_1bfc20:
    // 0x1bfc20: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfc20u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1bfc24:
    // 0x1bfc24: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
label_1bfc28:
    if (ctx->pc == 0x1BFC28u) {
        ctx->pc = 0x1BFC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC24u;
        // 0x1bfc28: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC2Cu;
        goto label_1bfc2c;
    }
    ctx->pc = 0x1BFC24u;
    {
        const bool branch_taken_0x1bfc24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFC28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC24u;
        // 0x1bfc28: 0x8ca50000  lw          $a1, 0x0($a1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc24) {
            ctx->pc = 0x1BFC54u;
            goto label_1bfc54;
        }
    }
    ctx->pc = 0x1BFC2Cu;
label_1bfc2c:
    // 0x1bfc2c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1bfc2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
label_1bfc30:
    // 0x1bfc30: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1bfc30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
label_1bfc34:
    // 0x1bfc34: 0x0  nop
    ctx->pc = 0x1bfc34u;
    // NOP
label_1bfc38:
    // 0x1bfc38: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1bfc38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_1bfc3c:
    // 0x1bfc3c: 0x50820006  beql        $a0, $v0, . + 4 + (0x6 << 2)
label_1bfc40:
    if (ctx->pc == 0x1BFC40u) {
        ctx->pc = 0x1BFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC3Cu;
        // 0x1bfc40: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC44u;
        goto label_1bfc44;
    }
    ctx->pc = 0x1BFC3Cu;
    {
        const bool branch_taken_0x1bfc3c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x1bfc3c) {
            ctx->pc = 0x1BFC40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1BFC3Cu;
            // 0x1bfc40: 0x100202d  daddu       $a0, $t0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1BFC58u;
            goto label_1bfc58;
        }
    }
    ctx->pc = 0x1BFC44u;
label_1bfc44:
    // 0x1bfc44: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x1bfc44u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
label_1bfc48:
    // 0x1bfc48: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x1bfc48u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
label_1bfc4c:
    // 0x1bfc4c: 0x1443fffa  bne         $v0, $v1, . + 4 + (-0x6 << 2)
label_1bfc50:
    if (ctx->pc == 0x1BFC50u) {
        ctx->pc = 0x1BFC54u;
        goto label_1bfc54;
    }
    ctx->pc = 0x1BFC4Cu;
    {
        const bool branch_taken_0x1bfc4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x1bfc4c) {
            ctx->pc = 0x1BFC38u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bfc38;
        }
    }
    ctx->pc = 0x1BFC54u;
label_1bfc54:
    // 0x1bfc54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfc54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfc58:
    // 0x1bfc58: 0x10a7004a  beq         $a1, $a3, . + 4 + (0x4A << 2)
label_1bfc5c:
    if (ctx->pc == 0x1BFC5Cu) {
        ctx->pc = 0x1BFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC58u;
        // 0x1bfc5c: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC60u;
        goto label_1bfc60;
    }
    ctx->pc = 0x1BFC58u;
    {
        const bool branch_taken_0x1bfc58 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 7));
        ctx->pc = 0x1BFC5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC58u;
        // 0x1bfc5c: 0x240207ff  addiu       $v0, $zero, 0x7FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2047));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc58) {
            ctx->pc = 0x1BFD84u;
            goto label_1bfd84;
        }
    }
    ctx->pc = 0x1BFC60u;
label_1bfc60:
    // 0x1bfc60: 0x10a20048  beq         $a1, $v0, . + 4 + (0x48 << 2)
label_1bfc64:
    if (ctx->pc == 0x1BFC64u) {
        ctx->pc = 0x1BFC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC60u;
        // 0x1bfc64: 0x8f82d77c  lw          $v0, -0x2884($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956924)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC68u;
        goto label_1bfc68;
    }
    ctx->pc = 0x1BFC60u;
    {
        const bool branch_taken_0x1bfc60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC60u;
        // 0x1bfc64: 0x8f82d77c  lw          $v0, -0x2884($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956924)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc60) {
            ctx->pc = 0x1BFD84u;
            goto label_1bfd84;
        }
    }
    ctx->pc = 0x1BFC68u;
label_1bfc68:
    // 0x1bfc68: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
label_1bfc6c:
    if (ctx->pc == 0x1BFC6Cu) {
        ctx->pc = 0x1BFC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC68u;
        // 0x1bfc6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC70u;
        goto label_1bfc70;
    }
    ctx->pc = 0x1BFC68u;
    {
        const bool branch_taken_0x1bfc68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC68u;
        // 0x1bfc6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc68) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFC70u;
label_1bfc70:
    // 0x1bfc70: 0x40f809  jalr        $v0
label_1bfc74:
    if (ctx->pc == 0x1BFC74u) {
        ctx->pc = 0x1BFC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC70u;
        // 0x1bfc74: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC78u;
        goto label_1bfc78;
    }
    ctx->pc = 0x1BFC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BFC78u);
        ctx->pc = 0x1BFC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC70u;
        // 0x1bfc74: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFC70u, 0x1BFC78u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BFC78u;
label_1bfc78:
    // 0x1bfc78: 0x10000043  b           . + 4 + (0x43 << 2)
label_1bfc7c:
    if (ctx->pc == 0x1BFC7Cu) {
        ctx->pc = 0x1BFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC78u;
        // 0x1bfc7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC80u;
        goto label_1bfc80;
    }
    ctx->pc = 0x1BFC78u;
    {
        const bool branch_taken_0x1bfc78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC78u;
        // 0x1bfc7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc78) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFC80u;
label_1bfc80:
    // 0x1bfc80: 0x34424446  ori         $v0, $v0, 0x4446
    ctx->pc = 0x1bfc80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17478);
label_1bfc84:
    // 0x1bfc84: 0x10a2003f  beq         $a1, $v0, . + 4 + (0x3F << 2)
label_1bfc88:
    if (ctx->pc == 0x1BFC88u) {
        ctx->pc = 0x1BFC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC84u;
        // 0x1bfc88: 0x3c025352  lui         $v0, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC8Cu;
        goto label_1bfc8c;
    }
    ctx->pc = 0x1BFC84u;
    {
        const bool branch_taken_0x1bfc84 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFC88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC84u;
        // 0x1bfc88: 0x3c025352  lui         $v0, 0x5352 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21330 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc84) {
            ctx->pc = 0x1BFD84u;
            goto label_1bfd84;
        }
    }
    ctx->pc = 0x1BFC8Cu;
label_1bfc8c:
    // 0x1bfc8c: 0x34424446  ori         $v0, $v0, 0x4446
    ctx->pc = 0x1bfc8cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)17478);
label_1bfc90:
    // 0x1bfc90: 0x14a2003d  bne         $a1, $v0, . + 4 + (0x3D << 2)
label_1bfc94:
    if (ctx->pc == 0x1BFC94u) {
        ctx->pc = 0x1BFC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC90u;
        // 0x1bfc94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFC98u;
        goto label_1bfc98;
    }
    ctx->pc = 0x1BFC90u;
    {
        const bool branch_taken_0x1bfc90 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC90u;
        // 0x1bfc94: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc90) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFC98u;
label_1bfc98:
    // 0x1bfc98: 0x8f82d778  lw          $v0, -0x2888($gp)
    ctx->pc = 0x1bfc98u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956920)));
label_1bfc9c:
    // 0x1bfc9c: 0x1040003a  beqz        $v0, . + 4 + (0x3A << 2)
label_1bfca0:
    if (ctx->pc == 0x1BFCA0u) {
        ctx->pc = 0x1BFCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC9Cu;
        // 0x1bfca0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFCA4u;
        goto label_1bfca4;
    }
    ctx->pc = 0x1BFC9Cu;
    {
        const bool branch_taken_0x1bfc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFC9Cu;
        // 0x1bfca0: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfc9c) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFCA4u;
label_1bfca4:
    // 0x1bfca4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1bfca4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_1bfca8:
    // 0x1bfca8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1bfca8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_1bfcac:
    // 0x1bfcac: 0x3c075352  lui         $a3, 0x5352
    ctx->pc = 0x1bfcacu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)21330 << 16));
label_1bfcb0:
    // 0x1bfcb0: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x1bfcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_1bfcb4:
    // 0x1bfcb4: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x1bfcb4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
label_1bfcb8:
    // 0x1bfcb8: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x1bfcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
label_1bfcbc:
    // 0x1bfcbc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1bfcbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1bfcc0:
    // 0x1bfcc0: 0xa7a00004  sh          $zero, 0x4($sp)
    ctx->pc = 0x1bfcc0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 4), (uint16_t)GPR_U32(ctx, 0));
label_1bfcc4:
    // 0x1bfcc4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bfcc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1bfcc8:
    // 0x1bfcc8: 0xafa0000c  sw          $zero, 0xC($sp)
    ctx->pc = 0x1bfcc8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 0));
label_1bfccc:
    // 0x1bfccc: 0xc1ff91c  jal         func_7FE470
label_1bfcd0:
    if (ctx->pc == 0x1BFCD0u) {
        ctx->pc = 0x1BFCD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCCCu;
        // 0x1bfcd0: 0x34e74446  ori         $a3, $a3, 0x4446 (Delay Slot)
        SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17478);
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFCD4u;
        goto label_1bfcd4;
    }
    ctx->pc = 0x1BFCCCu;
    SET_GPR_U32(ctx, 31, 0x1BFCD4u);
    ctx->pc = 0x1BFCD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFCCCu;
    // 0x1bfcd0: 0x34e74446  ori         $a3, $a3, 0x4446 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)17478);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BFCCCu, 0x1BFCD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFCD4u;
label_1bfcd4:
    // 0x1bfcd4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bfcd4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bfcd8:
    // 0x1bfcd8: 0x14600013  bnez        $v1, . + 4 + (0x13 << 2)
label_1bfcdc:
    if (ctx->pc == 0x1BFCDCu) {
        ctx->pc = 0x1BFCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCD8u;
        // 0x1bfcdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFCE0u;
        goto label_1bfce0;
    }
    ctx->pc = 0x1BFCD8u;
    {
        const bool branch_taken_0x1bfcd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCD8u;
        // 0x1bfcdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfcd8) {
            ctx->pc = 0x1BFD28u;
            goto label_1bfd28;
        }
    }
    ctx->pc = 0x1BFCE0u;
label_1bfce0:
    // 0x1bfce0: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1bfce0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
label_1bfce4:
    // 0x1bfce4: 0x0  nop
    ctx->pc = 0x1bfce4u;
    // NOP
label_1bfce8:
    // 0x1bfce8: 0x26050750  addiu       $a1, $s0, 0x750
    ctx->pc = 0x1bfce8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 1872));
label_1bfcec:
    // 0x1bfcec: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1bfcecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_1bfcf0:
    // 0x1bfcf0: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x1bfcf0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_1bfcf4:
    // 0x1bfcf4: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x1bfcf4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_1bfcf8:
    // 0x1bfcf8: 0xc1ff91c  jal         func_7FE470
label_1bfcfc:
    if (ctx->pc == 0x1BFCFCu) {
        ctx->pc = 0x1BFCFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFCF8u;
        // 0x1bfcfc: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD00u;
        goto label_1bfd00;
    }
    ctx->pc = 0x1BFCF8u;
    SET_GPR_U32(ctx, 31, 0x1BFD00u);
    ctx->pc = 0x1BFCFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFCF8u;
    // 0x1bfcfc: 0x27a90018  addiu       $t1, $sp, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1BFCF8u, 0x1BFD00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD00u;
label_1bfd00:
    // 0x1bfd00: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bfd00u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bfd04:
    // 0x1bfd04: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
label_1bfd08:
    if (ctx->pc == 0x1BFD08u) {
        ctx->pc = 0x1BFD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD04u;
        // 0x1bfd08: 0x8f82d778  lw          $v0, -0x2888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956920)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD0Cu;
        goto label_1bfd0c;
    }
    ctx->pc = 0x1BFD04u;
    {
        const bool branch_taken_0x1bfd04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD04u;
        // 0x1bfd08: 0x8f82d778  lw          $v0, -0x2888($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956920)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd04) {
            ctx->pc = 0x1BFD28u;
            goto label_1bfd28;
        }
    }
    ctx->pc = 0x1BFD0Cu;
label_1bfd0c:
    // 0x1bfd0c: 0x8fa40010  lw          $a0, 0x10($sp)
    ctx->pc = 0x1bfd0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1bfd10:
    // 0x1bfd10: 0x8fa50014  lw          $a1, 0x14($sp)
    ctx->pc = 0x1bfd10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_1bfd14:
    // 0x1bfd14: 0x40f809  jalr        $v0
label_1bfd18:
    if (ctx->pc == 0x1BFD18u) {
        ctx->pc = 0x1BFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD14u;
        // 0x1bfd18: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD1Cu;
        goto label_1bfd1c;
    }
    ctx->pc = 0x1BFD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x1BFD1Cu);
        ctx->pc = 0x1BFD18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD14u;
        // 0x1bfd18: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFD14u, 0x1BFD1Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x1BFD1Cu;
label_1bfd1c:
    // 0x1bfd1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1bfd1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1bfd20:
    // 0x1bfd20: 0x1060fff1  beqz        $v1, . + 4 + (-0xF << 2)
label_1bfd24:
    if (ctx->pc == 0x1BFD24u) {
        ctx->pc = 0x1BFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD20u;
        // 0x1bfd24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD28u;
        goto label_1bfd28;
    }
    ctx->pc = 0x1BFD20u;
    {
        const bool branch_taken_0x1bfd20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD20u;
        // 0x1bfd24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd20) {
            ctx->pc = 0x1BFCE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1bfce8;
        }
    }
    ctx->pc = 0x1BFD28u;
label_1bfd28:
    // 0x1bfd28: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
label_1bfd2c:
    if (ctx->pc == 0x1BFD2Cu) {
        ctx->pc = 0x1BFD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD28u;
        // 0x1bfd2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD30u;
        goto label_1bfd30;
    }
    ctx->pc = 0x1BFD28u;
    {
        const bool branch_taken_0x1bfd28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD28u;
        // 0x1bfd2c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd28) {
            ctx->pc = 0x1BFD4Cu;
            goto label_1bfd4c;
        }
    }
    ctx->pc = 0x1BFD30u;
label_1bfd30:
    // 0x1bfd30: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1bfd30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
label_1bfd34:
    // 0x1bfd34: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
label_1bfd38:
    if (ctx->pc == 0x1BFD38u) {
        ctx->pc = 0x1BFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD34u;
        // 0x1bfd38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD3Cu;
        goto label_1bfd3c;
    }
    ctx->pc = 0x1BFD34u;
    {
        const bool branch_taken_0x1bfd34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD34u;
        // 0x1bfd38: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd34) {
            ctx->pc = 0x1BFD4Cu;
            goto label_1bfd4c;
        }
    }
    ctx->pc = 0x1BFD3Cu;
label_1bfd3c:
    // 0x1bfd3c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
label_1bfd40:
    if (ctx->pc == 0x1BFD40u) {
        ctx->pc = 0x1BFD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD3Cu;
        // 0x1bfd40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD44u;
        goto label_1bfd44;
    }
    ctx->pc = 0x1BFD3Cu;
    {
        const bool branch_taken_0x1bfd3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1BFD40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD3Cu;
        // 0x1bfd40: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd3c) {
            ctx->pc = 0x1BFD4Cu;
            goto label_1bfd4c;
        }
    }
    ctx->pc = 0x1BFD44u;
label_1bfd44:
    // 0x1bfd44: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
label_1bfd48:
    if (ctx->pc == 0x1BFD48u) {
        ctx->pc = 0x1BFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD44u;
        // 0x1bfd48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD4Cu;
        goto label_1bfd4c;
    }
    ctx->pc = 0x1BFD44u;
    {
        const bool branch_taken_0x1bfd44 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFD48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD44u;
        // 0x1bfd48: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd44) {
            ctx->pc = 0x1BFD54u;
            goto label_1bfd54;
        }
    }
    ctx->pc = 0x1BFD4Cu;
label_1bfd4c:
    // 0x1bfd4c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1bfd4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bfd50:
    // 0x1bfd50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1bfd50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1bfd54:
    // 0x1bfd54: 0x14820007  bne         $a0, $v0, . + 4 + (0x7 << 2)
label_1bfd58:
    if (ctx->pc == 0x1BFD58u) {
        ctx->pc = 0x1BFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD54u;
        // 0x1bfd58: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD5Cu;
        goto label_1bfd5c;
    }
    ctx->pc = 0x1BFD54u;
    {
        const bool branch_taken_0x1bfd54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x1BFD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD54u;
        // 0x1bfd58: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd54) {
            ctx->pc = 0x1BFD74u;
            goto label_1bfd74;
        }
    }
    ctx->pc = 0x1BFD5Cu;
label_1bfd5c:
    // 0x1bfd5c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
label_1bfd60:
    if (ctx->pc == 0x1BFD60u) {
        ctx->pc = 0x1BFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD5Cu;
        // 0x1bfd60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD64u;
        goto label_1bfd64;
    }
    ctx->pc = 0x1BFD5Cu;
    {
        const bool branch_taken_0x1bfd5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD5Cu;
        // 0x1bfd60: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd5c) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFD64u;
label_1bfd64:
    // 0x1bfd64: 0xc1ff972  jal         func_7FE5C8
label_1bfd68:
    if (ctx->pc == 0x1BFD68u) {
        ctx->pc = 0x1BFD68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD64u;
        // 0x1bfd68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD6Cu;
        goto label_1bfd6c;
    }
    ctx->pc = 0x1BFD64u;
    SET_GPR_U32(ctx, 31, 0x1BFD6Cu);
    ctx->pc = 0x1BFD68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFD64u;
    // 0x1bfd68: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BFD64u, 0x1BFD6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD6Cu;
label_1bfd6c:
    // 0x1bfd6c: 0x10000006  b           . + 4 + (0x6 << 2)
label_1bfd70:
    if (ctx->pc == 0x1BFD70u) {
        ctx->pc = 0x1BFD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD6Cu;
        // 0x1bfd70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD74u;
        goto label_1bfd74;
    }
    ctx->pc = 0x1BFD6Cu;
    {
        const bool branch_taken_0x1bfd6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD6Cu;
        // 0x1bfd70: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd6c) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFD74u;
label_1bfd74:
    // 0x1bfd74: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_1bfd78:
    if (ctx->pc == 0x1BFD78u) {
        ctx->pc = 0x1BFD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD74u;
        // 0x1bfd78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD7Cu;
        goto label_1bfd7c;
    }
    ctx->pc = 0x1BFD74u;
    {
        const bool branch_taken_0x1bfd74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1BFD78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD74u;
        // 0x1bfd78: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1bfd74) {
            ctx->pc = 0x1BFD88u;
            goto label_1bfd88;
        }
    }
    ctx->pc = 0x1BFD7Cu;
label_1bfd7c:
    // 0x1bfd7c: 0xc1ff972  jal         func_7FE5C8
label_1bfd80:
    if (ctx->pc == 0x1BFD80u) {
        ctx->pc = 0x1BFD80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD7Cu;
        // 0x1bfd80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD84u;
        goto label_1bfd84;
    }
    ctx->pc = 0x1BFD7Cu;
    SET_GPR_U32(ctx, 31, 0x1BFD84u);
    ctx->pc = 0x1BFD80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1BFD7Cu;
    // 0x1bfd80: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1BFD7Cu, 0x1BFD84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1BFD84u;
label_1bfd84:
    // 0x1bfd84: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1bfd84u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1bfd88:
    // 0x1bfd88: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x1bfd88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_1bfd8c:
    // 0x1bfd8c: 0x3e00008  jr          $ra
label_1bfd90:
    if (ctx->pc == 0x1BFD90u) {
        ctx->pc = 0x1BFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD8Cu;
        // 0x1bfd90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x1BFD94u;
        goto label_fallthrough_0x1bfd8c;
    }
    ctx->pc = 0x1BFD8Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1BFD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1BFD8Cu;
        // 0x1bfd90: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1BFD8Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x1bfd8c:
    ctx->pc = 0x1BFD94u;
}
