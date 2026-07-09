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

// Function: FUN_00809050
// Address: 0x809050 - 0x809348
void FUN_00809050_0x809050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00809050_0x809050");
#endif

    switch (ctx->pc) {
        case 0x809050u: goto label_809050;
        case 0x809054u: goto label_809054;
        case 0x809058u: goto label_809058;
        case 0x80905cu: goto label_80905c;
        case 0x809060u: goto label_809060;
        case 0x809064u: goto label_809064;
        case 0x809068u: goto label_809068;
        case 0x80906cu: goto label_80906c;
        case 0x809070u: goto label_809070;
        case 0x809074u: goto label_809074;
        case 0x809078u: goto label_809078;
        case 0x80907cu: goto label_80907c;
        case 0x809080u: goto label_809080;
        case 0x809084u: goto label_809084;
        case 0x809088u: goto label_809088;
        case 0x80908cu: goto label_80908c;
        case 0x809090u: goto label_809090;
        case 0x809094u: goto label_809094;
        case 0x809098u: goto label_809098;
        case 0x80909cu: goto label_80909c;
        case 0x8090a0u: goto label_8090a0;
        case 0x8090a4u: goto label_8090a4;
        case 0x8090a8u: goto label_8090a8;
        case 0x8090acu: goto label_8090ac;
        case 0x8090b0u: goto label_8090b0;
        case 0x8090b4u: goto label_8090b4;
        case 0x8090b8u: goto label_8090b8;
        case 0x8090bcu: goto label_8090bc;
        case 0x8090c0u: goto label_8090c0;
        case 0x8090c4u: goto label_8090c4;
        case 0x8090c8u: goto label_8090c8;
        case 0x8090ccu: goto label_8090cc;
        case 0x8090d0u: goto label_8090d0;
        case 0x8090d4u: goto label_8090d4;
        case 0x8090d8u: goto label_8090d8;
        case 0x8090dcu: goto label_8090dc;
        case 0x8090e0u: goto label_8090e0;
        case 0x8090e4u: goto label_8090e4;
        case 0x8090e8u: goto label_8090e8;
        case 0x8090ecu: goto label_8090ec;
        case 0x8090f0u: goto label_8090f0;
        case 0x8090f4u: goto label_8090f4;
        case 0x8090f8u: goto label_8090f8;
        case 0x8090fcu: goto label_8090fc;
        case 0x809100u: goto label_809100;
        case 0x809104u: goto label_809104;
        case 0x809108u: goto label_809108;
        case 0x80910cu: goto label_80910c;
        case 0x809110u: goto label_809110;
        case 0x809114u: goto label_809114;
        case 0x809118u: goto label_809118;
        case 0x80911cu: goto label_80911c;
        case 0x809120u: goto label_809120;
        case 0x809124u: goto label_809124;
        case 0x809128u: goto label_809128;
        case 0x80912cu: goto label_80912c;
        case 0x809130u: goto label_809130;
        case 0x809134u: goto label_809134;
        case 0x809138u: goto label_809138;
        case 0x80913cu: goto label_80913c;
        case 0x809140u: goto label_809140;
        case 0x809144u: goto label_809144;
        case 0x809148u: goto label_809148;
        case 0x80914cu: goto label_80914c;
        case 0x809150u: goto label_809150;
        case 0x809154u: goto label_809154;
        case 0x809158u: goto label_809158;
        case 0x80915cu: goto label_80915c;
        case 0x809160u: goto label_809160;
        case 0x809164u: goto label_809164;
        case 0x809168u: goto label_809168;
        case 0x80916cu: goto label_80916c;
        case 0x809170u: goto label_809170;
        case 0x809174u: goto label_809174;
        case 0x809178u: goto label_809178;
        case 0x80917cu: goto label_80917c;
        case 0x809180u: goto label_809180;
        case 0x809184u: goto label_809184;
        case 0x809188u: goto label_809188;
        case 0x80918cu: goto label_80918c;
        case 0x809190u: goto label_809190;
        case 0x809194u: goto label_809194;
        case 0x809198u: goto label_809198;
        case 0x80919cu: goto label_80919c;
        case 0x8091a0u: goto label_8091a0;
        case 0x8091a4u: goto label_8091a4;
        case 0x8091a8u: goto label_8091a8;
        case 0x8091acu: goto label_8091ac;
        case 0x8091b0u: goto label_8091b0;
        case 0x8091b4u: goto label_8091b4;
        case 0x8091b8u: goto label_8091b8;
        case 0x8091bcu: goto label_8091bc;
        case 0x8091c0u: goto label_8091c0;
        case 0x8091c4u: goto label_8091c4;
        case 0x8091c8u: goto label_8091c8;
        case 0x8091ccu: goto label_8091cc;
        case 0x8091d0u: goto label_8091d0;
        case 0x8091d4u: goto label_8091d4;
        case 0x8091d8u: goto label_8091d8;
        case 0x8091dcu: goto label_8091dc;
        case 0x8091e0u: goto label_8091e0;
        case 0x8091e4u: goto label_8091e4;
        case 0x8091e8u: goto label_8091e8;
        case 0x8091ecu: goto label_8091ec;
        case 0x8091f0u: goto label_8091f0;
        case 0x8091f4u: goto label_8091f4;
        case 0x8091f8u: goto label_8091f8;
        case 0x8091fcu: goto label_8091fc;
        case 0x809200u: goto label_809200;
        case 0x809204u: goto label_809204;
        case 0x809208u: goto label_809208;
        case 0x80920cu: goto label_80920c;
        case 0x809210u: goto label_809210;
        case 0x809214u: goto label_809214;
        case 0x809218u: goto label_809218;
        case 0x80921cu: goto label_80921c;
        case 0x809220u: goto label_809220;
        case 0x809224u: goto label_809224;
        case 0x809228u: goto label_809228;
        case 0x80922cu: goto label_80922c;
        case 0x809230u: goto label_809230;
        case 0x809234u: goto label_809234;
        case 0x809238u: goto label_809238;
        case 0x80923cu: goto label_80923c;
        case 0x809240u: goto label_809240;
        case 0x809244u: goto label_809244;
        case 0x809248u: goto label_809248;
        case 0x80924cu: goto label_80924c;
        case 0x809250u: goto label_809250;
        case 0x809254u: goto label_809254;
        case 0x809258u: goto label_809258;
        case 0x80925cu: goto label_80925c;
        case 0x809260u: goto label_809260;
        case 0x809264u: goto label_809264;
        case 0x809268u: goto label_809268;
        case 0x80926cu: goto label_80926c;
        case 0x809270u: goto label_809270;
        case 0x809274u: goto label_809274;
        case 0x809278u: goto label_809278;
        case 0x80927cu: goto label_80927c;
        case 0x809280u: goto label_809280;
        case 0x809284u: goto label_809284;
        case 0x809288u: goto label_809288;
        case 0x80928cu: goto label_80928c;
        case 0x809290u: goto label_809290;
        case 0x809294u: goto label_809294;
        case 0x809298u: goto label_809298;
        case 0x80929cu: goto label_80929c;
        case 0x8092a0u: goto label_8092a0;
        case 0x8092a4u: goto label_8092a4;
        case 0x8092a8u: goto label_8092a8;
        case 0x8092acu: goto label_8092ac;
        case 0x8092b0u: goto label_8092b0;
        case 0x8092b4u: goto label_8092b4;
        case 0x8092b8u: goto label_8092b8;
        case 0x8092bcu: goto label_8092bc;
        case 0x8092c0u: goto label_8092c0;
        case 0x8092c4u: goto label_8092c4;
        case 0x8092c8u: goto label_8092c8;
        case 0x8092ccu: goto label_8092cc;
        case 0x8092d0u: goto label_8092d0;
        case 0x8092d4u: goto label_8092d4;
        case 0x8092d8u: goto label_8092d8;
        case 0x8092dcu: goto label_8092dc;
        case 0x8092e0u: goto label_8092e0;
        case 0x8092e4u: goto label_8092e4;
        case 0x8092e8u: goto label_8092e8;
        case 0x8092ecu: goto label_8092ec;
        case 0x8092f0u: goto label_8092f0;
        case 0x8092f4u: goto label_8092f4;
        case 0x8092f8u: goto label_8092f8;
        case 0x8092fcu: goto label_8092fc;
        case 0x809300u: goto label_809300;
        case 0x809304u: goto label_809304;
        case 0x809308u: goto label_809308;
        case 0x80930cu: goto label_80930c;
        case 0x809310u: goto label_809310;
        case 0x809314u: goto label_809314;
        case 0x809318u: goto label_809318;
        case 0x80931cu: goto label_80931c;
        case 0x809320u: goto label_809320;
        case 0x809324u: goto label_809324;
        case 0x809328u: goto label_809328;
        case 0x80932cu: goto label_80932c;
        case 0x809330u: goto label_809330;
        case 0x809334u: goto label_809334;
        case 0x809338u: goto label_809338;
        case 0x80933cu: goto label_80933c;
        case 0x809340u: goto label_809340;
        case 0x809344u: goto label_809344;
        default: break;
    }

    ctx->pc = 0x809050u;

