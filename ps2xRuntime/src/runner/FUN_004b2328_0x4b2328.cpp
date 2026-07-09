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

// Function: FUN_004b2328
// Address: 0x4b2328 - 0x4b2458
void FUN_004b2328_0x4b2328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004b2328_0x4b2328");
#endif

    switch (ctx->pc) {
        case 0x4b235cu: goto label_4b235c;
        case 0x4b236cu: goto label_4b236c;
        case 0x4b237cu: goto label_4b237c;
        case 0x4b2390u: goto label_4b2390;
        case 0x4b23acu: goto label_4b23ac;
        case 0x4b23d0u: goto label_4b23d0;
        case 0x4b23e0u: goto label_4b23e0;
        case 0x4b23f0u: goto label_4b23f0;
        case 0x4b2408u: goto label_4b2408;
        case 0x4b2424u: goto label_4b2424;
        default: break;
    }

    ctx->pc = 0x4b2328u;

    // 0x4b2328: 0x27bdf3a0  addiu       $sp, $sp, -0xC60
    ctx->pc = 0x4b2328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294964128));
    // 0x4b232c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x4b232cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4b2330: 0x7fb00c50  sq          $s0, 0xC50($sp)
    ctx->pc = 0x4b2330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3152), GPR_VEC(ctx, 16));
    // 0x4b2334: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4b2334u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2338: 0x7fb10c40  sq          $s1, 0xC40($sp)
    ctx->pc = 0x4b2338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3136), GPR_VEC(ctx, 17));
    // 0x4b233c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4b233cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b2340: 0x7fb20c30  sq          $s2, 0xC30($sp)
    ctx->pc = 0x4b2340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3120), GPR_VEC(ctx, 18));
    // 0x4b2344: 0x7fb30c20  sq          $s3, 0xC20($sp)
    ctx->pc = 0x4b2344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3104), GPR_VEC(ctx, 19));
    // 0x4b2348: 0x7fb40c10  sq          $s4, 0xC10($sp)
    ctx->pc = 0x4b2348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3088), GPR_VEC(ctx, 20));
    // 0x4b234c: 0x7fb50c00  sq          $s5, 0xC00($sp)
    ctx->pc = 0x4b234cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 3072), GPR_VEC(ctx, 21));
    // 0x4b2350: 0xffbf0bf0  sd          $ra, 0xBF0($sp)
    ctx->pc = 0x4b2350u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 3056), GPR_U64(ctx, 31));
    // 0x4b2354: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4B2354u;
    SET_GPR_U32(ctx, 31, 0x4B235Cu);
    ctx->pc = 0x4B2358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2354u;
    // 0x4b2358: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4B2354u, 0x4B235Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B235Cu;
label_4b235c:
    // 0x4b235c: 0x97b40004  lhu         $s4, 0x4($sp)
    ctx->pc = 0x4b235cu;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b2360: 0x97b00006  lhu         $s0, 0x6($sp)
    ctx->pc = 0x4b2360u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x4b2364: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x4B2364u;
    SET_GPR_U32(ctx, 31, 0x4B236Cu);
    ctx->pc = 0x4B2368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2364u;
    // 0x4b2368: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x4B2364u, 0x4B236Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B236Cu;
label_4b236c:
    // 0x4b236c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b236cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2370: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b2370u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2374: 0xc1e98fa  jal         func_7A63E8
    ctx->pc = 0x4B2374u;
    SET_GPR_U32(ctx, 31, 0x4B237Cu);
    ctx->pc = 0x4B2378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B2374u;
    // 0x4b2378: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63E8u, 0x4B2374u, 0x4B237Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B237Cu;
label_4b237c:
    // 0x4b237c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b237cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2380: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4b2380u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4b2384: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x4b2384u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x4b2388: 0x24538f28  addiu       $s3, $v0, -0x70D8
    ctx->pc = 0x4b2388u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938408));
    // 0x4b238c: 0x0  nop
    ctx->pc = 0x4b238cu;
    // NOP
label_4b2390:
    // 0x4b2390: 0x96070000  lhu         $a3, 0x0($s0)
    ctx->pc = 0x4b2390u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b2394: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b2394u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2398: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4b2398u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4b239c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b239cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b23a0: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x4b23a0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x4b23a4: 0xc1e9996  jal         func_7A6658
    ctx->pc = 0x4B23A4u;
    SET_GPR_U32(ctx, 31, 0x4B23ACu);
    ctx->pc = 0x4B23A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B23A4u;
    // 0x4b23a8: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6658u, 0x4B23A4u, 0x4B23ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B23ACu;
