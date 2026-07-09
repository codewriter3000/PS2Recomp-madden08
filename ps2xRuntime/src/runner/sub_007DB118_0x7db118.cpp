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

// Function: sub_007DB118
// Address: 0x7db118 - 0x7db3b8
void sub_007DB118_0x7db118(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DB118_0x7db118");
#endif

    switch (ctx->pc) {
        case 0x7db118u: goto label_7db118;
        case 0x7db11cu: goto label_7db11c;
        case 0x7db120u: goto label_7db120;
        case 0x7db124u: goto label_7db124;
        case 0x7db128u: goto label_7db128;
        case 0x7db12cu: goto label_7db12c;
        case 0x7db130u: goto label_7db130;
        case 0x7db134u: goto label_7db134;
        case 0x7db138u: goto label_7db138;
        case 0x7db13cu: goto label_7db13c;
        case 0x7db140u: goto label_7db140;
        case 0x7db144u: goto label_7db144;
        case 0x7db148u: goto label_7db148;
        case 0x7db14cu: goto label_7db14c;
        case 0x7db150u: goto label_7db150;
        case 0x7db154u: goto label_7db154;
        case 0x7db158u: goto label_7db158;
        case 0x7db15cu: goto label_7db15c;
        case 0x7db160u: goto label_7db160;
        case 0x7db164u: goto label_7db164;
        case 0x7db168u: goto label_7db168;
        case 0x7db16cu: goto label_7db16c;
        case 0x7db170u: goto label_7db170;
        case 0x7db174u: goto label_7db174;
        case 0x7db178u: goto label_7db178;
        case 0x7db17cu: goto label_7db17c;
        case 0x7db180u: goto label_7db180;
        case 0x7db184u: goto label_7db184;
        case 0x7db188u: goto label_7db188;
        case 0x7db18cu: goto label_7db18c;
        case 0x7db190u: goto label_7db190;
        case 0x7db194u: goto label_7db194;
        case 0x7db198u: goto label_7db198;
        case 0x7db19cu: goto label_7db19c;
        case 0x7db1a0u: goto label_7db1a0;
        case 0x7db1a4u: goto label_7db1a4;
        case 0x7db1a8u: goto label_7db1a8;
        case 0x7db1acu: goto label_7db1ac;
        case 0x7db1b0u: goto label_7db1b0;
        case 0x7db1b4u: goto label_7db1b4;
        case 0x7db1b8u: goto label_7db1b8;
        case 0x7db1bcu: goto label_7db1bc;
        case 0x7db1c0u: goto label_7db1c0;
        case 0x7db1c4u: goto label_7db1c4;
        case 0x7db1c8u: goto label_7db1c8;
        case 0x7db1ccu: goto label_7db1cc;
        case 0x7db1d0u: goto label_7db1d0;
        case 0x7db1d4u: goto label_7db1d4;
        case 0x7db1d8u: goto label_7db1d8;
        case 0x7db1dcu: goto label_7db1dc;
        case 0x7db1e0u: goto label_7db1e0;
        case 0x7db1e4u: goto label_7db1e4;
        case 0x7db1e8u: goto label_7db1e8;
        case 0x7db1ecu: goto label_7db1ec;
        case 0x7db1f0u: goto label_7db1f0;
        case 0x7db1f4u: goto label_7db1f4;
        case 0x7db1f8u: goto label_7db1f8;
        case 0x7db1fcu: goto label_7db1fc;
        case 0x7db200u: goto label_7db200;
        case 0x7db204u: goto label_7db204;
        case 0x7db208u: goto label_7db208;
        case 0x7db20cu: goto label_7db20c;
        case 0x7db210u: goto label_7db210;
        case 0x7db214u: goto label_7db214;
        case 0x7db218u: goto label_7db218;
        case 0x7db21cu: goto label_7db21c;
        case 0x7db220u: goto label_7db220;
        case 0x7db224u: goto label_7db224;
        case 0x7db228u: goto label_7db228;
        case 0x7db22cu: goto label_7db22c;
        case 0x7db230u: goto label_7db230;
        case 0x7db234u: goto label_7db234;
        case 0x7db238u: goto label_7db238;
        case 0x7db23cu: goto label_7db23c;
        case 0x7db240u: goto label_7db240;
        case 0x7db244u: goto label_7db244;
        case 0x7db248u: goto label_7db248;
        case 0x7db24cu: goto label_7db24c;
        case 0x7db250u: goto label_7db250;
        case 0x7db254u: goto label_7db254;
        case 0x7db258u: goto label_7db258;
        case 0x7db25cu: goto label_7db25c;
        case 0x7db260u: goto label_7db260;
        case 0x7db264u: goto label_7db264;
        case 0x7db268u: goto label_7db268;
        case 0x7db26cu: goto label_7db26c;
        case 0x7db270u: goto label_7db270;
        case 0x7db274u: goto label_7db274;
        case 0x7db278u: goto label_7db278;
        case 0x7db27cu: goto label_7db27c;
        case 0x7db280u: goto label_7db280;
        case 0x7db284u: goto label_7db284;
        case 0x7db288u: goto label_7db288;
        case 0x7db28cu: goto label_7db28c;
        case 0x7db290u: goto label_7db290;
        case 0x7db294u: goto label_7db294;
        case 0x7db298u: goto label_7db298;
        case 0x7db29cu: goto label_7db29c;
        case 0x7db2a0u: goto label_7db2a0;
        case 0x7db2a4u: goto label_7db2a4;
        case 0x7db2a8u: goto label_7db2a8;
        case 0x7db2acu: goto label_7db2ac;
        case 0x7db2b0u: goto label_7db2b0;
        case 0x7db2b4u: goto label_7db2b4;
        case 0x7db2b8u: goto label_7db2b8;
        case 0x7db2bcu: goto label_7db2bc;
        case 0x7db2c0u: goto label_7db2c0;
        case 0x7db2c4u: goto label_7db2c4;
        case 0x7db2c8u: goto label_7db2c8;
        case 0x7db2ccu: goto label_7db2cc;
        case 0x7db2d0u: goto label_7db2d0;
        case 0x7db2d4u: goto label_7db2d4;
        case 0x7db2d8u: goto label_7db2d8;
        case 0x7db2dcu: goto label_7db2dc;
        case 0x7db2e0u: goto label_7db2e0;
        case 0x7db2e4u: goto label_7db2e4;
        case 0x7db2e8u: goto label_7db2e8;
        case 0x7db2ecu: goto label_7db2ec;
        case 0x7db2f0u: goto label_7db2f0;
        case 0x7db2f4u: goto label_7db2f4;
        case 0x7db2f8u: goto label_7db2f8;
        case 0x7db2fcu: goto label_7db2fc;
        case 0x7db300u: goto label_7db300;
        case 0x7db304u: goto label_7db304;
        case 0x7db308u: goto label_7db308;
        case 0x7db30cu: goto label_7db30c;
        case 0x7db310u: goto label_7db310;
        case 0x7db314u: goto label_7db314;
        case 0x7db318u: goto label_7db318;
        case 0x7db31cu: goto label_7db31c;
        case 0x7db320u: goto label_7db320;
        case 0x7db324u: goto label_7db324;
        case 0x7db328u: goto label_7db328;
        case 0x7db32cu: goto label_7db32c;
        case 0x7db330u: goto label_7db330;
        case 0x7db334u: goto label_7db334;
        case 0x7db338u: goto label_7db338;
        case 0x7db33cu: goto label_7db33c;
        case 0x7db340u: goto label_7db340;
        case 0x7db344u: goto label_7db344;
        case 0x7db348u: goto label_7db348;
        case 0x7db34cu: goto label_7db34c;
        case 0x7db350u: goto label_7db350;
        case 0x7db354u: goto label_7db354;
        case 0x7db358u: goto label_7db358;
        case 0x7db35cu: goto label_7db35c;
        case 0x7db360u: goto label_7db360;
        case 0x7db364u: goto label_7db364;
        case 0x7db368u: goto label_7db368;
        case 0x7db36cu: goto label_7db36c;
        case 0x7db370u: goto label_7db370;
        case 0x7db374u: goto label_7db374;
        case 0x7db378u: goto label_7db378;
        case 0x7db37cu: goto label_7db37c;
        case 0x7db380u: goto label_7db380;
        case 0x7db384u: goto label_7db384;
        case 0x7db388u: goto label_7db388;
        case 0x7db38cu: goto label_7db38c;
        case 0x7db390u: goto label_7db390;
        case 0x7db394u: goto label_7db394;
        case 0x7db398u: goto label_7db398;
        case 0x7db39cu: goto label_7db39c;
        case 0x7db3a0u: goto label_7db3a0;
        case 0x7db3a4u: goto label_7db3a4;
        case 0x7db3a8u: goto label_7db3a8;
        case 0x7db3acu: goto label_7db3ac;
        case 0x7db3b0u: goto label_7db3b0;
        case 0x7db3b4u: goto label_7db3b4;
        default: break;
    }

    ctx->pc = 0x7db118u;

label_7db118:
    // 0x7db118: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x7db118u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
label_7db11c:
    // 0x7db11c: 0x7fb70030  sq          $s7, 0x30($sp)
    ctx->pc = 0x7db11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 23));
