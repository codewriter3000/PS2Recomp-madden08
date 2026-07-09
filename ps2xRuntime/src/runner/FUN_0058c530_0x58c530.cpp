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

// Function: FUN_0058c530
// Address: 0x58c530 - 0x58c828
void FUN_0058c530_0x58c530(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058c530_0x58c530");
#endif

    switch (ctx->pc) {
        case 0x58c564u: goto label_58c564;
        case 0x58c574u: goto label_58c574;
        case 0x58c58cu: goto label_58c58c;
        case 0x58c5a8u: goto label_58c5a8;
        case 0x58c5b8u: goto label_58c5b8;
        case 0x58c5ccu: goto label_58c5cc;
        case 0x58c5d4u: goto label_58c5d4;
        case 0x58c5e8u: goto label_58c5e8;
        case 0x58c61cu: goto label_58c61c;
        case 0x58c634u: goto label_58c634;
        case 0x58c678u: goto label_58c678;
        case 0x58c688u: goto label_58c688;
        case 0x58c698u: goto label_58c698;
        case 0x58c6a0u: goto label_58c6a0;
        case 0x58c6d8u: goto label_58c6d8;
        case 0x58c6e8u: goto label_58c6e8;
        case 0x58c6f4u: goto label_58c6f4;
        case 0x58c704u: goto label_58c704;
        case 0x58c730u: goto label_58c730;
        case 0x58c750u: goto label_58c750;
        case 0x58c764u: goto label_58c764;
        case 0x58c790u: goto label_58c790;
        case 0x58c7d4u: goto label_58c7d4;
        case 0x58c7fcu: goto label_58c7fc;
        case 0x58c808u: goto label_58c808;
        default: break;
    }

    ctx->pc = 0x58c530u;

    // 0x58c530: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x58c530u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x58c534: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x58c534u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x58c538: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x58c538u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x58c53c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x58c53cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x58c540: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x58c540u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x58c544: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x58c544u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x58c548: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x58c548u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x58c54c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x58c54cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x58c550: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x58c550u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x58c554: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x58c554u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x58c558: 0x8e5227fc  lw          $s2, 0x27FC($s2)
    ctx->pc = 0x58c558u;
    SET_GPR_S32(ctx, 18, (int32_t)FAST_READ32(0x9127FCu));
    // 0x58c55c: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x58C55Cu;
    SET_GPR_U32(ctx, 31, 0x58C564u);
    ctx->pc = 0x58C560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C55Cu;
    // 0x58c560: 0x8f915088  lw          $s1, 0x5088($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20616)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x58C55Cu, 0x58C564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C564u;
label_58c564:
    // 0x58c564: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x58C564u;
    {
        const bool branch_taken_0x58c564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58c564) {
            ctx->pc = 0x58C5E0u;
            goto label_58c5e0;
        }
    }
    ctx->pc = 0x58C56Cu;
    // 0x58c56c: 0xc11ec80  jal         func_47B200
    ctx->pc = 0x58C56Cu;
    SET_GPR_U32(ctx, 31, 0x58C574u);
    ctx->pc = 0x58C570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C56Cu;
    // 0x58c570: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47B200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B200u, 0x58C56Cu, 0x58C574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C574u;
label_58c574:
    // 0x58c574: 0x10400033  beqz        $v0, . + 4 + (0x33 << 2)
    ctx->pc = 0x58C574u;
    {
        const bool branch_taken_0x58c574 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C574u;
        // 0x58c578: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c574) {
            ctx->pc = 0x58C644u;
            goto label_58c644;
        }
    }
    ctx->pc = 0x58C57Cu;
    // 0x58c57c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58C57Cu;
    {
        const bool branch_taken_0x58c57c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C57Cu;
        // 0x58c580: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c57c) {
            ctx->pc = 0x58C594u;
            goto label_58c594;
        }
    }
    ctx->pc = 0x58C584u;
    // 0x58c584: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x58C584u;
    SET_GPR_U32(ctx, 31, 0x58C58Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x58C584u, 0x58C58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C58Cu;
label_58c58c:
    // 0x58c58c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58C58Cu;
    {
        const bool branch_taken_0x58c58c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C58Cu;
        // 0x58c590: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c58c) {
            ctx->pc = 0x58C598u;
            goto label_58c598;
        }
    }
    ctx->pc = 0x58C594u;