label_4b23ac:
    // 0x4b23ac: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4b23acu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4b23b0: 0x2ea2000e  sltiu       $v0, $s5, 0xE
    ctx->pc = 0x4b23b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x4b23b4: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4B23B4u;
    {
        const bool branch_taken_0x4b23b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B23B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B23B4u;
        // 0x4b23b8: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b23b4) {
            ctx->pc = 0x4B2390u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b2390;
        }
    }
    ctx->pc = 0x4B23BCu;
    // 0x4b23bc: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x4b23bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b23c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4b23c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b23c4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x4b23c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x4b23c8: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x4B23C8u;
    SET_GPR_U32(ctx, 31, 0x4B23D0u);
    ctx->pc = 0x4B23CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B23C8u;
    // 0x4b23cc: 0xa82d  daddu       $s5, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x4B23C8u, 0x4B23D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B23D0u;
label_4b23d0:
    // 0x4b23d0: 0x97b40004  lhu         $s4, 0x4($sp)
    ctx->pc = 0x4b23d0u;
    SET_GPR_U32(ctx, 20, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x4b23d4: 0x97b00006  lhu         $s0, 0x6($sp)
    ctx->pc = 0x4b23d4u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x4b23d8: 0xc1e9fa2  jal         func_7A7E88
    ctx->pc = 0x4B23D8u;
    SET_GPR_U32(ctx, 31, 0x4B23E0u);
    ctx->pc = 0x4B23DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B23D8u;
    // 0x4b23dc: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7E88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7E88u, 0x4B23D8u, 0x4B23E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B23E0u;
label_4b23e0:
    // 0x4b23e0: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x4b23e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b23e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4b23e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b23e8: 0xc1e98fa  jal         func_7A63E8
    ctx->pc = 0x4B23E8u;
    SET_GPR_U32(ctx, 31, 0x4B23F0u);
    ctx->pc = 0x4B23ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B23E8u;
    // 0x4b23ec: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A63E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A63E8u, 0x4B23E8u, 0x4B23F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B23F0u;
label_4b23f0:
    // 0x4b23f0: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4b23f0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4b23f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4b23f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b23f8: 0x24638f28  addiu       $v1, $v1, -0x70D8
    ctx->pc = 0x4b23f8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938408));
    // 0x4b23fc: 0x26300004  addiu       $s0, $s1, 0x4
    ctx->pc = 0x4b23fcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x4b2400: 0x24730038  addiu       $s3, $v1, 0x38
    ctx->pc = 0x4b2400u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x4b2404: 0x0  nop
    ctx->pc = 0x4b2404u;
    // NOP
label_4b2408:
    // 0x4b2408: 0x96070000  lhu         $a3, 0x0($s0)
    ctx->pc = 0x4b2408u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4b240c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b240cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2410: 0x92250002  lbu         $a1, 0x2($s1)
    ctx->pc = 0x4b2410u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x4b2414: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4b2414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2418: 0x26b50001  addiu       $s5, $s5, 0x1
    ctx->pc = 0x4b2418u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x4b241c: 0xc1e9996  jal         func_7A6658
    ctx->pc = 0x4B241Cu;
    SET_GPR_U32(ctx, 31, 0x4B2424u);
    ctx->pc = 0x4B2420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B241Cu;
    // 0x4b2420: 0x26100002  addiu       $s0, $s0, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6658u, 0x4B241Cu, 0x4B2424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B2424u;
label_4b2424:
    // 0x4b2424: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x4b2424u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x4b2428: 0x2ea2000e  sltiu       $v0, $s5, 0xE
    ctx->pc = 0x4b2428u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)14) ? 1 : 0);
    // 0x4b242c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x4B242Cu;
    {
        const bool branch_taken_0x4b242c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4B2430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B242Cu;
        // 0x4b2430: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4b242c) {
            ctx->pc = 0x4B2408u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4b2408;
        }
    }
    ctx->pc = 0x4B2434u;
    // 0x4b2434: 0x7bb00c50  lq          $s0, 0xC50($sp)
    ctx->pc = 0x4b2434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 3152)));
    // 0x4b2438: 0x7bb10c40  lq          $s1, 0xC40($sp)
    ctx->pc = 0x4b2438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 3136)));
    // 0x4b243c: 0x7bb20c30  lq          $s2, 0xC30($sp)
    ctx->pc = 0x4b243cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 3120)));
    // 0x4b2440: 0x7bb30c20  lq          $s3, 0xC20($sp)
    ctx->pc = 0x4b2440u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 3104)));
    // 0x4b2444: 0x7bb40c10  lq          $s4, 0xC10($sp)
    ctx->pc = 0x4b2444u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 3088)));
    // 0x4b2448: 0x7bb50c00  lq          $s5, 0xC00($sp)
    ctx->pc = 0x4b2448u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 3072)));
    // 0x4b244c: 0xdfbf0bf0  ld          $ra, 0xBF0($sp)
    ctx->pc = 0x4b244cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 3056)));
    // 0x4b2450: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2450u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2450u;
        // 0x4b2454: 0x27bd0c60  addiu       $sp, $sp, 0xC60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 3168));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2450u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B2458u;
}
