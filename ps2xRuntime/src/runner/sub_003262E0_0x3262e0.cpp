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

// Function: sub_003262E0
// Address: 0x3262e0 - 0x326430
void sub_003262E0_0x3262e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003262E0_0x3262e0");
#endif

    switch (ctx->pc) {
        case 0x3262e0u: goto label_3262e0;
        case 0x3262e4u: goto label_3262e4;
        case 0x3262e8u: goto label_3262e8;
        case 0x3262ecu: goto label_3262ec;
        case 0x3262f0u: goto label_3262f0;
        case 0x3262f4u: goto label_3262f4;
        case 0x3262f8u: goto label_3262f8;
        case 0x3262fcu: goto label_3262fc;
        case 0x326300u: goto label_326300;
        case 0x326304u: goto label_326304;
        case 0x326308u: goto label_326308;
        case 0x32630cu: goto label_32630c;
        case 0x326310u: goto label_326310;
        case 0x326314u: goto label_326314;
        case 0x326318u: goto label_326318;
        case 0x32631cu: goto label_32631c;
        case 0x326320u: goto label_326320;
        case 0x326324u: goto label_326324;
        case 0x326328u: goto label_326328;
        case 0x32632cu: goto label_32632c;
        case 0x326330u: goto label_326330;
        case 0x326334u: goto label_326334;
        case 0x326338u: goto label_326338;
        case 0x32633cu: goto label_32633c;
        case 0x326340u: goto label_326340;
        case 0x326344u: goto label_326344;
        case 0x326348u: goto label_326348;
        case 0x32634cu: goto label_32634c;
        case 0x326350u: goto label_326350;
        case 0x326354u: goto label_326354;
        case 0x326358u: goto label_326358;
        case 0x32635cu: goto label_32635c;
        case 0x326360u: goto label_326360;
        case 0x326364u: goto label_326364;
        case 0x326368u: goto label_326368;
        case 0x32636cu: goto label_32636c;
        case 0x326370u: goto label_326370;
        case 0x326374u: goto label_326374;
        case 0x326378u: goto label_326378;
        case 0x32637cu: goto label_32637c;
        case 0x326380u: goto label_326380;
        case 0x326384u: goto label_326384;
        case 0x326388u: goto label_326388;
        case 0x32638cu: goto label_32638c;
        case 0x326390u: goto label_326390;
        case 0x326394u: goto label_326394;
        case 0x326398u: goto label_326398;
        case 0x32639cu: goto label_32639c;
        case 0x3263a0u: goto label_3263a0;
        case 0x3263a4u: goto label_3263a4;
        case 0x3263a8u: goto label_3263a8;
        case 0x3263acu: goto label_3263ac;
        case 0x3263b0u: goto label_3263b0;
        case 0x3263b4u: goto label_3263b4;
        case 0x3263b8u: goto label_3263b8;
        case 0x3263bcu: goto label_3263bc;
        case 0x3263c0u: goto label_3263c0;
        case 0x3263c4u: goto label_3263c4;
        case 0x3263c8u: goto label_3263c8;
        case 0x3263ccu: goto label_3263cc;
        case 0x3263d0u: goto label_3263d0;
        case 0x3263d4u: goto label_3263d4;
        case 0x3263d8u: goto label_3263d8;
        case 0x3263dcu: goto label_3263dc;
        case 0x3263e0u: goto label_3263e0;
        case 0x3263e4u: goto label_3263e4;
        case 0x3263e8u: goto label_3263e8;
        case 0x3263ecu: goto label_3263ec;
        case 0x3263f0u: goto label_3263f0;
        case 0x3263f4u: goto label_3263f4;
        case 0x3263f8u: goto label_3263f8;
        case 0x3263fcu: goto label_3263fc;
        case 0x326400u: goto label_326400;
        case 0x326404u: goto label_326404;
        case 0x326408u: goto label_326408;
        case 0x32640cu: goto label_32640c;
        case 0x326410u: goto label_326410;
        case 0x326414u: goto label_326414;
        case 0x326418u: goto label_326418;
        case 0x32641cu: goto label_32641c;
        case 0x326420u: goto label_326420;
        case 0x326424u: goto label_326424;
        case 0x326428u: goto label_326428;
        case 0x32642cu: goto label_32642c;
        default: break;
    }

    ctx->pc = 0x3262e0u;

