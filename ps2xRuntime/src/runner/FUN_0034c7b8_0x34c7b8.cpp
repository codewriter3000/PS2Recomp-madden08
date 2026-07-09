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

// Function: FUN_0034c7b8
// Address: 0x34c7b8 - 0x34c888
void FUN_0034c7b8_0x34c7b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034c7b8_0x34c7b8");
#endif

    switch (ctx->pc) {
        case 0x34c7b8u: goto label_34c7b8;
        case 0x34c7bcu: goto label_34c7bc;
        case 0x34c7c0u: goto label_34c7c0;
        case 0x34c7c4u: goto label_34c7c4;
        case 0x34c7c8u: goto label_34c7c8;
        case 0x34c7ccu: goto label_34c7cc;
        case 0x34c7d0u: goto label_34c7d0;
        case 0x34c7d4u: goto label_34c7d4;
        case 0x34c7d8u: goto label_34c7d8;
        case 0x34c7dcu: goto label_34c7dc;
        case 0x34c7e0u: goto label_34c7e0;
        case 0x34c7e4u: goto label_34c7e4;
        case 0x34c7e8u: goto label_34c7e8;
        case 0x34c7ecu: goto label_34c7ec;
        case 0x34c7f0u: goto label_34c7f0;
        case 0x34c7f4u: goto label_34c7f4;
        case 0x34c7f8u: goto label_34c7f8;
        case 0x34c7fcu: goto label_34c7fc;
        case 0x34c800u: goto label_34c800;
        case 0x34c804u: goto label_34c804;
        case 0x34c808u: goto label_34c808;
        case 0x34c80cu: goto label_34c80c;
        case 0x34c810u: goto label_34c810;
        case 0x34c814u: goto label_34c814;
        case 0x34c818u: goto label_34c818;
        case 0x34c81cu: goto label_34c81c;
        case 0x34c820u: goto label_34c820;
        case 0x34c824u: goto label_34c824;
        case 0x34c828u: goto label_34c828;
        case 0x34c82cu: goto label_34c82c;
        case 0x34c830u: goto label_34c830;
        case 0x34c834u: goto label_34c834;
        case 0x34c838u: goto label_34c838;
        case 0x34c83cu: goto label_34c83c;
        case 0x34c840u: goto label_34c840;
        case 0x34c844u: goto label_34c844;
        case 0x34c848u: goto label_34c848;
        case 0x34c84cu: goto label_34c84c;
        case 0x34c850u: goto label_34c850;
        case 0x34c854u: goto label_34c854;
        case 0x34c858u: goto label_34c858;
        case 0x34c85cu: goto label_34c85c;
        case 0x34c860u: goto label_34c860;
        case 0x34c864u: goto label_34c864;
        case 0x34c868u: goto label_34c868;
        case 0x34c86cu: goto label_34c86c;
        case 0x34c870u: goto label_34c870;
        case 0x34c874u: goto label_34c874;
        case 0x34c878u: goto label_34c878;
        case 0x34c87cu: goto label_34c87c;
        case 0x34c880u: goto label_34c880;
        case 0x34c884u: goto label_34c884;
        default: break;
    }

    ctx->pc = 0x34c7b8u;

label_34c7b8:
    // 0x34c7b8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x34c7b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_34c7bc:
    // 0x34c7bc: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x34c7bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_34c7c0:
    // 0x34c7c0: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x34c7c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
label_34c7c4:
    // 0x34c7c4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x34c7c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34c7c8:
    // 0x34c7c8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x34c7c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_34c7cc:
    // 0x34c7cc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x34c7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_34c7d0:
    // 0x34c7d0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34c7d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34c7d4:
    // 0x34c7d4: 0xc115ad6  jal         func_456B58
label_34c7d8:
    if (ctx->pc == 0x34C7D8u) {
        ctx->pc = 0x34C7D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7D4u;
        // 0x34c7d8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C7DCu;
        goto label_34c7dc;
    }
    ctx->pc = 0x34C7D4u;
    SET_GPR_U32(ctx, 31, 0x34C7DCu);
    ctx->pc = 0x34C7D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C7D4u;
    // 0x34c7d8: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34C7D4u, 0x34C7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C7DCu;
label_34c7dc:
    // 0x34c7dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34c7dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c7e0:
    // 0x34c7e0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x34c7e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_34c7e4:
    // 0x34c7e4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x34c7e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_34c7e8:
    // 0x34c7e8: 0xa0f809  jalr        $a1
label_34c7ec:
    if (ctx->pc == 0x34C7ECu) {
        ctx->pc = 0x34C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7E8u;
        // 0x34c7ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C7F0u;
        goto label_34c7f0;
    }
    ctx->pc = 0x34C7E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34C7F0u);
        ctx->pc = 0x34C7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7E8u;
        // 0x34c7ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C7E8u, 0x34C7F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C7F0u;
label_34c7f0:
    // 0x34c7f0: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34c7f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34c7f4:
    // 0x34c7f4: 0x846400b0  lh          $a0, 0xB0($v1)
    ctx->pc = 0x34c7f4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 176)));
label_34c7f8:
    // 0x34c7f8: 0x8c6500b4  lw          $a1, 0xB4($v1)
    ctx->pc = 0x34c7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 180)));
label_34c7fc:
    // 0x34c7fc: 0xa0f809  jalr        $a1
label_34c800:
    if (ctx->pc == 0x34C800u) {
        ctx->pc = 0x34C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7FCu;
        // 0x34c800: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C804u;
        goto label_34c804;
    }
    ctx->pc = 0x34C7FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34C804u);
        ctx->pc = 0x34C800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C7FCu;
        // 0x34c800: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C7FCu, 0x34C804u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C804u;
