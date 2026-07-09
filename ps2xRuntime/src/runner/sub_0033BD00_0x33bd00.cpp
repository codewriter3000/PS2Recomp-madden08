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

// Function: sub_0033BD00
// Address: 0x33bd00 - 0x33bfe8
void sub_0033BD00_0x33bd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0033BD00_0x33bd00");
#endif

    switch (ctx->pc) {
        case 0x33bd00u: goto label_33bd00;
        case 0x33bd04u: goto label_33bd04;
        case 0x33bd08u: goto label_33bd08;
        case 0x33bd0cu: goto label_33bd0c;
        case 0x33bd10u: goto label_33bd10;
        case 0x33bd14u: goto label_33bd14;
        case 0x33bd18u: goto label_33bd18;
        case 0x33bd1cu: goto label_33bd1c;
        case 0x33bd20u: goto label_33bd20;
        case 0x33bd24u: goto label_33bd24;
        case 0x33bd28u: goto label_33bd28;
        case 0x33bd2cu: goto label_33bd2c;
        case 0x33bd30u: goto label_33bd30;
        case 0x33bd34u: goto label_33bd34;
        case 0x33bd38u: goto label_33bd38;
        case 0x33bd3cu: goto label_33bd3c;
        case 0x33bd40u: goto label_33bd40;
        case 0x33bd44u: goto label_33bd44;
        case 0x33bd48u: goto label_33bd48;
        case 0x33bd4cu: goto label_33bd4c;
        case 0x33bd50u: goto label_33bd50;
        case 0x33bd54u: goto label_33bd54;
        case 0x33bd58u: goto label_33bd58;
        case 0x33bd5cu: goto label_33bd5c;
        case 0x33bd60u: goto label_33bd60;
        case 0x33bd64u: goto label_33bd64;
        case 0x33bd68u: goto label_33bd68;
        case 0x33bd6cu: goto label_33bd6c;
        case 0x33bd70u: goto label_33bd70;
        case 0x33bd74u: goto label_33bd74;
        case 0x33bd78u: goto label_33bd78;
        case 0x33bd7cu: goto label_33bd7c;
        case 0x33bd80u: goto label_33bd80;
        case 0x33bd84u: goto label_33bd84;
        case 0x33bd88u: goto label_33bd88;
        case 0x33bd8cu: goto label_33bd8c;
        case 0x33bd90u: goto label_33bd90;
        case 0x33bd94u: goto label_33bd94;
        case 0x33bd98u: goto label_33bd98;
        case 0x33bd9cu: goto label_33bd9c;
        case 0x33bda0u: goto label_33bda0;
        case 0x33bda4u: goto label_33bda4;
        case 0x33bda8u: goto label_33bda8;
        case 0x33bdacu: goto label_33bdac;
        case 0x33bdb0u: goto label_33bdb0;
        case 0x33bdb4u: goto label_33bdb4;
        case 0x33bdb8u: goto label_33bdb8;
        case 0x33bdbcu: goto label_33bdbc;
        case 0x33bdc0u: goto label_33bdc0;
        case 0x33bdc4u: goto label_33bdc4;
        case 0x33bdc8u: goto label_33bdc8;
        case 0x33bdccu: goto label_33bdcc;
        case 0x33bdd0u: goto label_33bdd0;
        case 0x33bdd4u: goto label_33bdd4;
        case 0x33bdd8u: goto label_33bdd8;
        case 0x33bddcu: goto label_33bddc;
        case 0x33bde0u: goto label_33bde0;
        case 0x33bde4u: goto label_33bde4;
        case 0x33bde8u: goto label_33bde8;
        case 0x33bdecu: goto label_33bdec;
        case 0x33bdf0u: goto label_33bdf0;
        case 0x33bdf4u: goto label_33bdf4;
        case 0x33bdf8u: goto label_33bdf8;
        case 0x33bdfcu: goto label_33bdfc;
        case 0x33be00u: goto label_33be00;
        case 0x33be04u: goto label_33be04;
        case 0x33be08u: goto label_33be08;
        case 0x33be0cu: goto label_33be0c;
        case 0x33be10u: goto label_33be10;
        case 0x33be14u: goto label_33be14;
        case 0x33be18u: goto label_33be18;
        case 0x33be1cu: goto label_33be1c;
        case 0x33be20u: goto label_33be20;
        case 0x33be24u: goto label_33be24;
        case 0x33be28u: goto label_33be28;
        case 0x33be2cu: goto label_33be2c;
        case 0x33be30u: goto label_33be30;
        case 0x33be34u: goto label_33be34;
        case 0x33be38u: goto label_33be38;
        case 0x33be3cu: goto label_33be3c;
        case 0x33be40u: goto label_33be40;
        case 0x33be44u: goto label_33be44;
        case 0x33be48u: goto label_33be48;
        case 0x33be4cu: goto label_33be4c;
        case 0x33be50u: goto label_33be50;
        case 0x33be54u: goto label_33be54;
        case 0x33be58u: goto label_33be58;
        case 0x33be5cu: goto label_33be5c;
        case 0x33be60u: goto label_33be60;
        case 0x33be64u: goto label_33be64;
        case 0x33be68u: goto label_33be68;
        case 0x33be6cu: goto label_33be6c;
        case 0x33be70u: goto label_33be70;
        case 0x33be74u: goto label_33be74;
        case 0x33be78u: goto label_33be78;
        case 0x33be7cu: goto label_33be7c;
        case 0x33be80u: goto label_33be80;
        case 0x33be84u: goto label_33be84;
        case 0x33be88u: goto label_33be88;
        case 0x33be8cu: goto label_33be8c;
        case 0x33be90u: goto label_33be90;
        case 0x33be94u: goto label_33be94;
        case 0x33be98u: goto label_33be98;
        case 0x33be9cu: goto label_33be9c;
        case 0x33bea0u: goto label_33bea0;
        case 0x33bea4u: goto label_33bea4;
        case 0x33bea8u: goto label_33bea8;
        case 0x33beacu: goto label_33beac;
        case 0x33beb0u: goto label_33beb0;
        case 0x33beb4u: goto label_33beb4;
        case 0x33beb8u: goto label_33beb8;
        case 0x33bebcu: goto label_33bebc;
        case 0x33bec0u: goto label_33bec0;
        case 0x33bec4u: goto label_33bec4;
        case 0x33bec8u: goto label_33bec8;
        case 0x33beccu: goto label_33becc;
        case 0x33bed0u: goto label_33bed0;
        case 0x33bed4u: goto label_33bed4;
        case 0x33bed8u: goto label_33bed8;
        case 0x33bedcu: goto label_33bedc;
        case 0x33bee0u: goto label_33bee0;
        case 0x33bee4u: goto label_33bee4;
        case 0x33bee8u: goto label_33bee8;
        case 0x33beecu: goto label_33beec;
        case 0x33bef0u: goto label_33bef0;
        case 0x33bef4u: goto label_33bef4;
        case 0x33bef8u: goto label_33bef8;
        case 0x33befcu: goto label_33befc;
        case 0x33bf00u: goto label_33bf00;
        case 0x33bf04u: goto label_33bf04;
        case 0x33bf08u: goto label_33bf08;
        case 0x33bf0cu: goto label_33bf0c;
        case 0x33bf10u: goto label_33bf10;
        case 0x33bf14u: goto label_33bf14;
        case 0x33bf18u: goto label_33bf18;
        case 0x33bf1cu: goto label_33bf1c;
        case 0x33bf20u: goto label_33bf20;
        case 0x33bf24u: goto label_33bf24;
        case 0x33bf28u: goto label_33bf28;
        case 0x33bf2cu: goto label_33bf2c;
        case 0x33bf30u: goto label_33bf30;
        case 0x33bf34u: goto label_33bf34;
        case 0x33bf38u: goto label_33bf38;
        case 0x33bf3cu: goto label_33bf3c;
        case 0x33bf40u: goto label_33bf40;
        case 0x33bf44u: goto label_33bf44;
        case 0x33bf48u: goto label_33bf48;
        case 0x33bf4cu: goto label_33bf4c;
        case 0x33bf50u: goto label_33bf50;
        case 0x33bf54u: goto label_33bf54;
        case 0x33bf58u: goto label_33bf58;
        case 0x33bf5cu: goto label_33bf5c;
        case 0x33bf60u: goto label_33bf60;
        case 0x33bf64u: goto label_33bf64;
        case 0x33bf68u: goto label_33bf68;
        case 0x33bf6cu: goto label_33bf6c;
        case 0x33bf70u: goto label_33bf70;
        case 0x33bf74u: goto label_33bf74;
        case 0x33bf78u: goto label_33bf78;
        case 0x33bf7cu: goto label_33bf7c;
        case 0x33bf80u: goto label_33bf80;
        case 0x33bf84u: goto label_33bf84;
        case 0x33bf88u: goto label_33bf88;
        case 0x33bf8cu: goto label_33bf8c;
        case 0x33bf90u: goto label_33bf90;
        case 0x33bf94u: goto label_33bf94;
        case 0x33bf98u: goto label_33bf98;
        case 0x33bf9cu: goto label_33bf9c;
        case 0x33bfa0u: goto label_33bfa0;
        case 0x33bfa4u: goto label_33bfa4;
        case 0x33bfa8u: goto label_33bfa8;
        case 0x33bfacu: goto label_33bfac;
        case 0x33bfb0u: goto label_33bfb0;
        case 0x33bfb4u: goto label_33bfb4;
        case 0x33bfb8u: goto label_33bfb8;
        case 0x33bfbcu: goto label_33bfbc;
        case 0x33bfc0u: goto label_33bfc0;
        case 0x33bfc4u: goto label_33bfc4;
        case 0x33bfc8u: goto label_33bfc8;
        case 0x33bfccu: goto label_33bfcc;
        case 0x33bfd0u: goto label_33bfd0;
        case 0x33bfd4u: goto label_33bfd4;
        case 0x33bfd8u: goto label_33bfd8;
        case 0x33bfdcu: goto label_33bfdc;
        case 0x33bfe0u: goto label_33bfe0;
        case 0x33bfe4u: goto label_33bfe4;
        default: break;
    }

    ctx->pc = 0x33bd00u;

