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

// Function: sub_0048A810
// Address: 0x48a810 - 0x48aa20
void sub_0048A810_0x48a810(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0048A810_0x48a810");
#endif

    switch (ctx->pc) {
        case 0x48a830u: goto label_48a830;
        case 0x48a838u: goto label_48a838;
        case 0x48a854u: goto label_48a854;
        case 0x48a864u: goto label_48a864;
        case 0x48a874u: goto label_48a874;
        case 0x48a880u: goto label_48a880;
        case 0x48a890u: goto label_48a890;
        case 0x48a8f0u: goto label_48a8f0;
        case 0x48a8fcu: goto label_48a8fc;
        case 0x48a904u: goto label_48a904;
        case 0x48a91cu: goto label_48a91c;
        case 0x48a924u: goto label_48a924;
        case 0x48a948u: goto label_48a948;
        case 0x48a974u: goto label_48a974;
        case 0x48a9c0u: goto label_48a9c0;
        case 0x48a9e0u: goto label_48a9e0;
        case 0x48aa0cu: goto label_48aa0c;
        default: break;
    }

    ctx->pc = 0x48a810u;

label_48a810:
    // 0x48a810: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x48a810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x48a814: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x48a814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x48a818: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x48a818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x48a81c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x48a81cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a820: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x48a820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x48a824: 0x24120002  addiu       $s2, $zero, 0x2
    ctx->pc = 0x48a824u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48a828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a82c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48a82cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_48a830:
    // 0x48a830: 0xc1f46d8  jal         func_7D1B60
    ctx->pc = 0x48A830u;
    SET_GPR_U32(ctx, 31, 0x48A838u);
    ctx->pc = 0x48A834u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A830u;
    // 0x48a834: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D1B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D1B60u, 0x48A830u, 0x48A838u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A838u;
label_48a838:
    // 0x48a838: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x48a838u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a83c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48a83cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a840: 0x21402  srl         $v0, $v0, 16
    ctx->pc = 0x48a840u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 16));
    // 0x48a844: 0x14520009  bne         $v0, $s2, . + 4 + (0x9 << 2)
    ctx->pc = 0x48A844u;
    {
        const bool branch_taken_0x48a844 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x48A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A844u;
        // 0x48a848: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48a844) {
            ctx->pc = 0x48A86Cu;
            goto label_48a86c;
        }
    }
    ctx->pc = 0x48A84Cu;
    // 0x48a84c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x48A84Cu;
    SET_GPR_U32(ctx, 31, 0x48A854u);
    ctx->pc = 0x48A850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A84Cu;
    // 0x48a850: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x48A84Cu, 0x48A854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A854u;
label_48a854:
    // 0x48a854: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x48a854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a858: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x48a858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48a85c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x48A85Cu;
    SET_GPR_U32(ctx, 31, 0x48A864u);
    ctx->pc = 0x48A860u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A85Cu;
    // 0x48a860: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x48A85Cu, 0x48A864u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A864u;
label_48a864:
    // 0x48a864: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x48A864u;
    {
        const bool branch_taken_0x48a864 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x48A868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A864u;
        // 0x48a868: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48a864) {
            ctx->pc = 0x48A894u;
            goto label_48a894;
        }
    }
    ctx->pc = 0x48A86Cu;
label_48a86c:
    // 0x48a86c: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x48A86Cu;
    SET_GPR_U32(ctx, 31, 0x48A874u);
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x48A86Cu, 0x48A874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A874u;
label_48a874:
    // 0x48a874: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48a874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a878: 0xc11ad08  jal         func_46B420
    ctx->pc = 0x48A878u;
    SET_GPR_U32(ctx, 31, 0x48A880u);
    ctx->pc = 0x48A87Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A878u;
    // 0x48a87c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B420u, 0x48A878u, 0x48A880u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A880u;
label_48a880:
    // 0x48a880: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x48a880u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a884: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x48a884u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48a888: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x48A888u;
    SET_GPR_U32(ctx, 31, 0x48A890u);
    ctx->pc = 0x48A88Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A888u;
    // 0x48a88c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x48A888u, 0x48A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A890u;