label_3262e0:
    // 0x3262e0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x3262e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_3262e4:
    // 0x3262e4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3262e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_3262e8:
    // 0x3262e8: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x3262e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_3262ec:
    // 0x3262ec: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x3262ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_3262f0:
    // 0x3262f0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x3262f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3262f4:
    // 0x3262f4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x3262f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_3262f8:
    // 0x3262f8: 0x3c130089  lui         $s3, 0x89
    ctx->pc = 0x3262f8u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)137 << 16));
label_3262fc:
    // 0x3262fc: 0x8c432cdc  lw          $v1, 0x2CDC($v0)
    ctx->pc = 0x3262fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11484)));
label_326300:
    // 0x326300: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x326300u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_326304:
    // 0x326304: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x326304u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_326308:
    // 0x326308: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x326308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_32630c:
    // 0x32630c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x32630cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_326310:
    // 0x326310: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x326310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_326314:
    // 0x326314: 0x1860001d  blez        $v1, . + 4 + (0x1D << 2)
label_326318:
    if (ctx->pc == 0x326318u) {
        ctx->pc = 0x326318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326314u;
        // 0x326318: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32631Cu;
        goto label_32631c;
    }
    ctx->pc = 0x326314u;
    {
        const bool branch_taken_0x326314 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x326318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326314u;
        // 0x326318: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326314) {
            ctx->pc = 0x32638Cu;
            goto label_32638c;
        }
    }
    ctx->pc = 0x32631Cu;
label_32631c:
    // 0x32631c: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x32631cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_326320:
    // 0x326320: 0x8e632cd8  lw          $v1, 0x2CD8($s3)
    ctx->pc = 0x326320u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11480)));
label_326324:
    // 0x326324: 0x0  nop
    ctx->pc = 0x326324u;
    // NOP
label_326328:
    // 0x326328: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x326328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
label_32632c:
    // 0x32632c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x32632cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_326330:
    // 0x326330: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x326330u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_326334:
    // 0x326334: 0x10a0000c  beqz        $a1, . + 4 + (0xC << 2)
label_326338:
    if (ctx->pc == 0x326338u) {
        ctx->pc = 0x326338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326334u;
        // 0x326338: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32633Cu;
        goto label_32633c;
    }
    ctx->pc = 0x326334u;
    {
        const bool branch_taken_0x326334 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x326338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326334u;
        // 0x326338: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326334) {
            ctx->pc = 0x326368u;
            goto label_326368;
        }
    }
    ctx->pc = 0x32633Cu;
label_32633c:
    // 0x32633c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x32633cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_326340:
    // 0x326340: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x326340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_326344:
    // 0x326344: 0x0  nop
    ctx->pc = 0x326344u;
    // NOP
label_326348:
    // 0x326348: 0x8cb0000c  lw          $s0, 0xC($a1)
    ctx->pc = 0x326348u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
label_32634c:
    // 0x32634c: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x32634cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_326350:
    // 0x326350: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x326350u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_326354:
    // 0x326354: 0x60f809  jalr        $v1
label_326358:
    if (ctx->pc == 0x326358u) {
        ctx->pc = 0x326358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326354u;
        // 0x326358: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32635Cu;
        goto label_32635c;
    }
    ctx->pc = 0x326354u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x32635Cu);
        ctx->pc = 0x326358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326354u;
        // 0x326358: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326354u, 0x32635Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x32635Cu;
label_32635c:
    // 0x32635c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x32635cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_326360:
    // 0x326360: 0x54a0fff9  bnel        $a1, $zero, . + 4 + (-0x7 << 2)
label_326364:
    if (ctx->pc == 0x326364u) {
        ctx->pc = 0x326364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326360u;
        // 0x326364: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326368u;
        goto label_326368;
    }
    ctx->pc = 0x326360u;
    {
        const bool branch_taken_0x326360 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x326360) {
            ctx->pc = 0x326364u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x326360u;
            // 0x326364: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x326348u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_326348;
        }
    }
    ctx->pc = 0x326368u;