label_33bd00:
    // 0x33bd00: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x33bd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_33bd04:
    // 0x33bd04: 0x24050047  addiu       $a1, $zero, 0x47
    ctx->pc = 0x33bd04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
label_33bd08:
    // 0x33bd08: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x33bd08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_33bd0c:
    // 0x33bd0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x33bd0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_33bd10:
    // 0x33bd10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33bd10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33bd14:
    // 0x33bd14: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33bd14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33bd18:
    // 0x33bd18: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x33bd18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_33bd1c:
    // 0x33bd1c: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x33bd1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_33bd20:
    // 0x33bd20: 0x5065007a  beql        $v1, $a1, . + 4 + (0x7A << 2)
label_33bd24:
    if (ctx->pc == 0x33BD24u) {
        ctx->pc = 0x33BD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD20u;
        // 0x33bd24: 0x8e230b70  lw          $v1, 0xB70($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2928)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD28u;
        goto label_33bd28;
    }
    ctx->pc = 0x33BD20u;
    {
        const bool branch_taken_0x33bd20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        if (branch_taken_0x33bd20) {
            ctx->pc = 0x33BD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BD20u;
            // 0x33bd24: 0x8e230b70  lw          $v1, 0xB70($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2928)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BF0Cu;
            goto label_33bf0c;
        }
    }
    ctx->pc = 0x33BD28u;