label_809050:
    // 0x809050: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x809050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_809054:
    // 0x809054: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x809054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_809058:
    // 0x809058: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x809058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_80905c:
    // 0x80905c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x80905cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_809060:
    // 0x809060: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x809060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_809064:
    // 0x809064: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x809064u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_809068:
    // 0x809068: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x809068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_80906c:
    // 0x80906c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x80906cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_809070:
    // 0x809070: 0xafa5001c  sw          $a1, 0x1C($sp)
    ctx->pc = 0x809070u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 5));
label_809074:
    // 0x809074: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x809074u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_809078:
    // 0x809078: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x809078u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_80907c:
    // 0x80907c: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x80907cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_809080:
    // 0x809080: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x809080u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_809084:
    // 0x809084: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x809084u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_809088:
    // 0x809088: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x809088u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_80908c:
    // 0x80908c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x80908cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_809090:
    // 0x809090: 0xae200000  sw          $zero, 0x0($s1)
    ctx->pc = 0x809090u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
label_809094:
    // 0x809094: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x809094u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_809098:
    // 0x809098: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x809098u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
label_80909c:
    // 0x80909c: 0xafa60020  sw          $a2, 0x20($sp)
    ctx->pc = 0x80909cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 6));
label_8090a0:
    // 0x8090a0: 0x8fa4001c  lw          $a0, 0x1C($sp)
    ctx->pc = 0x8090a0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_8090a4:
    // 0x8090a4: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x8090a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_8090a8:
    // 0x8090a8: 0x10620032  beq         $v1, $v0, . + 4 + (0x32 << 2)