label_7db120:
    // 0x7db120: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x7db120u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
label_7db124:
    // 0x7db124: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x7db124u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7db128:
    // 0x7db128: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x7db128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
label_7db12c:
    // 0x7db12c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7db12cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7db130:
    // 0x7db130: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x7db130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
label_7db134:
    // 0x7db134: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7db134u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7db138:
    // 0x7db138: 0x7fbe0020  sq          $fp, 0x20($sp)
    ctx->pc = 0x7db138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 30));
label_7db13c:
    // 0x7db13c: 0x100a02d  daddu       $s4, $t0, $zero
    ctx->pc = 0x7db13cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7db140:
    // 0x7db140: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x7db140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
label_7db144:
    // 0x7db144: 0xe0f02d  daddu       $fp, $a3, $zero
    ctx->pc = 0x7db144u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7db148:
    // 0x7db148: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x7db148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
label_7db14c:
    // 0x7db14c: 0x2ee20002  sltiu       $v0, $s7, 0x2
    ctx->pc = 0x7db14cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7db150:
    // 0x7db150: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x7db150u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
label_7db154:
    // 0x7db154: 0x7fb60040  sq          $s6, 0x40($sp)
    ctx->pc = 0x7db154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 22));
label_7db158:
    // 0x7db158: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7db158u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7db15c:
    // 0x7db15c: 0xafa90000  sw          $t1, 0x0($sp)
    ctx->pc = 0x7db15cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 9));