label_33bd28:
    // 0x33bd28: 0x28620048  slti        $v0, $v1, 0x48
    ctx->pc = 0x33bd28u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)72) ? 1 : 0);
label_33bd2c:
    // 0x33bd2c: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_33bd30:
    if (ctx->pc == 0x33BD30u) {
        ctx->pc = 0x33BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD2Cu;
        // 0x33bd30: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD34u;
        goto label_33bd34;
    }
    ctx->pc = 0x33BD2Cu;
    {
        const bool branch_taken_0x33bd2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD2Cu;
        // 0x33bd30: 0x24020050  addiu       $v0, $zero, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd2c) {
            ctx->pc = 0x33BD68u;
            goto label_33bd68;
        }
    }
    ctx->pc = 0x33BD34u;
label_33bd34:
    // 0x33bd34: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x33bd34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_33bd38:
    // 0x33bd38: 0x1065002b  beq         $v1, $a1, . + 4 + (0x2B << 2)
label_33bd3c:
    if (ctx->pc == 0x33BD3Cu) {
        ctx->pc = 0x33BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD38u;
        // 0x33bd3c: 0x28620008  slti        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD40u;
        goto label_33bd40;
    }
    ctx->pc = 0x33BD38u;
    {
        const bool branch_taken_0x33bd38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x33BD3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD38u;
        // 0x33bd3c: 0x28620008  slti        $v0, $v1, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd38) {
            ctx->pc = 0x33BDE8u;
            goto label_33bde8;
        }
    }
    ctx->pc = 0x33BD40u;
label_33bd40:
    // 0x33bd40: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
label_33bd44:
    if (ctx->pc == 0x33BD44u) {
        ctx->pc = 0x33BD44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD40u;
        // 0x33bd44: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD48u;
        goto label_33bd48;
    }
    ctx->pc = 0x33BD40u;
    {
        const bool branch_taken_0x33bd40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bd40) {
            ctx->pc = 0x33BD44u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BD40u;
            // 0x33bd44: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BD58u;
            goto label_33bd58;
        }
    }
    ctx->pc = 0x33BD48u;
label_33bd48:
    // 0x33bd48: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
label_33bd4c:
    if (ctx->pc == 0x33BD4Cu) {
        ctx->pc = 0x33BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD48u;
        // 0x33bd4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD50u;
        goto label_33bd50;
    }
    ctx->pc = 0x33BD48u;
    {
        const bool branch_taken_0x33bd48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BD4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD48u;
        // 0x33bd4c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd48) {
            ctx->pc = 0x33BDA4u;
            goto label_33bda4;
        }
    }
    ctx->pc = 0x33BD50u;
label_33bd50:
    // 0x33bd50: 0x100000a1  b           . + 4 + (0xA1 << 2)
label_33bd54:
    if (ctx->pc == 0x33BD54u) {
        ctx->pc = 0x33BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD50u;
        // 0x33bd54: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD58u;
        goto label_33bd58;
    }
    ctx->pc = 0x33BD50u;
    {
        const bool branch_taken_0x33bd50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD50u;
        // 0x33bd54: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd50) {
            ctx->pc = 0x33BFD8u;
            goto label_33bfd8;
        }
    }
    ctx->pc = 0x33BD58u;
label_33bd58:
    // 0x33bd58: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
label_33bd5c:
    if (ctx->pc == 0x33BD5Cu) {
        ctx->pc = 0x33BD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD58u;
        // 0x33bd5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD60u;
        goto label_33bd60;
    }
    ctx->pc = 0x33BD58u;
    {
        const bool branch_taken_0x33bd58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33BD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD58u;
        // 0x33bd5c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd58) {
            ctx->pc = 0x33BE70u;
            goto label_33be70;
        }
    }
    ctx->pc = 0x33BD60u;
label_33bd60:
    // 0x33bd60: 0x1000009d  b           . + 4 + (0x9D << 2)
label_33bd64:
    if (ctx->pc == 0x33BD64u) {
        ctx->pc = 0x33BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD60u;
        // 0x33bd64: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD68u;
        goto label_33bd68;
    }
    ctx->pc = 0x33BD60u;
    {
        const bool branch_taken_0x33bd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BD64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD60u;
        // 0x33bd64: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd60) {
            ctx->pc = 0x33BFD8u;
            goto label_33bfd8;
        }
    }
    ctx->pc = 0x33BD68u;
label_33bd68:
    // 0x33bd68: 0x10620057  beq         $v1, $v0, . + 4 + (0x57 << 2)
label_33bd6c:
    if (ctx->pc == 0x33BD6Cu) {
        ctx->pc = 0x33BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD68u;
        // 0x33bd6c: 0x28620051  slti        $v0, $v1, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD70u;
        goto label_33bd70;
    }
    ctx->pc = 0x33BD68u;
    {
        const bool branch_taken_0x33bd68 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33BD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD68u;
        // 0x33bd6c: 0x28620051  slti        $v0, $v1, 0x51 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)81) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd68) {
            ctx->pc = 0x33BEC8u;
            goto label_33bec8;
        }
    }
    ctx->pc = 0x33BD70u;
label_33bd70:
    // 0x33bd70: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33bd74:
    if (ctx->pc == 0x33BD74u) {
        ctx->pc = 0x33BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD70u;
        // 0x33bd74: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD78u;
        goto label_33bd78;
    }
    ctx->pc = 0x33BD70u;
    {
        const bool branch_taken_0x33bd70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD70u;
        // 0x33bd74: 0x2402004f  addiu       $v0, $zero, 0x4F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd70) {
            ctx->pc = 0x33BD88u;
            goto label_33bd88;
        }
    }
    ctx->pc = 0x33BD78u;
