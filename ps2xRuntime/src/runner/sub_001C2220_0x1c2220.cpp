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

// Function: sub_001C2220
// Address: 0x1c2220 - 0x1c2768
void sub_001C2220_0x1c2220(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C2220_0x1c2220");
#endif

    switch (ctx->pc) {
        case 0x1c2254u: goto label_1c2254;
        case 0x1c2264u: goto label_1c2264;
        case 0x1c2404u: goto label_1c2404;
        case 0x1c2420u: goto label_1c2420;
        case 0x1c2428u: goto label_1c2428;
        case 0x1c2440u: goto label_1c2440;
        case 0x1c2468u: goto label_1c2468;
        case 0x1c2488u: goto label_1c2488;
        case 0x1c2498u: goto label_1c2498;
        case 0x1c24bcu: goto label_1c24bc;
        case 0x1c24dcu: goto label_1c24dc;
        case 0x1c250cu: goto label_1c250c;
        case 0x1c2520u: goto label_1c2520;
        case 0x1c2554u: goto label_1c2554;
        case 0x1c2598u: goto label_1c2598;
        case 0x1c25dcu: goto label_1c25dc;
        case 0x1c25f0u: goto label_1c25f0;
        case 0x1c2604u: goto label_1c2604;
        case 0x1c2618u: goto label_1c2618;
        case 0x1c2634u: goto label_1c2634;
        case 0x1c2664u: goto label_1c2664;
        case 0x1c2674u: goto label_1c2674;
        case 0x1c2694u: goto label_1c2694;
        case 0x1c26a8u: goto label_1c26a8;
        case 0x1c26c8u: goto label_1c26c8;
        case 0x1c26d4u: goto label_1c26d4;
        case 0x1c26e8u: goto label_1c26e8;
        case 0x1c26f0u: goto label_1c26f0;
        case 0x1c270cu: goto label_1c270c;
        case 0x1c2718u: goto label_1c2718;
        case 0x1c272cu: goto label_1c272c;
        default: break;
    }

    ctx->pc = 0x1c2220u;

    // 0x1c2220: 0x27bdfe50  addiu       $sp, $sp, -0x1B0
    ctx->pc = 0x1c2220u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966864));
    // 0x1c2224: 0x7fb001a0  sq          $s0, 0x1A0($sp)
    ctx->pc = 0x1c2224u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 16));
    // 0x1c2228: 0x3c10ffff  lui         $s0, 0xFFFF
    ctx->pc = 0x1c2228u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)65535 << 16));
    // 0x1c222c: 0x7fb40160  sq          $s4, 0x160($sp)
    ctx->pc = 0x1c222cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 20));
    // 0x1c2230: 0x3610ffff  ori         $s0, $s0, 0xFFFF
    ctx->pc = 0x1c2230u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)65535);
    // 0x1c2234: 0x7fb50150  sq          $s5, 0x150($sp)
    ctx->pc = 0x1c2234u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 21));
    // 0x1c2238: 0x7fb10190  sq          $s1, 0x190($sp)
    ctx->pc = 0x1c2238u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 17));
    // 0x1c223c: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x1c223cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2240: 0x7fb20180  sq          $s2, 0x180($sp)
    ctx->pc = 0x1c2240u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 18));
    // 0x1c2244: 0x7fb30170  sq          $s3, 0x170($sp)
    ctx->pc = 0x1c2244u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 19));
    // 0x1c2248: 0xffbf0140  sd          $ra, 0x140($sp)
    ctx->pc = 0x1c2248u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 320), GPR_U64(ctx, 31));
    // 0x1c224c: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x1C224Cu;
    SET_GPR_U32(ctx, 31, 0x1C2254u);
    ctx->pc = 0x1C2250u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C224Cu;
    // 0x1c2250: 0xafb00110  sw          $s0, 0x110($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 272), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x1C224Cu, 0x1C2254u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2254u;
label_1c2254:
    // 0x1c2254: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x1c2254u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2258: 0x27a50110  addiu       $a1, $sp, 0x110
    ctx->pc = 0x1c2258u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x1c225c: 0xc1fe732  jal         func_7F9CC8
    ctx->pc = 0x1C225Cu;
    SET_GPR_U32(ctx, 31, 0x1C2264u);
    ctx->pc = 0x1C2260u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C225Cu;
    // 0x1c2260: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9CC8u, 0x1C225Cu, 0x1C2264u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2264u;