label_8090ac:
    if (ctx->pc == 0x8090ACu) {
        ctx->pc = 0x8090ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8090A8u;
        // 0x8090ac: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8090B0u;
        goto label_8090b0;
    }
    ctx->pc = 0x8090A8u;
    {
        const bool branch_taken_0x8090a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x8090ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8090A8u;
        // 0x8090ac: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8090a8) {
            ctx->pc = 0x809174u;
            goto label_809174;
        }
    }
    ctx->pc = 0x8090B0u;
label_8090b0:
    // 0x8090b0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8090b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_8090b4:
    // 0x8090b4: 0x263e0030  addiu       $fp, $s1, 0x30
    ctx->pc = 0x8090b4u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_8090b8:
    // 0x8090b8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8090b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_8090bc:
    // 0x8090bc: 0x2633010c  addiu       $s3, $s1, 0x10C
    ctx->pc = 0x8090bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 17), 268));
label_8090c0:
    // 0x8090c0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x8090c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_8090c4:
    // 0x8090c4: 0x26370008  addiu       $s7, $s1, 0x8
    ctx->pc = 0x8090c4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_8090c8:
    // 0x8090c8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x8090c8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8090cc:
    // 0x8090cc: 0x0  nop
    ctx->pc = 0x8090ccu;
    // NOP
label_8090d0:
    // 0x8090d0: 0x2e82000a  sltiu       $v0, $s4, 0xA
    ctx->pc = 0x8090d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
label_8090d4:
    // 0x8090d4: 0x10400071  beqz        $v0, . + 4 + (0x71 << 2)
label_8090d8:
    if (ctx->pc == 0x8090D8u) {
        ctx->pc = 0x8090D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8090D4u;
        // 0x8090d8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8090DCu;
        goto label_8090dc;
    }
    ctx->pc = 0x8090D4u;
    {
        const bool branch_taken_0x8090d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x8090D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8090D4u;
        // 0x8090d8: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8090d4) {
            ctx->pc = 0x80929Cu;
            goto label_80929c;
        }
    }
    ctx->pc = 0x8090DCu;
label_8090dc:
    // 0x8090dc: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x8090dcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_8090e0:
    // 0x8090e0: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x8090e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_8090e4:
    // 0x8090e4: 0xc1fe042  jal         func_7F8108
label_8090e8:
    if (ctx->pc == 0x8090E8u) {
        ctx->pc = 0x8090E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8090E4u;
        // 0x8090e8: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8090ECu;
        goto label_8090ec;
    }
    ctx->pc = 0x8090E4u;
    SET_GPR_U32(ctx, 31, 0x8090ECu);
    ctx->pc = 0x8090E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8090E4u;
    // 0x8090e8: 0x2e0382d  daddu       $a3, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8108u, 0x8090E4u, 0x8090ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8090ECu;
label_8090ec:
    // 0x8090ec: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8090ecu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8090f0:
    // 0x8090f0: 0x16a00089  bnez        $s5, . + 4 + (0x89 << 2)
label_8090f4:
    if (ctx->pc == 0x8090F4u) {
        ctx->pc = 0x8090F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8090F0u;
        // 0x8090f4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8090F8u;
        goto label_8090f8;
    }
    ctx->pc = 0x8090F0u;
    {
        const bool branch_taken_0x8090f0 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x8090F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8090F0u;
        // 0x8090f4: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8090f0) {
            ctx->pc = 0x809318u;
            goto label_809318;
        }
    }
    ctx->pc = 0x8090F8u;
label_8090f8:
    // 0x8090f8: 0x12800004  beqz        $s4, . + 4 + (0x4 << 2)
label_8090fc:
    if (ctx->pc == 0x8090FCu) {
        ctx->pc = 0x8090FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8090F8u;
        // 0x8090fc: 0xae60ff74  sw          $zero, -0x8C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4294967156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809100u;
        goto label_809100;
    }
    ctx->pc = 0x8090F8u;
    {
        const bool branch_taken_0x8090f8 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x8090FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8090F8u;
        // 0x8090fc: 0xae60ff74  sw          $zero, -0x8C($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 4294967156), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8090f8) {
            ctx->pc = 0x80910Cu;
            goto label_80910c;
        }
    }
    ctx->pc = 0x809100u;
label_809100:
    // 0x809100: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x809100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_809104:
    // 0x809104: 0x10000003  b           . + 4 + (0x3 << 2)