label_33bd78:
    // 0x33bd78: 0x10620045  beq         $v1, $v0, . + 4 + (0x45 << 2)
label_33bd7c:
    if (ctx->pc == 0x33BD7Cu) {
        ctx->pc = 0x33BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD78u;
        // 0x33bd7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD80u;
        goto label_33bd80;
    }
    ctx->pc = 0x33BD78u;
    {
        const bool branch_taken_0x33bd78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33BD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD78u;
        // 0x33bd7c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd78) {
            ctx->pc = 0x33BE90u;
            goto label_33be90;
        }
    }
    ctx->pc = 0x33BD80u;
label_33bd80:
    // 0x33bd80: 0x10000095  b           . + 4 + (0x95 << 2)
label_33bd84:
    if (ctx->pc == 0x33BD84u) {
        ctx->pc = 0x33BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD80u;
        // 0x33bd84: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD88u;
        goto label_33bd88;
    }
    ctx->pc = 0x33BD80u;
    {
        const bool branch_taken_0x33bd80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD80u;
        // 0x33bd84: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd80) {
            ctx->pc = 0x33BFD8u;
            goto label_33bfd8;
        }
    }
    ctx->pc = 0x33BD88u;
label_33bd88:
    // 0x33bd88: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x33bd88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_33bd8c:
    // 0x33bd8c: 0x1062006f  beq         $v1, $v0, . + 4 + (0x6F << 2)
label_33bd90:
    if (ctx->pc == 0x33BD90u) {
        ctx->pc = 0x33BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD8Cu;
        // 0x33bd90: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD94u;
        goto label_33bd94;
    }
    ctx->pc = 0x33BD8Cu;
    {
        const bool branch_taken_0x33bd8c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33BD90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD8Cu;
        // 0x33bd90: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd8c) {
            ctx->pc = 0x33BF4Cu;
            goto label_33bf4c;
        }
    }
    ctx->pc = 0x33BD94u;
label_33bd94:
    // 0x33bd94: 0x1062007d  beq         $v1, $v0, . + 4 + (0x7D << 2)
label_33bd98:
    if (ctx->pc == 0x33BD98u) {
        ctx->pc = 0x33BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD94u;
        // 0x33bd98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BD9Cu;
        goto label_33bd9c;
    }
    ctx->pc = 0x33BD94u;
    {
        const bool branch_taken_0x33bd94 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x33BD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD94u;
        // 0x33bd98: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd94) {
            ctx->pc = 0x33BF8Cu;
            goto label_33bf8c;
        }
    }
    ctx->pc = 0x33BD9Cu;
label_33bd9c:
    // 0x33bd9c: 0x1000008e  b           . + 4 + (0x8E << 2)
label_33bda0:
    if (ctx->pc == 0x33BDA0u) {
        ctx->pc = 0x33BDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD9Cu;
        // 0x33bda0: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BDA4u;
        goto label_33bda4;
    }
    ctx->pc = 0x33BD9Cu;
    {
        const bool branch_taken_0x33bd9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BDA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BD9Cu;
        // 0x33bda0: 0x7bb10020  lq          $s1, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bd9c) {
            ctx->pc = 0x33BFD8u;
            goto label_33bfd8;
        }
    }
    ctx->pc = 0x33BDA4u;
label_33bda4:
    // 0x33bda4: 0x26220b44  addiu       $v0, $s1, 0xB44
    ctx->pc = 0x33bda4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2884));
label_33bda8:
    // 0x33bda8: 0x50400074  beql        $v0, $zero, . + 4 + (0x74 << 2)
label_33bdac:
    if (ctx->pc == 0x33BDACu) {
        ctx->pc = 0x33BDACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BDA8u;
        // 0x33bdac: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BDB0u;
        goto label_33bdb0;
    }
    ctx->pc = 0x33BDA8u;
    {
        const bool branch_taken_0x33bda8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bda8) {
            ctx->pc = 0x33BDACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BDA8u;
            // 0x33bdac: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BF7Cu;
            goto label_33bf7c;
        }
    }
    ctx->pc = 0x33BDB0u;
label_33bdb0:
    // 0x33bdb0: 0x8e220b68  lw          $v0, 0xB68($s1)
    ctx->pc = 0x33bdb0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2920)));
label_33bdb4:
    // 0x33bdb4: 0x50400071  beql        $v0, $zero, . + 4 + (0x71 << 2)
label_33bdb8:
    if (ctx->pc == 0x33BDB8u) {
        ctx->pc = 0x33BDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BDB4u;
        // 0x33bdb8: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BDBCu;
        goto label_33bdbc;
    }
    ctx->pc = 0x33BDB4u;
    {
        const bool branch_taken_0x33bdb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x33bdb4) {
            ctx->pc = 0x33BDB8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BDB4u;
            // 0x33bdb8: 0x8e23001c  lw          $v1, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BF7Cu;
            goto label_33bf7c;
        }
    }
    ctx->pc = 0x33BDBCu;
label_33bdbc:
    // 0x33bdbc: 0x8e220b6c  lw          $v0, 0xB6C($s1)
    ctx->pc = 0x33bdbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2924)));
label_33bdc0:
    // 0x33bdc0: 0x1040006d  beqz        $v0, . + 4 + (0x6D << 2)
label_33bdc4:
    if (ctx->pc == 0x33BDC4u) {
        ctx->pc = 0x33BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BDC0u;
        // 0x33bdc4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BDC8u;
        goto label_33bdc8;
    }
    ctx->pc = 0x33BDC0u;
    {
        const bool branch_taken_0x33bdc0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BDC0u;
        // 0x33bdc4: 0x24030004  addiu       $v1, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bdc0) {
            ctx->pc = 0x33BF78u;
            goto label_33bf78;
        }
    }
    ctx->pc = 0x33BDC8u;
