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

// Function: FUN_002ddcc8
// Address: 0x2ddcc8 - 0x2ddf10
void FUN_002ddcc8_0x2ddcc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ddcc8_0x2ddcc8");
#endif

    switch (ctx->pc) {
        case 0x2ddcc8u: goto label_2ddcc8;
        case 0x2ddcccu: goto label_2ddccc;
        case 0x2ddcd0u: goto label_2ddcd0;
        case 0x2ddcd4u: goto label_2ddcd4;
        case 0x2ddcd8u: goto label_2ddcd8;
        case 0x2ddcdcu: goto label_2ddcdc;
        case 0x2ddce0u: goto label_2ddce0;
        case 0x2ddce4u: goto label_2ddce4;
        case 0x2ddce8u: goto label_2ddce8;
        case 0x2ddcecu: goto label_2ddcec;
        case 0x2ddcf0u: goto label_2ddcf0;
        case 0x2ddcf4u: goto label_2ddcf4;
        case 0x2ddcf8u: goto label_2ddcf8;
        case 0x2ddcfcu: goto label_2ddcfc;
        case 0x2ddd00u: goto label_2ddd00;
        case 0x2ddd04u: goto label_2ddd04;
        case 0x2ddd08u: goto label_2ddd08;
        case 0x2ddd0cu: goto label_2ddd0c;
        case 0x2ddd10u: goto label_2ddd10;
        case 0x2ddd14u: goto label_2ddd14;
        case 0x2ddd18u: goto label_2ddd18;
        case 0x2ddd1cu: goto label_2ddd1c;
        case 0x2ddd20u: goto label_2ddd20;
        case 0x2ddd24u: goto label_2ddd24;
        case 0x2ddd28u: goto label_2ddd28;
        case 0x2ddd2cu: goto label_2ddd2c;
        case 0x2ddd30u: goto label_2ddd30;
        case 0x2ddd34u: goto label_2ddd34;
        case 0x2ddd38u: goto label_2ddd38;
        case 0x2ddd3cu: goto label_2ddd3c;
        case 0x2ddd40u: goto label_2ddd40;
        case 0x2ddd44u: goto label_2ddd44;
        case 0x2ddd48u: goto label_2ddd48;
        case 0x2ddd4cu: goto label_2ddd4c;
        case 0x2ddd50u: goto label_2ddd50;
        case 0x2ddd54u: goto label_2ddd54;
        case 0x2ddd58u: goto label_2ddd58;
        case 0x2ddd5cu: goto label_2ddd5c;
        case 0x2ddd60u: goto label_2ddd60;
        case 0x2ddd64u: goto label_2ddd64;
        case 0x2ddd68u: goto label_2ddd68;
        case 0x2ddd6cu: goto label_2ddd6c;
        case 0x2ddd70u: goto label_2ddd70;
        case 0x2ddd74u: goto label_2ddd74;
        case 0x2ddd78u: goto label_2ddd78;
        case 0x2ddd7cu: goto label_2ddd7c;
        case 0x2ddd80u: goto label_2ddd80;
        case 0x2ddd84u: goto label_2ddd84;
        case 0x2ddd88u: goto label_2ddd88;
        case 0x2ddd8cu: goto label_2ddd8c;
        case 0x2ddd90u: goto label_2ddd90;
        case 0x2ddd94u: goto label_2ddd94;
        case 0x2ddd98u: goto label_2ddd98;
        case 0x2ddd9cu: goto label_2ddd9c;
        case 0x2ddda0u: goto label_2ddda0;
        case 0x2ddda4u: goto label_2ddda4;
        case 0x2ddda8u: goto label_2ddda8;
        case 0x2dddacu: goto label_2dddac;
        case 0x2dddb0u: goto label_2dddb0;
        case 0x2dddb4u: goto label_2dddb4;
        case 0x2dddb8u: goto label_2dddb8;
        case 0x2dddbcu: goto label_2dddbc;
        case 0x2dddc0u: goto label_2dddc0;
        case 0x2dddc4u: goto label_2dddc4;
        case 0x2dddc8u: goto label_2dddc8;
        case 0x2dddccu: goto label_2dddcc;
        case 0x2dddd0u: goto label_2dddd0;
        case 0x2dddd4u: goto label_2dddd4;
        case 0x2dddd8u: goto label_2dddd8;
        case 0x2ddddcu: goto label_2ddddc;
        case 0x2ddde0u: goto label_2ddde0;
        case 0x2ddde4u: goto label_2ddde4;
        case 0x2ddde8u: goto label_2ddde8;
        case 0x2dddecu: goto label_2dddec;
        case 0x2dddf0u: goto label_2dddf0;
        case 0x2dddf4u: goto label_2dddf4;
        case 0x2dddf8u: goto label_2dddf8;
        case 0x2dddfcu: goto label_2dddfc;
        case 0x2dde00u: goto label_2dde00;
        case 0x2dde04u: goto label_2dde04;
        case 0x2dde08u: goto label_2dde08;
        case 0x2dde0cu: goto label_2dde0c;
        case 0x2dde10u: goto label_2dde10;
        case 0x2dde14u: goto label_2dde14;
        case 0x2dde18u: goto label_2dde18;
        case 0x2dde1cu: goto label_2dde1c;
        case 0x2dde20u: goto label_2dde20;
        case 0x2dde24u: goto label_2dde24;
        case 0x2dde28u: goto label_2dde28;
        case 0x2dde2cu: goto label_2dde2c;
        case 0x2dde30u: goto label_2dde30;
        case 0x2dde34u: goto label_2dde34;
        case 0x2dde38u: goto label_2dde38;
        case 0x2dde3cu: goto label_2dde3c;
        case 0x2dde40u: goto label_2dde40;
        case 0x2dde44u: goto label_2dde44;
        case 0x2dde48u: goto label_2dde48;
        case 0x2dde4cu: goto label_2dde4c;
        case 0x2dde50u: goto label_2dde50;
        case 0x2dde54u: goto label_2dde54;
        case 0x2dde58u: goto label_2dde58;
        case 0x2dde5cu: goto label_2dde5c;
        case 0x2dde60u: goto label_2dde60;
        case 0x2dde64u: goto label_2dde64;
        case 0x2dde68u: goto label_2dde68;
        case 0x2dde6cu: goto label_2dde6c;
        case 0x2dde70u: goto label_2dde70;
        case 0x2dde74u: goto label_2dde74;
        case 0x2dde78u: goto label_2dde78;
        case 0x2dde7cu: goto label_2dde7c;
        case 0x2dde80u: goto label_2dde80;
        case 0x2dde84u: goto label_2dde84;
        case 0x2dde88u: goto label_2dde88;
        case 0x2dde8cu: goto label_2dde8c;
        case 0x2dde90u: goto label_2dde90;
        case 0x2dde94u: goto label_2dde94;
        case 0x2dde98u: goto label_2dde98;
        case 0x2dde9cu: goto label_2dde9c;
        case 0x2ddea0u: goto label_2ddea0;
        case 0x2ddea4u: goto label_2ddea4;
        case 0x2ddea8u: goto label_2ddea8;
        case 0x2ddeacu: goto label_2ddeac;
        case 0x2ddeb0u: goto label_2ddeb0;
        case 0x2ddeb4u: goto label_2ddeb4;
        case 0x2ddeb8u: goto label_2ddeb8;
        case 0x2ddebcu: goto label_2ddebc;
        case 0x2ddec0u: goto label_2ddec0;
        case 0x2ddec4u: goto label_2ddec4;
        case 0x2ddec8u: goto label_2ddec8;
        case 0x2ddeccu: goto label_2ddecc;
        case 0x2dded0u: goto label_2dded0;
        case 0x2dded4u: goto label_2dded4;
        case 0x2dded8u: goto label_2dded8;
        case 0x2ddedcu: goto label_2ddedc;
        case 0x2ddee0u: goto label_2ddee0;
        case 0x2ddee4u: goto label_2ddee4;
        case 0x2ddee8u: goto label_2ddee8;
        case 0x2ddeecu: goto label_2ddeec;
        case 0x2ddef0u: goto label_2ddef0;
        case 0x2ddef4u: goto label_2ddef4;
        case 0x2ddef8u: goto label_2ddef8;
        case 0x2ddefcu: goto label_2ddefc;
        case 0x2ddf00u: goto label_2ddf00;
        case 0x2ddf04u: goto label_2ddf04;
        case 0x2ddf08u: goto label_2ddf08;
        case 0x2ddf0cu: goto label_2ddf0c;
        default: break;
    }

    ctx->pc = 0x2ddcc8u;