label_34c804:
    // 0x34c804: 0x1602001a  bne         $s0, $v0, . + 4 + (0x1A << 2)
label_34c808:
    if (ctx->pc == 0x34C808u) {
        ctx->pc = 0x34C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C804u;
        // 0x34c808: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C80Cu;
        goto label_34c80c;
    }
    ctx->pc = 0x34C804u;
    {
        const bool branch_taken_0x34c804 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x34C808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C804u;
        // 0x34c808: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c804) {
            ctx->pc = 0x34C870u;
            goto label_34c870;
        }
    }
    ctx->pc = 0x34C80Cu;
label_34c80c:
    // 0x34c80c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x34c80cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34c810:
    // 0x34c810: 0xc0d374e  jal         func_34DD38
label_34c814:
    if (ctx->pc == 0x34C814u) {
        ctx->pc = 0x34C814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C810u;
        // 0x34c814: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C818u;
        goto label_34c818;
    }
    ctx->pc = 0x34C810u;
    SET_GPR_U32(ctx, 31, 0x34C818u);
    ctx->pc = 0x34C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C810u;
    // 0x34c814: 0x26720008  addiu       $s2, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DD38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DD38u, 0x34C810u, 0x34C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C818u;
label_34c818:
    // 0x34c818: 0x8e51000c  lw          $s1, 0xC($s2)
    ctx->pc = 0x34c818u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
label_34c81c:
    // 0x34c81c: 0x1220000f  beqz        $s1, . + 4 + (0xF << 2)
label_34c820:
    if (ctx->pc == 0x34C820u) {
        ctx->pc = 0x34C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C81Cu;
        // 0x34c820: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C824u;
        goto label_34c824;
    }
    ctx->pc = 0x34C81Cu;
    {
        const bool branch_taken_0x34c81c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x34C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C81Cu;
        // 0x34c820: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c81c) {
            ctx->pc = 0x34C85Cu;
            goto label_34c85c;
        }
    }
    ctx->pc = 0x34C824u;
label_34c824:
    // 0x34c824: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34c824u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34c828:
    // 0x34c828: 0xc117016  jal         func_45C058
label_34c82c:
    if (ctx->pc == 0x34C82Cu) {
        ctx->pc = 0x34C82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C828u;
        // 0x34c82c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C830u;
        goto label_34c830;
    }
    ctx->pc = 0x34C828u;
    SET_GPR_U32(ctx, 31, 0x34C830u);
    ctx->pc = 0x34C82Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C828u;
    // 0x34c82c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x34C828u, 0x34C830u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C830u;
label_34c830:
    // 0x34c830: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x34c830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_34c834:
    // 0x34c834: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x34c834u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34c838:
    // 0x34c838: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x34c838u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34c83c:
    // 0x34c83c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x34c83cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_34c840:
    // 0x34c840: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x34c840u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_34c844:
    // 0x34c844: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x34c844u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34c848:
    // 0x34c848: 0x60f809  jalr        $v1
label_34c84c:
    if (ctx->pc == 0x34C84Cu) {
        ctx->pc = 0x34C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C848u;
        // 0x34c84c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C850u;
        goto label_34c850;
    }
    ctx->pc = 0x34C848u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x34C850u);
        ctx->pc = 0x34C84Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C848u;
        // 0x34c84c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C848u, 0x34C850u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34C850u;
label_34c850:
    // 0x34c850: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x34c850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
label_34c854:
    // 0x34c854: 0x1440fff4  bnez        $v0, . + 4 + (-0xC << 2)
label_34c858:
    if (ctx->pc == 0x34C858u) {
        ctx->pc = 0x34C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C854u;
        // 0x34c858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C85Cu;
        goto label_34c85c;
    }
    ctx->pc = 0x34C854u;
    {
        const bool branch_taken_0x34c854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x34C858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C854u;
        // 0x34c858: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34c854) {
            ctx->pc = 0x34C828u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_34c828;
        }
    }
    ctx->pc = 0x34C85Cu;
label_34c85c:
    // 0x34c85c: 0xc0d36d6  jal         func_34DB58
label_34c860:
    if (ctx->pc == 0x34C860u) {
        ctx->pc = 0x34C860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C85Cu;
        // 0x34c860: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C864u;
        goto label_34c864;
    }
    ctx->pc = 0x34C85Cu;
    SET_GPR_U32(ctx, 31, 0x34C864u);
    ctx->pc = 0x34C860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C85Cu;
    // 0x34c860: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34DB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34DB58u, 0x34C85Cu, 0x34C864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C864u;
label_34c864:
    // 0x34c864: 0xc0d3648  jal         func_34D920
label_34c868:
    if (ctx->pc == 0x34C868u) {
        ctx->pc = 0x34C868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C864u;
        // 0x34c868: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C86Cu;
        goto label_34c86c;
    }
    ctx->pc = 0x34C864u;
    SET_GPR_U32(ctx, 31, 0x34C86Cu);
    ctx->pc = 0x34C868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34C864u;
    // 0x34c868: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D920u, 0x34C864u, 0x34C86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34C86Cu;
label_34c86c:
    // 0x34c86c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x34c86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34c870:
    // 0x34c870: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x34c870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34c874:
    // 0x34c874: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x34c874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34c878:
    // 0x34c878: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x34c878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34c87c:
    // 0x34c87c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34c87cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34c880:
    // 0x34c880: 0x3e00008  jr          $ra
label_34c884:
    if (ctx->pc == 0x34C884u) {
        ctx->pc = 0x34C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C880u;
        // 0x34c884: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34C888u;
        goto label_fallthrough_0x34c880;
    }
    ctx->pc = 0x34C880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34C884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34C880u;
        // 0x34c884: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34C880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34c880:
    ctx->pc = 0x34C888u;
}
