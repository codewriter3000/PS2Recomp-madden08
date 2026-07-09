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

// Function: sub_00798220
// Address: 0x798220 - 0x798468
void sub_00798220_0x798220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00798220_0x798220");
#endif

    switch (ctx->pc) {
        case 0x798220u: goto label_798220;
        case 0x798224u: goto label_798224;
        case 0x798228u: goto label_798228;
        case 0x79822cu: goto label_79822c;
        case 0x798230u: goto label_798230;
        case 0x798234u: goto label_798234;
        case 0x798238u: goto label_798238;
        case 0x79823cu: goto label_79823c;
        case 0x798240u: goto label_798240;
        case 0x798244u: goto label_798244;
        case 0x798248u: goto label_798248;
        case 0x79824cu: goto label_79824c;
        case 0x798250u: goto label_798250;
        case 0x798254u: goto label_798254;
        case 0x798258u: goto label_798258;
        case 0x79825cu: goto label_79825c;
        case 0x798260u: goto label_798260;
        case 0x798264u: goto label_798264;
        case 0x798268u: goto label_798268;
        case 0x79826cu: goto label_79826c;
        case 0x798270u: goto label_798270;
        case 0x798274u: goto label_798274;
        case 0x798278u: goto label_798278;
        case 0x79827cu: goto label_79827c;
        case 0x798280u: goto label_798280;
        case 0x798284u: goto label_798284;
        case 0x798288u: goto label_798288;
        case 0x79828cu: goto label_79828c;
        case 0x798290u: goto label_798290;
        case 0x798294u: goto label_798294;
        case 0x798298u: goto label_798298;
        case 0x79829cu: goto label_79829c;
        case 0x7982a0u: goto label_7982a0;
        case 0x7982a4u: goto label_7982a4;
        case 0x7982a8u: goto label_7982a8;
        case 0x7982acu: goto label_7982ac;
        case 0x7982b0u: goto label_7982b0;
        case 0x7982b4u: goto label_7982b4;
        case 0x7982b8u: goto label_7982b8;
        case 0x7982bcu: goto label_7982bc;
        case 0x7982c0u: goto label_7982c0;
        case 0x7982c4u: goto label_7982c4;
        case 0x7982c8u: goto label_7982c8;
        case 0x7982ccu: goto label_7982cc;
        case 0x7982d0u: goto label_7982d0;
        case 0x7982d4u: goto label_7982d4;
        case 0x7982d8u: goto label_7982d8;
        case 0x7982dcu: goto label_7982dc;
        case 0x7982e0u: goto label_7982e0;
        case 0x7982e4u: goto label_7982e4;
        case 0x7982e8u: goto label_7982e8;
        case 0x7982ecu: goto label_7982ec;
        case 0x7982f0u: goto label_7982f0;
        case 0x7982f4u: goto label_7982f4;
        case 0x7982f8u: goto label_7982f8;
        case 0x7982fcu: goto label_7982fc;
        case 0x798300u: goto label_798300;
        case 0x798304u: goto label_798304;
        case 0x798308u: goto label_798308;
        case 0x79830cu: goto label_79830c;
        case 0x798310u: goto label_798310;
        case 0x798314u: goto label_798314;
        case 0x798318u: goto label_798318;
        case 0x79831cu: goto label_79831c;
        case 0x798320u: goto label_798320;
        case 0x798324u: goto label_798324;
        case 0x798328u: goto label_798328;
        case 0x79832cu: goto label_79832c;
        case 0x798330u: goto label_798330;
        case 0x798334u: goto label_798334;
        case 0x798338u: goto label_798338;
        case 0x79833cu: goto label_79833c;
        case 0x798340u: goto label_798340;
        case 0x798344u: goto label_798344;
        case 0x798348u: goto label_798348;
        case 0x79834cu: goto label_79834c;
        case 0x798350u: goto label_798350;
        case 0x798354u: goto label_798354;
        case 0x798358u: goto label_798358;
        case 0x79835cu: goto label_79835c;
        case 0x798360u: goto label_798360;
        case 0x798364u: goto label_798364;
        case 0x798368u: goto label_798368;
        case 0x79836cu: goto label_79836c;
        case 0x798370u: goto label_798370;
        case 0x798374u: goto label_798374;
        case 0x798378u: goto label_798378;
        case 0x79837cu: goto label_79837c;
        case 0x798380u: goto label_798380;
        case 0x798384u: goto label_798384;
        case 0x798388u: goto label_798388;
        case 0x79838cu: goto label_79838c;
        case 0x798390u: goto label_798390;
        case 0x798394u: goto label_798394;
        case 0x798398u: goto label_798398;
        case 0x79839cu: goto label_79839c;
        case 0x7983a0u: goto label_7983a0;
        case 0x7983a4u: goto label_7983a4;
        case 0x7983a8u: goto label_7983a8;
        case 0x7983acu: goto label_7983ac;
        case 0x7983b0u: goto label_7983b0;
        case 0x7983b4u: goto label_7983b4;
        case 0x7983b8u: goto label_7983b8;
        case 0x7983bcu: goto label_7983bc;
        case 0x7983c0u: goto label_7983c0;
        case 0x7983c4u: goto label_7983c4;
        case 0x7983c8u: goto label_7983c8;
        case 0x7983ccu: goto label_7983cc;
        case 0x7983d0u: goto label_7983d0;
        case 0x7983d4u: goto label_7983d4;
        case 0x7983d8u: goto label_7983d8;
        case 0x7983dcu: goto label_7983dc;
        case 0x7983e0u: goto label_7983e0;
        case 0x7983e4u: goto label_7983e4;
        case 0x7983e8u: goto label_7983e8;
        case 0x7983ecu: goto label_7983ec;
        case 0x7983f0u: goto label_7983f0;
        case 0x7983f4u: goto label_7983f4;
        case 0x7983f8u: goto label_7983f8;
        case 0x7983fcu: goto label_7983fc;
        case 0x798400u: goto label_798400;
        case 0x798404u: goto label_798404;
        case 0x798408u: goto label_798408;
        case 0x79840cu: goto label_79840c;
        case 0x798410u: goto label_798410;
        case 0x798414u: goto label_798414;
        case 0x798418u: goto label_798418;
        case 0x79841cu: goto label_79841c;
        case 0x798420u: goto label_798420;
        case 0x798424u: goto label_798424;
        case 0x798428u: goto label_798428;
        case 0x79842cu: goto label_79842c;
        case 0x798430u: goto label_798430;
        case 0x798434u: goto label_798434;
        case 0x798438u: goto label_798438;
        case 0x79843cu: goto label_79843c;
        case 0x798440u: goto label_798440;
        case 0x798444u: goto label_798444;
        case 0x798448u: goto label_798448;
        case 0x79844cu: goto label_79844c;
        case 0x798450u: goto label_798450;
        case 0x798454u: goto label_798454;
        case 0x798458u: goto label_798458;
        case 0x79845cu: goto label_79845c;
        case 0x798460u: goto label_798460;
        case 0x798464u: goto label_798464;
        default: break;
    }

    ctx->pc = 0x798220u;

