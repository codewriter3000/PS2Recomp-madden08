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

// Function: FUN_00395718
// Address: 0x395718 - 0x395808
void FUN_00395718_0x395718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00395718_0x395718");
#endif

    switch (ctx->pc) {
        case 0x395718u: goto label_395718;
        case 0x39571cu: goto label_39571c;
        case 0x395720u: goto label_395720;
        case 0x395724u: goto label_395724;
        case 0x395728u: goto label_395728;
        case 0x39572cu: goto label_39572c;
        case 0x395730u: goto label_395730;
        case 0x395734u: goto label_395734;
        case 0x395738u: goto label_395738;
        case 0x39573cu: goto label_39573c;
        case 0x395740u: goto label_395740;
        case 0x395744u: goto label_395744;
        case 0x395748u: goto label_395748;
        case 0x39574cu: goto label_39574c;
        case 0x395750u: goto label_395750;
        case 0x395754u: goto label_395754;
        case 0x395758u: goto label_395758;
        case 0x39575cu: goto label_39575c;
        case 0x395760u: goto label_395760;
        case 0x395764u: goto label_395764;
        case 0x395768u: goto label_395768;
        case 0x39576cu: goto label_39576c;
        case 0x395770u: goto label_395770;
        case 0x395774u: goto label_395774;
        case 0x395778u: goto label_395778;
        case 0x39577cu: goto label_39577c;
        case 0x395780u: goto label_395780;
        case 0x395784u: goto label_395784;
        case 0x395788u: goto label_395788;
        case 0x39578cu: goto label_39578c;
        case 0x395790u: goto label_395790;
        case 0x395794u: goto label_395794;
        case 0x395798u: goto label_395798;
        case 0x39579cu: goto label_39579c;
        case 0x3957a0u: goto label_3957a0;
        case 0x3957a4u: goto label_3957a4;
        case 0x3957a8u: goto label_3957a8;
        case 0x3957acu: goto label_3957ac;
        case 0x3957b0u: goto label_3957b0;
        case 0x3957b4u: goto label_3957b4;
        case 0x3957b8u: goto label_3957b8;
        case 0x3957bcu: goto label_3957bc;
        case 0x3957c0u: goto label_3957c0;
        case 0x3957c4u: goto label_3957c4;
        case 0x3957c8u: goto label_3957c8;
        case 0x3957ccu: goto label_3957cc;
        case 0x3957d0u: goto label_3957d0;
        case 0x3957d4u: goto label_3957d4;
        case 0x3957d8u: goto label_3957d8;
        case 0x3957dcu: goto label_3957dc;
        case 0x3957e0u: goto label_3957e0;
        case 0x3957e4u: goto label_3957e4;
        case 0x3957e8u: goto label_3957e8;
        case 0x3957ecu: goto label_3957ec;
        case 0x3957f0u: goto label_3957f0;
        case 0x3957f4u: goto label_3957f4;
        case 0x3957f8u: goto label_3957f8;
        case 0x3957fcu: goto label_3957fc;
        case 0x395800u: goto label_395800;
        case 0x395804u: goto label_395804;
        default: break;
    }

    ctx->pc = 0x395718u;

label_395718:
    // 0x395718: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x395718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_39571c:
    // 0x39571c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x39571cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_395720:
    // 0x395720: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x395720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_395724:
    // 0x395724: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x395724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_395728:
    // 0x395728: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x395728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_39572c:
    // 0x39572c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x39572cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_395730:
    // 0x395730: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x395730u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_395734:
    // 0x395734: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x395734u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_395738:
    // 0x395738: 0xc115ad6  jal         func_456B58
label_39573c:
    if (ctx->pc == 0x39573Cu) {
        ctx->pc = 0x39573Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395738u;
        // 0x39573c: 0xae33001c  sw          $s3, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 19));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395740u;
        goto label_395740;
    }
    ctx->pc = 0x395738u;
    SET_GPR_U32(ctx, 31, 0x395740u);
    ctx->pc = 0x39573Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x395738u;
    // 0x39573c: 0xae33001c  sw          $s3, 0x1C($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x395738u, 0x395740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x395740u;
label_395740:
    // 0x395740: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x395740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_395744:
    // 0x395744: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x395744u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_395748:
    // 0x395748: 0x8c650084  lw          $a1, 0x84($v1)
    ctx->pc = 0x395748u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_39574c:
    // 0x39574c: 0xa0f809  jalr        $a1
label_395750:
    if (ctx->pc == 0x395750u) {
        ctx->pc = 0x395750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39574Cu;
        // 0x395750: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395754u;
        goto label_395754;
    }
    ctx->pc = 0x39574Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x395754u);
        ctx->pc = 0x395750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39574Cu;
        // 0x395750: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39574Cu, 0x395754u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395754u;
label_395754:
    // 0x395754: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x395754u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_395758:
    // 0x395758: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x395758u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_39575c:
    // 0x39575c: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x39575cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_395760:
    // 0x395760: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x395760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_395764:
    // 0x395764: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x395764u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_395768:
    // 0x395768: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x395768u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_39576c:
    // 0x39576c: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x39576cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_395770:
    // 0x395770: 0x40f809  jalr        $v0
label_395774:
    if (ctx->pc == 0x395774u) {
        ctx->pc = 0x395774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395770u;
        // 0x395774: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395778u;
        goto label_395778;
    }
    ctx->pc = 0x395770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x395778u);
        ctx->pc = 0x395774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395770u;
        // 0x395774: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395770u, 0x395778u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x395778u;