label_58c594:
    // 0x58c594: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x58c594u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_58c598:
    // 0x58c598: 0x1440002b  bnez        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x58C598u;
    {
        const bool branch_taken_0x58c598 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58C59Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C598u;
        // 0x58c59c: 0x200982d  daddu       $s3, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c598) {
            ctx->pc = 0x58C648u;
            goto label_58c648;
        }
    }
    ctx->pc = 0x58C5A0u;
    // 0x58c5a0: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x58C5A0u;
    SET_GPR_U32(ctx, 31, 0x58C5A8u);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x58C5A0u, 0x58C5A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C5A8u;
label_58c5a8:
    // 0x58c5a8: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x58C5A8u;
    {
        const bool branch_taken_0x58c5a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58c5a8) {
            ctx->pc = 0x58C648u;
            goto label_58c648;
        }
    }
    ctx->pc = 0x58C5B0u;
    // 0x58c5b0: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x58C5B0u;
    SET_GPR_U32(ctx, 31, 0x58C5B8u);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x58C5B0u, 0x58C5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C5B8u;
label_58c5b8:
    // 0x58c5b8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x58c5b8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x58c5bc: 0x10430022  beq         $v0, $v1, . + 4 + (0x22 << 2)
    ctx->pc = 0x58C5BCu;
    {
        const bool branch_taken_0x58c5bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x58c5bc) {
            ctx->pc = 0x58C648u;
            goto label_58c648;
        }
    }
    ctx->pc = 0x58C5C4u;
    // 0x58c5c4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x58C5C4u;
    SET_GPR_U32(ctx, 31, 0x58C5CCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x58C5C4u, 0x58C5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C5CCu;
label_58c5cc:
    // 0x58c5cc: 0xc1782c2  jal         func_5E0B08
    ctx->pc = 0x58C5CCu;
    SET_GPR_U32(ctx, 31, 0x58C5D4u);
    ctx->pc = 0x58C5D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C5CCu;
    // 0x58c5d0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0B08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B08u, 0x58C5CCu, 0x58C5D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C5D4u;
label_58c5d4:
    // 0x58c5d4: 0x2028026  xor         $s0, $s0, $v0
    ctx->pc = 0x58c5d4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) ^ GPR_U64(ctx, 2));
    // 0x58c5d8: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x58C5D8u;
    {
        const bool branch_taken_0x58c5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C5D8u;
        // 0x58c5dc: 0x2e100001  sltiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c5d8) {
            ctx->pc = 0x58C644u;
            goto label_58c644;
        }
    }
    ctx->pc = 0x58C5E0u;