label_7db160:
    // 0x7db160: 0x14400059  bnez        $v0, . + 4 + (0x59 << 2)
label_7db164:
    if (ctx->pc == 0x7DB164u) {
        ctx->pc = 0x7DB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB160u;
        // 0x7db164: 0xafaa0004  sw          $t2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB168u;
        goto label_7db168;
    }
    ctx->pc = 0x7DB160u;
    {
        const bool branch_taken_0x7db160 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DB164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB160u;
        // 0x7db164: 0xafaa0004  sw          $t2, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db160) {
            ctx->pc = 0x7DB2C8u;
            goto label_7db2c8;
        }
    }
    ctx->pc = 0x7DB168u;
label_7db168:
    // 0x7db168: 0x26e2ffff  addiu       $v0, $s7, -0x1
    ctx->pc = 0x7db168u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), 4294967295));
label_7db16c:
    // 0x7db16c: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x7db16cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
label_7db170:
    // 0x7db170: 0x21042  srl         $v0, $v0, 1
    ctx->pc = 0x7db170u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
label_7db174:
    // 0x7db174: 0x531818  mult        $v1, $v0, $s3
    ctx->pc = 0x7db174u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 19); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_7db178:
    // 0x7db178: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_7db17c:
    if (ctx->pc == 0x7DB17Cu) {
        ctx->pc = 0x7DB17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB178u;
        // 0x7db17c: 0x728821  addu        $s1, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB180u;
        goto label_7db180;
    }
    ctx->pc = 0x7DB178u;
    {
        const bool branch_taken_0x7db178 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB178u;
        // 0x7db17c: 0x728821  addu        $s1, $v1, $s2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db178) {
            ctx->pc = 0x7DB190u;
            goto label_7db190;
        }
    }
    ctx->pc = 0x7DB180u;
label_7db180:
    // 0x7db180: 0x280f809  jalr        $s4
label_7db184:
    if (ctx->pc == 0x7DB184u) {
        ctx->pc = 0x7DB184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB180u;
        // 0x7db184: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB188u;
        goto label_7db188;
    }
    ctx->pc = 0x7DB180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7DB188u);
        ctx->pc = 0x7DB184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB180u;
        // 0x7db184: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB180u, 0x7DB188u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DB188u;
label_7db188:
    // 0x7db188: 0x10000007  b           . + 4 + (0x7 << 2)
label_7db18c:
    if (ctx->pc == 0x7DB18Cu) {
        ctx->pc = 0x7DB18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB188u;
        // 0x7db18c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB190u;
        goto label_7db190;
    }
    ctx->pc = 0x7DB188u;
    {
        const bool branch_taken_0x7db188 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB18Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB188u;
        // 0x7db18c: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db188) {
            ctx->pc = 0x7DB1A8u;
            goto label_7db1a8;
        }
    }
    ctx->pc = 0x7DB190u;
label_7db190:
    // 0x7db190: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x7db190u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7db194:
    // 0x7db194: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7db194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7db198:
    // 0x7db198: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7db198u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7db19c:
    // 0x7db19c: 0xc1f6cee  jal         func_7DB3B8