label_2ddcc8:
    // 0x2ddcc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2ddcc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2ddccc:
    // 0x2ddccc: 0x3c070089  lui         $a3, 0x89
    ctx->pc = 0x2ddcccu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)137 << 16));
label_2ddcd0:
    // 0x2ddcd0: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2ddcd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2ddcd4:
    // 0x2ddcd4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2ddcd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2ddcd8:
    // 0x2ddcd8: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2ddcd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2ddcdc:
    // 0x2ddcdc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2ddcdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ddce0:
    // 0x2ddce0: 0x8cf02ce0  lw          $s0, 0x2CE0($a3)
    ctx->pc = 0x2ddce0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 11488)));
label_2ddce4:
    // 0x2ddce4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x2ddce4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ddce8:
    // 0x2ddce8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2ddce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2ddcec:
    // 0x2ddcec: 0x12000022  beqz        $s0, . + 4 + (0x22 << 2)
label_2ddcf0:
    if (ctx->pc == 0x2DDCF0u) {
        ctx->pc = 0x2DDCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDCECu;
        // 0x2ddcf0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDCF4u;
        goto label_2ddcf4;
    }
    ctx->pc = 0x2DDCECu;
    {
        const bool branch_taken_0x2ddcec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDCF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDCECu;
        // 0x2ddcf0: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddcec) {
            ctx->pc = 0x2DDD78u;
            goto label_2ddd78;
        }
    }
    ctx->pc = 0x2DDCF4u;