label_58c5e0:
    // 0x58c5e0: 0xc15709a  jal         func_55C268
    ctx->pc = 0x58C5E0u;
    SET_GPR_U32(ctx, 31, 0x58C5E8u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x58C5E0u, 0x58C5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C5E8u;
label_58c5e8:
    // 0x58c5e8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x58c5e8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c5ec: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x58c5ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x58c5f0: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x58C5F0u;
    {
        const bool branch_taken_0x58c5f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58C5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C5F0u;
        // 0x58c5f4: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c5f0) {
            ctx->pc = 0x58C648u;
            goto label_58c648;
        }
    }
    ctx->pc = 0x58C5F8u;
    // 0x58c5f8: 0x28620004  slti        $v0, $v1, 0x4
    ctx->pc = 0x58c5f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x58c5fc: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58C5FCu;
    {
        const bool branch_taken_0x58c5fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58C600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C5FCu;
        // 0x58c600: 0x2862000f  slti        $v0, $v1, 0xF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)15) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c5fc) {
            ctx->pc = 0x58C614u;
            goto label_58c614;
        }
    }
    ctx->pc = 0x58C604u;
    // 0x58c604: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x58C604u;
    {
        const bool branch_taken_0x58c604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C604u;
        // 0x58c608: 0x2862000d  slti        $v0, $v1, 0xD (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)13) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c604) {
            ctx->pc = 0x58C648u;
            goto label_58c648;
        }
    }
    ctx->pc = 0x58C60Cu;
    // 0x58c60c: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x58C60Cu;
    {
        const bool branch_taken_0x58c60c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58c60c) {
            ctx->pc = 0x58C648u;
            goto label_58c648;
        }
    }
    ctx->pc = 0x58C614u;
label_58c614:
    // 0x58c614: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x58C614u;
    SET_GPR_U32(ctx, 31, 0x58C61Cu);
    ctx->pc = 0x58C618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C614u;
    // 0x58c618: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x58C614u, 0x58C61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C61Cu;
label_58c61c:
    // 0x58c61c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x58C61Cu;
    {
        const bool branch_taken_0x58c61c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C61Cu;
        // 0x58c620: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c61c) {
            ctx->pc = 0x58C644u;
            goto label_58c644;
        }
    }
    ctx->pc = 0x58C624u;
    // 0x58c624: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58C624u;
    {
        const bool branch_taken_0x58c624 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C624u;
        // 0x58c628: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c624) {
            ctx->pc = 0x58C63Cu;
            goto label_58c63c;
        }
    }
    ctx->pc = 0x58C62Cu;
    // 0x58c62c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x58C62Cu;
    SET_GPR_U32(ctx, 31, 0x58C634u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x58C62Cu, 0x58C634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C634u;
label_58c634:
    // 0x58c634: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x58C634u;
    {
        const bool branch_taken_0x58c634 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C634u;
        // 0x58c638: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c634) {
            ctx->pc = 0x58C640u;
            goto label_58c640;
        }
    }
    ctx->pc = 0x58C63Cu;
label_58c63c:
    // 0x58c63c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x58c63cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_58c640:
    // 0x58c640: 0x2c500001  sltiu       $s0, $v0, 0x1
    ctx->pc = 0x58c640u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_58c644:
    // 0x58c644: 0x200982d  daddu       $s3, $s0, $zero
    ctx->pc = 0x58c644u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_58c648:
    // 0x58c648: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x58c648u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58c64c: 0x26420004  addiu       $v0, $s2, 0x4
    ctx->pc = 0x58c64cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
    // 0x58c650: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x58c650u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x58c654: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x58c654u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x58c658: 0x26230004  addiu       $v1, $s1, 0x4
    ctx->pc = 0x58c658u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    // 0x58c65c: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x58c65cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x58c660: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x58c660u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x58c664: 0xe6400004  swc1        $f0, 0x4($s2)
    ctx->pc = 0x58c664u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 4), bits); }
    // 0x58c668: 0xe4600004  swc1        $f0, 0x4($v1)
    ctx->pc = 0x58c668u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4), bits); }
    // 0x58c66c: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x58c66cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x58c670: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x58C670u;
    SET_GPR_U32(ctx, 31, 0x58C678u);
    ctx->pc = 0x58C674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C670u;
    // 0x58c674: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x58C670u, 0x58C678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C678u;
label_58c678:
    // 0x58c678: 0x1040002b  beqz        $v0, . + 4 + (0x2B << 2)
    ctx->pc = 0x58C678u;
    {
        const bool branch_taken_0x58c678 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58c678) {
            ctx->pc = 0x58C728u;
            goto label_58c728;
        }
    }
    ctx->pc = 0x58C680u;
    // 0x58c680: 0xc11ec80  jal         func_47B200
    ctx->pc = 0x58C680u;
    SET_GPR_U32(ctx, 31, 0x58C688u);
    ctx->pc = 0x47B200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47B200u, 0x58C680u, 0x58C688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C688u;
