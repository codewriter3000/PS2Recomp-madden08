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

// Function: sub_007B9390
// Address: 0x7b9390 - 0x7b9608
void sub_007B9390_0x7b9390(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007B9390_0x7b9390");
#endif

    switch (ctx->pc) {
        case 0x7b93ecu: goto label_7b93ec;
        case 0x7b9434u: goto label_7b9434;
        case 0x7b9450u: goto label_7b9450;
        case 0x7b947cu: goto label_7b947c;
        case 0x7b9518u: goto label_7b9518;
        case 0x7b9528u: goto label_7b9528;
        case 0x7b9594u: goto label_7b9594;
        case 0x7b95c8u: goto label_7b95c8;
        case 0x7b95d8u: goto label_7b95d8;
        default: break;
    }

    ctx->pc = 0x7b9390u;

    // 0x7b9390: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7b9390u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7b9394: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x7b9394u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x7b9398: 0x834018  mult        $t0, $a0, $v1
    ctx->pc = 0x7b9398u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x7b939c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7b939cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7b93a0: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7b93a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7b93a4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7b93a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7b93a8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7b93a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7b93ac: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x7b93acu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b93b0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7b93b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7b93b4: 0x24423100  addiu       $v0, $v0, 0x3100
    ctx->pc = 0x7b93b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12544));
    // 0x7b93b8: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7b93b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7b93bc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7b93bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b93c0: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7b93c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7b93c4: 0x2508ffb0  addiu       $t0, $t0, -0x50
    ctx->pc = 0x7b93c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294967216));
    // 0x7b93c8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7b93c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7b93cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7b93ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b93d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7b93d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7b93d4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7b93d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b93d8: 0x8f845918  lw          $a0, 0x5918($gp)
    ctx->pc = 0x7b93d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22808)));
    // 0x7b93dc: 0x240b02d  daddu       $s6, $s2, $zero
    ctx->pc = 0x7b93dcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b93e0: 0x8c430020  lw          $v1, 0x20($v0)
    ctx->pc = 0x7b93e0u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x953120u));
    // 0x7b93e4: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x7B93E4u;
    SET_GPR_U32(ctx, 31, 0x7B93ECu);
    ctx->pc = 0x7B93E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B93E4u;
    // 0x7b93e8: 0x68a821  addu        $s5, $v1, $t0 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x7B93E4u, 0x7B93ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B93ECu;
label_7b93ec:
    // 0x7b93ec: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7b93ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b93f0: 0x262207ff  addiu       $v0, $s1, 0x7FF
    ctx->pc = 0x7b93f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 2047));
    // 0x7b93f4: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x7b93f4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7b93f8: 0x8ea40040  lw          $a0, 0x40($s5)
    ctx->pc = 0x7b93f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 64)));
    // 0x7b93fc: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x7b93fcu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x7b9400: 0x26903100  addiu       $s0, $s4, 0x3100
    ctx->pc = 0x7b9400u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 12544));
    // 0x7b9404: 0x212c3  sra         $v0, $v0, 11
    ctx->pc = 0x7b9404u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 11));
    // 0x7b9408: 0x93835911  lbu         $v1, 0x5911($gp)
    ctx->pc = 0x7b9408u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22801)));
    // 0x7b940c: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x7b940cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x7b9410: 0xae130014  sw          $s3, 0x14($s0)
    ctx->pc = 0x7b9410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 19));
    // 0x7b9414: 0x212c0  sll         $v0, $v0, 11
    ctx->pc = 0x7b9414u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 11));
    // 0x7b9418: 0xae040018  sw          $a0, 0x18($s0)
    ctx->pc = 0x7b9418u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 4));
    // 0x7b941c: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x7b941cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7b9420: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x7b9420u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x7b9424: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x7B9424u;
    {
        const bool branch_taken_0x7b9424 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9424u;
        // 0x7b9428: 0xae803100  sw          $zero, 0x3100($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 12544), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9424) {
            ctx->pc = 0x7B9530u;
            goto label_7b9530;
        }
    }
    ctx->pc = 0x7B942Cu;
    // 0x7b942c: 0xc1ee0c6  jal         func_7B8318
    ctx->pc = 0x7B942Cu;
    SET_GPR_U32(ctx, 31, 0x7B9434u);
    ctx->pc = 0x7B8318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8318u, 0x7B942Cu, 0x7B9434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9434u;