label_2ddcf4:
    // 0x2ddcf4: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x2ddcf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ddcf8:
    // 0x2ddcf8: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ddcf8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ddcfc:
    // 0x2ddcfc: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x2ddcfcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_2ddd00:
    // 0x2ddd00: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2ddd00u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2ddd04:
    // 0x2ddd04: 0x8c461634  lw          $a2, 0x1634($v0)
    ctx->pc = 0x2ddd04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ddd08:
    // 0x2ddd08: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2ddd08u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2ddd0c:
    // 0x2ddd0c: 0xace52ce0  sw          $a1, 0x2CE0($a3)
    ctx->pc = 0x2ddd0cu;
    WRITE32(ADD32(GPR_U32(ctx, 7), 11488), GPR_U32(ctx, 5));
label_2ddd10:
    // 0x2ddd10: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x2ddd10u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
label_2ddd14:
    // 0x2ddd14: 0x8cc40004  lw          $a0, 0x4($a2)
    ctx->pc = 0x2ddd14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ddd18:
    // 0x2ddd18: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x2ddd18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2ddd1c:
    // 0x2ddd1c: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ddd1cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ddd20:
    // 0x2ddd20: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_2ddd24:
    if (ctx->pc == 0x2DDD24u) {
        ctx->pc = 0x2DDD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD20u;
        // 0x2ddd24: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDD28u;
        goto label_2ddd28;
    }
    ctx->pc = 0x2DDD20u;
    {
        const bool branch_taken_0x2ddd20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ddd20) {
            ctx->pc = 0x2DDD24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DDD20u;
            // 0x2ddd24: 0x8cc20008  lw          $v0, 0x8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DDD3Cu;
            goto label_2ddd3c;
        }
    }
    ctx->pc = 0x2DDD28u;
label_2ddd28:
    // 0x2ddd28: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x2ddd28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_2ddd2c:
    // 0x2ddd2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2ddd2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_2ddd30:
    // 0x2ddd30: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x2ddd30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_2ddd34:
    // 0x2ddd34: 0x10000006  b           . + 4 + (0x6 << 2)