label_7db1a0:
    if (ctx->pc == 0x7DB1A0u) {
        ctx->pc = 0x7DB1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB19Cu;
        // 0x7db1a0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB1A4u;
        goto label_7db1a4;
    }
    ctx->pc = 0x7DB19Cu;
    SET_GPR_U32(ctx, 31, 0x7DB1A4u);
    ctx->pc = 0x7DB1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB19Cu;
    // 0x7db1a0: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB3B8u, 0x7DB19Cu, 0x7DB1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB1A4u;
label_7db1a4:
    // 0x7db1a4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x7db1a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7db1a8:
    // 0x7db1a8: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x7db1a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7db1ac:
    // 0x7db1ac: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x7db1acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7db1b0:
    // 0x7db1b0: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x7db1b0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7db1b4:
    // 0x7db1b4: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x7db1b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
label_7db1b8:
    // 0x7db1b8: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x7db1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
label_7db1bc:
    // 0x7db1bc: 0x2b7102b  sltu        $v0, $s5, $s7
    ctx->pc = 0x7db1bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_7db1c0:
    // 0x7db1c0: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
label_7db1c4:
    if (ctx->pc == 0x7DB1C4u) {
        ctx->pc = 0x7DB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1C0u;
        // 0x7db1c4: 0x2338021  addu        $s0, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB1C8u;
        goto label_7db1c8;
    }
    ctx->pc = 0x7DB1C0u;
    {
        const bool branch_taken_0x7db1c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB1C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1C0u;
        // 0x7db1c4: 0x2338021  addu        $s0, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db1c0) {
            ctx->pc = 0x7DB23Cu;
            goto label_7db23c;
        }
    }
    ctx->pc = 0x7DB1C8u;
label_7db1c8:
    // 0x7db1c8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x7db1c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_7db1cc:
    // 0x7db1cc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
label_7db1d0:
    if (ctx->pc == 0x7DB1D0u) {
        ctx->pc = 0x7DB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1CCu;
        // 0x7db1d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB1D4u;
        goto label_7db1d4;
    }
    ctx->pc = 0x7DB1CCu;
    {
        const bool branch_taken_0x7db1cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB1D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1CCu;
        // 0x7db1d0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db1cc) {
            ctx->pc = 0x7DB1E4u;
            goto label_7db1e4;
        }
    }
    ctx->pc = 0x7DB1D4u;
label_7db1d4:
    // 0x7db1d4: 0x3c0f809  jalr        $fp
label_7db1d8:
    if (ctx->pc == 0x7DB1D8u) {
        ctx->pc = 0x7DB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1D4u;
        // 0x7db1d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB1DCu;
        goto label_7db1dc;
    }
    ctx->pc = 0x7DB1D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x7DB1DCu);
        ctx->pc = 0x7DB1D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1D4u;
        // 0x7db1d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB1D4u, 0x7DB1DCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DB1DCu;
label_7db1dc:
    // 0x7db1dc: 0x10000004  b           . + 4 + (0x4 << 2)
label_7db1e0:
    if (ctx->pc == 0x7DB1E0u) {
        ctx->pc = 0x7DB1E4u;
        goto label_7db1e4;
    }
    ctx->pc = 0x7DB1DCu;
    {
        const bool branch_taken_0x7db1dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7db1dc) {
            ctx->pc = 0x7DB1F0u;
            goto label_7db1f0;
        }
    }
    ctx->pc = 0x7DB1E4u;
label_7db1e4:
    // 0x7db1e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7db1e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7db1e8:
    // 0x7db1e8: 0x3c0f809  jalr        $fp
label_7db1ec:
    if (ctx->pc == 0x7DB1ECu) {
        ctx->pc = 0x7DB1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1E8u;
        // 0x7db1ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB1F0u;
        goto label_7db1f0;
    }
    ctx->pc = 0x7DB1E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 30);
        SET_GPR_U32(ctx, 31, 0x7DB1F0u);
        ctx->pc = 0x7DB1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1E8u;
        // 0x7db1ec: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB1E8u, 0x7DB1F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DB1F0u;
label_7db1f0:
    // 0x7db1f0: 0x443000f  bgezl       $v0, . + 4 + (0xF << 2)
label_7db1f4:
    if (ctx->pc == 0x7DB1F4u) {
        ctx->pc = 0x7DB1F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1F0u;
        // 0x7db1f4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB1F8u;
        goto label_7db1f8;
    }
    ctx->pc = 0x7DB1F0u;
    {
        const bool branch_taken_0x7db1f0 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x7db1f0) {
            ctx->pc = 0x7DB1F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DB1F0u;
            // 0x7db1f4: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DB230u;
            goto label_7db230;
        }
    }
    ctx->pc = 0x7DB1F8u;