label_1c2264:
    // 0x1c2264: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x1c2264u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x1c2268: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x1c2268u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c226c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x1c226cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x1c2270: 0x240a0006  addiu       $t2, $zero, 0x6
    ctx->pc = 0x1c2270u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x1c2274: 0xac830020  sw          $v1, 0x20($a0)
    ctx->pc = 0x1c2274u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 3));
    // 0x1c2278: 0x3409b282  ori         $t1, $zero, 0xB282
    ctx->pc = 0x1c2278u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1c227c: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1c227cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1c2280: 0x352998a0  ori         $t1, $t1, 0x98A0
    ctx->pc = 0x1c2280u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)39072);
    // 0x1c2284: 0x94c38  dsll        $t1, $t1, 16
    ctx->pc = 0x1c2284u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 16);
    // 0x1c2288: 0x3529a69e  ori         $t1, $t1, 0xA69E
    ctx->pc = 0x1c2288u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)42654);
    // 0x1c228c: 0x94bf8  dsll        $t1, $t1, 15
    ctx->pc = 0x1c228cu;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) << 15);
    // 0x1c2290: 0x35295050  ori         $t1, $t1, 0x5050
    ctx->pc = 0x1c2290u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 9) | (uint64_t)(uint16_t)20560);
    // 0x1c2294: 0xffa90038  sd          $t1, 0x38($sp)
    ctx->pc = 0x1c2294u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 56), GPR_U64(ctx, 9));
    // 0x1c2298: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x1c2298u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x1c229c: 0xafaa0030  sw          $t2, 0x30($sp)
    ctx->pc = 0x1c229cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 10));
    // 0x1c22a0: 0x2403001a  addiu       $v1, $zero, 0x1A
    ctx->pc = 0x1c22a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x1c22a4: 0xac820010  sw          $v0, 0x10($a0)
    ctx->pc = 0x1c22a4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 2));
    // 0x1c22a8: 0x27a500d0  addiu       $a1, $sp, 0xD0
    ctx->pc = 0x1c22a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x1c22ac: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x1c22acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x1c22b0: 0x3c025941  lui         $v0, 0x5941
    ctx->pc = 0x1c22b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22849 << 16));
    // 0x1c22b4: 0xaca40008  sw          $a0, 0x8($a1)
    ctx->pc = 0x1c22b4u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 4));
    // 0x1c22b8: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1c22b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1c22bc: 0xafa200d0  sw          $v0, 0xD0($sp)
    ctx->pc = 0x1c22bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 208), GPR_U32(ctx, 2));
    // 0x1c22c0: 0x240e0002  addiu       $t6, $zero, 0x2
    ctx->pc = 0x1c22c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x1c22c4: 0x3c070001  lui         $a3, 0x1
    ctx->pc = 0x1c22c4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)1 << 16));
    // 0x1c22c8: 0xacae0004  sw          $t6, 0x4($a1)
    ctx->pc = 0x1c22c8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 14));
    // 0x1c22cc: 0x27a40058  addiu       $a0, $sp, 0x58
    ctx->pc = 0x1c22ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1c22d0: 0x34e70003  ori         $a3, $a3, 0x3
    ctx->pc = 0x1c22d0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)3);
    // 0x1c22d4: 0xac870020  sw          $a3, 0x20($a0)
    ctx->pc = 0x1c22d4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 7));
    // 0x1c22d8: 0x340298a0  ori         $v0, $zero, 0x98A0
    ctx->pc = 0x1c22d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39072);
    // 0x1c22dc: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1c22dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1c22e0: 0x3442848c  ori         $v0, $v0, 0x848C
    ctx->pc = 0x1c22e0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)33932);
    // 0x1c22e4: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1c22e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1c22e8: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1c22e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1c22ec: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1c22ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1c22f0: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1c22f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1c22f4: 0xffa20060  sd          $v0, 0x60($sp)
    ctx->pc = 0x1c22f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 2));
    // 0x1c22f8: 0x3c034c50  lui         $v1, 0x4C50
    ctx->pc = 0x1c22f8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19536 << 16));
    // 0x1c22fc: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x1c22fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
    // 0x1c2300: 0x34634246  ori         $v1, $v1, 0x4246
    ctx->pc = 0x1c2300u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16966);
    // 0x1c2304: 0xac8a0010  sw          $t2, 0x10($a0)
    ctx->pc = 0x1c2304u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 10));
    // 0x1c2308: 0x3402b282  ori         $v0, $zero, 0xB282
    ctx->pc = 0x1c2308u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1c230c: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1c230cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1c2310: 0x344298a0  ori         $v0, $v0, 0x98A0
    ctx->pc = 0x1c2310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)39072);
    // 0x1c2314: 0x21438  dsll        $v0, $v0, 16
    ctx->pc = 0x1c2314u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 16);
    // 0x1c2318: 0x34428892  ori         $v0, $v0, 0x8892
    ctx->pc = 0x1c2318u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)34962);
    // 0x1c231c: 0x213f8  dsll        $v0, $v0, 15
    ctx->pc = 0x1c231cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) << 15);
    // 0x1c2320: 0x34424750  ori         $v0, $v0, 0x4750
    ctx->pc = 0x1c2320u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18256);
    // 0x1c2324: 0xffa20070  sd          $v0, 0x70($sp)
    ctx->pc = 0x1c2324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 2));
    // 0x1c2328: 0x27a60080  addiu       $a2, $sp, 0x80
    ctx->pc = 0x1c2328u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x1c232c: 0xafa400e4  sw          $a0, 0xE4($sp)
    ctx->pc = 0x1c232cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 228), GPR_U32(ctx, 4));
    // 0x1c2330: 0x3408a6a0  ori         $t0, $zero, 0xA6A0
    ctx->pc = 0x1c2330u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)42656);
    // 0x1c2334: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1c2334u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1c2338: 0x350898a0  ori         $t0, $t0, 0x98A0
    ctx->pc = 0x1c2338u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)39072);
    // 0x1c233c: 0x84438  dsll        $t0, $t0, 16
    ctx->pc = 0x1c233cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 16);
    // 0x1c2340: 0x3508a69e  ori         $t0, $t0, 0xA69E
    ctx->pc = 0x1c2340u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)42654);
    // 0x1c2344: 0x843f8  dsll        $t0, $t0, 15
    ctx->pc = 0x1c2344u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) << 15);
    // 0x1c2348: 0x35085050  ori         $t0, $t0, 0x5050
    ctx->pc = 0x1c2348u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)20560);
    // 0x1c234c: 0xafa300dc  sw          $v1, 0xDC($sp)
    ctx->pc = 0x1c234cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 220), GPR_U32(ctx, 3));
    // 0x1c2350: 0x3c025350  lui         $v0, 0x5350
    ctx->pc = 0x1c2350u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21328 << 16));
    // 0x1c2354: 0xafa000e0  sw          $zero, 0xE0($sp)
    ctx->pc = 0x1c2354u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 224), GPR_U32(ctx, 0));
    // 0x1c2358: 0x34424c50  ori         $v0, $v0, 0x4C50
    ctx->pc = 0x1c2358u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)19536);
    // 0x1c235c: 0xacc70020  sw          $a3, 0x20($a2)
    ctx->pc = 0x1c235cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 32), GPR_U32(ctx, 7));
    // 0x1c2360: 0x27ab00a8  addiu       $t3, $sp, 0xA8
    ctx->pc = 0x1c2360u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 168));
    // 0x1c2364: 0xffa80088  sd          $t0, 0x88($sp)
    ctx->pc = 0x1c2364u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 136), GPR_U64(ctx, 8));
    // 0x1c2368: 0x340d9a82  ori         $t5, $zero, 0x9A82
    ctx->pc = 0x1c2368u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)39554);
    // 0x1c236c: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x1c236cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x1c2370: 0x35ad8aa8  ori         $t5, $t5, 0x8AA8
    ctx->pc = 0x1c2370u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)35496);
    // 0x1c2374: 0xd6c38  dsll        $t5, $t5, 16
    ctx->pc = 0x1c2374u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 16);
    // 0x1c2378: 0x35ad8892  ori         $t5, $t5, 0x8892
    ctx->pc = 0x1c2378u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)34962);
    // 0x1c237c: 0xd6bf8  dsll        $t5, $t5, 15
    ctx->pc = 0x1c237cu;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) << 15);
    // 0x1c2380: 0x35ad4754  ori         $t5, $t5, 0x4754
    ctx->pc = 0x1c2380u;
    SET_GPR_U64(ctx, 13, GPR_U64(ctx, 13) | (uint64_t)(uint16_t)18260);
    // 0x1c2384: 0xafaa0080  sw          $t2, 0x80($sp)
    ctx->pc = 0x1c2384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 10));
    // 0x1c2388: 0x3c034d41  lui         $v1, 0x4D41
    ctx->pc = 0x1c2388u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)19777 << 16));
    // 0x1c238c: 0xacca0010  sw          $t2, 0x10($a2)
    ctx->pc = 0x1c238cu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 16), GPR_U32(ctx, 10));
    // 0x1c2390: 0x34634554  ori         $v1, $v1, 0x4554
    ctx->pc = 0x1c2390u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)17748);
    // 0x1c2394: 0xffa90098  sd          $t1, 0x98($sp)
    ctx->pc = 0x1c2394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 152), GPR_U64(ctx, 9));
    // 0x1c2398: 0x340cb282  ori         $t4, $zero, 0xB282
    ctx->pc = 0x1c2398u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x1c239c: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x1c239cu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x1c23a0: 0x358c98a0  ori         $t4, $t4, 0x98A0
    ctx->pc = 0x1c23a0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)39072);
    // 0x1c23a4: 0xc6438  dsll        $t4, $t4, 16
    ctx->pc = 0x1c23a4u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 16);
    // 0x1c23a8: 0x358c8892  ori         $t4, $t4, 0x8892
    ctx->pc = 0x1c23a8u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)34962);
    // 0x1c23ac: 0xc63f8  dsll        $t4, $t4, 15
    ctx->pc = 0x1c23acu;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) << 15);
    // 0x1c23b0: 0x358c4754  ori         $t4, $t4, 0x4754
    ctx->pc = 0x1c23b0u;
    SET_GPR_U64(ctx, 12, GPR_U64(ctx, 12) | (uint64_t)(uint16_t)18260);
    // 0x1c23b4: 0xafa600f0  sw          $a2, 0xF0($sp)
    ctx->pc = 0x1c23b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 240), GPR_U32(ctx, 6));
    // 0x1c23b8: 0x27a80114  addiu       $t0, $sp, 0x114
    ctx->pc = 0x1c23b8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x1c23bc: 0xafa200e8  sw          $v0, 0xE8($sp)
    ctx->pc = 0x1c23bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 232), GPR_U32(ctx, 2));
    // 0x1c23c0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x1c23c0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c23c4: 0xafa000ec  sw          $zero, 0xEC($sp)
    ctx->pc = 0x1c23c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 236), GPR_U32(ctx, 0));
    // 0x1c23c8: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x1c23c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c23cc: 0xad670020  sw          $a3, 0x20($t3)
    ctx->pc = 0x1c23ccu;
    WRITE32(ADD32(GPR_U32(ctx, 11), 32), GPR_U32(ctx, 7));
    // 0x1c23d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c23d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c23d4: 0xffad00b0  sd          $t5, 0xB0($sp)
    ctx->pc = 0x1c23d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 13));
    // 0x1c23d8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1c23d8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c23dc: 0xafaa00a8  sw          $t2, 0xA8($sp)
    ctx->pc = 0x1c23dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 10));
    // 0x1c23e0: 0xad6a0010  sw          $t2, 0x10($t3)
    ctx->pc = 0x1c23e0u;
    WRITE32(ADD32(GPR_U32(ctx, 11), 16), GPR_U32(ctx, 10));
    // 0x1c23e4: 0xafa300f4  sw          $v1, 0xF4($sp)
    ctx->pc = 0x1c23e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 244), GPR_U32(ctx, 3));
    // 0x1c23e8: 0xffac00c0  sd          $t4, 0xC0($sp)
    ctx->pc = 0x1c23e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 12));
    // 0x1c23ec: 0xafab00fc  sw          $t3, 0xFC($sp)
    ctx->pc = 0x1c23ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 252), GPR_U32(ctx, 11));
    // 0x1c23f0: 0xafa000f8  sw          $zero, 0xF8($sp)
    ctx->pc = 0x1c23f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 248), GPR_U32(ctx, 0));
    // 0x1c23f4: 0xafa00108  sw          $zero, 0x108($sp)
    ctx->pc = 0x1c23f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 264), GPR_U32(ctx, 0));
    // 0x1c23f8: 0xafb00100  sw          $s0, 0x100($sp)
    ctx->pc = 0x1c23f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 256), GPR_U32(ctx, 16));
    // 0x1c23fc: 0xc1fe96c  jal         func_7FA5B0
    ctx->pc = 0x1C23FCu;
    SET_GPR_U32(ctx, 31, 0x1C2404u);
    ctx->pc = 0x1C2400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C23FCu;
    // 0x1c2400: 0xafae0104  sw          $t6, 0x104($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 260), GPR_U32(ctx, 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA5B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA5B0u, 0x1C23FCu, 0x1C2404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2404u;