label_58c688:
    // 0x58c688: 0x10400027  beqz        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x58C688u;
    {
        const bool branch_taken_0x58c688 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58c688) {
            ctx->pc = 0x58C728u;
            goto label_58c728;
        }
    }
    ctx->pc = 0x58C690u;
    // 0x58c690: 0xc16eae6  jal         func_5BAB98
    ctx->pc = 0x58C690u;
    SET_GPR_U32(ctx, 31, 0x58C698u);
    ctx->pc = 0x5BAB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BAB98u, 0x58C690u, 0x58C698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C698u;
label_58c698:
    // 0x58c698: 0xc1781b0  jal         func_5E06C0
    ctx->pc = 0x58C698u;
    SET_GPR_U32(ctx, 31, 0x58C6A0u);
    ctx->pc = 0x58C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C698u;
    // 0x58c69c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E06C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E06C0u, 0x58C698u, 0x58C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C6A0u;
label_58c6a0:
    // 0x58c6a0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x58c6a0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x58c6a4: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x58c6a4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x58c6a8: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x58c6a8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x58c6ac: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x58c6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x58c6b0: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x58c6b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x58c6b4: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58c6b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58c6b8: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x58C6B8u;
    {
        const bool branch_taken_0x58c6b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C6BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C6B8u;
        // 0x58c6bc: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c6b8) {
            ctx->pc = 0x58C6E0u;
            goto label_58c6e0;
        }
    }
    ctx->pc = 0x58C6C0u;
    // 0x58c6c0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x58c6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x58c6c4: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x58c6c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x58c6c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x58C6C8u;
    {
        const bool branch_taken_0x58c6c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58c6c8) {
            ctx->pc = 0x58C6E0u;
            goto label_58c6e0;
        }
    }
    ctx->pc = 0x58C6D0u;
    // 0x58c6d0: 0xc1782a2  jal         func_5E0A88
    ctx->pc = 0x58C6D0u;
    SET_GPR_U32(ctx, 31, 0x58C6D8u);
    ctx->pc = 0x5E0A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A88u, 0x58C6D0u, 0x58C6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C6D8u;
label_58c6d8:
    // 0x58c6d8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x58C6D8u;
    {
        const bool branch_taken_0x58c6d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C6DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C6D8u;
        // 0x58c6dc: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c6d8) {
            ctx->pc = 0x58C6ECu;
            goto label_58c6ec;
        }
    }
    ctx->pc = 0x58C6E0u;
label_58c6e0:
    // 0x58c6e0: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x58C6E0u;
    SET_GPR_U32(ctx, 31, 0x58C6E8u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x58C6E0u, 0x58C6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C6E8u;
label_58c6e8:
    // 0x58c6e8: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x58c6e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_58c6ec:
    // 0x58c6ec: 0xc11e670  jal         func_4799C0
    ctx->pc = 0x58C6ECu;
    SET_GPR_U32(ctx, 31, 0x58C6F4u);
    ctx->pc = 0x58C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C6ECu;
    // 0x58c6f0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4799C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4799C0u, 0x58C6ECu, 0x58C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C6F4u;
label_58c6f4:
    // 0x58c6f4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x58C6F4u;
    {
        const bool branch_taken_0x58c6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58c6f4) {
            ctx->pc = 0x58C754u;
            goto label_58c754;
        }
    }
    ctx->pc = 0x58C6FCu;
    // 0x58c6fc: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x58C6FCu;
    SET_GPR_U32(ctx, 31, 0x58C704u);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x58C6FCu, 0x58C704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C704u;
