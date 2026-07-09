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

// Function: FUN_00363860
// Address: 0x363860 - 0x3639d0
void FUN_00363860_0x363860(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00363860_0x363860");
#endif

    switch (ctx->pc) {
        case 0x363890u: goto label_363890;
        case 0x3638a0u: goto label_3638a0;
        case 0x3638acu: goto label_3638ac;
        case 0x3638b4u: goto label_3638b4;
        case 0x3638bcu: goto label_3638bc;
        case 0x3638d0u: goto label_3638d0;
        case 0x3638dcu: goto label_3638dc;
        case 0x3638e8u: goto label_3638e8;
        case 0x3638f4u: goto label_3638f4;
        case 0x363908u: goto label_363908;
        case 0x363910u: goto label_363910;
        case 0x363924u: goto label_363924;
        case 0x363934u: goto label_363934;
        case 0x363944u: goto label_363944;
        case 0x363958u: goto label_363958;
        case 0x363964u: goto label_363964;
        case 0x363974u: goto label_363974;
        case 0x363980u: goto label_363980;
        case 0x363990u: goto label_363990;
        case 0x3639a8u: goto label_3639a8;
        default: break;
    }

    ctx->pc = 0x363860u;

    // 0x363860: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x363860u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x363864: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x363864u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x363868: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x363868u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x36386c: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x36386cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363870: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x363870u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x363874: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x363874u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363878: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x363878u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x36387c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x36387cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x363880: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x363880u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x363884: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x363884u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x363888: 0xc0fc584  jal         func_3F1610
    ctx->pc = 0x363888u;
    SET_GPR_U32(ctx, 31, 0x363890u);
    ctx->pc = 0x36388Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363888u;
    // 0x36388c: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1610u, 0x363888u, 0x363890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363890u;
label_363890:
    // 0x363890: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x363890u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363894: 0x12a0001a  beqz        $s5, . + 4 + (0x1A << 2)
    ctx->pc = 0x363894u;
    {
        const bool branch_taken_0x363894 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x363894) {
            ctx->pc = 0x363900u;
            goto label_363900;
        }
    }
    ctx->pc = 0x36389Cu;
    // 0x36389c: 0x8e840014  lw          $a0, 0x14($s4)
    ctx->pc = 0x36389cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_3638a0:
    // 0x3638a0: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3638a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3638a4: 0xc0fc586  jal         func_3F1618
    ctx->pc = 0x3638A4u;
    SET_GPR_U32(ctx, 31, 0x3638ACu);
    ctx->pc = 0x3638A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638A4u;
    // 0x3638a8: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F1618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F1618u, 0x3638A4u, 0x3638ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638ACu;
label_3638ac:
    // 0x3638ac: 0xc117a02  jal         func_45E808
    ctx->pc = 0x3638ACu;
    SET_GPR_U32(ctx, 31, 0x3638B4u);
    ctx->pc = 0x3638B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638ACu;
    // 0x3638b0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x3638ACu, 0x3638B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638B4u;
label_3638b4:
    // 0x3638b4: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3638B4u;
    SET_GPR_U32(ctx, 31, 0x3638BCu);
    ctx->pc = 0x3638B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638B4u;
    // 0x3638b8: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3638B4u, 0x3638BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638BCu;
label_3638bc:
    // 0x3638bc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3638bcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3638c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3638c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3638c4: 0x2404000c  addiu       $a0, $zero, 0xC
    ctx->pc = 0x3638c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x3638c8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3638C8u;
    SET_GPR_U32(ctx, 31, 0x3638D0u);
    ctx->pc = 0x3638CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638C8u;
    // 0x3638cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3638C8u, 0x3638D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638D0u;
label_3638d0:
    // 0x3638d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3638d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3638d4: 0xc0dbb24  jal         func_36EC90
    ctx->pc = 0x3638D4u;
    SET_GPR_U32(ctx, 31, 0x3638DCu);
    ctx->pc = 0x3638D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638D4u;
    // 0x3638d8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36EC90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36EC90u, 0x3638D4u, 0x3638DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638DCu;
label_3638dc:
    // 0x3638dc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3638dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3638e0: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x3638E0u;
    SET_GPR_U32(ctx, 31, 0x3638E8u);
    ctx->pc = 0x3638E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638E0u;
    // 0x3638e4: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x3638E0u, 0x3638E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638E8u;
label_3638e8:
    // 0x3638e8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x3638e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3638ec: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x3638ECu;
    SET_GPR_U32(ctx, 31, 0x3638F4u);
    ctx->pc = 0x3638F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3638ECu;
    // 0x3638f0: 0x2684004c  addiu       $a0, $s4, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x3638ECu, 0x3638F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3638F4u;
label_3638f4:
    // 0x3638f4: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x3638f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x3638f8: 0x5440ffe9  bnel        $v0, $zero, . + 4 + (-0x17 << 2)
    ctx->pc = 0x3638F8u;
    {
        const bool branch_taken_0x3638f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x3638f8) {
            ctx->pc = 0x3638FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3638F8u;
            // 0x3638fc: 0x8e840014  lw          $a0, 0x14($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3638A0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3638a0;
        }
    }
    ctx->pc = 0x363900u;
