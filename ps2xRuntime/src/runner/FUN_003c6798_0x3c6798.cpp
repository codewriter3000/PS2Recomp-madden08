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

// Function: FUN_003c6798
// Address: 0x3c6798 - 0x3c6844
void FUN_003c6798_0x3c6798(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6798_0x3c6798");
#endif

    switch (ctx->pc) {
        case 0x3c6798u: goto label_3c6798;
        case 0x3c679cu: goto label_3c679c;
        case 0x3c67a0u: goto label_3c67a0;
        case 0x3c67a4u: goto label_3c67a4;
        case 0x3c67a8u: goto label_3c67a8;
        case 0x3c67acu: goto label_3c67ac;
        case 0x3c67b0u: goto label_3c67b0;
        case 0x3c67b4u: goto label_3c67b4;
        case 0x3c67b8u: goto label_3c67b8;
        case 0x3c67bcu: goto label_3c67bc;
        case 0x3c67c0u: goto label_3c67c0;
        case 0x3c67c4u: goto label_3c67c4;
        case 0x3c67c8u: goto label_3c67c8;
        case 0x3c67ccu: goto label_3c67cc;
        case 0x3c67d0u: goto label_3c67d0;
        case 0x3c67d4u: goto label_3c67d4;
        case 0x3c67d8u: goto label_3c67d8;
        case 0x3c67dcu: goto label_3c67dc;
        case 0x3c67e0u: goto label_3c67e0;
        case 0x3c67e4u: goto label_3c67e4;
        case 0x3c67e8u: goto label_3c67e8;
        case 0x3c67ecu: goto label_3c67ec;
        case 0x3c67f0u: goto label_3c67f0;
        case 0x3c67f4u: goto label_3c67f4;
        case 0x3c67f8u: goto label_3c67f8;
        case 0x3c67fcu: goto label_3c67fc;
        case 0x3c6800u: goto label_3c6800;
        case 0x3c6804u: goto label_3c6804;
        case 0x3c6808u: goto label_3c6808;
        case 0x3c680cu: goto label_3c680c;
        case 0x3c6810u: goto label_3c6810;
        case 0x3c6814u: goto label_3c6814;
        case 0x3c6818u: goto label_3c6818;
        case 0x3c681cu: goto label_3c681c;
        case 0x3c6820u: goto label_3c6820;
        case 0x3c6824u: goto label_3c6824;
        case 0x3c6828u: goto label_3c6828;
        case 0x3c682cu: goto label_3c682c;
        case 0x3c6830u: goto label_3c6830;
        case 0x3c6834u: goto label_3c6834;
        case 0x3c6838u: goto label_3c6838;
        case 0x3c683cu: goto label_3c683c;
        case 0x3c6840u: goto label_3c6840;
        default: break;
    }

    ctx->pc = 0x3c6798u;

label_3c6798:
    // 0x3c6798: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c6798u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c679c:
    // 0x3c679c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c679cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3c67a0:
    // 0x3c67a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c67a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c67a4:
    // 0x3c67a4: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
label_3c67a8:
    if (ctx->pc == 0x3C67A8u) {
        ctx->pc = 0x3C67A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67A4u;
        // 0x3c67a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67ACu;
        goto label_3c67ac;
    }
    ctx->pc = 0x3C67A4u;
    {
        const bool branch_taken_0x3c67a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C67A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67A4u;
        // 0x3c67a8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c67a4) {
            ctx->pc = 0x3C682Cu;
            goto label_3c682c;
        }
    }
    ctx->pc = 0x3C67ACu;
label_3c67ac:
    // 0x3c67ac: 0xc0e94c8  jal         func_3A5320
label_3c67b0:
    if (ctx->pc == 0x3C67B0u) {
        ctx->pc = 0x3C67B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67ACu;
        // 0x3c67b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67B4u;
        goto label_3c67b4;
    }
    ctx->pc = 0x3C67ACu;
    SET_GPR_U32(ctx, 31, 0x3C67B4u);
    ctx->pc = 0x3C67B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C67ACu;
    // 0x3c67b0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5320u, 0x3C67ACu, 0x3C67B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C67B4u;
label_3c67b4:
    // 0x3c67b4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3c67b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3c67b8:
    // 0x3c67b8: 0x14430010  bne         $v0, $v1, . + 4 + (0x10 << 2)
label_3c67bc:
    if (ctx->pc == 0x3C67BCu) {
        ctx->pc = 0x3C67BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67B8u;
        // 0x3c67bc: 0x8f904c10  lw          $s0, 0x4C10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67C0u;
        goto label_3c67c0;
    }
    ctx->pc = 0x3C67B8u;
    {
        const bool branch_taken_0x3c67b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x3C67BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67B8u;
        // 0x3c67bc: 0x8f904c10  lw          $s0, 0x4C10($gp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19472)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c67b8) {
            ctx->pc = 0x3C67FCu;
            goto label_3c67fc;
        }
    }
    ctx->pc = 0x3C67C0u;
label_3c67c0:
    // 0x3c67c0: 0xc117170  jal         func_45C5C0