label_7db1f8:
    // 0x7db1f8: 0x2338821  addu        $s1, $s1, $s3
    ctx->pc = 0x7db1f8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_7db1fc:
    // 0x7db1fc: 0x1230000b  beq         $s1, $s0, . + 4 + (0xB << 2)
label_7db200:
    if (ctx->pc == 0x7DB200u) {
        ctx->pc = 0x7DB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1FCu;
        // 0x7db200: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB204u;
        goto label_7db204;
    }
    ctx->pc = 0x7DB1FCu;
    {
        const bool branch_taken_0x7db1fc = (GPR_U64(ctx, 17) == GPR_U64(ctx, 16));
        ctx->pc = 0x7DB200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB1FCu;
        // 0x7db200: 0x26d60001  addiu       $s6, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db1fc) {
            ctx->pc = 0x7DB22Cu;
            goto label_7db22c;
        }
    }
    ctx->pc = 0x7DB204u;
label_7db204:
    // 0x7db204: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_7db208:
    if (ctx->pc == 0x7DB208u) {
        ctx->pc = 0x7DB208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB204u;
        // 0x7db208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB20Cu;
        goto label_7db20c;
    }
    ctx->pc = 0x7DB204u;
    {
        const bool branch_taken_0x7db204 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB208u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB204u;
        // 0x7db208: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db204) {
            ctx->pc = 0x7DB21Cu;
            goto label_7db21c;
        }
    }
    ctx->pc = 0x7DB20Cu;
label_7db20c:
    // 0x7db20c: 0x280f809  jalr        $s4
label_7db210:
    if (ctx->pc == 0x7DB210u) {
        ctx->pc = 0x7DB210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB20Cu;
        // 0x7db210: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB214u;
        goto label_7db214;
    }
    ctx->pc = 0x7DB20Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7DB214u);
        ctx->pc = 0x7DB210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB20Cu;
        // 0x7db210: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB20Cu, 0x7DB214u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DB214u;
label_7db214:
    // 0x7db214: 0x10000006  b           . + 4 + (0x6 << 2)
label_7db218:
    if (ctx->pc == 0x7DB218u) {
        ctx->pc = 0x7DB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB214u;
        // 0x7db218: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB21Cu;
        goto label_7db21c;
    }
    ctx->pc = 0x7DB214u;
    {
        const bool branch_taken_0x7db214 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB218u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB214u;
        // 0x7db218: 0x26b50001  addiu       $s5, $s5, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db214) {
            ctx->pc = 0x7DB230u;
            goto label_7db230;
        }
    }
    ctx->pc = 0x7DB21Cu;
label_7db21c:
    // 0x7db21c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x7db21cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7db220:
    // 0x7db220: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7db220u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7db224:
    // 0x7db224: 0xc1f6cee  jal         func_7DB3B8
label_7db228:
    if (ctx->pc == 0x7DB228u) {
        ctx->pc = 0x7DB228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB224u;
        // 0x7db228: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB22Cu;
        goto label_7db22c;
    }
    ctx->pc = 0x7DB224u;
    SET_GPR_U32(ctx, 31, 0x7DB22Cu);
    ctx->pc = 0x7DB228u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB224u;
    // 0x7db228: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB3B8u, 0x7DB224u, 0x7DB22Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB22Cu;
label_7db22c:
    // 0x7db22c: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x7db22cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
label_7db230:
    // 0x7db230: 0x2b7102b  sltu        $v0, $s5, $s7
    ctx->pc = 0x7db230u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_7db234:
    // 0x7db234: 0x1440ffe4  bnez        $v0, . + 4 + (-0x1C << 2)
label_7db238:
    if (ctx->pc == 0x7DB238u) {
        ctx->pc = 0x7DB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB234u;
        // 0x7db238: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB23Cu;
        goto label_7db23c;
    }
    ctx->pc = 0x7DB234u;
    {
        const bool branch_taken_0x7db234 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DB238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB234u;
        // 0x7db238: 0x2138021  addu        $s0, $s0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db234) {
            ctx->pc = 0x7DB1C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7db1c8;
        }
    }
    ctx->pc = 0x7DB23Cu;
label_7db23c:
    // 0x7db23c: 0x1251000c  beq         $s2, $s1, . + 4 + (0xC << 2)
label_7db240:
    if (ctx->pc == 0x7DB240u) {
        ctx->pc = 0x7DB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB23Cu;
        // 0x7db240: 0x2ec20002  sltiu       $v0, $s6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB244u;
        goto label_7db244;
    }
    ctx->pc = 0x7DB23Cu;
    {
        const bool branch_taken_0x7db23c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 17));
        ctx->pc = 0x7DB240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB23Cu;
        // 0x7db240: 0x2ec20002  sltiu       $v0, $s6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db23c) {
            ctx->pc = 0x7DB270u;
            goto label_7db270;
        }
    }
    ctx->pc = 0x7DB244u;