label_48a890:
    // 0x48a890: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x48a890u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_48a894:
    // 0x48a894: 0x2e020009  sltiu       $v0, $s0, 0x9
    ctx->pc = 0x48a894u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x48a898: 0x1440ffe5  bnez        $v0, . + 4 + (-0x1B << 2)
    ctx->pc = 0x48A898u;
    {
        const bool branch_taken_0x48a898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x48A89Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A898u;
        // 0x48a89c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48a898) {
            ctx->pc = 0x48A830u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_48a830;
        }
    }
    ctx->pc = 0x48A8A0u;
    // 0x48a8a0: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x48a8a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x48a8a4: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x48a8a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48a8a8: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x48a8a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x48a8ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a8acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a8b0: 0x3e00008  jr          $ra
    ctx->pc = 0x48A8B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A8B0u;
        // 0x48a8b4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A8B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A8B8u;
    // 0x48a8b8: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x48a8b8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48a8bc: 0x3e00008  jr          $ra
    ctx->pc = 0x48A8BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A8BCu;
        // 0x48a8c0: 0x24429928  addiu       $v0, $v0, -0x66D8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940968));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A8BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A8C4u;
    // 0x48a8c4: 0x0  nop
    ctx->pc = 0x48a8c4u;
    // NOP
    // 0x48a8c8: 0x3e00008  jr          $ra
    ctx->pc = 0x48A8C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A8C8u;
        // 0x48a8cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A8C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A8D0u;
    // 0x48a8d0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48a8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48a8d4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A8D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A8D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A8D4u;
        // 0x48a8d8: 0x24425fd0  addiu       $v0, $v0, 0x5FD0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24528));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A8D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A8DCu;
    // 0x48a8dc: 0x0  nop
    ctx->pc = 0x48a8dcu;
    // NOP
    // 0x48a8e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a8e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a8e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a8e8: 0xc11adb6  jal         func_46B6D8
    ctx->pc = 0x48A8E8u;
    SET_GPR_U32(ctx, 31, 0x48A8F0u);
    ctx->pc = 0x46B6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B6D8u, 0x48A8E8u, 0x48A8F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A8F0u;
label_48a8f0:
    // 0x48a8f0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x48a8f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a8f4: 0xc1ec6b4  jal         func_7B1AD0
    ctx->pc = 0x48A8F4u;
    SET_GPR_U32(ctx, 31, 0x48A8FCu);
    ctx->pc = 0x48A8F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A8F4u;
    // 0x48a8f8: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1AD0u, 0x48A8F4u, 0x48A8FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A8FCu;
label_48a8fc:
    // 0x48a8fc: 0xc11ad34  jal         func_46B4D0
    ctx->pc = 0x48A8FCu;
    SET_GPR_U32(ctx, 31, 0x48A904u);
    ctx->pc = 0x46B4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B4D0u, 0x48A8FCu, 0x48A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A904u;
label_48a904:
    // 0x48a904: 0x3c060047  lui         $a2, 0x47
    ctx->pc = 0x48a904u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)71 << 16));
    // 0x48a908: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x48a908u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x48a90c: 0x24c6aef0  addiu       $a2, $a2, -0x5110
    ctx->pc = 0x48a90cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294946544));
    // 0x48a910: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x48a910u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x48a914: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x48A914u;
    SET_GPR_U32(ctx, 31, 0x48A91Cu);
    ctx->pc = 0x48A918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A914u;
    // 0x48a918: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x48A914u, 0x48A91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A91Cu;
label_48a91c:
    // 0x48a91c: 0xc122a04  jal         func_48A810
    ctx->pc = 0x48A91Cu;
    SET_GPR_U32(ctx, 31, 0x48A924u);
    ctx->pc = 0x48A810u;
    goto label_48a810;
    ctx->pc = 0x48A924u;
label_48a924:
    // 0x48a924: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a924u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a92c: 0x3e00008  jr          $ra
    ctx->pc = 0x48A92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A92Cu;
        // 0x48a930: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A934u;
    // 0x48a934: 0x0  nop
    ctx->pc = 0x48a934u;
    // NOP
    // 0x48a938: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a93c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a93cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a940: 0xc1ec71c  jal         func_7B1C70
    ctx->pc = 0x48A940u;
    SET_GPR_U32(ctx, 31, 0x48A948u);
    ctx->pc = 0x7B1C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1C70u, 0x48A940u, 0x48A948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A948u;