label_2ddd38:
    if (ctx->pc == 0x2DDD38u) {
        ctx->pc = 0x2DDD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD34u;
        // 0x2ddd38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDD3Cu;
        goto label_2ddd3c;
    }
    ctx->pc = 0x2DDD34u;
    {
        const bool branch_taken_0x2ddd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD34u;
        // 0x2ddd38: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddd34) {
            ctx->pc = 0x2DDD50u;
            goto label_2ddd50;
        }
    }
    ctx->pc = 0x2DDD3Cu;
label_2ddd3c:
    // 0x2ddd3c: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2ddd3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ddd40:
    // 0x2ddd40: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ddd40u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ddd44:
    // 0x2ddd44: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ddd44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ddd48:
    // 0x2ddd48: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x2ddd48u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_2ddd4c:
    // 0x2ddd4c: 0xacc40004  sw          $a0, 0x4($a2)
    ctx->pc = 0x2ddd4cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 4), GPR_U32(ctx, 4));
label_2ddd50:
    // 0x2ddd50: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x2ddd50u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_2ddd54:
    // 0x2ddd54: 0xc0c9d22  jal         func_327488
label_2ddd58:
    if (ctx->pc == 0x2DDD58u) {
        ctx->pc = 0x2DDD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD54u;
        // 0x2ddd58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDD5Cu;
        goto label_2ddd5c;
    }
    ctx->pc = 0x2DDD54u;
    SET_GPR_U32(ctx, 31, 0x2DDD5Cu);
    ctx->pc = 0x2DDD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDD54u;
    // 0x2ddd58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x327488u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x327488u, 0x2DDD54u, 0x2DDD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDD5Cu;
label_2ddd5c:
    // 0x2ddd5c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_2ddd60:
    if (ctx->pc == 0x2DDD60u) {
        ctx->pc = 0x2DDD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD5Cu;
        // 0x2ddd60: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDD64u;
        goto label_2ddd64;
    }
    ctx->pc = 0x2DDD5Cu;
    {
        const bool branch_taken_0x2ddd5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ddd5c) {
            ctx->pc = 0x2DDD60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2DDD5Cu;
            // 0x2ddd60: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2DDD94u;
            goto label_2ddd94;
        }
    }
    ctx->pc = 0x2DDD64u;
label_2ddd64:
    // 0x2ddd64: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2ddd64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ddd68:
    // 0x2ddd68: 0xc0c7c90  jal         func_31F240
label_2ddd6c:
    if (ctx->pc == 0x2DDD6Cu) {
        ctx->pc = 0x2DDD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD68u;
        // 0x2ddd6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDD70u;
        goto label_2ddd70;
    }
    ctx->pc = 0x2DDD68u;
    SET_GPR_U32(ctx, 31, 0x2DDD70u);
    ctx->pc = 0x2DDD6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDD68u;
    // 0x2ddd6c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31F240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31F240u, 0x2DDD68u, 0x2DDD70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDD70u;
label_2ddd70:
    // 0x2ddd70: 0x10000008  b           . + 4 + (0x8 << 2)
label_2ddd74:
    if (ctx->pc == 0x2DDD74u) {
        ctx->pc = 0x2DDD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD70u;
        // 0x2ddd74: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDD78u;
        goto label_2ddd78;
    }
    ctx->pc = 0x2DDD70u;
    {
        const bool branch_taken_0x2ddd70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD70u;
        // 0x2ddd74: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddd70) {
            ctx->pc = 0x2DDD94u;
            goto label_2ddd94;
        }
    }
    ctx->pc = 0x2DDD78u;
label_2ddd78:
    // 0x2ddd78: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ddd78u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ddd7c:
    // 0x2ddd7c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x2ddd7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_2ddd80:
    // 0x2ddd80: 0x40f809  jalr        $v0
label_2ddd84:
    if (ctx->pc == 0x2DDD84u) {
        ctx->pc = 0x2DDD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD80u;
        // 0x2ddd84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDD88u;
        goto label_2ddd88;
    }
    ctx->pc = 0x2DDD80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2DDD88u);
        ctx->pc = 0x2DDD84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD80u;
        // 0x2ddd84: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDD80u, 0x2DDD88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DDD88u;