label_7b9434:
    // 0x7b9434: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x7B9434u;
    {
        const bool branch_taken_0x7b9434 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9434u;
        // 0x7b9438: 0x40402d  daddu       $t0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9434) {
            ctx->pc = 0x7B9490u;
            goto label_7b9490;
        }
    }
    ctx->pc = 0x7B943Cu;
    // 0x7b943c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x7b943cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7b9440: 0x8e050018  lw          $a1, 0x18($s0)
    ctx->pc = 0x7b9440u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7b9444: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7b9444u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9448: 0xc1ee0a8  jal         func_7B82A0
    ctx->pc = 0x7B9448u;
    SET_GPR_U32(ctx, 31, 0x7B9450u);
    ctx->pc = 0x7B944Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9448u;
    // 0x7b944c: 0x8e06001c  lw          $a2, 0x1C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B82A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B82A0u, 0x7B9448u, 0x7B9450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9450u;
label_7b9450:
    // 0x7b9450: 0x1452000c  bne         $v0, $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x7B9450u;
    {
        const bool branch_taken_0x7b9450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x7B9454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9450u;
        // 0x7b9454: 0x2629821  addu        $s3, $s3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9450) {
            ctx->pc = 0x7B9484u;
            goto label_7b9484;
        }
    }
    ctx->pc = 0x7B9458u;
    // 0x7b9458: 0x8e823100  lw          $v0, 0x3100($s4)
    ctx->pc = 0x7b9458u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12544)));
    // 0x7b945c: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7b945cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7b9460: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x7b9460u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x7b9464: 0x8f845914  lw          $a0, 0x5914($gp)
    ctx->pc = 0x7b9464u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22804)));
    // 0x7b9468: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x7b9468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x7b946c: 0xae000010  sw          $zero, 0x10($s0)
    ctx->pc = 0x7b946cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 0));
    // 0x7b9470: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7b9470u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7b9474: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x7B9474u;
    SET_GPR_U32(ctx, 31, 0x7B947Cu);
    ctx->pc = 0x7B9478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9474u;
    // 0x7b9478: 0xae823100  sw          $v0, 0x3100($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 12544), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x7B9474u, 0x7B947Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B947Cu;
label_7b947c:
    // 0x7b947c: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x7B947Cu;
    {
        const bool branch_taken_0x7b947c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B947Cu;
        // 0x7b9480: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b947c) {
            ctx->pc = 0x7B95DCu;
            goto label_7b95dc;
        }
    }
    ctx->pc = 0x7B9484u;
label_7b9484:
    // 0x7b9484: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x7b9484u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7b9488: 0x1000ffd8  b           . + 4 + (-0x28 << 2)
    ctx->pc = 0x7B9488u;
    {
        const bool branch_taken_0x7b9488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B948Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9488u;
        // 0x7b948c: 0x2429023  subu        $s2, $s2, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9488) {
            ctx->pc = 0x7B93ECu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7b93ec;
        }
    }
    ctx->pc = 0x7B9490u;
label_7b9490:
    // 0x7b9490: 0x93825911  lbu         $v0, 0x5911($gp)
    ctx->pc = 0x7b9490u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 22801)));
    // 0x7b9494: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x7B9494u;
    {
        const bool branch_taken_0x7b9494 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9494u;
        // 0x7b9498: 0x3262003f  andi        $v0, $s3, 0x3F (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)63);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9494) {
            ctx->pc = 0x7B9534u;
            goto label_7b9534;
        }
    }
    ctx->pc = 0x7B949Cu;
    // 0x7b949c: 0x82a20048  lb          $v0, 0x48($s5)
    ctx->pc = 0x7b949cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 72)));
    // 0x7b94a0: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7B94A0u;
    {
        const bool branch_taken_0x7b94a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7B94A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B94A0u;
        // 0x7b94a4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b94a0) {
            ctx->pc = 0x7B94C0u;
            goto label_7b94c0;
        }
    }
    ctx->pc = 0x7B94A8u;
    // 0x7b94a8: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x7b94a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x7b94ac: 0x52102a  slt         $v0, $v0, $s2
    ctx->pc = 0x7b94acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x7b94b0: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x7B94B0u;
    {
        const bool branch_taken_0x7b94b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B94B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B94B0u;
        // 0x7b94b4: 0x3c020089  lui         $v0, 0x89 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b94b0) {
            ctx->pc = 0x7B9530u;
            goto label_7b9530;
        }
    }
    ctx->pc = 0x7B94B8u;
    // 0x7b94b8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7B94B8u;
    {
        const bool branch_taken_0x7b94b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B94BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B94B8u;
        // 0x7b94bc: 0x2451c918  addiu       $s1, $v0, -0x36E8 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953240));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b94b8) {
            ctx->pc = 0x7B94C4u;
            goto label_7b94c4;
        }
    }
    ctx->pc = 0x7B94C0u;
label_7b94c0:
    // 0x7b94c0: 0x2451c908  addiu       $s1, $v0, -0x36F8
    ctx->pc = 0x7b94c0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953224));