label_798220:
    // 0x798220: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x798220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
label_798224:
    // 0x798224: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798224u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_798228:
    // 0x798228: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x798228u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
label_79822c:
    // 0x79822c: 0x2403005c  addiu       $v1, $zero, 0x5C
    ctx->pc = 0x79822cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
label_798230:
    // 0x798230: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x798230u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_798234:
    // 0x798234: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x798234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
label_798238:
    // 0x798238: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x798238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
label_79823c:
    // 0x79823c: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x79823cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
label_798240:
    // 0x798240: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x798240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
label_798244:
    // 0x798244: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x798244u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_798248:
    // 0x798248: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x798248u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
label_79824c:
    // 0x79824c: 0x24420850  addiu       $v0, $v0, 0x850
    ctx->pc = 0x79824cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2128));
label_798250:
    // 0x798250: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x798250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
label_798254:
    // 0x798254: 0x240c0001  addiu       $t4, $zero, 0x1
    ctx->pc = 0x798254u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_798258:
    // 0x798258: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x798258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
label_79825c:
    // 0x79825c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x79825cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_798260:
    // 0x798260: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x798260u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
label_798264:
    // 0x798264: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x798264u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
label_798268:
    // 0x798268: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x798268u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
label_79826c:
    // 0x79826c: 0x100b82d  daddu       $s7, $t0, $zero
    ctx->pc = 0x79826cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
label_798270:
    // 0x798270: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x798270u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