label_7db244:
    // 0x7db244: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
label_7db248:
    if (ctx->pc == 0x7DB248u) {
        ctx->pc = 0x7DB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB244u;
        // 0x7db248: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB24Cu;
        goto label_7db24c;
    }
    ctx->pc = 0x7DB244u;
    {
        const bool branch_taken_0x7db244 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB244u;
        // 0x7db248: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db244) {
            ctx->pc = 0x7DB25Cu;
            goto label_7db25c;
        }
    }
    ctx->pc = 0x7DB24Cu;
label_7db24c:
    // 0x7db24c: 0x280f809  jalr        $s4
label_7db250:
    if (ctx->pc == 0x7DB250u) {
        ctx->pc = 0x7DB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB24Cu;
        // 0x7db250: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB254u;
        goto label_7db254;
    }
    ctx->pc = 0x7DB24Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 20);
        SET_GPR_U32(ctx, 31, 0x7DB254u);
        ctx->pc = 0x7DB250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB24Cu;
        // 0x7db250: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB24Cu, 0x7DB254u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7DB254u;
label_7db254:
    // 0x7db254: 0x10000006  b           . + 4 + (0x6 << 2)
label_7db258:
    if (ctx->pc == 0x7DB258u) {
        ctx->pc = 0x7DB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB254u;
        // 0x7db258: 0x2ec20002  sltiu       $v0, $s6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB25Cu;
        goto label_7db25c;
    }
    ctx->pc = 0x7DB254u;
    {
        const bool branch_taken_0x7db254 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB258u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB254u;
        // 0x7db258: 0x2ec20002  sltiu       $v0, $s6, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db254) {
            ctx->pc = 0x7DB270u;
            goto label_7db270;
        }
    }
    ctx->pc = 0x7DB25Cu;
label_7db25c:
    // 0x7db25c: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x7db25cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7db260:
    // 0x7db260: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7db260u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_7db264:
    // 0x7db264: 0xc1f6cee  jal         func_7DB3B8
label_7db268:
    if (ctx->pc == 0x7DB268u) {
        ctx->pc = 0x7DB268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB264u;
        // 0x7db268: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB26Cu;
        goto label_7db26c;
    }
    ctx->pc = 0x7DB264u;
    SET_GPR_U32(ctx, 31, 0x7DB26Cu);
    ctx->pc = 0x7DB268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB264u;
    // 0x7db268: 0x260382d  daddu       $a3, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB3B8u, 0x7DB264u, 0x7DB26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB26Cu;
label_7db26c:
    // 0x7db26c: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x7db26cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7db270:
    // 0x7db270: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_7db274:
    if (ctx->pc == 0x7DB274u) {
        ctx->pc = 0x7DB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB270u;
        // 0x7db274: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB278u;
        goto label_7db278;
    }
    ctx->pc = 0x7DB270u;
    {
        const bool branch_taken_0x7db270 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DB274u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB270u;
        // 0x7db274: 0x26c20001  addiu       $v0, $s6, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db270) {
            ctx->pc = 0x7DB29Cu;
            goto label_7db29c;
        }
    }
    ctx->pc = 0x7DB278u;
label_7db278:
    // 0x7db278: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x7db278u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7db27c:
    // 0x7db27c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7db27cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7db280:
    // 0x7db280: 0x8faa0004  lw          $t2, 0x4($sp)
    ctx->pc = 0x7db280u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7db284:
    // 0x7db284: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x7db284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7db288:
    // 0x7db288: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7db288u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7db28c:
    // 0x7db28c: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x7db28cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7db290:
    // 0x7db290: 0xc1f6c46  jal         func_7DB118
label_7db294:
    if (ctx->pc == 0x7DB294u) {
        ctx->pc = 0x7DB294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB290u;
        // 0x7db294: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB298u;
        goto label_7db298;
    }
    ctx->pc = 0x7DB290u;
    SET_GPR_U32(ctx, 31, 0x7DB298u);
    ctx->pc = 0x7DB294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB290u;
    // 0x7db294: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB118u;
    goto label_7db118;
    ctx->pc = 0x7DB298u;
label_7db298:
    // 0x7db298: 0x26c20001  addiu       $v0, $s6, 0x1
    ctx->pc = 0x7db298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
label_7db29c:
    // 0x7db29c: 0x57102b  sltu        $v0, $v0, $s7
    ctx->pc = 0x7db29cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 23)) ? 1 : 0);
label_7db2a0:
    // 0x7db2a0: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