label_326368:
    // 0x326368: 0x12400004  beqz        $s2, . + 4 + (0x4 << 2)
label_32636c:
    if (ctx->pc == 0x32636Cu) {
        ctx->pc = 0x32636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326368u;
        // 0x32636c: 0x8e822cdc  lw          $v0, 0x2CDC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11484)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326370u;
        goto label_326370;
    }
    ctx->pc = 0x326368u;
    {
        const bool branch_taken_0x326368 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x32636Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326368u;
        // 0x32636c: 0x8e822cdc  lw          $v0, 0x2CDC($s4) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11484)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326368) {
            ctx->pc = 0x32637Cu;
            goto label_32637c;
        }
    }
    ctx->pc = 0x326370u;
label_326370:
    // 0x326370: 0xc0c7b1e  jal         func_31EC78
label_326374:
    if (ctx->pc == 0x326374u) {
        ctx->pc = 0x326374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326370u;
        // 0x326374: 0x8ea41634  lw          $a0, 0x1634($s5) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 5684)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326378u;
        goto label_326378;
    }
    ctx->pc = 0x326370u;
    SET_GPR_U32(ctx, 31, 0x326378u);
    ctx->pc = 0x326374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x326370u;
    // 0x326374: 0x8ea41634  lw          $a0, 0x1634($s5) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 5684)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x326370u, 0x326378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x326378u;
label_326378:
    // 0x326378: 0x8e822cdc  lw          $v0, 0x2CDC($s4)
    ctx->pc = 0x326378u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 11484)));
label_32637c:
    // 0x32637c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x32637cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_326380:
    // 0x326380: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x326380u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_326384:
    // 0x326384: 0x1440ffe8  bnez        $v0, . + 4 + (-0x18 << 2)
label_326388:
    if (ctx->pc == 0x326388u) {
        ctx->pc = 0x326388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326384u;
        // 0x326388: 0x8e632cd8  lw          $v1, 0x2CD8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11480)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32638Cu;
        goto label_32638c;
    }
    ctx->pc = 0x326384u;
    {
        const bool branch_taken_0x326384 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x326388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326384u;
        // 0x326388: 0x8e632cd8  lw          $v1, 0x2CD8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x326384) {
            ctx->pc = 0x326328u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_326328;
        }
    }
    ctx->pc = 0x32638Cu;
label_32638c:
    // 0x32638c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x32638cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_326390:
    // 0x326390: 0x8e642cd8  lw          $a0, 0x2CD8($s3)
    ctx->pc = 0x326390u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 11480)));
label_326394:
    // 0x326394: 0x24423058  addiu       $v0, $v0, 0x3058
    ctx->pc = 0x326394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12376));
label_326398:
    // 0x326398: 0x3c120089  lui         $s2, 0x89
    ctx->pc = 0x326398u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)137 << 16));
label_32639c:
    // 0x32639c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32639cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3263a0:
    // 0x3263a0: 0x26562cc8  addiu       $s6, $s2, 0x2CC8
    ctx->pc = 0x3263a0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 11464));
label_3263a4:
    // 0x3263a4: 0x3c150089  lui         $s5, 0x89
    ctx->pc = 0x3263a4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)137 << 16));
label_3263a8:
    // 0x3263a8: 0x60f809  jalr        $v1
label_3263ac:
    if (ctx->pc == 0x3263ACu) {
        ctx->pc = 0x3263ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3263A8u;
        // 0x3263ac: 0x241100b1  addiu       $s1, $zero, 0xB1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3263B0u;
        goto label_3263b0;
    }
    ctx->pc = 0x3263A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3263B0u);
        ctx->pc = 0x3263ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3263A8u;
        // 0x3263ac: 0x241100b1  addiu       $s1, $zero, 0xB1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 177));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3263A8u, 0x3263B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3263B0u;
label_3263b0:
    // 0x3263b0: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x3263b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_3263b4:
    // 0x3263b4: 0xae602cd8  sw          $zero, 0x2CD8($s3)
    ctx->pc = 0x3263b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 11480), GPR_U32(ctx, 0));
