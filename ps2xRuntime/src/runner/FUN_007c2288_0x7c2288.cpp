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

// Function: FUN_007c2288
// Address: 0x7c2288 - 0x7c23c0
void FUN_007c2288_0x7c2288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c2288_0x7c2288");
#endif

    switch (ctx->pc) {
        case 0x7c22bcu: goto label_7c22bc;
        case 0x7c22dcu: goto label_7c22dc;
        case 0x7c2310u: goto label_7c2310;
        case 0x7c2344u: goto label_7c2344;
        case 0x7c237cu: goto label_7c237c;
        default: break;
    }

    ctx->pc = 0x7c2288u;

    // 0x7c2288: 0x27bdf2e0  addiu       $sp, $sp, -0xD20
    ctx->pc = 0x7c2288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294963936));
    // 0x7c228c: 0x7fb60cb0  sq          $s6, 0xCB0($sp)
    ctx->pc = 0x7c228cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3248), GPR_VEC(ctx, 22));
    // 0x7c2290: 0x7fb10d00  sq          $s1, 0xD00($sp)
    ctx->pc = 0x7c2290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3328), GPR_VEC(ctx, 17));
    // 0x7c2294: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7c2294u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2298: 0x7fb40cd0  sq          $s4, 0xCD0($sp)
    ctx->pc = 0x7c2298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3280), GPR_VEC(ctx, 20));
    // 0x7c229c: 0x7fb00d10  sq          $s0, 0xD10($sp)
    ctx->pc = 0x7c229cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3344), GPR_VEC(ctx, 16));
    // 0x7c22a0: 0x7fb20cf0  sq          $s2, 0xCF0($sp)
    ctx->pc = 0x7c22a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3312), GPR_VEC(ctx, 18));
    // 0x7c22a4: 0x7fb30ce0  sq          $s3, 0xCE0($sp)
    ctx->pc = 0x7c22a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3296), GPR_VEC(ctx, 19));
    // 0x7c22a8: 0x7fb50cc0  sq          $s5, 0xCC0($sp)
    ctx->pc = 0x7c22a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3264), GPR_VEC(ctx, 21));
    // 0x7c22ac: 0x7fb70ca0  sq          $s7, 0xCA0($sp)
    ctx->pc = 0x7c22acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3232), GPR_VEC(ctx, 23));
    // 0x7c22b0: 0xffbf0c90  sd          $ra, 0xC90($sp)
    ctx->pc = 0x7c22b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3216), GPR_U64(ctx, 31));
    // 0x7c22b4: 0xc1f07fa  jal         func_7C1FE8
    ctx->pc = 0x7C22B4u;
    SET_GPR_U32(ctx, 31, 0x7C22BCu);
    ctx->pc = 0x7C22B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C22B4u;
    // 0x7c22b8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FE8u, 0x7C22B4u, 0x7C22BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C22BCu;
label_7c22bc:
    // 0x7c22bc: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7c22bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c22c0: 0x27a40080  addiu       $a0, $sp, 0x80
    ctx->pc = 0x7c22c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x7c22c4: 0x27a20680  addiu       $v0, $sp, 0x680
    ctx->pc = 0x7c22c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 1664));
    // 0x7c22c8: 0xafa40c80  sw          $a0, 0xC80($sp)
    ctx->pc = 0x7c22c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3200), GPR_U32(ctx, 4));
    // 0x7c22cc: 0xafa20c84  sw          $v0, 0xC84($sp)
    ctx->pc = 0x7c22ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 3204), GPR_U32(ctx, 2));
    // 0x7c22d0: 0x48452800  cfc2.ni     $a1, $vi5
    ctx->pc = 0x7c22d0u;
    SET_GPR_U32(ctx, 5, ctx->vu0_clip_flags);
    // 0x7c22d4: 0xc1f088c  jal         func_7C2230
    ctx->pc = 0x7C22D4u;
    SET_GPR_U32(ctx, 31, 0x7C22DCu);
    ctx->pc = 0x7C2230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C2230u, 0x7C22D4u, 0x7C22DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C22DCu;