label_7db2a4:
    if (ctx->pc == 0x7DB2A4u) {
        ctx->pc = 0x7DB2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB2A0u;
        // 0x7db2a4: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB2A8u;
        goto label_7db2a8;
    }
    ctx->pc = 0x7DB2A0u;
    {
        const bool branch_taken_0x7db2a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB2A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB2A0u;
        // 0x7db2a4: 0x8fa2000c  lw          $v0, 0xC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db2a0) {
            ctx->pc = 0x7DB2C8u;
            goto label_7db2c8;
        }
    }
    ctx->pc = 0x7DB2A8u;
label_7db2a8:
    // 0x7db2a8: 0x2332021  addu        $a0, $s1, $s3
    ctx->pc = 0x7db2a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
label_7db2ac:
    // 0x7db2ac: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x7db2acu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_7db2b0:
    // 0x7db2b0: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7db2b0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7db2b4:
    // 0x7db2b4: 0x8faa0004  lw          $t2, 0x4($sp)
    ctx->pc = 0x7db2b4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
label_7db2b8:
    // 0x7db2b8: 0x562823  subu        $a1, $v0, $s6
    ctx->pc = 0x7db2b8u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
label_7db2bc:
    // 0x7db2bc: 0x3c0382d  daddu       $a3, $fp, $zero
    ctx->pc = 0x7db2bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_7db2c0:
    // 0x7db2c0: 0xc1f6c46  jal         func_7DB118
label_7db2c4:
    if (ctx->pc == 0x7DB2C4u) {
        ctx->pc = 0x7DB2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB2C0u;
        // 0x7db2c4: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB2C8u;
        goto label_7db2c8;
    }
    ctx->pc = 0x7DB2C0u;
    SET_GPR_U32(ctx, 31, 0x7DB2C8u);
    ctx->pc = 0x7DB2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB2C0u;
    // 0x7db2c4: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB118u;
    goto label_7db118;
    ctx->pc = 0x7DB2C8u;
label_7db2c8:
    // 0x7db2c8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x7db2c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_7db2cc:
    // 0x7db2cc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x7db2ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7db2d0:
    // 0x7db2d0: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x7db2d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_7db2d4:
    // 0x7db2d4: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x7db2d4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7db2d8:
    // 0x7db2d8: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x7db2d8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7db2dc:
    // 0x7db2dc: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x7db2dcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7db2e0:
    // 0x7db2e0: 0x7bb60040  lq          $s6, 0x40($sp)
    ctx->pc = 0x7db2e0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7db2e4:
    // 0x7db2e4: 0x7bb70030  lq          $s7, 0x30($sp)
    ctx->pc = 0x7db2e4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7db2e8:
    // 0x7db2e8: 0x7bbe0020  lq          $fp, 0x20($sp)
    ctx->pc = 0x7db2e8u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7db2ec:
    // 0x7db2ec: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7db2ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_7db2f0:
    // 0x7db2f0: 0x3e00008  jr          $ra
label_7db2f4:
    if (ctx->pc == 0x7DB2F4u) {
        ctx->pc = 0x7DB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB2F0u;
        // 0x7db2f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB2F8u;
        goto label_7db2f8;
    }
    ctx->pc = 0x7DB2F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB2F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB2F0u;
        // 0x7db2f4: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB2F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB2F8u;
label_7db2f8:
    // 0x7db2f8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7db2f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_7db2fc:
    // 0x7db2fc: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7db2fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_7db300:
    // 0x7db300: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7db300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_7db304:
    // 0x7db304: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x7db304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_7db308:
    // 0x7db308: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7db308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_7db30c:
    // 0x7db30c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7db30cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7db310:
    // 0x7db310: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7db310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_7db314:
    // 0x7db314: 0x100902d  daddu       $s2, $t0, $zero
    ctx->pc = 0x7db314u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_7db318:
    // 0x7db318: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7db318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_7db31c:
    // 0x7db31c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x7db31cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7db320:
    // 0x7db320: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7db320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_7db324:
    // 0x7db324: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x7db324u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_7db328:
    // 0x7db328: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7db328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_7db32c:
    // 0x7db32c: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7db32cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_7db330:
    // 0x7db330: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7db330u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7db334:
    // 0x7db334: 0x16400009  bnez        $s2, . + 4 + (0x9 << 2)
label_7db338:
    if (ctx->pc == 0x7DB338u) {
        ctx->pc = 0x7DB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB334u;
        // 0x7db338: 0x140b02d  daddu       $s6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB33Cu;
        goto label_7db33c;
    }
    ctx->pc = 0x7DB334u;
    {
        const bool branch_taken_0x7db334 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DB338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB334u;
        // 0x7db338: 0x140b02d  daddu       $s6, $t2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db334) {
            ctx->pc = 0x7DB35Cu;
            goto label_7db35c;
        }
    }
    ctx->pc = 0x7DB33Cu;