label_33bdc8:
    // 0x33bdc8: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33bdc8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33bdcc:
    // 0x33bdcc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33bdccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33bdd0:
    // 0x33bdd0: 0xae230b14  sw          $v1, 0xB14($s1)
    ctx->pc = 0x33bdd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2836), GPR_U32(ctx, 3));
label_33bdd4:
    // 0x33bdd4: 0xae220b18  sw          $v0, 0xB18($s1)
    ctx->pc = 0x33bdd4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2840), GPR_U32(ctx, 2));
label_33bdd8:
    // 0x33bdd8: 0xae200b70  sw          $zero, 0xB70($s1)
    ctx->pc = 0x33bdd8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2928), GPR_U32(ctx, 0));
label_33bddc:
    // 0x33bddc: 0xac850008  sw          $a1, 0x8($a0)
    ctx->pc = 0x33bddcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
label_33bde0:
    // 0x33bde0: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x33bde0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_33bde4:
    // 0x33bde4: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x33bde4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_33bde8:
    // 0x33bde8: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x33bde8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_33bdec:
    // 0x33bdec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33bdecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33bdf0:
    // 0x33bdf0: 0x2630072c  addiu       $s0, $s1, 0x72C
    ctx->pc = 0x33bdf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1836));
label_33bdf4:
    // 0x33bdf4: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x33bdf4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_33bdf8:
    // 0x33bdf8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33bdf8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33bdfc:
    // 0x33bdfc: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x33bdfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_33be00:
    // 0x33be00: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33be00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33be04:
    // 0x33be04: 0x8a240b13  lwl         $a0, 0xB13($s1)
    ctx->pc = 0x33be04u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2835); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33be08:
    // 0x33be08: 0x9a240b10  lwr         $a0, 0xB10($s1)
    ctx->pc = 0x33be08u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2832); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33be0c:
    // 0x33be0c: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x33be0cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33be10:
    // 0x33be10: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x33be10u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33be14:
    // 0x33be14: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33be14u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33be18:
    // 0x33be18: 0x26240750  addiu       $a0, $s1, 0x750
    ctx->pc = 0x33be18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1872));
label_33be1c:
    // 0x33be1c: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33be1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33be20:
    // 0x33be20: 0x26250b20  addiu       $a1, $s1, 0xB20
    ctx->pc = 0x33be20u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2848));
label_33be24:
    // 0x33be24: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33be24u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33be28:
    // 0x33be28: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33be28u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33be2c:
    // 0x33be2c: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x33be2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
label_33be30:
    // 0x33be30: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33be30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33be34:
    // 0x33be34: 0x8ba80003  lwl         $t0, 0x3($sp)
    ctx->pc = 0x33be34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 8) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 8, (int32_t)merged); }
label_33be38:
    // 0x33be38: 0x9ba80000  lwr         $t0, 0x0($sp)
    ctx->pc = 0x33be38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 8) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 8) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 8, merged64); }
label_33be3c:
    // 0x33be3c: 0xaa280743  swl         $t0, 0x743($s1)
    ctx->pc = 0x33be3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1859); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33be40:
    // 0x33be40: 0xba280740  swr         $t0, 0x740($s1)
    ctx->pc = 0x33be40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 1856); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 8); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33be44:
    // 0x33be44: 0xc1eb8e2  jal         func_7AE388
label_33be48:
    if (ctx->pc == 0x33BE48u) {
        ctx->pc = 0x33BE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BE44u;
        // 0x33be48: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BE4Cu;
        goto label_33be4c;
    }
    ctx->pc = 0x33BE44u;
    SET_GPR_U32(ctx, 31, 0x33BE4Cu);
    ctx->pc = 0x33BE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BE44u;
    // 0x33be48: 0x24060024  addiu       $a2, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x33BE44u, 0x33BE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BE4Cu;
label_33be4c:
    // 0x33be4c: 0x8e26072c  lw          $a2, 0x72C($s1)
    ctx->pc = 0x33be4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1836)));
label_33be50:
    // 0x33be50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33be50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33be54:
    // 0x33be54: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33be54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33be58:
    // 0x33be58: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33be58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33be5c:
    // 0x33be5c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33be5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33be60:
    // 0x33be60: 0x60f809  jalr        $v1
label_33be64:
    if (ctx->pc == 0x33BE64u) {
        ctx->pc = 0x33BE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BE60u;
        // 0x33be64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BE68u;
        goto label_33be68;
    }
    ctx->pc = 0x33BE60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33BE68u);
        ctx->pc = 0x33BE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BE60u;
        // 0x33be64: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33BE60u, 0x33BE68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33BE68u;
label_33be68:
    // 0x33be68: 0x1000005a  b           . + 4 + (0x5A << 2)
label_33be6c:
    if (ctx->pc == 0x33BE6Cu) {
        ctx->pc = 0x33BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BE68u;
        // 0x33be6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BE70u;
        goto label_33be70;
    }
    ctx->pc = 0x33BE68u;
    {
        const bool branch_taken_0x33be68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BE68u;
        // 0x33be6c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33be68) {
            ctx->pc = 0x33BFD4u;
            goto label_33bfd4;
        }
    }
    ctx->pc = 0x33BE70u;
label_33be70:
    // 0x33be70: 0x8e220748  lw          $v0, 0x748($s1)
    ctx->pc = 0x33be70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1864)));
label_33be74:
    // 0x33be74: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33be78:
    if (ctx->pc == 0x33BE78u) {
        ctx->pc = 0x33BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BE74u;
        // 0x33be78: 0xae220b18  sw          $v0, 0xB18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BE7Cu;
        goto label_33be7c;
    }
    ctx->pc = 0x33BE74u;
    {
        const bool branch_taken_0x33be74 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BE74u;
        // 0x33be78: 0xae220b18  sw          $v0, 0xB18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33be74) {
            ctx->pc = 0x33BE84u;
            goto label_33be84;
        }
    }
    ctx->pc = 0x33BE7Cu;