label_7c22dc:
    // 0x7c22dc: 0x541824  and         $v1, $v0, $s4
    ctx->pc = 0x7c22dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
    // 0x7c22e0: 0xfba40000  sqc2        $vf4, 0x0($sp)
    ctx->pc = 0x7c22e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 0), _mm_castps_si128(ctx->vu0_vf[4]));
    // 0x7c22e4: 0xfba50010  sqc2        $vf5, 0x10($sp)
    ctx->pc = 0x7c22e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), _mm_castps_si128(ctx->vu0_vf[5]));
    // 0x7c22e8: 0xfba60020  sqc2        $vf6, 0x20($sp)
    ctx->pc = 0x7c22e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), _mm_castps_si128(ctx->vu0_vf[6]));
    // 0x7c22ec: 0xfba70030  sqc2        $vf7, 0x30($sp)
    ctx->pc = 0x7c22ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), _mm_castps_si128(ctx->vu0_vf[7]));
    // 0x7c22f0: 0x27b70c80  addiu       $s7, $sp, 0xC80
    ctx->pc = 0x7c22f0u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 3200));
    // 0x7c22f4: 0x1060001b  beqz        $v1, . + 4 + (0x1B << 2)
    ctx->pc = 0x7C22F4u;
    {
        const bool branch_taken_0x7c22f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C22F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C22F4u;
        // 0x7c22f8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c22f4) {
            ctx->pc = 0x7C2364u;
            goto label_7c2364;
        }
    }
    ctx->pc = 0x7C22FCu;
    // 0x7c22fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7c22fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7c2300: 0x2e0a82d  daddu       $s5, $s7, $zero
    ctx->pc = 0x7c2300u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2304: 0x2450ca80  addiu       $s0, $v0, -0x3580
    ctx->pc = 0x7c2304u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953600));
    // 0x7c2308: 0x2612000c  addiu       $s2, $s0, 0xC
    ctx->pc = 0x7c2308u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x7c230c: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x7c230cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x88CA8Cu));
label_7c2310:
    // 0x7c2310: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x7c2310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x7c2314: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7C2314u;
    {
        const bool branch_taken_0x7c2314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2314u;
        // 0x7c2318: 0x3a280001  xori        $t0, $s1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 8, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2314) {
            ctx->pc = 0x7C2348u;
            goto label_7c2348;
        }
    }
    ctx->pc = 0x7C231Cu;
    // 0x7c231c: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x7c231cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7c2320: 0x81080  sll         $v0, $t0, 2
    ctx->pc = 0x7c2320u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x7c2324: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x7c2324u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x7c2328: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x7c2328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x7c232c: 0x48472800  cfc2.ni     $a3, $vi5
    ctx->pc = 0x7c232cu;
    SET_GPR_U32(ctx, 7, ctx->vu0_clip_flags);
    // 0x7c2330: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x7c2330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x7c2334: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x7c2334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2338: 0x8c440000  lw          $a0, 0x0($v0)
    ctx->pc = 0x7c2338u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c233c: 0xc1f07fe  jal         func_7C1FF8
    ctx->pc = 0x7C233Cu;
    SET_GPR_U32(ctx, 31, 0x7C2344u);
    ctx->pc = 0x7C2340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C233Cu;
    // 0x7c2340: 0x100882d  daddu       $s1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C1FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C1FF8u, 0x7C233Cu, 0x7C2344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C2344u;
label_7c2344:
    // 0x7c2344: 0x541824  and         $v1, $v0, $s4
    ctx->pc = 0x7c2344u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 20));