label_1c2404:
    // 0x1c2404: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x1c2404u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c2408: 0x3c070014  lui         $a3, 0x14
    ctx->pc = 0x1c2408u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)20 << 16));
    // 0x1c240c: 0x8fa60114  lw          $a2, 0x114($sp)
    ctx->pc = 0x1c240cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    // 0x1c2410: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x1c2410u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2414: 0x24e7a4b0  addiu       $a3, $a3, -0x5B50
    ctx->pc = 0x1c2414u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943920));
    // 0x1c2418: 0xc1feaf2  jal         func_7FABC8
    ctx->pc = 0x1C2418u;
    SET_GPR_U32(ctx, 31, 0x1C2420u);
    ctx->pc = 0x1C241Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2418u;
    // 0x1c241c: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FABC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FABC8u, 0x1C2418u, 0x1C2420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2420u;
label_1c2420:
    // 0x1c2420: 0xc1fe996  jal         func_7FA658
    ctx->pc = 0x1C2420u;
    SET_GPR_U32(ctx, 31, 0x1C2428u);
    ctx->pc = 0x1C2424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2420u;
    // 0x1c2424: 0x8fa40114  lw          $a0, 0x114($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA658u, 0x1C2420u, 0x1C2428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2428u;
label_1c2428:
    // 0x1c2428: 0x8fa60110  lw          $a2, 0x110($sp)
    ctx->pc = 0x1c2428u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c242c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c242cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2430: 0x24a510b0  addiu       $a1, $a1, 0x10B0
    ctx->pc = 0x1c2430u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4272));
    // 0x1c2434: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2434u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2438: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2438u;
    SET_GPR_U32(ctx, 31, 0x1C2440u);
    ctx->pc = 0x1C243Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2438u;
    // 0x1c243c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2438u, 0x1C2440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2440u;
