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

// Function: FUN_0042a648
// Address: 0x42a648 - 0x42a7c0
void FUN_0042a648_0x42a648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042a648_0x42a648");
#endif

    switch (ctx->pc) {
        case 0x42a678u: goto label_42a678;
        case 0x42a68cu: goto label_42a68c;
        case 0x42a694u: goto label_42a694;
        case 0x42a6a8u: goto label_42a6a8;
        case 0x42a6c0u: goto label_42a6c0;
        case 0x42a6ccu: goto label_42a6cc;
        case 0x42a6d4u: goto label_42a6d4;
        case 0x42a6dcu: goto label_42a6dc;
        case 0x42a6e8u: goto label_42a6e8;
        case 0x42a6f8u: goto label_42a6f8;
        case 0x42a704u: goto label_42a704;
        case 0x42a70cu: goto label_42a70c;
        case 0x42a714u: goto label_42a714;
        case 0x42a720u: goto label_42a720;
        case 0x42a738u: goto label_42a738;
        case 0x42a740u: goto label_42a740;
        case 0x42a750u: goto label_42a750;
        case 0x42a758u: goto label_42a758;
        case 0x42a760u: goto label_42a760;
        case 0x42a768u: goto label_42a768;
        case 0x42a778u: goto label_42a778;
        case 0x42a788u: goto label_42a788;
        case 0x42a79cu: goto label_42a79c;
        default: break;
    }

    ctx->pc = 0x42a648u;

    // 0x42a648: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x42a648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x42a64c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x42a64cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x42a650: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x42a650u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x42a654: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x42a654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x42a658: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x42a658u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x42a65c: 0x2610a158  addiu       $s0, $s0, -0x5EA8
    ctx->pc = 0x42a65cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294943064));
    // 0x42a660: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x42a660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x42a664: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x42a664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x42a668: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x42a668u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x42a66c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42a66cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x42a670: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42A670u;
    SET_GPR_U32(ctx, 31, 0x42A678u);
    ctx->pc = 0x42A674u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A670u;
    // 0x42a674: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42A670u, 0x42A678u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A678u;
label_42a678:
    // 0x42a678: 0x24030028  addiu       $v1, $zero, 0x28
    ctx->pc = 0x42a678u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x42a67c: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x42a67cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42a680: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x42a680u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x42a684: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A684u;
    SET_GPR_U32(ctx, 31, 0x42A68Cu);
    ctx->pc = 0x42A688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A684u;
    // 0x42a688: 0x8e10000c  lw          $s0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A684u, 0x42A68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A68Cu;
label_42a68c:
    // 0x42a68c: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x42A68Cu;
    SET_GPR_U32(ctx, 31, 0x42A694u);
    ctx->pc = 0x42A690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A68Cu;
    // 0x42a690: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x42A68Cu, 0x42A694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A694u;
label_42a694:
    // 0x42a694: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x42a694u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x42a698: 0x3c140091  lui         $s4, 0x91
    ctx->pc = 0x42a698u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
    // 0x42a69c: 0x3c150091  lui         $s5, 0x91
    ctx->pc = 0x42a69cu;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)145 << 16));
    // 0x42a6a0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x42A6A0u;
    {
        const bool branch_taken_0x42a6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x42A6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A6A0u;
        // 0x42a6a4: 0x3c130091  lui         $s3, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a6a0) {
            ctx->pc = 0x42A6ACu;
            goto label_42a6ac;
        }
    }
    ctx->pc = 0x42A6A8u;