label_7c2348:
    // 0x7c2348: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x7c2348u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x7c234c: 0x26100010  addiu       $s0, $s0, 0x10
    ctx->pc = 0x7c234cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16));
    // 0x7c2350: 0x2e620006  sltiu       $v0, $s3, 0x6
    ctx->pc = 0x7c2350u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x7c2354: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7C2354u;
    {
        const bool branch_taken_0x7c2354 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C2358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C2354u;
        // 0x7c2358: 0x26520010  addiu       $s2, $s2, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c2354) {
            ctx->pc = 0x7C2364u;
            goto label_7c2364;
        }
    }
    ctx->pc = 0x7C235Cu;
    // 0x7c235c: 0x5460ffec  bnel        $v1, $zero, . + 4 + (-0x14 << 2)
    ctx->pc = 0x7C235Cu;
    {
        const bool branch_taken_0x7c235c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c235c) {
            ctx->pc = 0x7C2360u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C235Cu;
            // 0x7c2360: 0x8e420000  lw          $v0, 0x0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C2310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c2310;
        }
    }
    ctx->pc = 0x7C2364u;
label_7c2364:
    // 0x7c2364: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x7c2364u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x7c2368: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x7c2368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x7c236c: 0x48462800  cfc2.ni     $a2, $vi5
    ctx->pc = 0x7c236cu;
    SET_GPR_U32(ctx, 6, ctx->vu0_clip_flags);
    // 0x7c2370: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x7c2370u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x7c2374: 0xc1f086e  jal         func_7C21B8
    ctx->pc = 0x7C2374u;
    SET_GPR_U32(ctx, 31, 0x7C237Cu);
    ctx->pc = 0x7C2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C2374u;
    // 0x7c2378: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C21B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C21B8u, 0x7C2374u, 0x7C237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C237Cu;
label_7c237c:
    // 0x7c237c: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x7c237cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2380: 0xdba40000  lqc2        $vf4, 0x0($sp)
    ctx->pc = 0x7c2380u;
    ctx->vu0_vf[4] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c2384: 0xdba50010  lqc2        $vf5, 0x10($sp)
    ctx->pc = 0x7c2384u;
    ctx->vu0_vf[5] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c2388: 0xdba60020  lqc2        $vf6, 0x20($sp)
    ctx->pc = 0x7c2388u;
    ctx->vu0_vf[6] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c238c: 0xdba70030  lqc2        $vf7, 0x30($sp)
    ctx->pc = 0x7c238cu;
    ctx->vu0_vf[7] = _mm_castsi128_ps(READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c2390: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x7c2390u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c2394: 0x7bb00d10  lq          $s0, 0xD10($sp)
    ctx->pc = 0x7c2394u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3344)));
    // 0x7c2398: 0x7bb10d00  lq          $s1, 0xD00($sp)
    ctx->pc = 0x7c2398u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3328)));
    // 0x7c239c: 0x7bb20cf0  lq          $s2, 0xCF0($sp)
    ctx->pc = 0x7c239cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 3312)));
    // 0x7c23a0: 0x7bb30ce0  lq          $s3, 0xCE0($sp)
    ctx->pc = 0x7c23a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3296)));
    // 0x7c23a4: 0x7bb40cd0  lq          $s4, 0xCD0($sp)
    ctx->pc = 0x7c23a4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3280)));
    // 0x7c23a8: 0x7bb50cc0  lq          $s5, 0xCC0($sp)
    ctx->pc = 0x7c23a8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3264)));
    // 0x7c23ac: 0x7bb60cb0  lq          $s6, 0xCB0($sp)
    ctx->pc = 0x7c23acu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 3248)));
    // 0x7c23b0: 0x7bb70ca0  lq          $s7, 0xCA0($sp)
    ctx->pc = 0x7c23b0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 3232)));
    // 0x7c23b4: 0xdfbf0c90  ld          $ra, 0xC90($sp)
    ctx->pc = 0x7c23b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3216)));
    // 0x7c23b8: 0x3e00008  jr          $ra
    ctx->pc = 0x7C23B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C23BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C23B8u;
        // 0x7c23bc: 0x27bd0d20  addiu       $sp, $sp, 0xD20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3360));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C23B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C23C0u;
}