label_3c67c4:
    if (ctx->pc == 0x3C67C4u) {
        ctx->pc = 0x3C67C8u;
        goto label_3c67c8;
    }
    ctx->pc = 0x3C67C0u;
    SET_GPR_U32(ctx, 31, 0x3C67C8u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C67C0u, 0x3C67C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C67C8u;
label_3c67c8:
    // 0x3c67c8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c67c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c67cc:
    // 0x3c67cc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c67ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c67d0:
    // 0x3c67d0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c67d0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c67d4:
    // 0x3c67d4: 0xc115ce6  jal         func_457398
label_3c67d8:
    if (ctx->pc == 0x3C67D8u) {
        ctx->pc = 0x3C67D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67D4u;
        // 0x3c67d8: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67DCu;
        goto label_3c67dc;
    }
    ctx->pc = 0x3C67D4u;
    SET_GPR_U32(ctx, 31, 0x3C67DCu);
    ctx->pc = 0x3C67D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C67D4u;
    // 0x3c67d8: 0x24040074  addiu       $a0, $zero, 0x74 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 116));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C67D4u, 0x3C67DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C67DCu;
label_3c67dc:
    // 0x3c67dc: 0xc0f1eb8  jal         func_3C7AE0
label_3c67e0:
    if (ctx->pc == 0x3C67E0u) {
        ctx->pc = 0x3C67E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67DCu;
        // 0x3c67e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67E4u;
        goto label_3c67e4;
    }
    ctx->pc = 0x3C67DCu;
    SET_GPR_U32(ctx, 31, 0x3C67E4u);
    ctx->pc = 0x3C67E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C67DCu;
    // 0x3c67e0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C7AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C7AE0u, 0x3C67DCu, 0x3C67E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C67E4u;
label_3c67e4:
    // 0x3c67e4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c67e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c67e8:
    // 0x3c67e8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c67e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c67ec:
    // 0x3c67ec: 0xc0e3d10  jal         func_38F440
label_3c67f0:
    if (ctx->pc == 0x3C67F0u) {
        ctx->pc = 0x3C67F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C67ECu;
        // 0x3c67f0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C67F4u;
        goto label_3c67f4;
    }
    ctx->pc = 0x3C67ECu;
    SET_GPR_U32(ctx, 31, 0x3C67F4u);
    ctx->pc = 0x3C67F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C67ECu;
    // 0x3c67f0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C67ECu, 0x3C67F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C67F4u;
label_3c67f4:
    // 0x3c67f4: 0x1000000d  b           . + 4 + (0xD << 2)
label_3c67f8:
    if (ctx->pc == 0x3C67F8u) {
        ctx->pc = 0x3C67FCu;
        goto label_3c67fc;
    }
    ctx->pc = 0x3C67F4u;
    {
        const bool branch_taken_0x3c67f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3c67f4) {
            ctx->pc = 0x3C682Cu;
            goto label_3c682c;
        }
    }
    ctx->pc = 0x3C67FCu;
label_3c67fc:
    // 0x3c67fc: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3c67fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c6800:
    // 0x3c6800: 0xc0e3d18  jal         func_38F460
label_3c6804:
    if (ctx->pc == 0x3C6804u) {
        ctx->pc = 0x3C6804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6800u;
        // 0x3c6804: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6808u;
        goto label_3c6808;
    }
    ctx->pc = 0x3C6800u;
    SET_GPR_U32(ctx, 31, 0x3C6808u);
    ctx->pc = 0x3C6804u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6800u;
    // 0x3c6804: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F460u, 0x3C6800u, 0x3C6808u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6808u;
label_3c6808:
    // 0x3c6808: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x3c6808u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_3c680c:
    // 0x3c680c: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_3c6810:
    if (ctx->pc == 0x3C6810u) {
        ctx->pc = 0x3C6810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C680Cu;
        // 0x3c6810: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6814u;
        goto label_3c6814;
    }
    ctx->pc = 0x3C680Cu;
    {
        const bool branch_taken_0x3c680c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C6810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C680Cu;
        // 0x3c6810: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c680c) {
            ctx->pc = 0x3C6828u;
            goto label_3c6828;
        }
    }
    ctx->pc = 0x3C6814u;
label_3c6814:
    // 0x3c6814: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x3c6814u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_3c6818:
    // 0x3c6818: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x3c6818u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_3c681c:
    // 0x3c681c: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x3c681cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_3c6820:
    // 0x3c6820: 0x60f809  jalr        $v1
label_3c6824:
    if (ctx->pc == 0x3C6824u) {
        ctx->pc = 0x3C6824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6820u;
        // 0x3c6824: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6828u;
        goto label_3c6828;
    }
    ctx->pc = 0x3C6820u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3C6828u);
        ctx->pc = 0x3C6824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6820u;
        // 0x3c6824: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6820u, 0x3C6828u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C6828u;
label_3c6828:
    // 0x3c6828: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x3c6828u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
label_3c682c:
    // 0x3c682c: 0xc0e94f0  jal         func_3A53C0
label_3c6830:
    if (ctx->pc == 0x3C6830u) {
        ctx->pc = 0x3C6834u;
        goto label_3c6834;
    }
    ctx->pc = 0x3C682Cu;
    SET_GPR_U32(ctx, 31, 0x3C6834u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C682Cu, 0x3C6834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C6834u;
label_3c6834:
    // 0x3c6834: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c6834u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c6838:
    // 0x3c6838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c6838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c683c:
    // 0x3c683c: 0x3e00008  jr          $ra
label_3c6840:
    if (ctx->pc == 0x3C6840u) {
        ctx->pc = 0x3C6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C683Cu;
        // 0x3c6840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C6844u;
        goto label_fallthrough_0x3c683c;
    }
    ctx->pc = 0x3C683Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C683Cu;
        // 0x3c6840: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C683Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c683c:
    ctx->pc = 0x3C6844u;
}