label_798274:
    // 0x798274: 0x120f02d  daddu       $fp, $t1, $zero
    ctx->pc = 0x798274u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
label_798278:
    // 0x798278: 0x140a02d  daddu       $s4, $t2, $zero
    ctx->pc = 0x798278u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
label_79827c:
    // 0x79827c: 0x160a82d  daddu       $s5, $t3, $zero
    ctx->pc = 0x79827cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 11) + (uint64_t)GPR_U64(ctx, 0));
label_798280:
    // 0x798280: 0x8c4401e4  lw          $a0, 0x1E4($v0)
    ctx->pc = 0x798280u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 484)));
label_798284:
    // 0x798284: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x798284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_798288:
    // 0x798288: 0x838021  addu        $s0, $a0, $v1
    ctx->pc = 0x798288u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_79828c:
    // 0x79828c: 0xae000040  sw          $zero, 0x40($s0)
    ctx->pc = 0x79828cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 0));
label_798290:
    // 0x798290: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x798290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_798294:
    // 0x798294: 0xae000048  sw          $zero, 0x48($s0)
    ctx->pc = 0x798294u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 0));
label_798298:
    // 0x798298: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x798298u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
label_79829c:
    // 0x79829c: 0xae000054  sw          $zero, 0x54($s0)
    ctx->pc = 0x79829cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 0));
label_7982a0:
    // 0x7982a0: 0xae000058  sw          $zero, 0x58($s0)
    ctx->pc = 0x7982a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 0));
label_7982a4:
    // 0x7982a4: 0xae00004c  sw          $zero, 0x4C($s0)
    ctx->pc = 0x7982a4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 0));
label_7982a8:
    // 0x7982a8: 0xafac0018  sw          $t4, 0x18($sp)
    ctx->pc = 0x7982a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 12));
label_7982ac:
    // 0x7982ac: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_7982b0:
    if (ctx->pc == 0x7982B0u) {
        ctx->pc = 0x7982B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982ACu;
        // 0x7982b0: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7982B4u;
        goto label_7982b4;
    }
    ctx->pc = 0x7982ACu;
    {
        const bool branch_taken_0x7982ac = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7982B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982ACu;
        // 0x7982b0: 0xafa00028  sw          $zero, 0x28($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7982ac) {
            ctx->pc = 0x7982BCu;
            goto label_7982bc;
        }
    }
    ctx->pc = 0x7982B4u;
label_7982b4:
    // 0x7982b4: 0x10000014  b           . + 4 + (0x14 << 2)
label_7982b8:
    if (ctx->pc == 0x7982B8u) {
        ctx->pc = 0x7982B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982B4u;
        // 0x7982b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7982BCu;
        goto label_7982bc;
    }
    ctx->pc = 0x7982B4u;
    {
        const bool branch_taken_0x7982b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7982B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982B4u;
        // 0x7982b8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7982b4) {
            ctx->pc = 0x798308u;
            goto label_798308;
        }
    }
    ctx->pc = 0x7982BCu;
label_7982bc:
    // 0x7982bc: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x7982bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_7982c0:
    // 0x7982c0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_7982c4:
    if (ctx->pc == 0x7982C4u) {
        ctx->pc = 0x7982C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982C0u;
        // 0x7982c4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7982C8u;
        goto label_7982c8;
    }
    ctx->pc = 0x7982C0u;
    {
        const bool branch_taken_0x7982c0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7982C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982C0u;
        // 0x7982c4: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7982c0) {
            ctx->pc = 0x7982D0u;
            goto label_7982d0;
        }
    }
    ctx->pc = 0x7982C8u;
label_7982c8:
    // 0x7982c8: 0x1000000f  b           . + 4 + (0xF << 2)
label_7982cc:
    if (ctx->pc == 0x7982CCu) {
        ctx->pc = 0x7982CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982C8u;
        // 0x7982cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7982D0u;
        goto label_7982d0;
    }
    ctx->pc = 0x7982C8u;
    {
        const bool branch_taken_0x7982c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7982CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982C8u;
        // 0x7982cc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7982c8) {
            ctx->pc = 0x798308u;
            goto label_798308;
        }
    }
    ctx->pc = 0x7982D0u;