label_3263b8:
    // 0x3263b8: 0xae802cdc  sw          $zero, 0x2CDC($s4)
    ctx->pc = 0x3263b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 11484), GPR_U32(ctx, 0));
label_3263bc:
    // 0x3263bc: 0x24504408  addiu       $s0, $v0, 0x4408
    ctx->pc = 0x3263bcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 17416));
label_3263c0:
    // 0x3263c0: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3263c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_3263c4:
    // 0x3263c4: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x3263c4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_3263c8:
    // 0x3263c8: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3263c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_3263cc:
    // 0x3263cc: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x3263ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_3263d0:
    // 0x3263d0: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
label_3263d4:
    if (ctx->pc == 0x3263D4u) {
        ctx->pc = 0x3263D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3263D0u;
        // 0x3263d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3263D8u;
        goto label_3263d8;
    }
    ctx->pc = 0x3263D0u;
    {
        const bool branch_taken_0x3263d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x3263D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3263D0u;
        // 0x3263d4: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3263d0) {
            ctx->pc = 0x3263E8u;
            goto label_3263e8;
        }
    }
    ctx->pc = 0x3263D8u;
label_3263d8:
    // 0x3263d8: 0x8ea32cd4  lw          $v1, 0x2CD4($s5)
    ctx->pc = 0x3263d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 11476)));
label_3263dc:
    // 0x3263dc: 0x8c620004  lw          $v0, 0x4($v1)
    ctx->pc = 0x3263dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_3263e0:
    // 0x3263e0: 0x40f809  jalr        $v0
label_3263e4:
    if (ctx->pc == 0x3263E4u) {
        ctx->pc = 0x3263E8u;
        goto label_3263e8;
    }
    ctx->pc = 0x3263E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3263E8u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3263E0u, 0x3263E8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3263E8u;
label_3263e8:
    // 0x3263e8: 0x96422cc8  lhu         $v0, 0x2CC8($s2)
    ctx->pc = 0x3263e8u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 18), 11464)));
label_3263ec:
    // 0x3263ec: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x3263ecu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_3263f0:
    // 0x3263f0: 0xae160000  sw          $s6, 0x0($s0)
    ctx->pc = 0x3263f0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 22));
label_3263f4:
    // 0x3263f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x3263f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_3263f8:
    // 0x3263f8: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x3263f8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
label_3263fc:
    // 0x3263fc: 0x621fff0  bgez        $s1, . + 4 + (-0x10 << 2)
label_326400:
    if (ctx->pc == 0x326400u) {
        ctx->pc = 0x326400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3263FCu;
        // 0x326400: 0xa6422cc8  sh          $v0, 0x2CC8($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x326404u;
        goto label_326404;
    }
    ctx->pc = 0x3263FCu;
    {
        const bool branch_taken_0x3263fc = (GPR_S32(ctx, 17) >= 0);
        ctx->pc = 0x326400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3263FCu;
        // 0x326400: 0xa6422cc8  sh          $v0, 0x2CC8($s2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 18), 11464), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3263fc) {
            ctx->pc = 0x3263C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3263c0;
        }
    }
    ctx->pc = 0x326404u;
label_326404:
    // 0x326404: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x326404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_326408:
    // 0x326408: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x326408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_32640c:
    // 0x32640c: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x32640cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_326410:
    // 0x326410: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x326410u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_326414:
    // 0x326414: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x326414u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_326418:
    // 0x326418: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x326418u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_32641c:
    // 0x32641c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x32641cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_326420:
    // 0x326420: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x326420u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_326424:
    // 0x326424: 0x3e00008  jr          $ra
label_326428:
    if (ctx->pc == 0x326428u) {
        ctx->pc = 0x326428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326424u;
        // 0x326428: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x32642Cu;
        goto label_32642c;
    }
    ctx->pc = 0x326424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x326428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x326424u;
        // 0x326428: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x326424u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32642Cu;
label_32642c:
    // 0x32642c: 0x0  nop
    ctx->pc = 0x32642cu;
    // NOP
}