label_2ddd88:
    // 0x2ddd88: 0xc0c4dba  jal         func_3136E8
label_2ddd8c:
    if (ctx->pc == 0x2DDD8Cu) {
        ctx->pc = 0x2DDD8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDD88u;
        // 0x2ddd8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDD90u;
        goto label_2ddd90;
    }
    ctx->pc = 0x2DDD88u;
    SET_GPR_U32(ctx, 31, 0x2DDD90u);
    ctx->pc = 0x2DDD8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDD88u;
    // 0x2ddd8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3136E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3136E8u, 0x2DDD88u, 0x2DDD90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDD90u;
label_2ddd90:
    // 0x2ddd90: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2ddd90u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2ddd94:
    // 0x2ddd94: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x2ddd94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_2ddd98:
    // 0x2ddd98: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2ddd98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2ddd9c:
    // 0x2ddd9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2ddd9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2ddda0:
    // 0x2ddda0: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x2ddda0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2ddda4:
    // 0x2ddda4: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
label_2ddda8:
    if (ctx->pc == 0x2DDDA8u) {
        ctx->pc = 0x2DDDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDDA4u;
        // 0x2ddda8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDDACu;
        goto label_2dddac;
    }
    ctx->pc = 0x2DDDA4u;
    {
        const bool branch_taken_0x2ddda4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2DDDA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDDA4u;
        // 0x2ddda8: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ddda4) {
            ctx->pc = 0x2DDDB8u;
            goto label_2dddb8;
        }
    }
    ctx->pc = 0x2DDDACu;
label_2dddac:
    // 0x2dddac: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2dddacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2dddb0:
    // 0x2dddb0: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_2dddb4:
    if (ctx->pc == 0x2DDDB4u) {
        ctx->pc = 0x2DDDB8u;
        goto label_2dddb8;
    }
    ctx->pc = 0x2DDDB0u;
    {
        const bool branch_taken_0x2dddb0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dddb0) {
            ctx->pc = 0x2DDDC4u;
            goto label_2dddc4;
        }
    }
    ctx->pc = 0x2DDDB8u;
label_2dddb8:
    // 0x2dddb8: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dddb8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dddbc:
    // 0x2dddbc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2dddbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dddc0:
    // 0x2dddc0: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2dddc0u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2dddc4:
    // 0x2dddc4: 0x10c00018  beqz        $a2, . + 4 + (0x18 << 2)
label_2dddc8:
    if (ctx->pc == 0x2DDDC8u) {
        ctx->pc = 0x2DDDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDDC4u;
        // 0x2dddc8: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDDCCu;
        goto label_2dddcc;
    }
    ctx->pc = 0x2DDDC4u;
    {
        const bool branch_taken_0x2dddc4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDDC4u;
        // 0x2dddc8: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dddc4) {
            ctx->pc = 0x2DDE28u;
            goto label_2dde28;
        }
    }
    ctx->pc = 0x2DDDCCu;
label_2dddcc:
    // 0x2dddcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dddd0:
    // 0x2dddd0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_2dddd4:
    if (ctx->pc == 0x2DDDD4u) {
        ctx->pc = 0x2DDDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDDD0u;
        // 0x2dddd4: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDDD8u;
        goto label_2dddd8;
    }
    ctx->pc = 0x2DDDD0u;
    {
        const bool branch_taken_0x2dddd0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DDDD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDDD0u;
        // 0x2dddd4: 0x240802d  daddu       $s0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dddd0) {
            ctx->pc = 0x2DDDDCu;
            goto label_2ddddc;
        }
    }
    ctx->pc = 0x2DDDD8u;
label_2dddd8:
    // 0x2dddd8: 0x8e50001c  lw          $s0, 0x1C($s2)
    ctx->pc = 0x2dddd8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 28)));
label_2ddddc:
    // 0x2ddddc: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x2ddddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2ddde0:
    // 0x2ddde0: 0x94620000  lhu         $v0, 0x0($v1)
    ctx->pc = 0x2ddde0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
