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

// Function: FUN_00421880
// Address: 0x421880 - 0x421a00
void FUN_00421880_0x421880(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00421880_0x421880");
#endif

    switch (ctx->pc) {
        case 0x4218a8u: goto label_4218a8;
        case 0x4218c0u: goto label_4218c0;
        case 0x4218c8u: goto label_4218c8;
        case 0x4218d8u: goto label_4218d8;
        case 0x4218f0u: goto label_4218f0;
        case 0x4218fcu: goto label_4218fc;
        case 0x421904u: goto label_421904;
        case 0x42190cu: goto label_42190c;
        case 0x421918u: goto label_421918;
        case 0x421928u: goto label_421928;
        case 0x421934u: goto label_421934;
        case 0x42193cu: goto label_42193c;
        case 0x421944u: goto label_421944;
        case 0x421950u: goto label_421950;
        case 0x421968u: goto label_421968;
        case 0x421970u: goto label_421970;
        case 0x421980u: goto label_421980;
        case 0x421988u: goto label_421988;
        case 0x421998u: goto label_421998;
        case 0x4219a8u: goto label_4219a8;
        case 0x4219b8u: goto label_4219b8;
        case 0x4219c8u: goto label_4219c8;
        case 0x4219e0u: goto label_4219e0;
        default: break;
    }

    ctx->pc = 0x421880u;

    // 0x421880: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x421880u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x421884: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x421884u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x421888: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x421888u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x42188c: 0x3c100011  lui         $s0, 0x11
    ctx->pc = 0x42188cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
    // 0x421890: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x421890u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x421894: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x421894u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x421898: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x421898u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x42189c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x42189cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4218a0: 0xc1059ca  jal         func_416728
    ctx->pc = 0x4218A0u;
    SET_GPR_U32(ctx, 31, 0x4218A8u);
    ctx->pc = 0x4218A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4218A0u;
    // 0x4218a4: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x4218A0u, 0x4218A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4218A8u;
label_4218a8:
    // 0x4218a8: 0x24040028  addiu       $a0, $zero, 0x28
    ctx->pc = 0x4218a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x4218ac: 0x260398e8  addiu       $v1, $s0, -0x6718
    ctx->pc = 0x4218acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940904));
    // 0x4218b0: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x4218b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x4218b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4218b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4218b8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4218B8u;
    SET_GPR_U32(ctx, 31, 0x4218C0u);
    ctx->pc = 0x4218BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4218B8u;
    // 0x4218bc: 0x8c730004  lw          $s3, 0x4($v1) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4218B8u, 0x4218C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4218C0u;
label_4218c0:
    // 0x4218c0: 0xc16a78a  jal         func_5A9E28
    ctx->pc = 0x4218C0u;
    SET_GPR_U32(ctx, 31, 0x4218C8u);
    ctx->pc = 0x4218C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4218C0u;
    // 0x4218c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E28u, 0x4218C0u, 0x4218C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4218C8u;
label_4218c8:
    // 0x4218c8: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4218c8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4218cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4218CCu;
    {
        const bool branch_taken_0x4218cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4218D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4218CCu;
        // 0x4218d0: 0x3c140091  lui         $s4, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4218cc) {
            ctx->pc = 0x4218DCu;
            goto label_4218dc;
        }
    }
    ctx->pc = 0x4218D4u;
    // 0x4218d4: 0x0  nop
    ctx->pc = 0x4218d4u;
    // NOP
label_4218d8:
    // 0x4218d8: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x4218d8u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4218dc:
    // 0x4218dc: 0x251102b  sltu        $v0, $s2, $s1
    ctx->pc = 0x4218dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x4218e0: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4218E0u;
    {
        const bool branch_taken_0x4218e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4218e0) {
            ctx->pc = 0x421920u;
            goto label_421920;
        }
    }
    ctx->pc = 0x4218E8u;
    // 0x4218e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4218E8u;
    SET_GPR_U32(ctx, 31, 0x4218F0u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4218E8u, 0x4218F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4218F0u;
label_4218f0:
    // 0x4218f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4218f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4218f4: 0xc16a5e4  jal         func_5A9790
    ctx->pc = 0x4218F4u;
    SET_GPR_U32(ctx, 31, 0x4218FCu);
    ctx->pc = 0x4218F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4218F4u;
    // 0x4218f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9790u, 0x4218F4u, 0x4218FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4218FCu;
label_4218fc:
    // 0x4218fc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x4218FCu;
    SET_GPR_U32(ctx, 31, 0x421904u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x4218FCu, 0x421904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421904u;
label_421904:
    // 0x421904: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x421904u;
    SET_GPR_U32(ctx, 31, 0x42190Cu);
    ctx->pc = 0x421908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421904u;
    // 0x421908: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x421904u, 0x42190Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42190Cu;
label_42190c:
    // 0x42190c: 0x24441590  addiu       $a0, $v0, 0x1590
    ctx->pc = 0x42190cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5520));
    // 0x421910: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x421910u;
    SET_GPR_U32(ctx, 31, 0x421918u);
    ctx->pc = 0x421914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421910u;
    // 0x421914: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x421910u, 0x421918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421918u;
label_421918:
    // 0x421918: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x421918u;
    {
        const bool branch_taken_0x421918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x42191Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x421918u;
        // 0x42191c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x421918) {
            ctx->pc = 0x4218D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4218d8;
        }
    }
    ctx->pc = 0x421920u;