label_1c2440:
    // 0x1c2440: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2444: 0xafb00018  sw          $s0, 0x18($sp)
    ctx->pc = 0x1c2444u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 16));
    // 0x1c2448: 0x24a50fe0  addiu       $a1, $a1, 0xFE0
    ctx->pc = 0x1c2448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4064));
    // 0x1c244c: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1c244cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1c2450: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1c2450u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c2454: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2458: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1c2458u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1c245c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c245cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c2460: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2460u;
    SET_GPR_U32(ctx, 31, 0x1C2468u);
    ctx->pc = 0x1C2464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2460u;
    // 0x1c2464: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2460u, 0x1C2468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2468u;
label_1c2468:
    // 0x1c2468: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x1c2468u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c246c: 0x10430017  beq         $v0, $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C246Cu;
    {
        const bool branch_taken_0x1c246c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C2470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C246Cu;
        // 0x1c2470: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c246c) {
            ctx->pc = 0x1C24CCu;
            goto label_1c24cc;
        }
    }
    ctx->pc = 0x1C2474u;
    // 0x1c2474: 0x3c130011  lui         $s3, 0x11
    ctx->pc = 0x1c2474u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)17 << 16));
    // 0x1c2478: 0x3c120012  lui         $s2, 0x12
    ctx->pc = 0x1c2478u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)18 << 16));
    // 0x1c247c: 0x24110015  addiu       $s1, $zero, 0x15
    ctx->pc = 0x1c247cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c2480: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2484: 0x0  nop
    ctx->pc = 0x1c2484u;
    // NOP
label_1c2488:
    // 0x1c2488: 0x26657330  addiu       $a1, $s3, 0x7330
    ctx->pc = 0x1c2488u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 29488));
    // 0x1c248c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c248cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c2490: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2490u;
    SET_GPR_U32(ctx, 31, 0x1C2498u);
    ctx->pc = 0x1C2494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2490u;
    // 0x1c2494: 0x27a70118  addiu       $a3, $sp, 0x118 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2490u, 0x1C2498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2498u;