label_42a6a8:
    // 0x42a6a8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x42a6a8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_42a6ac:
    // 0x42a6ac: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x42a6acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
    // 0x42a6b0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x42A6B0u;
    {
        const bool branch_taken_0x42a6b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x42a6b0) {
            ctx->pc = 0x42A6F0u;
            goto label_42a6f0;
        }
    }
    ctx->pc = 0x42A6B8u;
    // 0x42a6b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A6B8u;
    SET_GPR_U32(ctx, 31, 0x42A6C0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A6B8u, 0x42A6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A6C0u;
label_42a6c0:
    // 0x42a6c0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x42a6c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a6c4: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x42A6C4u;
    SET_GPR_U32(ctx, 31, 0x42A6CCu);
    ctx->pc = 0x42A6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A6C4u;
    // 0x42a6c8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x42A6C4u, 0x42A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A6CCu;
label_42a6cc:
    // 0x42a6cc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A6CCu;
    SET_GPR_U32(ctx, 31, 0x42A6D4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A6CCu, 0x42A6D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A6D4u;
label_42a6d4:
    // 0x42a6d4: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x42A6D4u;
    SET_GPR_U32(ctx, 31, 0x42A6DCu);
    ctx->pc = 0x42A6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A6D4u;
    // 0x42a6d8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x42A6D4u, 0x42A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A6DCu;
label_42a6dc:
    // 0x42a6dc: 0x24441590  addiu       $a0, $v0, 0x1590
    ctx->pc = 0x42a6dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    // 0x42a6e0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x42A6E0u;
    SET_GPR_U32(ctx, 31, 0x42A6E8u);
    ctx->pc = 0x42A6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A6E0u;
    // 0x42a6e4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x42A6E0u, 0x42A6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A6E8u;
label_42a6e8:
    // 0x42a6e8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x42A6E8u;
    {
        const bool branch_taken_0x42a6e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A6ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A6E8u;
        // 0x42a6ec: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a6e8) {
            ctx->pc = 0x42A6A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_42a6a8;
        }
    }
    ctx->pc = 0x42A6F0u;
label_42a6f0:
    // 0x42a6f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A6F0u;
    SET_GPR_U32(ctx, 31, 0x42A6F8u);
    ctx->pc = 0x42A6F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A6F0u;
    // 0x42a6f4: 0x2671e280  addiu       $s1, $s3, -0x1D80 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 4294959744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A6F0u, 0x42A6F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A6F8u;
label_42a6f8:
    // 0x42a6f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x42a6f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a6fc: 0xc16a71e  jal         func_5A9C78
    ctx->pc = 0x42A6FCu;
    SET_GPR_U32(ctx, 31, 0x42A704u);
    ctx->pc = 0x42A700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A6FCu;
    // 0x42a700: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9C78u, 0x42A6FCu, 0x42A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A704u;
label_42a704:
    // 0x42a704: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A704u;
    SET_GPR_U32(ctx, 31, 0x42A70Cu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A704u, 0x42A70Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A70Cu;
label_42a70c:
    // 0x42a70c: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x42A70Cu;
    SET_GPR_U32(ctx, 31, 0x42A714u);
    ctx->pc = 0x42A710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A70Cu;
    // 0x42a710: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x42A70Cu, 0x42A714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A714u;
label_42a714:
    // 0x42a714: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x42a714u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x42a718: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x42A718u;
    SET_GPR_U32(ctx, 31, 0x42A720u);
    ctx->pc = 0x42A71Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A718u;
    // 0x42a71c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x42A718u, 0x42A720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A720u;
label_42a720:
    // 0x42a720: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x42a720u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x42a724: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x42a724u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a728: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x42a728u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x42a72c: 0x2685e2f0  addiu       $a1, $s4, -0x1D10
    ctx->pc = 0x42a72cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959856));
    // 0x42a730: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x42A730u;
    SET_GPR_U32(ctx, 31, 0x42A738u);
    ctx->pc = 0x42A734u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A730u;
    // 0x42a734: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x42A730u, 0x42A738u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A738u;
label_42a738:
    // 0x42a738: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x42A738u;
    SET_GPR_U32(ctx, 31, 0x42A740u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x42A738u, 0x42A740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A740u;
label_42a740:
    // 0x42a740: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42a740u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a744: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x42a744u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a748: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42A748u;
    SET_GPR_U32(ctx, 31, 0x42A750u);
    ctx->pc = 0x42A74Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A748u;
    // 0x42a74c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42A748u, 0x42A750u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A750u;
label_42a750:
    // 0x42a750: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42A750u;
    SET_GPR_U32(ctx, 31, 0x42A758u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42A750u, 0x42A758u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A758u;
label_42a758:
    // 0x42a758: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42A758u;
    SET_GPR_U32(ctx, 31, 0x42A760u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42A758u, 0x42A760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A760u;
label_42a760:
    // 0x42a760: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42A760u;
    SET_GPR_U32(ctx, 31, 0x42A768u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42A760u, 0x42A768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A768u;
label_42a768:
    // 0x42a768: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42a768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a76c: 0x26a5e2f8  addiu       $a1, $s5, -0x1D08
    ctx->pc = 0x42a76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294959864));
    // 0x42a770: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42A770u;
    SET_GPR_U32(ctx, 31, 0x42A778u);
    ctx->pc = 0x42A774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A770u;
    // 0x42a774: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42A770u, 0x42A778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A778u;
label_42a778:
    // 0x42a778: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x42A778u;
    {
        const bool branch_taken_0x42a778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A778u;
        // 0x42a77c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x42a778) {
            ctx->pc = 0x42A7A0u;
            goto label_42a7a0;
        }
    }
    ctx->pc = 0x42A780u;
    // 0x42a780: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x42A780u;
    SET_GPR_U32(ctx, 31, 0x42A788u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x42A780u, 0x42A788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A788u;
label_42a788:
    // 0x42a788: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x42a788u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x42a78c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x42a78cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42a790: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x42a790u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x42a794: 0xc105c9e  jal         func_417278
    ctx->pc = 0x42A794u;
    SET_GPR_U32(ctx, 31, 0x42A79Cu);
    ctx->pc = 0x42A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42A794u;
    // 0x42a798: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x42A794u, 0x42A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42A79Cu;
label_42a79c:
    // 0x42a79c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x42a79cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_42a7a0:
    // 0x42a7a0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x42a7a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x42a7a4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x42a7a4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x42a7a8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x42a7a8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x42a7ac: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x42a7acu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x42a7b0: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x42a7b0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x42a7b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x42a7b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42a7b8: 0x3e00008  jr          $ra
    ctx->pc = 0x42A7B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42A7BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42A7B8u;
        // 0x42a7bc: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42A7B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42A7C0u;
}