label_7b94c4:
    // 0x7b94c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x7b94c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x7b94c8: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x7B94C8u;
    {
        const bool branch_taken_0x7b94c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B94CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B94C8u;
        // 0x7b94cc: 0x26903100  addiu       $s0, $s4, 0x3100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 12544));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b94c8) {
            ctx->pc = 0x7B9530u;
            goto label_7b9530;
        }
    }
    ctx->pc = 0x7B94D0u;
    // 0x7b94d0: 0x8e873100  lw          $a3, 0x3100($s4)
    ctx->pc = 0x7b94d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12544)));
    // 0x7b94d4: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x7b94d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7b94d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7b94d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b94dc: 0x8e03001c  lw          $v1, 0x1C($s0)
    ctx->pc = 0x7b94dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7b94e0: 0x34e70002  ori         $a3, $a3, 0x2
    ctx->pc = 0x7b94e0u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)2);
    // 0x7b94e4: 0x3045000f  andi        $a1, $v0, 0xF
    ctx->pc = 0x7b94e4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
    // 0x7b94e8: 0xae120010  sw          $s2, 0x10($s0)
    ctx->pc = 0x7b94e8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 18));
    // 0x7b94ec: 0x532c0  sll         $a2, $a1, 11
    ctx->pc = 0x7b94ecu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 11));
    // 0x7b94f0: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x7b94f0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x7b94f4: 0x661821  addu        $v1, $v1, $a2
    ctx->pc = 0x7b94f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x7b94f8: 0xae020018  sw          $v0, 0x18($s0)
    ctx->pc = 0x7b94f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 2));
    // 0x7b94fc: 0xae03001c  sw          $v1, 0x1C($s0)
    ctx->pc = 0x7b94fcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 3));
    // 0x7b9500: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7b9500u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9504: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x7b9504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x7b9508: 0xae873100  sw          $a3, 0x3100($s4)
    ctx->pc = 0x7b9508u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12544), GPR_U32(ctx, 7));
    // 0x7b950c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7b950cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x7b9510: 0xc1ee0e4  jal         func_7B8390
    ctx->pc = 0x7B9510u;
    SET_GPR_U32(ctx, 31, 0x7B9518u);
    ctx->pc = 0x7B9514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9510u;
    // 0x7b9514: 0xae02006c  sw          $v0, 0x6C($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8390u, 0x7B9510u, 0x7B9518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9518u;
label_7b9518:
    // 0x7b9518: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7b9518u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7b951c: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b951cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b9520: 0xc1ee306  jal         func_7B8C18
    ctx->pc = 0x7B9520u;
    SET_GPR_U32(ctx, 31, 0x7B9528u);
    ctx->pc = 0x7B9524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B9520u;
    // 0x7b9524: 0x8e250004  lw          $a1, 0x4($s1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8C18u, 0x7B9520u, 0x7B9528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9528u;
label_7b9528:
    // 0x7b9528: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x7B9528u;
    {
        const bool branch_taken_0x7b9528 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B952Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9528u;
        // 0x7b952c: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9528) {
            ctx->pc = 0x7B95DCu;
            goto label_7b95dc;
        }
    }
    ctx->pc = 0x7B9530u;
label_7b9530:
    // 0x7b9530: 0x3262003f  andi        $v0, $s3, 0x3F
    ctx->pc = 0x7b9530u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)63);