label_33be7c:
    // 0x33be7c: 0x1000001e  b           . + 4 + (0x1E << 2)
label_33be80:
    if (ctx->pc == 0x33BE80u) {
        ctx->pc = 0x33BE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BE7Cu;
        // 0x33be80: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BE84u;
        goto label_33be84;
    }
    ctx->pc = 0x33BE7Cu;
    {
        const bool branch_taken_0x33be7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BE7Cu;
        // 0x33be80: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33be7c) {
            ctx->pc = 0x33BEF8u;
            goto label_33bef8;
        }
    }
    ctx->pc = 0x33BE84u;
label_33be84:
    // 0x33be84: 0x2402004f  addiu       $v0, $zero, 0x4F
    ctx->pc = 0x33be84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 79));
label_33be88:
    // 0x33be88: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x33be88u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_33be8c:
    // 0x33be8c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x33be8cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_33be90:
    // 0x33be90: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33be90u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33be94:
    // 0x33be94: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33be94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33be98:
    // 0x33be98: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33be98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33be9c:
    // 0x33be9c: 0x26250b10  addiu       $a1, $s1, 0xB10
    ctx->pc = 0x33be9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2832));
label_33bea0:
    // 0x33bea0: 0xae220f3c  sw          $v0, 0xF3C($s1)
    ctx->pc = 0x33bea0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
label_33bea4:
    // 0x33bea4: 0x26260b44  addiu       $a2, $s1, 0xB44
    ctx->pc = 0x33bea4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 2884));
label_33bea8:
    // 0x33bea8: 0xc0cea52  jal         func_33A948
label_33beac:
    if (ctx->pc == 0x33BEACu) {
        ctx->pc = 0x33BEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BEA8u;
        // 0x33beac: 0x24070203  addiu       $a3, $zero, 0x203 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BEB0u;
        goto label_33beb0;
    }
    ctx->pc = 0x33BEA8u;
    SET_GPR_U32(ctx, 31, 0x33BEB0u);
    ctx->pc = 0x33BEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BEA8u;
    // 0x33beac: 0x24070203  addiu       $a3, $zero, 0x203 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 515));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A948u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A948u, 0x33BEA8u, 0x33BEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BEB0u;
label_33beb0:
    // 0x33beb0: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x33beb0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_33beb4:
    // 0x33beb4: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x33beb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
label_33beb8:
    // 0x33beb8: 0xae220b70  sw          $v0, 0xB70($s1)
    ctx->pc = 0x33beb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2928), GPR_U32(ctx, 2));
label_33bebc:
    // 0x33bebc: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x33bebcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
label_33bec0:
    // 0x33bec0: 0x10000043  b           . + 4 + (0x43 << 2)
label_33bec4:
    if (ctx->pc == 0x33BEC4u) {
        ctx->pc = 0x33BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BEC0u;
        // 0x33bec4: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BEC8u;
        goto label_33bec8;
    }
    ctx->pc = 0x33BEC0u;
    {
        const bool branch_taken_0x33bec0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BEC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BEC0u;
        // 0x33bec4: 0xac80000c  sw          $zero, 0xC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bec0) {
            ctx->pc = 0x33BFD0u;
            goto label_33bfd0;
        }
    }
    ctx->pc = 0x33BEC8u;
label_33bec8:
    // 0x33bec8: 0x8e220f3c  lw          $v0, 0xF3C($s1)
    ctx->pc = 0x33bec8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
label_33becc:
    // 0x33becc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_33bed0:
    if (ctx->pc == 0x33BED0u) {
        ctx->pc = 0x33BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BECCu;
        // 0x33bed0: 0xae220b18  sw          $v0, 0xB18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BED4u;
        goto label_33bed4;
    }
    ctx->pc = 0x33BECCu;
    {
        const bool branch_taken_0x33becc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BECCu;
        // 0x33bed0: 0xae220b18  sw          $v0, 0xB18($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2840), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33becc) {
            ctx->pc = 0x33BEDCu;
            goto label_33bedc;
        }
    }
    ctx->pc = 0x33BED4u;
label_33bed4:
    // 0x33bed4: 0x10000008  b           . + 4 + (0x8 << 2)
label_33bed8:
    if (ctx->pc == 0x33BED8u) {
        ctx->pc = 0x33BED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BED4u;
        // 0x33bed8: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BEDCu;
        goto label_33bedc;
    }
    ctx->pc = 0x33BED4u;
    {
        const bool branch_taken_0x33bed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BED4u;
        // 0x33bed8: 0x2402007a  addiu       $v0, $zero, 0x7A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bed4) {
            ctx->pc = 0x33BEF8u;
            goto label_33bef8;
        }
    }
    ctx->pc = 0x33BEDCu;
label_33bedc:
    // 0x33bedc: 0x8e220b68  lw          $v0, 0xB68($s1)
    ctx->pc = 0x33bedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2920)));
label_33bee0:
    // 0x33bee0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
label_33bee4:
    if (ctx->pc == 0x33BEE4u) {
        ctx->pc = 0x33BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BEE0u;
        // 0x33bee4: 0x24020051  addiu       $v0, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BEE8u;
        goto label_33bee8;
    }
    ctx->pc = 0x33BEE0u;
    {
        const bool branch_taken_0x33bee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BEE0u;
        // 0x33bee4: 0x24020051  addiu       $v0, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bee0) {
            ctx->pc = 0x33BEF8u;
            goto label_33bef8;
        }
    }
    ctx->pc = 0x33BEE8u;