label_1c2498:
    // 0x1c2498: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2498u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c249c: 0x16000008  bnez        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C249Cu;
    {
        const bool branch_taken_0x1c249c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C24A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C249Cu;
        // 0x1c24a0: 0x26940001  addiu       $s4, $s4, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c249c) {
            ctx->pc = 0x1C24C0u;
            goto label_1c24c0;
        }
    }
    ctx->pc = 0x1C24A4u;
    // 0x1c24a4: 0x8fa60110  lw          $a2, 0x110($sp)
    ctx->pc = 0x1c24a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c24a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c24a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c24ac: 0x8fa80118  lw          $t0, 0x118($sp)
    ctx->pc = 0x1c24acu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x1c24b0: 0x264510d8  addiu       $a1, $s2, 0x10D8
    ctx->pc = 0x1c24b0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4312));
    // 0x1c24b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C24B4u;
    SET_GPR_U32(ctx, 31, 0x1C24BCu);
    ctx->pc = 0x1C24B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C24B4u;
    // 0x1c24b8: 0x280382d  daddu       $a3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C24B4u, 0x1C24BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24BCu;
label_1c24bc:
    // 0x1c24bc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c24bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1c24c0:
    // 0x1c24c0: 0x1611fff1  bne         $s0, $s1, . + 4 + (-0xF << 2)
    ctx->pc = 0x1C24C0u;
    {
        const bool branch_taken_0x1c24c0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 17));
        ctx->pc = 0x1C24C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C24C0u;
        // 0x1c24c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c24c0) {
            ctx->pc = 0x1C2488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c2488;
        }
    }
    ctx->pc = 0x1C24C8u;
    // 0x1c24c8: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1c24c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1c24cc:
    // 0x1c24cc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1C24CCu;
    {
        const bool branch_taken_0x1c24cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C24D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C24CCu;
        // 0x1c24d0: 0x8f87d798  lw          $a3, -0x2868($gp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c24cc) {
            ctx->pc = 0x1C24F8u;
            goto label_1c24f8;
        }
    }
    ctx->pc = 0x1C24D4u;
    // 0x1c24d4: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C24D4u;
    SET_GPR_U32(ctx, 31, 0x1C24DCu);
    ctx->pc = 0x1C24D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C24D4u;
    // 0x1c24d8: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C24D4u, 0x1C24DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C24DCu;
label_1c24dc:
    // 0x1c24dc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x1c24dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x1c24e0: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x1c24e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x1c24e4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1c24e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1c24e8: 0xa7a00014  sh          $zero, 0x14($sp)
    ctx->pc = 0x1c24e8u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 20), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c24ec: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x1c24ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x1c24f0: 0xafa0001c  sw          $zero, 0x1C($sp)
    ctx->pc = 0x1c24f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 0));
    // 0x1c24f4: 0x8f87d798  lw          $a3, -0x2868($gp)
    ctx->pc = 0x1c24f4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
label_1c24f8:
    // 0x1c24f8: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c24f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c24fc: 0x24a50728  addiu       $a1, $a1, 0x728
    ctx->pc = 0x1c24fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1832));
    // 0x1c2500: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2500u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2504: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2504u;
    SET_GPR_U32(ctx, 31, 0x1C250Cu);
    ctx->pc = 0x1C2508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2504u;
    // 0x1c2508: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2504u, 0x1C250Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C250Cu;
label_1c250c:
    // 0x1c250c: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x1c250cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c2510: 0x10430069  beq         $v0, $v1, . + 4 + (0x69 << 2)
    ctx->pc = 0x1C2510u;
    {
        const bool branch_taken_0x1c2510 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C2514u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2510u;
        // 0x1c2514: 0x8fa20010  lw          $v0, 0x10($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2510) {
            ctx->pc = 0x1C26B8u;
            goto label_1c26b8;
        }
    }
    ctx->pc = 0x1C2518u;
    // 0x1c2518: 0x27a20130  addiu       $v0, $sp, 0x130
    ctx->pc = 0x1c2518u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
    // 0x1c251c: 0x0  nop
    ctx->pc = 0x1c251cu;
    // NOP
label_1c2520:
    // 0x1c2520: 0x27a7011c  addiu       $a3, $sp, 0x11C
    ctx->pc = 0x1c2520u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x1c2524: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2524u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2528: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x1c2528u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c252c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x1c252cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2530: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c2530u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1c2534: 0x24a51108  addiu       $a1, $a1, 0x1108
    ctx->pc = 0x1c2534u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4360));
    // 0x1c2538: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2538u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c253c: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x1c253cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c2540: 0x27a80120  addiu       $t0, $sp, 0x120
    ctx->pc = 0x1c2540u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
    // 0x1c2544: 0x27a90124  addiu       $t1, $sp, 0x124
    ctx->pc = 0x1c2544u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 292));
    // 0x1c2548: 0x27aa0128  addiu       $t2, $sp, 0x128
    ctx->pc = 0x1c2548u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 296));
    // 0x1c254c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C254Cu;
    SET_GPR_U32(ctx, 31, 0x1C2554u);
    ctx->pc = 0x1C2550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C254Cu;
    // 0x1c2550: 0x27ab012c  addiu       $t3, $sp, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C254Cu, 0x1C2554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2554u;