label_809108:
    if (ctx->pc == 0x809108u) {
        ctx->pc = 0x809108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809104u;
        // 0x809108: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80910Cu;
        goto label_80910c;
    }
    ctx->pc = 0x809104u;
    {
        const bool branch_taken_0x809104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809104u;
        // 0x809108: 0xae620000  sw          $v0, 0x0($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809104) {
            ctx->pc = 0x809114u;
            goto label_809114;
        }
    }
    ctx->pc = 0x80910Cu;
label_80910c:
    // 0x80910c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x80910cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_809110:
    // 0x809110: 0xae23010c  sw          $v1, 0x10C($s1)
    ctx->pc = 0x809110u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 268), GPR_U32(ctx, 3));
label_809114:
    // 0x809114: 0x8fa3001c  lw          $v1, 0x1C($sp)
    ctx->pc = 0x809114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
label_809118:
    // 0x809118: 0x2416000c  addiu       $s6, $zero, 0xC
    ctx->pc = 0x809118u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_80911c:
    // 0x80911c: 0x26900001  addiu       $s0, $s4, 0x1
    ctx->pc = 0x80911cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
label_809120:
    // 0x809120: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x809120u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_809124:
    // 0x809124: 0x600013  mtlo        $v1
    ctx->pc = 0x809124u;
    ctx->lo = GPR_U64(ctx, 3);
label_809128:
    // 0x809128: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x809128u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_80912c:
    // 0x80912c: 0x72961000  madd        $v0, $s4, $s6
    ctx->pc = 0x80912cu;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 22); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_809130:
    // 0x809130: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x809130u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_809134:
    // 0x809134: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x809134u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_809138:
    // 0x809138: 0xc201894  jal         func_806250
label_80913c:
    if (ctx->pc == 0x80913Cu) {
        ctx->pc = 0x80913Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809138u;
        // 0x80913c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809140u;
        goto label_809140;
    }
    ctx->pc = 0x809138u;
    SET_GPR_U32(ctx, 31, 0x809140u);
    ctx->pc = 0x80913Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809138u;
    // 0x80913c: 0x8c440008  lw          $a0, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806250u, 0x809138u, 0x809140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809140u;
label_809140:
    // 0x809140: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x809140u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_809144:
    // 0x809144: 0x16a00039  bnez        $s5, . + 4 + (0x39 << 2)
label_809148:
    if (ctx->pc == 0x809148u) {
        ctx->pc = 0x809148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809144u;
        // 0x809148: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80914Cu;
        goto label_80914c;
    }
    ctx->pc = 0x809144u;
    {
        const bool branch_taken_0x809144 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x809148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809144u;
        // 0x809148: 0x8fa2001c  lw          $v0, 0x1C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809144) {
            ctx->pc = 0x80922Cu;
            goto label_80922c;
        }
    }
    ctx->pc = 0x80914Cu;
label_80914c:
    // 0x80914c: 0x200a02d  daddu       $s4, $s0, $zero
    ctx->pc = 0x80914cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_809150:
    // 0x809150: 0x27de0004  addiu       $fp, $fp, 0x4
    ctx->pc = 0x809150u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 30), 4));
label_809154:
    // 0x809154: 0x26730004  addiu       $s3, $s3, 0x4
    ctx->pc = 0x809154u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
label_809158:
    // 0x809158: 0x400013  mtlo        $v0
    ctx->pc = 0x809158u;
    ctx->lo = GPR_U64(ctx, 2);
label_80915c:
    // 0x80915c: 0x26f70004  addiu       $s7, $s7, 0x4
    ctx->pc = 0x80915cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 23), 4));
label_809160:
    // 0x809160: 0x72961800  madd        $v1, $s4, $s6
    ctx->pc = 0x809160u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 20) * (int64_t)GPR_S32(ctx, 22); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_809164:
    // 0x809164: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x809164u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_809168:
    // 0x809168: 0x8fa30024  lw          $v1, 0x24($sp)
    ctx->pc = 0x809168u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
label_80916c:
    // 0x80916c: 0x1443ffd8  bne         $v0, $v1, . + 4 + (-0x28 << 2)
label_809170:
    if (ctx->pc == 0x809170u) {
        ctx->pc = 0x809170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80916Cu;
        // 0x809170: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809174u;
        goto label_809174;
    }
    ctx->pc = 0x80916Cu;
    {
        const bool branch_taken_0x80916c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x809170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80916Cu;
        // 0x809170: 0x2652000c  addiu       $s2, $s2, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80916c) {
            ctx->pc = 0x8090D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8090d0;
        }
    }
    ctx->pc = 0x809174u;
label_809174:
    // 0x809174: 0x16a00052  bnez        $s5, . + 4 + (0x52 << 2)
label_809178:
    if (ctx->pc == 0x809178u) {
        ctx->pc = 0x809178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809174u;
        // 0x809178: 0xae340000  sw          $s4, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80917Cu;
        goto label_80917c;
    }
    ctx->pc = 0x809174u;
    {
        const bool branch_taken_0x809174 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x809178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809174u;
        // 0x809178: 0xae340000  sw          $s4, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809174) {
            ctx->pc = 0x8092C0u;
            goto label_8092c0;
        }
    }
    ctx->pc = 0x80917Cu;