label_33bee8:
    // 0x33bee8: 0x8e220b6c  lw          $v0, 0xB6C($s1)
    ctx->pc = 0x33bee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2924)));
label_33beec:
    // 0x33beec: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
label_33bef0:
    if (ctx->pc == 0x33BEF0u) {
        ctx->pc = 0x33BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BEECu;
        // 0x33bef0: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BEF4u;
        goto label_33bef4;
    }
    ctx->pc = 0x33BEECu;
    {
        const bool branch_taken_0x33beec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x33beec) {
            ctx->pc = 0x33BEF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x33BEECu;
            // 0x33bef0: 0xac850008  sw          $a1, 0x8($a0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x33BF04u;
            goto label_33bf04;
        }
    }
    ctx->pc = 0x33BEF4u;
label_33bef4:
    // 0x33bef4: 0x24020051  addiu       $v0, $zero, 0x51
    ctx->pc = 0x33bef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
label_33bef8:
    // 0x33bef8: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x33bef8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_33befc:
    // 0x33befc: 0x10000034  b           . + 4 + (0x34 << 2)
label_33bf00:
    if (ctx->pc == 0x33BF00u) {
        ctx->pc = 0x33BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BEFCu;
        // 0x33bf00: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BF04u;
        goto label_33bf04;
    }
    ctx->pc = 0x33BEFCu;
    {
        const bool branch_taken_0x33befc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BEFCu;
        // 0x33bf00: 0xac820008  sw          $v0, 0x8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33befc) {
            ctx->pc = 0x33BFD0u;
            goto label_33bfd0;
        }
    }
    ctx->pc = 0x33BF04u;
label_33bf04:
    // 0x33bf04: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x33bf04u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 12), GPR_U32(ctx, 0));
label_33bf08:
    // 0x33bf08: 0x8e230b70  lw          $v1, 0xB70($s1)
    ctx->pc = 0x33bf08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2928)));
label_33bf0c:
    // 0x33bf0c: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33bf0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33bf10:
    // 0x33bf10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33bf10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33bf14:
    // 0x33bf14: 0xae230de8  sw          $v1, 0xDE8($s1)
    ctx->pc = 0x33bf14u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3560), GPR_U32(ctx, 3));
label_33bf18:
    // 0x33bf18: 0xae220f3c  sw          $v0, 0xF3C($s1)
    ctx->pc = 0x33bf18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
label_33bf1c:
    // 0x33bf1c: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x33bf1cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
label_33bf20:
    // 0x33bf20: 0x8e220de8  lw          $v0, 0xDE8($s1)
    ctx->pc = 0x33bf20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3560)));
label_33bf24:
    // 0x33bf24: 0x8e250b68  lw          $a1, 0xB68($s1)
    ctx->pc = 0x33bf24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2920)));
label_33bf28:
    // 0x33bf28: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x33bf28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
label_33bf2c:
    // 0x33bf2c: 0xc209c92  jal         func_827248
label_33bf30:
    if (ctx->pc == 0x33BF30u) {
        ctx->pc = 0x33BF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BF2Cu;
        // 0x33bf30: 0x8e260b6c  lw          $a2, 0xB6C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2924)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BF34u;
        goto label_33bf34;
    }
    ctx->pc = 0x33BF2Cu;
    SET_GPR_U32(ctx, 31, 0x33BF34u);
    ctx->pc = 0x33BF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BF2Cu;
    // 0x33bf30: 0x8e260b6c  lw          $a2, 0xB6C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2924)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827248u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827248u, 0x33BF2Cu, 0x33BF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BF34u;
label_33bf34:
    // 0x33bf34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x33bf34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_33bf38:
    // 0x33bf38: 0xc0ce8fc  jal         func_33A3F0
label_33bf3c:
    if (ctx->pc == 0x33BF3Cu) {
        ctx->pc = 0x33BF3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BF38u;
        // 0x33bf3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BF40u;
        goto label_33bf40;
    }
    ctx->pc = 0x33BF38u;
    SET_GPR_U32(ctx, 31, 0x33BF40u);
    ctx->pc = 0x33BF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BF38u;
    // 0x33bf3c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33A3F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33A3F0u, 0x33BF38u, 0x33BF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BF40u;
label_33bf40:
    // 0x33bf40: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x33bf40u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_33bf44:
    // 0x33bf44: 0x1000000e  b           . + 4 + (0xE << 2)
label_33bf48:
    if (ctx->pc == 0x33BF48u) {
        ctx->pc = 0x33BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BF44u;
        // 0x33bf48: 0x24020051  addiu       $v0, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BF4Cu;
        goto label_33bf4c;
    }
    ctx->pc = 0x33BF44u;
    {
        const bool branch_taken_0x33bf44 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BF44u;
        // 0x33bf48: 0x24020051  addiu       $v0, $zero, 0x51 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bf44) {
            ctx->pc = 0x33BF80u;
            goto label_33bf80;
        }
    }
    ctx->pc = 0x33BF4Cu;
label_33bf4c:
    // 0x33bf4c: 0x8e230f3c  lw          $v1, 0xF3C($s1)
    ctx->pc = 0x33bf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 3900)));
label_33bf50:
    // 0x33bf50: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33bf50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33bf54:
    // 0x33bf54: 0x8e260b70  lw          $a2, 0xB70($s1)
    ctx->pc = 0x33bf54u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2928)));
label_33bf58:
    // 0x33bf58: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33bf58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33bf5c:
    // 0x33bf5c: 0xae230b18  sw          $v1, 0xB18($s1)
    ctx->pc = 0x33bf5cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 2840), GPR_U32(ctx, 3));
label_33bf60:
    // 0x33bf60: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x33bf60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_33bf64:
    // 0x33bf64: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x33bf64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33bf68:
    // 0x33bf68: 0x8cc30030  lw          $v1, 0x30($a2)
    ctx->pc = 0x33bf68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 48)));