label_1c2554:
    // 0x1c2554: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2554u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2558: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1c2558u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c255c: 0x12020055  beq         $s0, $v0, . + 4 + (0x55 << 2)
    ctx->pc = 0x1C255Cu;
    {
        const bool branch_taken_0x1c255c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1C2560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C255Cu;
        // 0x1c2560: 0x8fa30124  lw          $v1, 0x124($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c255c) {
            ctx->pc = 0x1C26B4u;
            goto label_1c26b4;
        }
    }
    ctx->pc = 0x1C2564u;
    // 0x1c2564: 0x2c620010  sltiu       $v0, $v1, 0x10
    ctx->pc = 0x1c2564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)16) ? 1 : 0);
    // 0x1c2568: 0x1040004f  beqz        $v0, . + 4 + (0x4F << 2)
    ctx->pc = 0x1C2568u;
    {
        const bool branch_taken_0x1c2568 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C256Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2568u;
        // 0x1c256c: 0x3c020012  lui         $v0, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2568) {
            ctx->pc = 0x1C26A8u;
            goto label_1c26a8;
        }
    }
    ctx->pc = 0x1C2570u;
    // 0x1c2570: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x1c2570u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x1c2574: 0x24421250  addiu       $v0, $v0, 0x1250
    ctx->pc = 0x1c2574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4688));
    // 0x1c2578: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1c2578u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c257c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x1c257cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1c2580: 0x800008  jr          $a0
    ctx->pc = 0x1C2580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x1C2588u: goto label_1c2588;
            case 0x1C25A0u: goto label_1c25a0;
            case 0x1C263Cu: goto label_1c263c;
            case 0x1C26A8u: goto label_1c26a8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2580u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x1C2588u;
label_1c2588:
    // 0x1c2588: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x1c2588u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1c258c: 0x8fa5011c  lw          $a1, 0x11C($sp)
    ctx->pc = 0x1c258cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1c2590: 0xc08754c  jal         func_21D530
    ctx->pc = 0x1C2590u;
    SET_GPR_U32(ctx, 31, 0x1C2598u);
    ctx->pc = 0x1C2594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2590u;
    // 0x1c2594: 0x8fa60130  lw          $a2, 0x130($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D530u, 0x1C2590u, 0x1C2598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2598u;
label_1c2598:
    // 0x1c2598: 0x10000044  b           . + 4 + (0x44 << 2)
    ctx->pc = 0x1C2598u;
    {
        const bool branch_taken_0x1c2598 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C259Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2598u;
        // 0x1c259c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2598) {
            ctx->pc = 0x1C26ACu;
            goto label_1c26ac;
        }
    }
    ctx->pc = 0x1C25A0u;
label_1c25a0:
    // 0x1c25a0: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c25a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c25a4: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1c25a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1c25a8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c25a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c25ac: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c25acu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c25b0: 0x8fa70110  lw          $a3, 0x110($sp)
    ctx->pc = 0x1c25b0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c25b4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x1c25b4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c25b8: 0x8fa80124  lw          $t0, 0x124($sp)
    ctx->pc = 0x1c25b8u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 292)));
    // 0x1c25bc: 0x24a51180  addiu       $a1, $a1, 0x1180
    ctx->pc = 0x1c25bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4480));
    // 0x1c25c0: 0x8fa9012c  lw          $t1, 0x12C($sp)
    ctx->pc = 0x1c25c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1c25c4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c25c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c25c8: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1c25c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1c25cc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1c25ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1c25d0: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x1c25d0u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x1c25d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C25D4u;
    SET_GPR_U32(ctx, 31, 0x1C25DCu);
    ctx->pc = 0x1C25D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C25D4u;
    // 0x1c25d8: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C25D4u, 0x1C25DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C25DCu;
label_1c25dc:
    // 0x1c25dc: 0x24030015  addiu       $v1, $zero, 0x15
    ctx->pc = 0x1c25dcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c25e0: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x1C25E0u;
    {
        const bool branch_taken_0x1c25e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x1C25E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C25E0u;
        // 0x1c25e4: 0x3c110012  lui         $s1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c25e0) {
            ctx->pc = 0x1C2620u;
            goto label_1c2620;
        }
    }
    ctx->pc = 0x1C25E8u;
    // 0x1c25e8: 0x24100015  addiu       $s0, $zero, 0x15
    ctx->pc = 0x1c25e8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x1c25ec: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c25ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_1c25f0:
    // 0x1c25f0: 0x262511c8  addiu       $a1, $s1, 0x11C8
    ctx->pc = 0x1c25f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4552));
    // 0x1c25f4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x1c25f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c25f8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x1c25f8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c25fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C25FCu;
    SET_GPR_U32(ctx, 31, 0x1C2604u);
    ctx->pc = 0x1C2600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C25FCu;
    // 0x1c2600: 0x280402d  daddu       $t0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C25FCu, 0x1C2604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2604u;
label_1c2604:
    // 0x1c2604: 0x10500006  beq         $v0, $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C2604u;
    {
        const bool branch_taken_0x1c2604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x1C2608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2604u;
        // 0x1c2608: 0x8fa40128  lw          $a0, 0x128($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2604) {
            ctx->pc = 0x1C2620u;
            goto label_1c2620;
        }
    }
    ctx->pc = 0x1C260Cu;
    // 0x1c260c: 0x8fa5011c  lw          $a1, 0x11C($sp)
    ctx->pc = 0x1c260cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1c2610: 0xc08754c  jal         func_21D530
    ctx->pc = 0x1C2610u;
    SET_GPR_U32(ctx, 31, 0x1C2618u);
    ctx->pc = 0x1C2614u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2610u;
    // 0x1c2614: 0x8fa60130  lw          $a2, 0x130($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D530u, 0x1C2610u, 0x1C2618u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2618u;