label_363900:
    // 0x363900: 0xc117a02  jal         func_45E808
    ctx->pc = 0x363900u;
    SET_GPR_U32(ctx, 31, 0x363908u);
    ctx->pc = 0x363904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363900u;
    // 0x363904: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E808u, 0x363900u, 0x363908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363908u;
label_363908:
    // 0x363908: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x363908u;
    SET_GPR_U32(ctx, 31, 0x363910u);
    ctx->pc = 0x36390Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363908u;
    // 0x36390c: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x363908u, 0x363910u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363910u;
label_363910:
    // 0x363910: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x363910u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363914: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363914u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363918: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x363918u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36391c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x36391Cu;
    SET_GPR_U32(ctx, 31, 0x363924u);
    ctx->pc = 0x363920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36391Cu;
    // 0x363920: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x36391Cu, 0x363924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363924u;
label_363924:
    // 0x363924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363928: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x363928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36392c: 0xc115cd0  jal         func_457340
    ctx->pc = 0x36392Cu;
    SET_GPR_U32(ctx, 31, 0x363934u);
    ctx->pc = 0x363930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36392Cu;
    // 0x363930: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x36392Cu, 0x363934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363934u;
label_363934:
    // 0x363934: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x363934u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x363938: 0x24635b28  addiu       $v1, $v1, 0x5B28
    ctx->pc = 0x363938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 23336));
    // 0x36393c: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x36393Cu;
    SET_GPR_U32(ctx, 31, 0x363944u);
    ctx->pc = 0x363940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36393Cu;
    // 0x363940: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x36393Cu, 0x363944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363944u;
label_363944:
    // 0x363944: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x363944u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363948: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x363948u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36394c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36394cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363950: 0xc116ece  jal         func_45BB38
    ctx->pc = 0x363950u;
    SET_GPR_U32(ctx, 31, 0x363958u);
    ctx->pc = 0x363954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363950u;
    // 0x363954: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB38u, 0x363950u, 0x363958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363958u;
label_363958:
    // 0x363958: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x363958u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36395c: 0xc117a4c  jal         func_45E930
    ctx->pc = 0x36395Cu;
    SET_GPR_U32(ctx, 31, 0x363964u);
    ctx->pc = 0x363960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36395Cu;
    // 0x363960: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45E930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45E930u, 0x36395Cu, 0x363964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363964u;
label_363964:
    // 0x363964: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x363964u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363968: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x363968u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
    // 0x36396c: 0xc115d5a  jal         func_457568
    ctx->pc = 0x36396Cu;
    SET_GPR_U32(ctx, 31, 0x363974u);
    ctx->pc = 0x363970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36396Cu;
    // 0x363970: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x36396Cu, 0x363974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363974u;
label_363974:
    // 0x363974: 0x12a00009  beqz        $s5, . + 4 + (0x9 << 2)
    ctx->pc = 0x363974u;
    {
        const bool branch_taken_0x363974 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x363978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x363974u;
        // 0x363978: 0xae900010  sw          $s0, 0x10($s4) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x363974) {
            ctx->pc = 0x36399Cu;
            goto label_36399c;
        }
    }
    ctx->pc = 0x36397Cu;
    // 0x36397c: 0x8e840010  lw          $a0, 0x10($s4)
    ctx->pc = 0x36397cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
label_363980:
    // 0x363980: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x363980u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x363984: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x363984u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x363988: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x363988u;
    SET_GPR_U32(ctx, 31, 0x363990u);
    ctx->pc = 0x36398Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x363988u;
    // 0x36398c: 0x24840008  addiu       $a0, $a0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x363988u, 0x363990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x363990u;
label_363990:
    // 0x363990: 0x275102b  sltu        $v0, $s3, $s5
    ctx->pc = 0x363990u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
    // 0x363994: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x363994u;
    {
        const bool branch_taken_0x363994 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x363994) {
            ctx->pc = 0x363998u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x363994u;
            // 0x363998: 0x8e840010  lw          $a0, 0x10($s4) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x363980u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_363980;
        }
    }
    ctx->pc = 0x36399Cu;
label_36399c:
    // 0x36399c: 0x8e840070  lw          $a0, 0x70($s4)
    ctx->pc = 0x36399cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 112)));
    // 0x3639a0: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3639A0u;
    SET_GPR_U32(ctx, 31, 0x3639A8u);
    ctx->pc = 0x3639A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3639A0u;
    // 0x3639a4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3639A0u, 0x3639A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3639A8u;
label_3639a8:
    // 0x3639a8: 0xae800070  sw          $zero, 0x70($s4)
    ctx->pc = 0x3639a8u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 112), GPR_U32(ctx, 0));
    // 0x3639ac: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x3639acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3639b0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x3639b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3639b4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x3639b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3639b8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x3639b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3639bc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x3639bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3639c0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x3639c0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3639c4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3639c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3639c8: 0x3e00008  jr          $ra
    ctx->pc = 0x3639C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3639CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3639C8u;
        // 0x3639cc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3639C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3639D0u;
}