label_48a948:
    // 0x48a948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a94c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a94cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a950: 0x3e00008  jr          $ra
    ctx->pc = 0x48A950u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A950u;
        // 0x48a954: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A950u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A958u;
    // 0x48a958: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48a958u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a95c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a95cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a960: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48a960u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48a964: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a964u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a968: 0x24a55fb0  addiu       $a1, $a1, 0x5FB0
    ctx->pc = 0x48a968u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24496));
    // 0x48a96c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48A96Cu;
    SET_GPR_U32(ctx, 31, 0x48A974u);
    ctx->pc = 0x48A970u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48A96Cu;
    // 0x48a970: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48A96Cu, 0x48A974u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A974u;
label_48a974:
    // 0x48a974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a978: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x48a978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48a97c: 0x3e00008  jr          $ra
    ctx->pc = 0x48A97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A97Cu;
        // 0x48a980: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A984u;
    // 0x48a984: 0x0  nop
    ctx->pc = 0x48a984u;
    // NOP
    // 0x48a988: 0x27828868  addiu       $v0, $gp, -0x7798
    ctx->pc = 0x48a988u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294936680));
    // 0x48a98c: 0x3e00008  jr          $ra
    ctx->pc = 0x48A98Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A98Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A994u;
    // 0x48a994: 0x0  nop
    ctx->pc = 0x48a994u;
    // NOP
    // 0x48a998: 0x3e00008  jr          $ra
    ctx->pc = 0x48A998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A998u;
        // 0x48a99c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A9A0u;
    // 0x48a9a0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x48a9a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48a9a4: 0x3e00008  jr          $ra
    ctx->pc = 0x48A9A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A9A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A9A4u;
        // 0x48a9a8: 0x24425fe0  addiu       $v0, $v0, 0x5FE0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 24544));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A9A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A9ACu;
    // 0x48a9ac: 0x0  nop
    ctx->pc = 0x48a9acu;
    // NOP
    // 0x48a9b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a9b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a9b4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a9b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a9b8: 0xc1ec30a  jal         func_7B0C28
    ctx->pc = 0x48A9B8u;
    SET_GPR_U32(ctx, 31, 0x48A9C0u);
    ctx->pc = 0x7B0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0C28u, 0x48A9B8u, 0x48A9C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A9C0u;
label_48a9c0:
    // 0x48a9c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a9c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a9c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a9c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a9c8: 0x3e00008  jr          $ra
    ctx->pc = 0x48A9C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A9CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A9C8u;
        // 0x48a9cc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A9C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A9D0u;
    // 0x48a9d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a9d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a9d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a9d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48a9d8: 0xc1ec31c  jal         func_7B0C70
    ctx->pc = 0x48A9D8u;
    SET_GPR_U32(ctx, 31, 0x48A9E0u);
    ctx->pc = 0x7B0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B0C70u, 0x48A9D8u, 0x48A9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48A9E0u;
label_48a9e0:
    // 0x48a9e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48a9e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48a9e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48a9e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48a9e8: 0x3e00008  jr          $ra
    ctx->pc = 0x48A9E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48A9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48A9E8u;
        // 0x48a9ec: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48A9E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48A9F0u;
    // 0x48a9f0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x48a9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48a9f4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48a9f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48a9f8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x48a9f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x48a9fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48a9fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48aa00: 0x24a55fe0  addiu       $a1, $a1, 0x5FE0
    ctx->pc = 0x48aa00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 24544));
    // 0x48aa04: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48AA04u;
    SET_GPR_U32(ctx, 31, 0x48AA0Cu);
    ctx->pc = 0x48AA08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48AA04u;
    // 0x48aa08: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48AA04u, 0x48AA0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48AA0Cu;
label_48aa0c:
    // 0x48aa0c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x48aa0cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48aa10: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x48aa10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x48aa14: 0x3e00008  jr          $ra
    ctx->pc = 0x48AA14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48AA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48AA14u;
        // 0x48aa18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48AA14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48AA1Cu;
    // 0x48aa1c: 0x0  nop
    ctx->pc = 0x48aa1cu;
    // NOP
}