label_1c2618:
    // 0x1c2618: 0x1000fff5  b           . + 4 + (-0xB << 2)
    ctx->pc = 0x1C2618u;
    {
        const bool branch_taken_0x1c2618 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C261Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2618u;
        // 0x1c261c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2618) {
            ctx->pc = 0x1C25F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c25f0;
        }
    }
    ctx->pc = 0x1C2620u;
label_1c2620:
    // 0x1c2620: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x1c2620u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c2624: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x1C2624u;
    {
        const bool branch_taken_0x1c2624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2624u;
        // 0x1c2628: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2624) {
            ctx->pc = 0x1C26A8u;
            goto label_1c26a8;
        }
    }
    ctx->pc = 0x1C262Cu;
    // 0x1c262c: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C262Cu;
    SET_GPR_U32(ctx, 31, 0x1C2634u);
    ctx->pc = 0x1C2630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C262Cu;
    // 0x1c2630: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C262Cu, 0x1C2634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2634u;
label_1c2634:
    // 0x1c2634: 0x1000001c  b           . + 4 + (0x1C << 2)
    ctx->pc = 0x1C2634u;
    {
        const bool branch_taken_0x1c2634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2634u;
        // 0x1c2638: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2634) {
            ctx->pc = 0x1C26A8u;
            goto label_1c26a8;
        }
    }
    ctx->pc = 0x1C263Cu;
label_1c263c:
    // 0x1c263c: 0x3c100012  lui         $s0, 0x12
    ctx->pc = 0x1c263cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)18 << 16));
    // 0x1c2640: 0x8fa80110  lw          $t0, 0x110($sp)
    ctx->pc = 0x1c2640u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c2644: 0x261011f8  addiu       $s0, $s0, 0x11F8
    ctx->pc = 0x1c2644u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4600));
    // 0x1c2648: 0x8faa012c  lw          $t2, 0x12C($sp)
    ctx->pc = 0x1c2648u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1c264c: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1c264cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2650: 0x24090008  addiu       $t1, $zero, 0x8
    ctx->pc = 0x1c2650u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x1c2654: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c2654u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2658: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2658u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c265c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C265Cu;
    SET_GPR_U32(ctx, 31, 0x1C2664u);
    ctx->pc = 0x1C2660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C265Cu;
    // 0x1c2660: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C265Cu, 0x1C2664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2664u;
label_1c2664:
    // 0x1c2664: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x1c2664u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1c2668: 0x8fa5011c  lw          $a1, 0x11C($sp)
    ctx->pc = 0x1c2668u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1c266c: 0xc08754c  jal         func_21D530
    ctx->pc = 0x1C266Cu;
    SET_GPR_U32(ctx, 31, 0x1C2674u);
    ctx->pc = 0x1C2670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C266Cu;
    // 0x1c2670: 0x8fa60130  lw          $a2, 0x130($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D530u, 0x1C266Cu, 0x1C2674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2674u;
label_1c2674:
    // 0x1c2674: 0x8fa80110  lw          $t0, 0x110($sp)
    ctx->pc = 0x1c2674u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1c2678: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x1c2678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c267c: 0x8faa012c  lw          $t2, 0x12C($sp)
    ctx->pc = 0x1c267cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 300)));
    // 0x1c2680: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x1c2680u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2684: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2684u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2688: 0x280382d  daddu       $a3, $s4, $zero
    ctx->pc = 0x1c2688u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c268c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C268Cu;
    SET_GPR_U32(ctx, 31, 0x1C2694u);
    ctx->pc = 0x1C2690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C268Cu;
    // 0x1c2690: 0x24090009  addiu       $t1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C268Cu, 0x1C2694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2694u;
label_1c2694:
    // 0x1c2694: 0x8fa40128  lw          $a0, 0x128($sp)
    ctx->pc = 0x1c2694u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 296)));
    // 0x1c2698: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2698u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c269c: 0x8fa5011c  lw          $a1, 0x11C($sp)
    ctx->pc = 0x1c269cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x1c26a0: 0xc08754c  jal         func_21D530
    ctx->pc = 0x1C26A0u;
    SET_GPR_U32(ctx, 31, 0x1C26A8u);
    ctx->pc = 0x1C26A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C26A0u;
    // 0x1c26a4: 0x8fa60130  lw          $a2, 0x130($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 304)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21D530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21D530u, 0x1C26A0u, 0x1C26A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C26A8u;
label_1c26a8:
    // 0x1c26a8: 0x24020015  addiu       $v0, $zero, 0x15
    ctx->pc = 0x1c26a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
label_1c26ac:
    // 0x1c26ac: 0x1602ff9c  bne         $s0, $v0, . + 4 + (-0x64 << 2)
    ctx->pc = 0x1C26ACu;
    {
        const bool branch_taken_0x1c26ac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C26B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C26ACu;
        // 0x1c26b0: 0x27a20130  addiu       $v0, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c26ac) {
            ctx->pc = 0x1C2520u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c2520;
        }
    }
    ctx->pc = 0x1C26B4u;
label_1c26b4:
    // 0x1c26b4: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x1c26b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