label_421920:
    // 0x421920: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x421920u;
    SET_GPR_U32(ctx, 31, 0x421928u);
    ctx->pc = 0x421924u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421920u;
    // 0x421924: 0x24120028  addiu       $s2, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x421920u, 0x421928u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421928u;
label_421928:
    // 0x421928: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x421928u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x42192c: 0xc16a71e  jal         func_5A9C78
    ctx->pc = 0x42192Cu;
    SET_GPR_U32(ctx, 31, 0x421934u);
    ctx->pc = 0x421930u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42192Cu;
    // 0x421930: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9C78u, 0x42192Cu, 0x421934u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421934u;
label_421934:
    // 0x421934: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x421934u;
    SET_GPR_U32(ctx, 31, 0x42193Cu);
    ctx->pc = 0x421938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421934u;
    // 0x421938: 0x261198e8  addiu       $s1, $s0, -0x6718 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940904));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x421934u, 0x42193Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42193Cu;
label_42193c:
    // 0x42193c: 0xc16a79e  jal         func_5A9E78
    ctx->pc = 0x42193Cu;
    SET_GPR_U32(ctx, 31, 0x421944u);
    ctx->pc = 0x421940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42193Cu;
    // 0x421940: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9E78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9E78u, 0x42193Cu, 0x421944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421944u;
label_421944:
    // 0x421944: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x421944u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x421948: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x421948u;
    SET_GPR_U32(ctx, 31, 0x421950u);
    ctx->pc = 0x42194Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421948u;
    // 0x42194c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x421948u, 0x421950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421950u;
label_421950:
    // 0x421950: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x421950u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x421954: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x421954u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421958: 0x304700ff  andi        $a3, $v0, 0xFF
    ctx->pc = 0x421958u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x42195c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x42195cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421960: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x421960u;
    SET_GPR_U32(ctx, 31, 0x421968u);
    ctx->pc = 0x421964u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421960u;
    // 0x421964: 0x2685e2f0  addiu       $a1, $s4, -0x1D10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294959856));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x421960u, 0x421968u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421968u;
label_421968:
    // 0x421968: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x421968u;
    SET_GPR_U32(ctx, 31, 0x421970u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x421968u, 0x421970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421970u;
label_421970:
    // 0x421970: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x421970u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421974: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x421974u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x421978: 0xc105c9e  jal         func_417278
    ctx->pc = 0x421978u;
    SET_GPR_U32(ctx, 31, 0x421980u);
    ctx->pc = 0x42197Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421978u;
    // 0x42197c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x421978u, 0x421980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421980u;
label_421980:
    // 0x421980: 0xc1059ca  jal         func_416728
    ctx->pc = 0x421980u;
    SET_GPR_U32(ctx, 31, 0x421988u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x421980u, 0x421988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421988u;
label_421988:
    // 0x421988: 0x521018  mult        $v0, $v0, $s2
    ctx->pc = 0x421988u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x42198c: 0x2221021  addu        $v0, $s1, $v0
    ctx->pc = 0x42198cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x421990: 0xc1059ca  jal         func_416728
    ctx->pc = 0x421990u;
    SET_GPR_U32(ctx, 31, 0x421998u);
    ctx->pc = 0x421994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x421990u;
    // 0x421994: 0x8c530010  lw          $s3, 0x10($v0) (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x421990u, 0x421998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x421998u;
label_421998:
    // 0x421998: 0x521818  mult        $v1, $v0, $s2
    ctx->pc = 0x421998u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 18); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x42199c: 0x711021  addu        $v0, $v1, $s1
    ctx->pc = 0x42199cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x4219a0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4219A0u;
    SET_GPR_U32(ctx, 31, 0x4219A8u);
    ctx->pc = 0x4219A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4219A0u;
    // 0x4219a4: 0x8c500014  lw          $s0, 0x14($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4219A0u, 0x4219A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4219A8u;
label_4219a8:
    // 0x4219a8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4219a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4219ac: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4219acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4219b0: 0xc105c9e  jal         func_417278
    ctx->pc = 0x4219B0u;
    SET_GPR_U32(ctx, 31, 0x4219B8u);
    ctx->pc = 0x4219B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4219B0u;
    // 0x4219b4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x4219B0u, 0x4219B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4219B8u;
label_4219b8:
    // 0x4219b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4219B8u;
    {
        const bool branch_taken_0x4219b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4219BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4219B8u;
        // 0x4219bc: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4219b8) {
            ctx->pc = 0x4219E4u;
            goto label_4219e4;
        }
    }
    ctx->pc = 0x4219C0u;
    // 0x4219c0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4219C0u;
    SET_GPR_U32(ctx, 31, 0x4219C8u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4219C0u, 0x4219C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4219C8u;
label_4219c8:
    // 0x4219c8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x4219c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x4219cc: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x4219ccu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x4219d0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4219d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4219d4: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x4219d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x4219d8: 0xc105c9e  jal         func_417278
    ctx->pc = 0x4219D8u;
    SET_GPR_U32(ctx, 31, 0x4219E0u);
    ctx->pc = 0x4219DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4219D8u;
    // 0x4219dc: 0x24c6e280  addiu       $a2, $a2, -0x1D80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x4219D8u, 0x4219E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4219E0u;
label_4219e0:
    // 0x4219e0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4219e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_4219e4:
    // 0x4219e4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4219e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4219e8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4219e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4219ec: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4219ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4219f0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x4219f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4219f4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4219f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4219f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4219F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4219FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4219F8u;
        // 0x4219fc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4219F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x421A00u;
}