label_7db33c:
    // 0x7db33c: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x7db33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_7db340:
    // 0x7db340: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
label_7db344:
    if (ctx->pc == 0x7DB344u) {
        ctx->pc = 0x7DB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB340u;
        // 0x7db344: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB348u;
        goto label_7db348;
    }
    ctx->pc = 0x7DB340u;
    {
        const bool branch_taken_0x7db340 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x7DB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB340u;
        // 0x7db344: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db340) {
            ctx->pc = 0x7DB35Cu;
            goto label_7db35c;
        }
    }
    ctx->pc = 0x7DB348u;
label_7db348:
    // 0x7db348: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7db348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7db34c:
    // 0x7db34c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7db34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7db350:
    // 0x7db350: 0xc1f1cd0  jal         func_7C7340
label_7db354:
    if (ctx->pc == 0x7DB354u) {
        ctx->pc = 0x7DB354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB350u;
        // 0x7db354: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB358u;
        goto label_7db358;
    }
    ctx->pc = 0x7DB350u;
    SET_GPR_U32(ctx, 31, 0x7DB358u);
    ctx->pc = 0x7DB354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB350u;
    // 0x7db354: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DB350u, 0x7DB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB358u;
label_7db358:
    // 0x7db358: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7db358u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7db35c:
    // 0x7db35c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7db35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_7db360:
    // 0x7db360: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x7db360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_7db364:
    // 0x7db364: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7db364u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_7db368:
    // 0x7db368: 0x2a0382d  daddu       $a3, $s5, $zero
    ctx->pc = 0x7db368u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_7db36c:
    // 0x7db36c: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x7db36cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_7db370:
    // 0x7db370: 0x2c0502d  daddu       $t2, $s6, $zero
    ctx->pc = 0x7db370u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7db374:
    // 0x7db374: 0xc1f6c46  jal         func_7DB118
label_7db378:
    if (ctx->pc == 0x7DB378u) {
        ctx->pc = 0x7DB378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB374u;
        // 0x7db378: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB37Cu;
        goto label_7db37c;
    }
    ctx->pc = 0x7DB374u;
    SET_GPR_U32(ctx, 31, 0x7DB37Cu);
    ctx->pc = 0x7DB378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB374u;
    // 0x7db378: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB118u;
    goto label_7db118;
    ctx->pc = 0x7DB37Cu;
label_7db37c:
    // 0x7db37c: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
label_7db380:
    if (ctx->pc == 0x7DB380u) {
        ctx->pc = 0x7DB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB37Cu;
        // 0x7db380: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB384u;
        goto label_7db384;
    }
    ctx->pc = 0x7DB37Cu;
    {
        const bool branch_taken_0x7db37c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB37Cu;
        // 0x7db380: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7db37c) {
            ctx->pc = 0x7DB390u;
            goto label_7db390;
        }
    }
    ctx->pc = 0x7DB384u;
label_7db384:
    // 0x7db384: 0xc1f1cd8  jal         func_7C7360
label_7db388:
    if (ctx->pc == 0x7DB388u) {
        ctx->pc = 0x7DB388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB384u;
        // 0x7db388: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB38Cu;
        goto label_7db38c;
    }
    ctx->pc = 0x7DB384u;
    SET_GPR_U32(ctx, 31, 0x7DB38Cu);
    ctx->pc = 0x7DB388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DB384u;
    // 0x7db388: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DB384u, 0x7DB38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DB38Cu;
label_7db38c:
    // 0x7db38c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7db38cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_7db390:
    // 0x7db390: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7db390u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_7db394:
    // 0x7db394: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7db394u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_7db398:
    // 0x7db398: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7db398u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7db39c:
    // 0x7db39c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7db39cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7db3a0:
    // 0x7db3a0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7db3a0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7db3a4:
    // 0x7db3a4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7db3a4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_7db3a8:
    // 0x7db3a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7db3a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7db3ac:
    // 0x7db3ac: 0x3e00008  jr          $ra
label_7db3b0:
    if (ctx->pc == 0x7DB3B0u) {
        ctx->pc = 0x7DB3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB3ACu;
        // 0x7db3b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7DB3B4u;
        goto label_7db3b4;
    }
    ctx->pc = 0x7DB3ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DB3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DB3ACu;
        // 0x7db3b0: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DB3ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DB3B4u;
label_7db3b4:
    // 0x7db3b4: 0x0  nop
    ctx->pc = 0x7db3b4u;
    // NOP
}