label_2ddde4:
    // 0x2ddde4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ddde4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ddde8:
    // 0x2ddde8: 0xa4620000  sh          $v0, 0x0($v1)
    ctx->pc = 0x2ddde8u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 0), (uint16_t)GPR_U32(ctx, 2));
label_2dddec:
    // 0x2dddec: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x2dddecu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2dddf0:
    // 0x2dddf0: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2dddf0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2dddf4:
    // 0x2dddf4: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2dddf4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dddf8:
    // 0x2dddf8: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dddf8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dddfc:
    // 0x2dddfc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2dde00:
    if (ctx->pc == 0x2DDE00u) {
        ctx->pc = 0x2DDE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDDFCu;
        // 0x2dde00: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDE04u;
        goto label_2dde04;
    }
    ctx->pc = 0x2DDDFCu;
    {
        const bool branch_taken_0x2dddfc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DDE00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDDFCu;
        // 0x2dde00: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dddfc) {
            ctx->pc = 0x2DDE18u;
            goto label_2dde18;
        }
    }
    ctx->pc = 0x2DDE04u;
label_2dde04:
    // 0x2dde04: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2dde04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2dde08:
    // 0x2dde08: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2dde08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2dde0c:
    // 0x2dde0c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2dde0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2dde10:
    // 0x2dde10: 0xa0f809  jalr        $a1
label_2dde14:
    if (ctx->pc == 0x2DDE14u) {
        ctx->pc = 0x2DDE18u;
        goto label_2dde18;
    }
    ctx->pc = 0x2DDE10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DDE18u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDE10u, 0x2DDE18u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DDE18u;
label_2dde18:
    // 0x2dde18: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x2dde18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_2dde1c:
    // 0x2dde1c: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x2dde1cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2dde20:
    // 0x2dde20: 0x10000005  b           . + 4 + (0x5 << 2)
label_2dde24:
    if (ctx->pc == 0x2DDE24u) {
        ctx->pc = 0x2DDE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE20u;
        // 0x2dde24: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDE28u;
        goto label_2dde28;
    }
    ctx->pc = 0x2DDE20u;
    {
        const bool branch_taken_0x2dde20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDE24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE20u;
        // 0x2dde24: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dde20) {
            ctx->pc = 0x2DDE38u;
            goto label_2dde38;
        }
    }
    ctx->pc = 0x2DDE28u;
label_2dde28:
    // 0x2dde28: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x2dde28u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_2dde2c:
    // 0x2dde2c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2dde2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_2dde30:
    // 0x2dde30: 0xc0c5c68  jal         func_3171A0
label_2dde34:
    if (ctx->pc == 0x2DDE34u) {
        ctx->pc = 0x2DDE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE30u;
        // 0x2dde34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDE38u;
        goto label_2dde38;
    }
    ctx->pc = 0x2DDE30u;
    SET_GPR_U32(ctx, 31, 0x2DDE38u);
    ctx->pc = 0x2DDE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDE30u;
    // 0x2dde34: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DDE30u, 0x2DDE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDE38u;
label_2dde38:
    // 0x2dde38: 0x8e620000  lw          $v0, 0x0($s3)
    ctx->pc = 0x2dde38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
label_2dde3c:
    // 0x2dde3c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2dde3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dde40:
    // 0x2dde40: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x2dde40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dde44:
    // 0x2dde44: 0x3044003f  andi        $a0, $v0, 0x3F
    ctx->pc = 0x2dde44u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
label_2dde48:
    // 0x2dde48: 0x10850004  beq         $a0, $a1, . + 4 + (0x4 << 2)
label_2dde4c:
    if (ctx->pc == 0x2DDE4Cu) {
        ctx->pc = 0x2DDE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE48u;
        // 0x2dde4c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDE50u;
        goto label_2dde50;
    }
    ctx->pc = 0x2DDE48u;
    {
        const bool branch_taken_0x2dde48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x2DDE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE48u;
        // 0x2dde4c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dde48) {
            ctx->pc = 0x2DDE5Cu;
            goto label_2dde5c;
        }
    }
    ctx->pc = 0x2DDE50u;
label_2dde50:
    // 0x2dde50: 0x2402002a  addiu       $v0, $zero, 0x2A
    ctx->pc = 0x2dde50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