label_7982d0:
    // 0x7982d0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_7982d4:
    if (ctx->pc == 0x7982D4u) {
        ctx->pc = 0x7982D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982D0u;
        // 0x7982d4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7982D8u;
        goto label_7982d8;
    }
    ctx->pc = 0x7982D0u;
    {
        const bool branch_taken_0x7982d0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7982D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982D0u;
        // 0x7982d4: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7982d0) {
            ctx->pc = 0x7982E0u;
            goto label_7982e0;
        }
    }
    ctx->pc = 0x7982D8u;
label_7982d8:
    // 0x7982d8: 0x1000000b  b           . + 4 + (0xB << 2)
label_7982dc:
    if (ctx->pc == 0x7982DCu) {
        ctx->pc = 0x7982DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982D8u;
        // 0x7982dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7982E0u;
        goto label_7982e0;
    }
    ctx->pc = 0x7982D8u;
    {
        const bool branch_taken_0x7982d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7982DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982D8u;
        // 0x7982dc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7982d8) {
            ctx->pc = 0x798308u;
            goto label_798308;
        }
    }
    ctx->pc = 0x7982E0u;
label_7982e0:
    // 0x7982e0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_7982e4:
    if (ctx->pc == 0x7982E4u) {
        ctx->pc = 0x7982E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982E0u;
        // 0x7982e4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7982E8u;
        goto label_7982e8;
    }
    ctx->pc = 0x7982E0u;
    {
        const bool branch_taken_0x7982e0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7982E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982E0u;
        // 0x7982e4: 0x24020010  addiu       $v0, $zero, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7982e0) {
            ctx->pc = 0x7982F0u;
            goto label_7982f0;
        }
    }
    ctx->pc = 0x7982E8u;
label_7982e8:
    // 0x7982e8: 0x10000007  b           . + 4 + (0x7 << 2)
label_7982ec:
    if (ctx->pc == 0x7982ECu) {
        ctx->pc = 0x7982ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982E8u;
        // 0x7982ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7982F0u;
        goto label_7982f0;
    }
    ctx->pc = 0x7982E8u;
    {
        const bool branch_taken_0x7982e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7982ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982E8u;
        // 0x7982ec: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7982e8) {
            ctx->pc = 0x798308u;
            goto label_798308;
        }
    }
    ctx->pc = 0x7982F0u;
label_7982f0:
    // 0x7982f0: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
label_7982f4:
    if (ctx->pc == 0x7982F4u) {
        ctx->pc = 0x7982F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982F0u;
        // 0x7982f4: 0x38a30017  xori        $v1, $a1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        ctx->pc = 0x7982F8u;
        goto label_7982f8;
    }
    ctx->pc = 0x7982F0u;
    {
        const bool branch_taken_0x7982f0 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x7982F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982F0u;
        // 0x7982f4: 0x38a30017  xori        $v1, $a1, 0x17 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)23);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7982f0) {
            ctx->pc = 0x798300u;
            goto label_798300;
        }
    }
    ctx->pc = 0x7982F8u;
label_7982f8:
    // 0x7982f8: 0x10000003  b           . + 4 + (0x3 << 2)
label_7982fc:
    if (ctx->pc == 0x7982FCu) {
        ctx->pc = 0x7982FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982F8u;
        // 0x7982fc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798300u;
        goto label_798300;
    }
    ctx->pc = 0x7982F8u;
    {
        const bool branch_taken_0x7982f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7982FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7982F8u;
        // 0x7982fc: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7982f8) {
            ctx->pc = 0x798308u;
            goto label_798308;
        }
    }
    ctx->pc = 0x798300u;
label_798300:
    // 0x798300: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x798300u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_798304:
    // 0x798304: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x798304u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_798308:
    // 0x798308: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x798308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_79830c:
    // 0x79830c: 0x56620006  bnel        $s3, $v0, . + 4 + (0x6 << 2)
label_798310:
    if (ctx->pc == 0x798310u) {
        ctx->pc = 0x798310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79830Cu;
        // 0x798310: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798314u;
        goto label_798314;
    }
    ctx->pc = 0x79830Cu;
    {
        const bool branch_taken_0x79830c = (GPR_U64(ctx, 19) != GPR_U64(ctx, 2));
        if (branch_taken_0x79830c) {
            ctx->pc = 0x798310u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x79830Cu;
            // 0x798310: 0x24030002  addiu       $v1, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x798328u;
            goto label_798328;
        }
    }
    ctx->pc = 0x798314u;