label_80917c:
    // 0x80917c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x80917cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_809180:
    // 0x809180: 0x16820048  bne         $s4, $v0, . + 4 + (0x48 << 2)
label_809184:
    if (ctx->pc == 0x809184u) {
        ctx->pc = 0x809184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809180u;
        // 0x809184: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809188u;
        goto label_809188;
    }
    ctx->pc = 0x809180u;
    {
        const bool branch_taken_0x809180 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 2));
        ctx->pc = 0x809184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809180u;
        // 0x809184: 0x8fa50020  lw          $a1, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809180) {
            ctx->pc = 0x8092A4u;
            goto label_8092a4;
        }
    }
    ctx->pc = 0x809188u;
label_809188:
    // 0x809188: 0x8fa40018  lw          $a0, 0x18($sp)
    ctx->pc = 0x809188u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
label_80918c:
    // 0x80918c: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
label_809190:
    if (ctx->pc == 0x809190u) {
        ctx->pc = 0x809190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80918Cu;
        // 0x809190: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809194u;
        goto label_809194;
    }
    ctx->pc = 0x80918Cu;
    {
        const bool branch_taken_0x80918c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x809190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80918Cu;
        // 0x809190: 0x8e220008  lw          $v0, 0x8($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80918c) {
            ctx->pc = 0x8091A4u;
            goto label_8091a4;
        }
    }
    ctx->pc = 0x809194u;
label_809194:
    // 0x809194: 0xc1fe024  jal         func_7F8090
label_809198:
    if (ctx->pc == 0x809198u) {
        ctx->pc = 0x809198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809194u;
        // 0x809198: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80919Cu;
        goto label_80919c;
    }
    ctx->pc = 0x809194u;
    SET_GPR_U32(ctx, 31, 0x80919Cu);
    ctx->pc = 0x809198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809194u;
    // 0x809198: 0x8c44001c  lw          $a0, 0x1C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8090u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8090u, 0x809194u, 0x80919Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x80919Cu;
label_80919c:
    // 0x80919c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x80919cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8091a0:
    // 0x8091a0: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x8091a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_8091a4:
    // 0x8091a4: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x8091a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_8091a8:
    // 0x8091a8: 0x8f832050  lw          $v1, 0x2050($gp)
    ctx->pc = 0x8091a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_8091ac:
    // 0x8091ac: 0x10600006  beqz        $v1, . + 4 + (0x6 << 2)
label_8091b0:
    if (ctx->pc == 0x8091B0u) {
        ctx->pc = 0x8091B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8091ACu;
        // 0x8091b0: 0x8c42001c  lw          $v0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8091B4u;
        goto label_8091b4;
    }
    ctx->pc = 0x8091ACu;
    {
        const bool branch_taken_0x8091ac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x8091B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8091ACu;
        // 0x8091b0: 0x8c42001c  lw          $v0, 0x1C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8091ac) {
            ctx->pc = 0x8091C8u;
            goto label_8091c8;
        }
    }
    ctx->pc = 0x8091B4u;
label_8091b4:
    // 0x8091b4: 0xafa40004  sw          $a0, 0x4($sp)
    ctx->pc = 0x8091b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 4));
label_8091b8:
    // 0x8091b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x8091b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_8091bc:
    // 0x8091bc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8091bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_8091c0:
    // 0x8091c0: 0x60f809  jalr        $v1
label_8091c4:
    if (ctx->pc == 0x8091C4u) {
        ctx->pc = 0x8091C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8091C0u;
        // 0x8091c4: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8091C8u;
        goto label_8091c8;
    }
    ctx->pc = 0x8091C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x8091C8u);
        ctx->pc = 0x8091C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8091C0u;
        // 0x8091c4: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8091C0u, 0x8091C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x8091C8u;
label_8091c8:
    // 0x8091c8: 0x8fa40020  lw          $a0, 0x20($sp)
    ctx->pc = 0x8091c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
label_8091cc:
    // 0x8091cc: 0x26250004  addiu       $a1, $s1, 0x4
    ctx->pc = 0x8091ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
label_8091d0:
    // 0x8091d0: 0x26260008  addiu       $a2, $s1, 0x8
    ctx->pc = 0x8091d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_8091d4:
    // 0x8091d4: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x8091d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8091d8:
    // 0x8091d8: 0xc201894  jal         func_806250
label_8091dc:
    if (ctx->pc == 0x8091DCu) {
        ctx->pc = 0x8091DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8091D8u;
        // 0x8091dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8091E0u;
        goto label_8091e0;
    }
    ctx->pc = 0x8091D8u;
    SET_GPR_U32(ctx, 31, 0x8091E0u);
    ctx->pc = 0x8091DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8091D8u;
    // 0x8091dc: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x806250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x806250u, 0x8091D8u, 0x8091E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8091E0u;
label_8091e0:
    // 0x8091e0: 0x8f852050  lw          $a1, 0x2050($gp)
    ctx->pc = 0x8091e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8272)));