label_58c704:
    // 0x58c704: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x58C704u;
    {
        const bool branch_taken_0x58c704 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x58c704) {
            ctx->pc = 0x58C754u;
            goto label_58c754;
        }
    }
    ctx->pc = 0x58C70Cu;
    // 0x58c70c: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x58c70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58c710: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x58c710u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x58c714: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x58c714u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x58c718: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x58c718u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58c71c: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x58c71cu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x58c720: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x58C720u;
    {
        const bool branch_taken_0x58c720 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C720u;
        // 0x58c724: 0xe6210008  swc1        $f1, 0x8($s1) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c720) {
            ctx->pc = 0x58C754u;
            goto label_58c754;
        }
    }
    ctx->pc = 0x58C728u;
label_58c728:
    // 0x58c728: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x58C728u;
    SET_GPR_U32(ctx, 31, 0x58C730u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x58C728u, 0x58C730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C730u;
label_58c730:
    // 0x58c730: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x58c730u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x58c734: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x58c734u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x58c738: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x58c738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x58c73c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x58c73cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x58c740: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x58c740u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x58c744: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x58c744u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58c748: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x58C748u;
    SET_GPR_U32(ctx, 31, 0x58C750u);
    ctx->pc = 0x58C74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C748u;
    // 0x58c74c: 0xe6400008  swc1        $f0, 0x8($s2) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x58C748u, 0x58C750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C750u;
label_58c750:
    // 0x58c750: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x58c750u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_58c754:
    // 0x58c754: 0x12600006  beqz        $s3, . + 4 + (0x6 << 2)
    ctx->pc = 0x58C754u;
    {
        const bool branch_taken_0x58c754 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C754u;
        // 0x58c758: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c754) {
            ctx->pc = 0x58C770u;
            goto label_58c770;
        }
    }
    ctx->pc = 0x58C75Cu;
    // 0x58c75c: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x58C75Cu;
    SET_GPR_U32(ctx, 31, 0x58C764u);
    ctx->pc = 0x58C760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C75Cu;
    // 0x58c760: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x58C75Cu, 0x58C764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C764u;
label_58c764:
    // 0x58c764: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x58c764u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x58c768: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x58C768u;
    {
        const bool branch_taken_0x58c768 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58c768) {
            ctx->pc = 0x58C76Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C768u;
            // 0x58c76c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C780u;
            goto label_58c780;
        }
    }
    ctx->pc = 0x58C770u;
label_58c770:
    // 0x58c770: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58c770u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58c774: 0x90422801  lbu         $v0, 0x2801($v0)
    ctx->pc = 0x58c774u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912801u));
    // 0x58c778: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58C778u;
    {
        const bool branch_taken_0x58c778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58c778) {
            ctx->pc = 0x58C77Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C778u;
            // 0x58c77c: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C780u;
            goto label_58c780;
        }
    }
    ctx->pc = 0x58C780u;
label_58c780:
    // 0x58c780: 0x1260000e  beqz        $s3, . + 4 + (0xE << 2)
    ctx->pc = 0x58C780u;
    {
        const bool branch_taken_0x58c780 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C780u;
        // 0x58c784: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c780) {
            ctx->pc = 0x58C7BCu;
            goto label_58c7bc;
        }
    }
    ctx->pc = 0x58C788u;
    // 0x58c788: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x58C788u;
    SET_GPR_U32(ctx, 31, 0x58C790u);
    ctx->pc = 0x58C78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C788u;
    // 0x58c78c: 0x2404000e  addiu       $a0, $zero, 0xE (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x58C788u, 0x58C790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C790u;