label_2dde54:
    // 0x2dde54: 0x14820004  bne         $a0, $v0, . + 4 + (0x4 << 2)
label_2dde58:
    if (ctx->pc == 0x2DDE58u) {
        ctx->pc = 0x2DDE5Cu;
        goto label_2dde5c;
    }
    ctx->pc = 0x2DDE54u;
    {
        const bool branch_taken_0x2dde54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x2dde54) {
            ctx->pc = 0x2DDE68u;
            goto label_2dde68;
        }
    }
    ctx->pc = 0x2DDE5Cu;
label_2dde5c:
    // 0x2dde5c: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x2dde5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
label_2dde60:
    // 0x2dde60: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2dde60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2dde64:
    // 0x2dde64: 0xa2300b  movn        $a2, $a1, $v0
    ctx->pc = 0x2dde64u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 5));
label_2dde68:
    // 0x2dde68: 0x10c0000a  beqz        $a2, . + 4 + (0xA << 2)
label_2dde6c:
    if (ctx->pc == 0x2DDE6Cu) {
        ctx->pc = 0x2DDE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE68u;
        // 0x2dde6c: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDE70u;
        goto label_2dde70;
    }
    ctx->pc = 0x2DDE68u;
    {
        const bool branch_taken_0x2dde68 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDE6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE68u;
        // 0x2dde6c: 0x3063003f  andi        $v1, $v1, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dde68) {
            ctx->pc = 0x2DDE94u;
            goto label_2dde94;
        }
    }
    ctx->pc = 0x2DDE70u;
label_2dde70:
    // 0x2dde70: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2dde70u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2dde74:
    // 0x2dde74: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
label_2dde78:
    if (ctx->pc == 0x2DDE78u) {
        ctx->pc = 0x2DDE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE74u;
        // 0x2dde78: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDE7Cu;
        goto label_2dde7c;
    }
    ctx->pc = 0x2DDE74u;
    {
        const bool branch_taken_0x2dde74 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x2DDE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE74u;
        // 0x2dde78: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dde74) {
            ctx->pc = 0x2DDE80u;
            goto label_2dde80;
        }
    }
    ctx->pc = 0x2DDE7Cu;
label_2dde7c:
    // 0x2dde7c: 0x8e65001c  lw          $a1, 0x1C($s3)
    ctx->pc = 0x2dde7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 28)));
label_2dde80:
    // 0x2dde80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2dde80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2dde84:
    // 0x2dde84: 0xc0c7ba0  jal         func_31EE80
label_2dde88:
    if (ctx->pc == 0x2DDE88u) {
        ctx->pc = 0x2DDE88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE84u;
        // 0x2dde88: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDE8Cu;
        goto label_2dde8c;
    }
    ctx->pc = 0x2DDE84u;
    SET_GPR_U32(ctx, 31, 0x2DDE8Cu);
    ctx->pc = 0x2DDE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDE84u;
    // 0x2dde88: 0x24a50008  addiu       $a1, $a1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2DDE84u, 0x2DDE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDE8Cu;
label_2dde8c:
    // 0x2dde8c: 0x10000019  b           . + 4 + (0x19 << 2)
label_2dde90:
    if (ctx->pc == 0x2DDE90u) {
        ctx->pc = 0x2DDE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE8Cu;
        // 0x2dde90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDE94u;
        goto label_2dde94;
    }
    ctx->pc = 0x2DDE8Cu;
    {
        const bool branch_taken_0x2dde8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2DDE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDE8Cu;
        // 0x2dde90: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dde8c) {
            ctx->pc = 0x2DDEF4u;
            goto label_2ddef4;
        }
    }
    ctx->pc = 0x2DDE94u;
label_2dde94:
    // 0x2dde94: 0x3c060089  lui         $a2, 0x89
    ctx->pc = 0x2dde94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)137 << 16));
label_2dde98:
    // 0x2dde98: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2dde98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2dde9c:
    // 0x2dde9c: 0x94c32cc8  lhu         $v1, 0x2CC8($a2)
    ctx->pc = 0x2dde9cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 11464)));