label_395778:
    // 0x395778: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x395778u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_39577c:
    // 0x39577c: 0x56000012  bnel        $s0, $zero, . + 4 + (0x12 << 2)
label_395780:
    if (ctx->pc == 0x395780u) {
        ctx->pc = 0x395780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39577Cu;
        // 0x395780: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395784u;
        goto label_395784;
    }
    ctx->pc = 0x39577Cu;
    {
        const bool branch_taken_0x39577c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x39577c) {
            ctx->pc = 0x395780u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x39577Cu;
            // 0x395780: 0x8e240020  lw          $a0, 0x20($s1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3957C8u;
            goto label_3957c8;
        }
    }
    ctx->pc = 0x395784u;
label_395784:
    // 0x395784: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x395784u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_395788:
    // 0x395788: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x395788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_39578c:
    // 0x39578c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x39578cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_395790:
    // 0x395790: 0x26270018  addiu       $a3, $s1, 0x18
    ctx->pc = 0x395790u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 17), 24));
label_395794:
    // 0x395794: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x395794u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_395798:
    // 0x395798: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x395798u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_39579c:
    // 0x39579c: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x39579cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3957a0:
    // 0x3957a0: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3957a0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3957a4:
    // 0x3957a4: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x3957a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_3957a8:
    // 0x3957a8: 0x40f809  jalr        $v0
label_3957ac:
    if (ctx->pc == 0x3957ACu) {
        ctx->pc = 0x3957ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3957A8u;
        // 0x3957ac: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3957B0u;
        goto label_3957b0;
    }
    ctx->pc = 0x3957A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3957B0u);
        ctx->pc = 0x3957ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3957A8u;
        // 0x3957ac: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3957A8u, 0x3957B0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3957B0u;
label_3957b0:
    // 0x3957b0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3957b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3957b4:
    // 0x3957b4: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3957b4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_3957b8:
    // 0x3957b8: 0xc115d5a  jal         func_457568
label_3957bc:
    if (ctx->pc == 0x3957BCu) {
        ctx->pc = 0x3957BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3957B8u;
        // 0x3957bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3957C0u;
        goto label_3957c0;
    }
    ctx->pc = 0x3957B8u;
    SET_GPR_U32(ctx, 31, 0x3957C0u);
    ctx->pc = 0x3957BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3957B8u;
    // 0x3957bc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3957B8u, 0x3957C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3957C0u;
label_3957c0:
    // 0x3957c0: 0x1000000a  b           . + 4 + (0xA << 2)
label_3957c4:
    if (ctx->pc == 0x3957C4u) {
        ctx->pc = 0x3957C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3957C0u;
        // 0x3957c4: 0xae300024  sw          $s0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3957C8u;
        goto label_3957c8;
    }
    ctx->pc = 0x3957C0u;
    {
        const bool branch_taken_0x3957c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3957C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3957C0u;
        // 0x3957c4: 0xae300024  sw          $s0, 0x24($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3957c0) {
            ctx->pc = 0x3957ECu;
            goto label_3957ec;
        }
    }
    ctx->pc = 0x3957C8u;
label_3957c8:
    // 0x3957c8: 0xc115d5a  jal         func_457568
label_3957cc:
    if (ctx->pc == 0x3957CCu) {
        ctx->pc = 0x3957CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3957C8u;
        // 0x3957cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3957D0u;
        goto label_3957d0;
    }
    ctx->pc = 0x3957C8u;
    SET_GPR_U32(ctx, 31, 0x3957D0u);
    ctx->pc = 0x3957CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3957C8u;
    // 0x3957cc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3957C8u, 0x3957D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3957D0u;
label_3957d0:
    // 0x3957d0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x3957d0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_3957d4:
    // 0x3957d4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x3957d4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_3957d8:
    // 0x3957d8: 0xae300020  sw          $s0, 0x20($s1)
    ctx->pc = 0x3957d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 16));
label_3957dc:
    // 0x3957dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3957dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_3957e0:
    // 0x3957e0: 0x24a50b80  addiu       $a1, $a1, 0xB80
    ctx->pc = 0x3957e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2944));
label_3957e4:
    // 0x3957e4: 0xc0e3cea  jal         func_38F3A8
label_3957e8:
    if (ctx->pc == 0x3957E8u) {
        ctx->pc = 0x3957E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3957E4u;
        // 0x3957e8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3957ECu;
        goto label_3957ec;
    }
    ctx->pc = 0x3957E4u;
    SET_GPR_U32(ctx, 31, 0x3957ECu);
    ctx->pc = 0x3957E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3957E4u;
    // 0x3957e8: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x3957E4u, 0x3957ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3957ECu;
label_3957ec:
    // 0x3957ec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x3957ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_3957f0:
    // 0x3957f0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x3957f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3957f4:
    // 0x3957f4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x3957f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3957f8:
    // 0x3957f8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x3957f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3957fc:
    // 0x3957fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3957fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_395800:
    // 0x395800: 0x3e00008  jr          $ra
label_395804:
    if (ctx->pc == 0x395804u) {
        ctx->pc = 0x395804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395800u;
        // 0x395804: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x395808u;
        goto label_fallthrough_0x395800;
    }
    ctx->pc = 0x395800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x395804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x395800u;
        // 0x395804: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x395800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x395800:
    ctx->pc = 0x395808u;
}