label_58c790:
    // 0x58c790: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x58c790u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x58c794: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x58C794u;
    {
        const bool branch_taken_0x58c794 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C794u;
        // 0x58c798: 0x93825090  lbu         $v0, 0x5090($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 20624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c794) {
            ctx->pc = 0x58C7C4u;
            goto label_58c7c4;
        }
    }
    ctx->pc = 0x58C79Cu;
    // 0x58c79c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x58c79cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58c7a0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x58c7a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x58c7a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x58c7a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x58c7a8: 0x0  nop
    ctx->pc = 0x58c7a8u;
    // NOP
    // 0x58c7ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x58c7acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x58c7b0: 0x0  nop
    ctx->pc = 0x58c7b0u;
    // NOP
    // 0x58c7b4: 0x45030005  bc1tl       . + 4 + (0x5 << 2)
    ctx->pc = 0x58C7B4u;
    {
        const bool branch_taken_0x58c7b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x58c7b4) {
            ctx->pc = 0x58C7B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C7B4u;
            // 0x58c7b8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C7CCu;
            goto label_58c7cc;
        }
    }
    ctx->pc = 0x58C7BCu;
label_58c7bc:
    // 0x58c7bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x58c7bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x58c7c0: 0x90422800  lbu         $v0, 0x2800($v0)
    ctx->pc = 0x58c7c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912800u));
label_58c7c4:
    // 0x58c7c4: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x58C7C4u;
    {
        const bool branch_taken_0x58c7c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58c7c4) {
            ctx->pc = 0x58C7C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58C7C4u;
            // 0x58c7c8: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58C7CCu;
            goto label_58c7cc;
        }
    }
    ctx->pc = 0x58C7CCu;
label_58c7cc:
    // 0x58c7cc: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x58C7CCu;
    SET_GPR_U32(ctx, 31, 0x58C7D4u);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x58C7CCu, 0x58C7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C7D4u;
label_58c7d4:
    // 0x58c7d4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x58C7D4u;
    {
        const bool branch_taken_0x58c7d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x58C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C7D4u;
        // 0x58c7d8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58c7d4) {
            ctx->pc = 0x58C7F4u;
            goto label_58c7f4;
        }
    }
    ctx->pc = 0x58C7DCu;
    // 0x58c7dc: 0xc6400008  lwc1        $f0, 0x8($s2)
    ctx->pc = 0x58c7dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x58c7e0: 0x46000007  neg.s       $f0, $f0
    ctx->pc = 0x58c7e0u;
    ctx->f[0] = FPU_NEG_S(ctx->f[0]);
    // 0x58c7e4: 0xe6400008  swc1        $f0, 0x8($s2)
    ctx->pc = 0x58c7e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 8), bits); }
    // 0x58c7e8: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x58c7e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x58c7ec: 0x46000847  neg.s       $f1, $f1
    ctx->pc = 0x58c7ecu;
    ctx->f[1] = FPU_NEG_S(ctx->f[1]);
    // 0x58c7f0: 0xe6210008  swc1        $f1, 0x8($s1)
    ctx->pc = 0x58c7f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_58c7f4:
    // 0x58c7f4: 0xc163084  jal         func_58C210
    ctx->pc = 0x58C7F4u;
    SET_GPR_U32(ctx, 31, 0x58C7FCu);
    ctx->pc = 0x58C7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C7F4u;
    // 0x58c7f8: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C210u, 0x58C7F4u, 0x58C7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C7FCu;
label_58c7fc:
    // 0x58c7fc: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x58c7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58c800: 0xc163084  jal         func_58C210
    ctx->pc = 0x58C800u;
    SET_GPR_U32(ctx, 31, 0x58C808u);
    ctx->pc = 0x58C804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C800u;
    // 0x58c804: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58C210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C210u, 0x58C800u, 0x58C808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C808u;
label_58c808:
    // 0x58c808: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x58c808u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x58c80c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x58c80cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x58c810: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x58c810u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x58c814: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x58c814u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58c818: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x58c818u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x58c81c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x58c81cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58c820: 0x3e00008  jr          $ra
    ctx->pc = 0x58C820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C820u;
        // 0x58c824: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C820u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C828u;
}