label_2ddea0:
    // 0x2ddea0: 0x24c22cc8  addiu       $v0, $a2, 0x2CC8
    ctx->pc = 0x2ddea0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 11464));
label_2ddea4:
    // 0x2ddea4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x2ddea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2ddea8:
    // 0x2ddea8: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2ddea8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_2ddeac:
    // 0x2ddeac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2ddeacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
label_2ddeb0:
    // 0x2ddeb0: 0xc0c5c68  jal         func_3171A0
label_2ddeb4:
    if (ctx->pc == 0x2DDEB4u) {
        ctx->pc = 0x2DDEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDEB0u;
        // 0x2ddeb4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDEB8u;
        goto label_2ddeb8;
    }
    ctx->pc = 0x2DDEB0u;
    SET_GPR_U32(ctx, 31, 0x2DDEB8u);
    ctx->pc = 0x2DDEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDEB0u;
    // 0x2ddeb4: 0xa4c32cc8  sh          $v1, 0x2CC8($a2) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 6), 11464), (uint16_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3171A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3171A0u, 0x2DDEB0u, 0x2DDEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDEB8u;
label_2ddeb8:
    // 0x2ddeb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2ddeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ddebc:
    // 0x2ddebc: 0xc0c7ba0  jal         func_31EE80
label_2ddec0:
    if (ctx->pc == 0x2DDEC0u) {
        ctx->pc = 0x2DDEC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDEBCu;
        // 0x2ddec0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDEC4u;
        goto label_2ddec4;
    }
    ctx->pc = 0x2DDEBCu;
    SET_GPR_U32(ctx, 31, 0x2DDEC4u);
    ctx->pc = 0x2DDEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2DDEBCu;
    // 0x2ddec0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EE80u, 0x2DDEBCu, 0x2DDEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2DDEC4u;
label_2ddec4:
    // 0x2ddec4: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x2ddec4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_2ddec8:
    // 0x2ddec8: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x2ddec8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_2ddecc:
    // 0x2ddecc: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ddeccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2dded0:
    // 0x2dded0: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x2dded0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_2dded4:
    // 0x2dded4: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_2dded8:
    if (ctx->pc == 0x2DDED8u) {
        ctx->pc = 0x2DDED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDED4u;
        // 0x2dded8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDEDCu;
        goto label_2ddedc;
    }
    ctx->pc = 0x2DDED4u;
    {
        const bool branch_taken_0x2dded4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2DDED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDED4u;
        // 0x2dded8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2dded4) {
            ctx->pc = 0x2DDEF0u;
            goto label_2ddef0;
        }
    }
    ctx->pc = 0x2DDEDCu;
label_2ddedc:
    // 0x2ddedc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ddedcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ddee0:
    // 0x2ddee0: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x2ddee0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_2ddee4:
    // 0x2ddee4: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x2ddee4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_2ddee8:
    // 0x2ddee8: 0xa0f809  jalr        $a1
label_2ddeec:
    if (ctx->pc == 0x2DDEECu) {
        ctx->pc = 0x2DDEF0u;
        goto label_2ddef0;
    }
    ctx->pc = 0x2DDEE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2DDEF0u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDEE8u, 0x2DDEF0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2DDEF0u;
label_2ddef0:
    // 0x2ddef0: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x2ddef0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_2ddef4:
    // 0x2ddef4: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2ddef4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2ddef8:
    // 0x2ddef8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2ddef8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2ddefc:
    // 0x2ddefc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2ddefcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2ddf00:
    // 0x2ddf00: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2ddf00u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ddf04:
    // 0x2ddf04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ddf04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ddf08:
    // 0x2ddf08: 0x3e00008  jr          $ra
label_2ddf0c:
    if (ctx->pc == 0x2DDF0Cu) {
        ctx->pc = 0x2DDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF08u;
        // 0x2ddf0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2DDF10u;
        goto label_fallthrough_0x2ddf08;
    }
    ctx->pc = 0x2DDF08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2DDF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2DDF08u;
        // 0x2ddf0c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2DDF08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ddf08:
    ctx->pc = 0x2DDF10u;
}