label_798314:
    // 0x798314: 0x8fa300d8  lw          $v1, 0xD8($sp)
    ctx->pc = 0x798314u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_798318:
    // 0x798318: 0x28620001  slti        $v0, $v1, 0x1
    ctx->pc = 0x798318u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)1) ? 1 : 0);
label_79831c:
    // 0x79831c: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x79831cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_798320:
    // 0x798320: 0x10000002  b           . + 4 + (0x2 << 2)
label_798324:
    if (ctx->pc == 0x798324u) {
        ctx->pc = 0x798324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798320u;
        // 0x798324: 0x2180b  movn        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798328u;
        goto label_798328;
    }
    ctx->pc = 0x798320u;
    {
        const bool branch_taken_0x798320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x798324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798320u;
        // 0x798324: 0x2180b  movn        $v1, $zero, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x798320) {
            ctx->pc = 0x79832Cu;
            goto label_79832c;
        }
    }
    ctx->pc = 0x798328u;
label_798328:
    // 0x798328: 0x13180b  movn        $v1, $zero, $s3
    ctx->pc = 0x798328u;
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_79832c:
    // 0x79832c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x79832cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
label_798330:
    // 0x798330: 0x25a50850  addiu       $a1, $t5, 0x850
    ctx->pc = 0x798330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 13), 2128));
label_798334:
    // 0x798334: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x798334u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_798338:
    // 0x798338: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x798338u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_79833c:
    // 0x79833c: 0x24a40020  addiu       $a0, $a1, 0x20
    ctx->pc = 0x79833cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 32));
label_798340:
    // 0x798340: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x798340u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_798344:
    // 0x798344: 0x649021  addu        $s2, $v1, $a0
    ctx->pc = 0x798344u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
label_798348:
    // 0x798348: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x798348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_79834c:
    // 0x79834c: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
label_798350:
    if (ctx->pc == 0x798350u) {
        ctx->pc = 0x798350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79834Cu;
        // 0x798350: 0xa31021  addu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798354u;
        goto label_798354;
    }
    ctx->pc = 0x79834Cu;
    {
        const bool branch_taken_0x79834c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x798350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79834Cu;
        // 0x798350: 0xa31021  addu        $v0, $a1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x79834c) {
            ctx->pc = 0x7983DCu;
            goto label_7983dc;
        }
    }
    ctx->pc = 0x798354u;
label_798354:
    // 0x798354: 0xc1e4c2c  jal         func_7930B0
label_798358:
    if (ctx->pc == 0x798358u) {
        ctx->pc = 0x798358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798354u;
        // 0x798358: 0x8c440068  lw          $a0, 0x68($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79835Cu;
        goto label_79835c;
    }
    ctx->pc = 0x798354u;
    SET_GPR_U32(ctx, 31, 0x79835Cu);
    ctx->pc = 0x798358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798354u;
    // 0x798358: 0x8c440068  lw          $a0, 0x68($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 104)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x798354u, 0x79835Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79835Cu;
label_79835c:
    // 0x79835c: 0xae020048  sw          $v0, 0x48($s0)
    ctx->pc = 0x79835cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 72), GPR_U32(ctx, 2));
label_798360:
    // 0x798360: 0x240400f0  addiu       $a0, $zero, 0xF0
    ctx->pc = 0x798360u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
label_798364:
    // 0x798364: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x798364u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
label_798368:
    // 0x798368: 0xafb60000  sw          $s6, 0x0($sp)
    ctx->pc = 0x798368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 22));
label_79836c:
    // 0x79836c: 0x90430367  lbu         $v1, 0x367($v0)
    ctx->pc = 0x79836cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 871)));
label_798370:
    // 0x798370: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x798370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_798374:
    // 0x798374: 0x8fa200f0  lw          $v0, 0xF0($sp)
    ctx->pc = 0x798374u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 240)));
label_798378:
    // 0x798378: 0xafb70004  sw          $s7, 0x4($sp)
    ctx->pc = 0x798378u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 23));
label_79837c:
    // 0x79837c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x79837cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
label_798380:
    // 0x798380: 0x8fa200d0  lw          $v0, 0xD0($sp)
    ctx->pc = 0x798380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 208)));
label_798384:
    // 0x798384: 0xafb40008  sw          $s4, 0x8($sp)
    ctx->pc = 0x798384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 20));