label_8091e4:
    // 0x8091e4: 0x10a00009  beqz        $a1, . + 4 + (0x9 << 2)
label_8091e8:
    if (ctx->pc == 0x8091E8u) {
        ctx->pc = 0x8091E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8091E4u;
        // 0x8091e8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8091ECu;
        goto label_8091ec;
    }
    ctx->pc = 0x8091E4u;
    {
        const bool branch_taken_0x8091e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x8091E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8091E4u;
        // 0x8091e8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8091e4) {
            ctx->pc = 0x80920Cu;
            goto label_80920c;
        }
    }
    ctx->pc = 0x8091ECu;
label_8091ec:
    // 0x8091ec: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x8091ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_8091f0:
    // 0x8091f0: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x8091f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_8091f4:
    // 0x8091f4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x8091f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_8091f8:
    // 0x8091f8: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x8091f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
label_8091fc:
    // 0x8091fc: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x8091fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_809200:
    // 0x809200: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x809200u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_809204:
    // 0x809204: 0xa0f809  jalr        $a1
label_809208:
    if (ctx->pc == 0x809208u) {
        ctx->pc = 0x809208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809204u;
        // 0x809208: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80920Cu;
        goto label_80920c;
    }
    ctx->pc = 0x809204u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x80920Cu);
        ctx->pc = 0x809208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809204u;
        // 0x809208: 0xafa20004  sw          $v0, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x809204u, 0x80920Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x80920Cu;
label_80920c:
    // 0x80920c: 0x56a0002d  bnel        $s5, $zero, . + 4 + (0x2D << 2)
label_809210:
    if (ctx->pc == 0x809210u) {
        ctx->pc = 0x809210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80920Cu;
        // 0x809210: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809214u;
        goto label_809214;
    }
    ctx->pc = 0x80920Cu;
    {
        const bool branch_taken_0x80920c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x80920c) {
            ctx->pc = 0x809210u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80920Cu;
            // 0x809210: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8092C4u;
            goto label_8092c4;
        }
    }
    ctx->pc = 0x809214u;
label_809214:
    // 0x809214: 0x8e220030  lw          $v0, 0x30($s1)
    ctx->pc = 0x809214u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_809218:
    // 0x809218: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
label_80921c:
    if (ctx->pc == 0x80921Cu) {
        ctx->pc = 0x80921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809218u;
        // 0x80921c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809220u;
        goto label_809220;
    }
    ctx->pc = 0x809218u;
    {
        const bool branch_taken_0x809218 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x80921Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809218u;
        // 0x80921c: 0x8e220004  lw          $v0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809218) {
            ctx->pc = 0x809234u;
            goto label_809234;
        }
    }
    ctx->pc = 0x809220u;
label_809220:
    // 0x809220: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x809220u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_809224:
    // 0x809224: 0x10000024  b           . + 4 + (0x24 << 2)
label_809228:
    if (ctx->pc == 0x809228u) {
        ctx->pc = 0x809228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809224u;
        // 0x809228: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80922Cu;
        goto label_80922c;
    }
    ctx->pc = 0x809224u;
    {
        const bool branch_taken_0x809224 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809224u;
        // 0x809228: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809224) {
            ctx->pc = 0x8092B8u;
            goto label_8092b8;
        }
    }
    ctx->pc = 0x80922Cu;
label_80922c:
    // 0x80922c: 0x1000ffd1  b           . + 4 + (-0x2F << 2)
label_809230:
    if (ctx->pc == 0x809230u) {
        ctx->pc = 0x809230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80922Cu;
        // 0x809230: 0xae340000  sw          $s4, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809234u;
        goto label_809234;
    }
    ctx->pc = 0x80922Cu;
    {
        const bool branch_taken_0x80922c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80922Cu;
        // 0x809230: 0xae340000  sw          $s4, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80922c) {
            ctx->pc = 0x809174u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_809174;
        }
    }
    ctx->pc = 0x809234u;
label_809234:
    // 0x809234: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
label_809238:
    if (ctx->pc == 0x809238u) {
        ctx->pc = 0x809238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809234u;
        // 0x809238: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80923Cu;
        goto label_80923c;
    }
    ctx->pc = 0x809234u;
    {
        const bool branch_taken_0x809234 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x809238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809234u;
        // 0x809238: 0x3c040096  lui         $a0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809234) {
            ctx->pc = 0x8092B8u;
            goto label_8092b8;
        }
    }
    ctx->pc = 0x80923Cu;
label_80923c:
    // 0x80923c: 0x27a50014  addiu       $a1, $sp, 0x14
    ctx->pc = 0x80923cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
label_809240:
    // 0x809240: 0xc2012a4  jal         func_804A90
label_809244:
    if (ctx->pc == 0x809244u) {
        ctx->pc = 0x809244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809240u;
        // 0x809244: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809248u;
        goto label_809248;
    }
    ctx->pc = 0x809240u;
    SET_GPR_U32(ctx, 31, 0x809248u);
    ctx->pc = 0x809244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x809240u;
    // 0x809244: 0x2484d640  addiu       $a0, $a0, -0x29C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956608));
    ctx->in_delay_slot = false;
    ctx->pc = 0x804A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x804A90u, 0x809240u, 0x809248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809248u;