label_7b9534:
    // 0x7b9534: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x7b9534u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7b9538: 0x21023  negu        $v0, $v0
    ctx->pc = 0x7b9538u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
    // 0x7b953c: 0x26913100  addiu       $s1, $s4, 0x3100
    ctx->pc = 0x7b953cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 20), 12544));
    // 0x7b9540: 0x3048003f  andi        $t0, $v0, 0x3F
    ctx->pc = 0x7b9540u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)63);
    // 0x7b9544: 0x2481823  subu        $v1, $s2, $t0
    ctx->pc = 0x7b9544u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 8)));
    // 0x7b9548: 0xae280008  sw          $t0, 0x8($s1)
    ctx->pc = 0x7b9548u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 8));
    // 0x7b954c: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x7b954cu;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x7b9550: 0x246207ff  addiu       $v0, $v1, 0x7FF
    ctx->pc = 0x7b9550u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 2047));
    // 0x7b9554: 0x64100b  movn        $v0, $v1, $a0
    ctx->pc = 0x7b9554u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x7b9558: 0x22ac3  sra         $a1, $v0, 11
    ctx->pc = 0x7b9558u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 11));
    // 0x7b955c: 0x10a0000f  beqz        $a1, . + 4 + (0xF << 2)
    ctx->pc = 0x7B955Cu;
    {
        const bool branch_taken_0x7b955c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B955Cu;
        // 0x7b9560: 0xae25000c  sw          $a1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b955c) {
            ctx->pc = 0x7B959Cu;
            goto label_7b959c;
        }
    }
    ctx->pc = 0x7B9564u;
    // 0x7b9564: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x7b9564u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x7b9568: 0x512c0  sll         $v0, $a1, 11
    ctx->pc = 0x7b9568u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 11));
    // 0x7b956c: 0x8e833100  lw          $v1, 0x3100($s4)
    ctx->pc = 0x7b956cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12544)));
    // 0x7b9570: 0x2421023  subu        $v0, $s2, $v0
    ctx->pc = 0x7b9570u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x7b9574: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7b9574u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7b9578: 0x8e260014  lw          $a2, 0x14($s1)
    ctx->pc = 0x7b9578u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x7b957c: 0x34630001  ori         $v1, $v1, 0x1
    ctx->pc = 0x7b957cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)1);
    // 0x7b9580: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7b9580u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7b9584: 0xae833100  sw          $v1, 0x3100($s4)
    ctx->pc = 0x7b9584u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12544), GPR_U32(ctx, 3));
    // 0x7b9588: 0xc83021  addu        $a2, $a2, $t0
    ctx->pc = 0x7b9588u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 8)));
    // 0x7b958c: 0xc1ee306  jal         func_7B8C18
    ctx->pc = 0x7B958Cu;
    SET_GPR_U32(ctx, 31, 0x7B9594u);
    ctx->pc = 0x7B9590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B958Cu;
    // 0x7b9590: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8C18u, 0x7B958Cu, 0x7B9594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B9594u;
label_7b9594:
    // 0x7b9594: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x7B9594u;
    {
        const bool branch_taken_0x7b9594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7B9598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B9594u;
        // 0x7b9598: 0x2c0102d  daddu       $v0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7b9594) {
            ctx->pc = 0x7B95DCu;
            goto label_7b95dc;
        }
    }
    ctx->pc = 0x7B959Cu;
label_7b959c:
    // 0x7b959c: 0x8e823100  lw          $v0, 0x3100($s4)
    ctx->pc = 0x7b959cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12544)));
    // 0x7b95a0: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x7b95a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x7b95a4: 0x3463fffe  ori         $v1, $v1, 0xFFFE
    ctx->pc = 0x7b95a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65534);
    // 0x7b95a8: 0x8e250018  lw          $a1, 0x18($s1)
    ctx->pc = 0x7b95a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7b95ac: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x7b95acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x7b95b0: 0x3c100089  lui         $s0, 0x89
    ctx->pc = 0x7b95b0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)137 << 16));
    // 0x7b95b4: 0x2610c8f8  addiu       $s0, $s0, -0x3708
    ctx->pc = 0x7b95b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294953208));
    // 0x7b95b8: 0xae823100  sw          $v0, 0x3100($s4)
    ctx->pc = 0x7b95b8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 12544), GPR_U32(ctx, 2));
    // 0x7b95bc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7b95bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b95c0: 0xc1ee0e4  jal         func_7B8390
    ctx->pc = 0x7B95C0u;
    SET_GPR_U32(ctx, 31, 0x7B95C8u);
    ctx->pc = 0x7B95C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B95C0u;
    // 0x7b95c4: 0xae320010  sw          $s2, 0x10($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8390u, 0x7B95C0u, 0x7B95C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B95C8u;
label_7b95c8:
    // 0x7b95c8: 0x8e240018  lw          $a0, 0x18($s1)
    ctx->pc = 0x7b95c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
    // 0x7b95cc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x7b95ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7b95d0: 0xc1ee306  jal         func_7B8C18
    ctx->pc = 0x7B95D0u;
    SET_GPR_U32(ctx, 31, 0x7B95D8u);
    ctx->pc = 0x7B95D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7B95D0u;
    // 0x7b95d4: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B8C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8C18u, 0x7B95D0u, 0x7B95D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7B95D8u;
label_7b95d8:
    // 0x7b95d8: 0x2c0102d  daddu       $v0, $s6, $zero
    ctx->pc = 0x7b95d8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_7b95dc:
    // 0x7b95dc: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7b95dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7b95e0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7b95e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7b95e4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7b95e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7b95e8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7b95e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7b95ec: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7b95ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7b95f0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7b95f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7b95f4: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7b95f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7b95f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7b95f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7b95fc: 0x3e00008  jr          $ra
    ctx->pc = 0x7B95FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7B9600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7B95FCu;
        // 0x7b9600: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7B95FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7B9604u;
    // 0x7b9604: 0x0  nop
    ctx->pc = 0x7b9604u;
    // NOP
}