label_798388:
    // 0x798388: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x798388u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_79838c:
    // 0x79838c: 0x8fa200d8  lw          $v0, 0xD8($sp)
    ctx->pc = 0x79838cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 216)));
label_798390:
    // 0x798390: 0xafb5000c  sw          $s5, 0xC($sp)
    ctx->pc = 0x798390u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 21));
label_798394:
    // 0x798394: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x798394u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
label_798398:
    // 0x798398: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x798398u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
label_79839c:
    // 0x79839c: 0xafb1001c  sw          $s1, 0x1C($sp)
    ctx->pc = 0x79839cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 17));
label_7983a0:
    // 0x7983a0: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7983a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_7983a4:
    // 0x7983a4: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7983a4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_7983a8:
    // 0x7983a8: 0x8e030048  lw          $v1, 0x48($s0)
    ctx->pc = 0x7983a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_7983ac:
    // 0x7983ac: 0xa4640018  sh          $a0, 0x18($v1)
    ctx->pc = 0x7983acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 24), (uint16_t)GPR_U32(ctx, 4));
label_7983b0:
    // 0x7983b0: 0x8fa300f8  lw          $v1, 0xF8($sp)
    ctx->pc = 0x7983b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_7983b4:
    // 0x7983b4: 0x8e020048  lw          $v0, 0x48($s0)
    ctx->pc = 0x7983b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_7983b8:
    // 0x7983b8: 0xa043001a  sb          $v1, 0x1A($v0)
    ctx->pc = 0x7983b8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 26), (uint8_t)GPR_U32(ctx, 3));
label_7983bc:
    // 0x7983bc: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x7983bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_7983c0:
    // 0x7983c0: 0x60f809  jalr        $v1
label_7983c4:
    if (ctx->pc == 0x7983C4u) {
        ctx->pc = 0x7983C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7983C0u;
        // 0x7983c4: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7983C8u;
        goto label_7983c8;
    }
    ctx->pc = 0x7983C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7983C8u);
        ctx->pc = 0x7983C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7983C0u;
        // 0x7983c4: 0x8e040048  lw          $a0, 0x48($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7983C0u, 0x7983C8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7983C8u;
label_7983c8:
    // 0x7983c8: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x7983c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
label_7983cc:
    // 0x7983cc: 0x26040040  addiu       $a0, $s0, 0x40
    ctx->pc = 0x7983ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
label_7983d0:
    // 0x7983d0: 0x8e050048  lw          $a1, 0x48($s0)
    ctx->pc = 0x7983d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 72)));
label_7983d4:
    // 0x7983d4: 0xc1e6f34  jal         func_79BCD0
label_7983d8:
    if (ctx->pc == 0x7983D8u) {
        ctx->pc = 0x7983D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7983D4u;
        // 0x7983d8: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7983DCu;
        goto label_7983dc;
    }
    ctx->pc = 0x7983D4u;
    SET_GPR_U32(ctx, 31, 0x7983DCu);
    ctx->pc = 0x7983D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7983D4u;
    // 0x7983d8: 0xae020044  sw          $v0, 0x44($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BCD0u, 0x7983D4u, 0x7983DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7983DCu;
label_7983dc:
    // 0x7983dc: 0x13c00013  beqz        $fp, . + 4 + (0x13 << 2)
label_7983e0:
    if (ctx->pc == 0x7983E0u) {
        ctx->pc = 0x7983E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7983DCu;
        // 0x7983e0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7983E4u;
        goto label_7983e4;
    }
    ctx->pc = 0x7983DCu;
    {
        const bool branch_taken_0x7983dc = (GPR_U64(ctx, 30) == GPR_U64(ctx, 0));
        ctx->pc = 0x7983E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7983DCu;
        // 0x7983e0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7983dc) {
            ctx->pc = 0x79842Cu;
            goto label_79842c;
        }
    }
    ctx->pc = 0x7983E4u;
label_7983e4:
    // 0x7983e4: 0x24041834  addiu       $a0, $zero, 0x1834
    ctx->pc = 0x7983e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6196));
label_7983e8:
    // 0x7983e8: 0xc1e4c2c  jal         func_7930B0