label_809248:
    // 0x809248: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x809248u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_80924c:
    // 0x80924c: 0x56a0001d  bnel        $s5, $zero, . + 4 + (0x1D << 2)
label_809250:
    if (ctx->pc == 0x809250u) {
        ctx->pc = 0x809250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80924Cu;
        // 0x809250: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809254u;
        goto label_809254;
    }
    ctx->pc = 0x80924Cu;
    {
        const bool branch_taken_0x80924c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x80924c) {
            ctx->pc = 0x809250u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x80924Cu;
            // 0x809250: 0x8e240004  lw          $a0, 0x4($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8092C4u;
            goto label_8092c4;
        }
    }
    ctx->pc = 0x809254u;
label_809254:
    // 0x809254: 0x8fa40014  lw          $a0, 0x14($sp)
    ctx->pc = 0x809254u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_809258:
    // 0x809258: 0x3c020002  lui         $v0, 0x2
    ctx->pc = 0x809258u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)2 << 16));
label_80925c:
    // 0x80925c: 0x34420009  ori         $v0, $v0, 0x9
    ctx->pc = 0x80925cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)9);
label_809260:
    // 0x809260: 0xac820020  sw          $v0, 0x20($a0)
    ctx->pc = 0x809260u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 2));
label_809264:
    // 0x809264: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x809264u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_809268:
    // 0x809268: 0xac700000  sw          $s0, 0x0($v1)
    ctx->pc = 0x809268u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 16));
label_80926c:
    // 0x80926c: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x80926cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_809270:
    // 0x809270: 0x8e240030  lw          $a0, 0x30($s1)
    ctx->pc = 0x809270u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 48)));
label_809274:
    // 0x809274: 0xac440008  sw          $a0, 0x8($v0)
    ctx->pc = 0x809274u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 4));
label_809278:
    // 0x809278: 0x8fa30014  lw          $v1, 0x14($sp)
    ctx->pc = 0x809278u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_80927c:
    // 0x80927c: 0xac700010  sw          $s0, 0x10($v1)
    ctx->pc = 0x80927cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 16));
label_809280:
    // 0x809280: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x809280u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_809284:
    // 0x809284: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x809284u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_809288:
    // 0x809288: 0xac440018  sw          $a0, 0x18($v0)
    ctx->pc = 0x809288u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 4));
label_80928c:
    // 0x80928c: 0xae200004  sw          $zero, 0x4($s1)
    ctx->pc = 0x80928cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 0));
label_809290:
    // 0x809290: 0x8fa20014  lw          $v0, 0x14($sp)
    ctx->pc = 0x809290u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
label_809294:
    // 0x809294: 0x10000008  b           . + 4 + (0x8 << 2)
label_809298:
    if (ctx->pc == 0x809298u) {
        ctx->pc = 0x809298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809294u;
        // 0x809298: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x80929Cu;
        goto label_80929c;
    }
    ctx->pc = 0x809294u;
    {
        const bool branch_taken_0x809294 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x809298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809294u;
        // 0x809298: 0xae220030  sw          $v0, 0x30($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 48), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x809294) {
            ctx->pc = 0x8092B8u;
            goto label_8092b8;
        }
    }
    ctx->pc = 0x80929Cu;
label_80929c:
    // 0x80929c: 0x1000001e  b           . + 4 + (0x1E << 2)
label_8092a0:
    if (ctx->pc == 0x8092A0u) {
        ctx->pc = 0x8092A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80929Cu;
        // 0x8092a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8092A4u;
        goto label_8092a4;
    }
    ctx->pc = 0x80929Cu;
    {
        const bool branch_taken_0x80929c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8092A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80929Cu;
        // 0x8092a0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80929c) {
            ctx->pc = 0x809318u;
            goto label_809318;
        }
    }
    ctx->pc = 0x8092A4u;
label_8092a4:
    // 0x8092a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x8092a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_8092a8:
    // 0x8092a8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x8092a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_8092ac:
    // 0x8092ac: 0xc201c56  jal         func_807158
label_8092b0:
    if (ctx->pc == 0x8092B0u) {
        ctx->pc = 0x8092B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8092ACu;
        // 0x8092b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8092B4u;
        goto label_8092b4;
    }
    ctx->pc = 0x8092ACu;
    SET_GPR_U32(ctx, 31, 0x8092B4u);
    ctx->pc = 0x8092B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8092ACu;
    // 0x8092b0: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x807158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x807158u, 0x8092ACu, 0x8092B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8092B4u;
label_8092b4:
    // 0x8092b4: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x8092b4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_8092b8:
    // 0x8092b8: 0x12a00017  beqz        $s5, . + 4 + (0x17 << 2)