label_33bf6c:
    // 0x33bf6c: 0xae220f3c  sw          $v0, 0xF3C($s1)
    ctx->pc = 0x33bf6cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3900), GPR_U32(ctx, 2));
label_33bf70:
    // 0x33bf70: 0xc0cea80  jal         func_33AA00
label_33bf74:
    if (ctx->pc == 0x33BF74u) {
        ctx->pc = 0x33BF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BF70u;
        // 0x33bf74: 0xae230b74  sw          $v1, 0xB74($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2932), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BF78u;
        goto label_33bf78;
    }
    ctx->pc = 0x33BF70u;
    SET_GPR_U32(ctx, 31, 0x33BF78u);
    ctx->pc = 0x33BF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33BF70u;
    // 0x33bf74: 0xae230b74  sw          $v1, 0xB74($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 2932), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x33AA00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x33AA00u, 0x33BF70u, 0x33BF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33BF78u;
label_33bf78:
    // 0x33bf78: 0x8e23001c  lw          $v1, 0x1C($s1)
    ctx->pc = 0x33bf78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_33bf7c:
    // 0x33bf7c: 0x2402007a  addiu       $v0, $zero, 0x7A
    ctx->pc = 0x33bf7cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 122));
label_33bf80:
    // 0x33bf80: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x33bf80u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_33bf84:
    // 0x33bf84: 0x10000012  b           . + 4 + (0x12 << 2)
label_33bf88:
    if (ctx->pc == 0x33BF88u) {
        ctx->pc = 0x33BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BF84u;
        // 0x33bf88: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BF8Cu;
        goto label_33bf8c;
    }
    ctx->pc = 0x33BF84u;
    {
        const bool branch_taken_0x33bf84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BF88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BF84u;
        // 0x33bf88: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bf84) {
            ctx->pc = 0x33BFD0u;
            goto label_33bfd0;
        }
    }
    ctx->pc = 0x33BF8Cu;
label_33bf8c:
    // 0x33bf8c: 0x8e230b6c  lw          $v1, 0xB6C($s1)
    ctx->pc = 0x33bf8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2924)));
label_33bf90:
    // 0x33bf90: 0x8e220b74  lw          $v0, 0xB74($s1)
    ctx->pc = 0x33bf90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2932)));
label_33bf94:
    // 0x33bf94: 0x8e240b1c  lw          $a0, 0xB1C($s1)
    ctx->pc = 0x33bf94u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2844)));
label_33bf98:
    // 0x33bf98: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x33bf98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
label_33bf9c:
    // 0x33bf9c: 0x2182b  sltu        $v1, $zero, $v0
    ctx->pc = 0x33bf9cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_33bfa0:
    // 0x33bfa0: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_33bfa4:
    if (ctx->pc == 0x33BFA4u) {
        ctx->pc = 0x33BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BFA0u;
        // 0x33bfa4: 0xae230b14  sw          $v1, 0xB14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2836), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BFA8u;
        goto label_33bfa8;
    }
    ctx->pc = 0x33BFA0u;
    {
        const bool branch_taken_0x33bfa0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x33BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BFA0u;
        // 0x33bfa4: 0xae230b14  sw          $v1, 0xB14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 2836), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x33bfa0) {
            ctx->pc = 0x33BFB4u;
            goto label_33bfb4;
        }
    }
    ctx->pc = 0x33BFA8u;
label_33bfa8:
    // 0x33bfa8: 0x8e220b18  lw          $v0, 0xB18($s1)
    ctx->pc = 0x33bfa8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2840)));
label_33bfac:
    // 0x33bfac: 0xae230df8  sw          $v1, 0xDF8($s1)
    ctx->pc = 0x33bfacu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3576), GPR_U32(ctx, 3));
label_33bfb0:
    // 0x33bfb0: 0xae220dfc  sw          $v0, 0xDFC($s1)
    ctx->pc = 0x33bfb0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3580), GPR_U32(ctx, 2));
label_33bfb4:
    // 0x33bfb4: 0x8e260afc  lw          $a2, 0xAFC($s1)
    ctx->pc = 0x33bfb4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2812)));
label_33bfb8:
    // 0x33bfb8: 0x26250afc  addiu       $a1, $s1, 0xAFC
    ctx->pc = 0x33bfb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 2812));
label_33bfbc:
    // 0x33bfbc: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33bfc0:
    // 0x33bfc0: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x33bfc0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_33bfc4:
    // 0x33bfc4: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x33bfc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_33bfc8:
    // 0x33bfc8: 0x60f809  jalr        $v1
label_33bfcc:
    if (ctx->pc == 0x33BFCCu) {
        ctx->pc = 0x33BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BFC8u;
        // 0x33bfcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BFD0u;
        goto label_33bfd0;
    }
    ctx->pc = 0x33BFC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33BFD0u);
        ctx->pc = 0x33BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BFC8u;
        // 0x33bfcc: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33BFC8u, 0x33BFD0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33BFD0u;
label_33bfd0:
    // 0x33bfd0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x33bfd0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33bfd4:
    // 0x33bfd4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x33bfd4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33bfd8:
    // 0x33bfd8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33bfd8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33bfdc:
    // 0x33bfdc: 0x3e00008  jr          $ra
label_33bfe0:
    if (ctx->pc == 0x33BFE0u) {
        ctx->pc = 0x33BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BFDCu;
        // 0x33bfe0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33BFE4u;
        goto label_33bfe4;
    }
    ctx->pc = 0x33BFDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33BFE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33BFDCu;
        // 0x33bfe0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33BFDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33BFE4u;
label_33bfe4:
    // 0x33bfe4: 0x0  nop
    ctx->pc = 0x33bfe4u;
    // NOP
}