label_7983ec:
    if (ctx->pc == 0x7983ECu) {
        ctx->pc = 0x7983ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7983E8u;
        // 0x7983ec: 0x53880b  movn        $s1, $v0, $s3 (Delay Slot)
        if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7983F0u;
        goto label_7983f0;
    }
    ctx->pc = 0x7983E8u;
    SET_GPR_U32(ctx, 31, 0x7983F0u);
    ctx->pc = 0x7983ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7983E8u;
    // 0x7983ec: 0x53880b  movn        $s1, $v0, $s3 (Delay Slot)
    if (GPR_U64(ctx, 19) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7930B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7930B0u, 0x7983E8u, 0x7983F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7983F0u;
label_7983f0:
    // 0x7983f0: 0xae02004c  sw          $v0, 0x4C($s0)
    ctx->pc = 0x7983f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 76), GPR_U32(ctx, 2));
label_7983f4:
    // 0x7983f4: 0x240400c8  addiu       $a0, $zero, 0xC8
    ctx->pc = 0x7983f4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 200));
label_7983f8:
    // 0x7983f8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x7983f8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
label_7983fc:
    // 0x7983fc: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x7983fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
label_798400:
    // 0x798400: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x798400u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_798404:
    // 0x798404: 0x8e02004c  lw          $v0, 0x4C($s0)
    ctx->pc = 0x798404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_798408:
    // 0x798408: 0xa4440018  sh          $a0, 0x18($v0)
    ctx->pc = 0x798408u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 24), (uint16_t)GPR_U32(ctx, 4));
label_79840c:
    // 0x79840c: 0x8fa200f8  lw          $v0, 0xF8($sp)
    ctx->pc = 0x79840cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 248)));
label_798410:
    // 0x798410: 0x8e03004c  lw          $v1, 0x4C($s0)
    ctx->pc = 0x798410u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_798414:
    // 0x798414: 0xa062001a  sb          $v0, 0x1A($v1)
    ctx->pc = 0x798414u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 26), (uint8_t)GPR_U32(ctx, 2));
label_798418:
    // 0x798418: 0xc1e65bc  jal         func_7996F0
label_79841c:
    if (ctx->pc == 0x79841Cu) {
        ctx->pc = 0x79841Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798418u;
        // 0x79841c: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798420u;
        goto label_798420;
    }
    ctx->pc = 0x798418u;
    SET_GPR_U32(ctx, 31, 0x798420u);
    ctx->pc = 0x79841Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798418u;
    // 0x79841c: 0x8e04004c  lw          $a0, 0x4C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7996F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7996F0u, 0x798418u, 0x798420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x798420u;
label_798420:
    // 0x798420: 0x8e05004c  lw          $a1, 0x4C($s0)
    ctx->pc = 0x798420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 76)));
label_798424:
    // 0x798424: 0xc1e6f34  jal         func_79BCD0
label_798428:
    if (ctx->pc == 0x798428u) {
        ctx->pc = 0x798428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x798424u;
        // 0x798428: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79842Cu;
        goto label_79842c;
    }
    ctx->pc = 0x798424u;
    SET_GPR_U32(ctx, 31, 0x79842Cu);
    ctx->pc = 0x798428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x798424u;
    // 0x798428: 0x26040040  addiu       $a0, $s0, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79BCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79BCD0u, 0x798424u, 0x79842Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79842Cu;
label_79842c:
    // 0x79842c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x79842cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_798430:
    // 0x798430: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x798430u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_798434:
    // 0x798434: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x798434u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_798438:
    // 0x798438: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x798438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
label_79843c:
    // 0x79843c: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x79843cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
label_798440:
    // 0x798440: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x798440u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_798444:
    // 0x798444: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x798444u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_798448:
    // 0x798448: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x798448u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_79844c:
    // 0x79844c: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x79844cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_798450:
    // 0x798450: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x798450u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_798454:
    // 0x798454: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x798454u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_798458:
    // 0x798458: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x798458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
label_79845c:
    // 0x79845c: 0x3e00008  jr          $ra
label_798460:
    if (ctx->pc == 0x798460u) {
        ctx->pc = 0x798460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79845Cu;
        // 0x798460: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = 0x798464u;
        goto label_798464;
    }
    ctx->pc = 0x79845Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x798460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79845Cu;
        // 0x798460: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79845Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x798464u;
label_798464:
    // 0x798464: 0x0  nop
    ctx->pc = 0x798464u;
    // NOP
}