label_1c26b8:
    // 0x1c26b8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C26B8u;
    {
        const bool branch_taken_0x1c26b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C26BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C26B8u;
        // 0x1c26bc: 0x8fa50110  lw          $a1, 0x110($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c26b8) {
            ctx->pc = 0x1C26CCu;
            goto label_1c26cc;
        }
    }
    ctx->pc = 0x1C26C0u;
    // 0x1c26c0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C26C0u;
    SET_GPR_U32(ctx, 31, 0x1C26C8u);
    ctx->pc = 0x1C26C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C26C0u;
    // 0x1c26c4: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C26C0u, 0x1C26C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C26C8u;
label_1c26c8:
    // 0x1c26c8: 0x8fa50110  lw          $a1, 0x110($sp)
    ctx->pc = 0x1c26c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 272)));
label_1c26cc:
    // 0x1c26cc: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x1C26CCu;
    SET_GPR_U32(ctx, 31, 0x1C26D4u);
    ctx->pc = 0x1C26D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C26CCu;
    // 0x1c26d0: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x1C26CCu, 0x1C26D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C26D4u;
label_1c26d4:
    // 0x1c26d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c26d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c26d8: 0x16000017  bnez        $s0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1C26D8u;
    {
        const bool branch_taken_0x1c26d8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C26DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C26D8u;
        // 0x1c26dc: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c26d8) {
            ctx->pc = 0x1C2738u;
            goto label_1c2738;
        }
    }
    ctx->pc = 0x1C26E0u;
    // 0x1c26e0: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x1C26E0u;
    SET_GPR_U32(ctx, 31, 0x1C26E8u);
    ctx->pc = 0x1C26E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C26E0u;
    // 0x1c26e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x1C26E0u, 0x1C26E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C26E8u;
label_1c26e8:
    // 0x1c26e8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1C26E8u;
    {
        const bool branch_taken_0x1c26e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C26ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C26E8u;
        // 0x1c26ec: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c26e8) {
            ctx->pc = 0x1C26F8u;
            goto label_1c26f8;
        }
    }
    ctx->pc = 0x1C26F0u;
label_1c26f0:
    // 0x1c26f0: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x1c26f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1c26f4: 0x3051ffff  andi        $s1, $v0, 0xFFFF
    ctx->pc = 0x1c26f4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_1c26f8:
    // 0x1c26f8: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x1c26f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x1c26fc: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x1C26FCu;
    {
        const bool branch_taken_0x1c26fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C26FCu;
        // 0x1c2700: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c26fc) {
            ctx->pc = 0x1C2738u;
            goto label_1c2738;
        }
    }
    ctx->pc = 0x1C2704u;
    // 0x1c2704: 0xc194700  jal         func_651C00
    ctx->pc = 0x1C2704u;
    SET_GPR_U32(ctx, 31, 0x1C270Cu);
    ctx->pc = 0x1C2708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2704u;
    // 0x1c2708: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x1C2704u, 0x1C270Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C270Cu;
label_1c270c:
    // 0x1c270c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c270cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2710: 0xc1910c0  jal         func_644300
    ctx->pc = 0x1C2710u;
    SET_GPR_U32(ctx, 31, 0x1C2718u);
    ctx->pc = 0x1C2714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2710u;
    // 0x1c2714: 0xafa20118  sw          $v0, 0x118($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 280), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x644300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644300u, 0x1C2710u, 0x1C2718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2718u;
label_1c2718:
    // 0x1c2718: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c2718u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c271c: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1C271Cu;
    {
        const bool branch_taken_0x1c271c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C271Cu;
        // 0x1c2720: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c271c) {
            ctx->pc = 0x1C2738u;
            goto label_1c2738;
        }
    }
    ctx->pc = 0x1C2724u;
    // 0x1c2724: 0xc18f378  jal         func_63CDE0
    ctx->pc = 0x1C2724u;
    SET_GPR_U32(ctx, 31, 0x1C272Cu);
    ctx->pc = 0x1C2728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2724u;
    // 0x1c2728: 0x8fa40118  lw          $a0, 0x118($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63CDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63CDE0u, 0x1C2724u, 0x1C272Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C272Cu;
label_1c272c:
    // 0x1c272c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1c272cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2730: 0x1200ffef  beqz        $s0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1C2730u;
    {
        const bool branch_taken_0x1c2730 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2730u;
        // 0x1c2734: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2730) {
            ctx->pc = 0x1C26F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c26f0;
        }
    }
    ctx->pc = 0x1C2738u;
label_1c2738:
    // 0x1c2738: 0x7bb10190  lq          $s1, 0x190($sp)
    ctx->pc = 0x1c2738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x1c273c: 0x7bb001a0  lq          $s0, 0x1A0($sp)
    ctx->pc = 0x1c273cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x1c2740: 0x7bb20180  lq          $s2, 0x180($sp)
    ctx->pc = 0x1c2740u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x1c2744: 0x7bb30170  lq          $s3, 0x170($sp)
    ctx->pc = 0x1c2744u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x1c2748: 0x7bb40160  lq          $s4, 0x160($sp)
    ctx->pc = 0x1c2748u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x1c274c: 0x7bb50150  lq          $s5, 0x150($sp)
    ctx->pc = 0x1c274cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x1c2750: 0xdfbf0140  ld          $ra, 0x140($sp)
    ctx->pc = 0x1c2750u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x1c2754: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2754u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2754u;
        // 0x1c2758: 0x27bd01b0  addiu       $sp, $sp, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 432));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2754u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C275Cu;
    // 0x1c275c: 0x0  nop
    ctx->pc = 0x1c275cu;
    // NOP
    // 0x1c2760: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x1c2760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x1c2764: 0x0  nop
    ctx->pc = 0x1c2764u;
    // NOP
}