label_8092bc:
    if (ctx->pc == 0x8092BCu) {
        ctx->pc = 0x8092BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8092B8u;
        // 0x8092bc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8092C0u;
        goto label_8092c0;
    }
    ctx->pc = 0x8092B8u;
    {
        const bool branch_taken_0x8092b8 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x8092BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8092B8u;
        // 0x8092bc: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8092b8) {
            ctx->pc = 0x809318u;
            goto label_809318;
        }
    }
    ctx->pc = 0x8092C0u;
label_8092c0:
    // 0x8092c0: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x8092c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_8092c4:
    // 0x8092c4: 0x50800004  beql        $a0, $zero, . + 4 + (0x4 << 2)
label_8092c8:
    if (ctx->pc == 0x8092C8u) {
        ctx->pc = 0x8092C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8092C4u;
        // 0x8092c8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8092CCu;
        goto label_8092cc;
    }
    ctx->pc = 0x8092C4u;
    {
        const bool branch_taken_0x8092c4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x8092c4) {
            ctx->pc = 0x8092C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x8092C4u;
            // 0x8092c8: 0x8e230000  lw          $v1, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x8092D8u;
            goto label_8092d8;
        }
    }
    ctx->pc = 0x8092CCu;
label_8092cc:
    // 0x8092cc: 0xc201a3e  jal         func_8068F8
label_8092d0:
    if (ctx->pc == 0x8092D0u) {
        ctx->pc = 0x8092D4u;
        goto label_8092d4;
    }
    ctx->pc = 0x8092CCu;
    SET_GPR_U32(ctx, 31, 0x8092D4u);
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x8092CCu, 0x8092D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8092D4u;
label_8092d4:
    // 0x8092d4: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x8092d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_8092d8:
    // 0x8092d8: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x8092d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_8092dc:
    // 0x8092dc: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
label_8092e0:
    if (ctx->pc == 0x8092E0u) {
        ctx->pc = 0x8092E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8092DCu;
        // 0x8092e0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8092E4u;
        goto label_8092e4;
    }
    ctx->pc = 0x8092DCu;
    {
        const bool branch_taken_0x8092dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x8092E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8092DCu;
        // 0x8092e0: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8092dc) {
            ctx->pc = 0x809318u;
            goto label_809318;
        }
    }
    ctx->pc = 0x8092E4u;
label_8092e4:
    // 0x8092e4: 0x26300030  addiu       $s0, $s1, 0x30
    ctx->pc = 0x8092e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_8092e8:
    // 0x8092e8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x8092e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_8092ec:
    // 0x8092ec: 0x0  nop
    ctx->pc = 0x8092ecu;
    // NOP
label_8092f0:
    // 0x8092f0: 0x21880  sll         $v1, $v0, 2
    ctx->pc = 0x8092f0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_8092f4:
    // 0x8092f4: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x8092f4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_8092f8:
    // 0x8092f8: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x8092f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
label_8092fc:
    // 0x8092fc: 0xc201a3e  jal         func_8068F8
label_809300:
    if (ctx->pc == 0x809300u) {
        ctx->pc = 0x809300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8092FCu;
        // 0x809300: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809304u;
        goto label_809304;
    }
    ctx->pc = 0x8092FCu;
    SET_GPR_U32(ctx, 31, 0x809304u);
    ctx->pc = 0x809300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8092FCu;
    // 0x809300: 0x8c640000  lw          $a0, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8068F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8068F8u, 0x8092FCu, 0x809304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x809304u;
label_809304:
    // 0x809304: 0x8e230000  lw          $v1, 0x0($s1)
    ctx->pc = 0x809304u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_809308:
    // 0x809308: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x809308u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_80930c:
    // 0x80930c: 0x1040fff8  beqz        $v0, . + 4 + (-0x8 << 2)
label_809310:
    if (ctx->pc == 0x809310u) {
        ctx->pc = 0x809310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80930Cu;
        // 0x809310: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809314u;
        goto label_809314;
    }
    ctx->pc = 0x80930Cu;
    {
        const bool branch_taken_0x80930c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x809310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x80930Cu;
        // 0x809310: 0x2462ffff  addiu       $v0, $v1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x80930c) {
            ctx->pc = 0x8092F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_8092f0;
        }
    }
    ctx->pc = 0x809314u;
label_809314:
    // 0x809314: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x809314u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_809318:
    // 0x809318: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x809318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_80931c:
    // 0x80931c: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x80931cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_809320:
    // 0x809320: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x809320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_809324:
    // 0x809324: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x809324u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_809328:
    // 0x809328: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x809328u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_80932c:
    // 0x80932c: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x80932cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_809330:
    // 0x809330: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x809330u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_809334:
    // 0x809334: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x809334u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_809338:
    // 0x809338: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x809338u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_80933c:
    // 0x80933c: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x80933cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_809340:
    // 0x809340: 0x3e00008  jr          $ra
label_809344:
    if (ctx->pc == 0x809344u) {
        ctx->pc = 0x809344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809340u;
        // 0x809344: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x809348u;
        goto label_fallthrough_0x809340;
    }
    ctx->pc = 0x809340u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x809344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x809340u;
        // 0x809344: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x809340u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x809340:
    ctx->pc = 0x809348u;
}
