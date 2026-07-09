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

// Function: sub_0058A820
// Address: 0x58a820 - 0x58a938
void sub_0058A820_0x58a820(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058A820_0x58a820");
#endif

    switch (ctx->pc) {
        case 0x58a820u: goto label_58a820;
        case 0x58a824u: goto label_58a824;
        case 0x58a828u: goto label_58a828;
        case 0x58a82cu: goto label_58a82c;
        case 0x58a830u: goto label_58a830;
        case 0x58a834u: goto label_58a834;
        case 0x58a838u: goto label_58a838;
        case 0x58a83cu: goto label_58a83c;
        case 0x58a840u: goto label_58a840;
        case 0x58a844u: goto label_58a844;
        case 0x58a848u: goto label_58a848;
        case 0x58a84cu: goto label_58a84c;
        case 0x58a850u: goto label_58a850;
        case 0x58a854u: goto label_58a854;
        case 0x58a858u: goto label_58a858;
        case 0x58a85cu: goto label_58a85c;
        case 0x58a860u: goto label_58a860;
        case 0x58a864u: goto label_58a864;
        case 0x58a868u: goto label_58a868;
        case 0x58a86cu: goto label_58a86c;
        case 0x58a870u: goto label_58a870;
        case 0x58a874u: goto label_58a874;
        case 0x58a878u: goto label_58a878;
        case 0x58a87cu: goto label_58a87c;
        case 0x58a880u: goto label_58a880;
        case 0x58a884u: goto label_58a884;
        case 0x58a888u: goto label_58a888;
        case 0x58a88cu: goto label_58a88c;
        case 0x58a890u: goto label_58a890;
        case 0x58a894u: goto label_58a894;
        case 0x58a898u: goto label_58a898;
        case 0x58a89cu: goto label_58a89c;
        case 0x58a8a0u: goto label_58a8a0;
        case 0x58a8a4u: goto label_58a8a4;
        case 0x58a8a8u: goto label_58a8a8;
        case 0x58a8acu: goto label_58a8ac;
        case 0x58a8b0u: goto label_58a8b0;
        case 0x58a8b4u: goto label_58a8b4;
        case 0x58a8b8u: goto label_58a8b8;
        case 0x58a8bcu: goto label_58a8bc;
        case 0x58a8c0u: goto label_58a8c0;
        case 0x58a8c4u: goto label_58a8c4;
        case 0x58a8c8u: goto label_58a8c8;
        case 0x58a8ccu: goto label_58a8cc;
        case 0x58a8d0u: goto label_58a8d0;
        case 0x58a8d4u: goto label_58a8d4;
        case 0x58a8d8u: goto label_58a8d8;
        case 0x58a8dcu: goto label_58a8dc;
        case 0x58a8e0u: goto label_58a8e0;
        case 0x58a8e4u: goto label_58a8e4;
        case 0x58a8e8u: goto label_58a8e8;
        case 0x58a8ecu: goto label_58a8ec;
        case 0x58a8f0u: goto label_58a8f0;
        case 0x58a8f4u: goto label_58a8f4;
        case 0x58a8f8u: goto label_58a8f8;
        case 0x58a8fcu: goto label_58a8fc;
        case 0x58a900u: goto label_58a900;
        case 0x58a904u: goto label_58a904;
        case 0x58a908u: goto label_58a908;
        case 0x58a90cu: goto label_58a90c;
        case 0x58a910u: goto label_58a910;
        case 0x58a914u: goto label_58a914;
        case 0x58a918u: goto label_58a918;
        case 0x58a91cu: goto label_58a91c;
        case 0x58a920u: goto label_58a920;
        case 0x58a924u: goto label_58a924;
        case 0x58a928u: goto label_58a928;
        case 0x58a92cu: goto label_58a92c;
        case 0x58a930u: goto label_58a930;
        case 0x58a934u: goto label_58a934;
        default: break;
    }

    ctx->pc = 0x58a820u;

label_58a820:
    // 0x58a820: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58a820u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_58a824:
    // 0x58a824: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58a824u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_58a828:
    // 0x58a828: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58a828u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_58a82c:
    // 0x58a82c: 0xc1fd4a8  jal         func_7F52A0
label_58a830:
    if (ctx->pc == 0x58A830u) {
        ctx->pc = 0x58A830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A82Cu;
        // 0x58a830: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A834u;
        goto label_58a834;
    }
    ctx->pc = 0x58A82Cu;
    SET_GPR_U32(ctx, 31, 0x58A834u);
    ctx->pc = 0x58A830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A82Cu;
    // 0x58a830: 0x309000ff  andi        $s0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52A0u, 0x58A82Cu, 0x58A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A834u;
label_58a834:
    // 0x58a834: 0xc1f34ce  jal         func_7CD338
label_58a838:
    if (ctx->pc == 0x58A838u) {
        ctx->pc = 0x58A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A834u;
        // 0x58a838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A83Cu;
        goto label_58a83c;
    }
    ctx->pc = 0x58A834u;
    SET_GPR_U32(ctx, 31, 0x58A83Cu);
    ctx->pc = 0x58A838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A834u;
    // 0x58a838: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD338u, 0x58A834u, 0x58A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A83Cu;
label_58a83c:
    // 0x58a83c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58a83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58a840:
    // 0x58a840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_58a844:
    // 0x58a844: 0x3e00008  jr          $ra
label_58a848:
    if (ctx->pc == 0x58A848u) {
        ctx->pc = 0x58A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A844u;
        // 0x58a848: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A84Cu;
        goto label_58a84c;
    }
    ctx->pc = 0x58A844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A844u;
        // 0x58a848: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A84Cu;
label_58a84c:
    // 0x58a84c: 0x0  nop
    ctx->pc = 0x58a84cu;
    // NOP
label_58a850:
    // 0x58a850: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x58a850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_58a854:
    // 0x58a854: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x58a854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_58a858:
    // 0x58a858: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x58a858u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_58a85c:
    // 0x58a85c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x58a85cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_58a860:
    // 0x58a860: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58a860u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_58a864:
    // 0x58a864: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x58a864u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_58a868:
    // 0x58a868: 0xae200f18  sw          $zero, 0xF18($s1)
    ctx->pc = 0x58a868u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3864), GPR_U32(ctx, 0));
label_58a86c:
    // 0x58a86c: 0xae200f1c  sw          $zero, 0xF1C($s1)
    ctx->pc = 0x58a86cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3868), GPR_U32(ctx, 0));
label_58a870:
    // 0x58a870: 0x2606000c  addiu       $a2, $s0, 0xC
    ctx->pc = 0x58a870u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
label_58a874:
    // 0x58a874: 0xc16077a  jal         func_581DE8
label_58a878:
    if (ctx->pc == 0x58A878u) {
        ctx->pc = 0x58A878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A874u;
        // 0x58a878: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A87Cu;
        goto label_58a87c;
    }
    ctx->pc = 0x58A874u;
    SET_GPR_U32(ctx, 31, 0x58A87Cu);
    ctx->pc = 0x58A878u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A874u;
    // 0x58a878: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581DE8u, 0x58A874u, 0x58A87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A87Cu;
label_58a87c:
    // 0x58a87c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x58a87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_58a880:
    // 0x58a880: 0xc1dbc36  jal         func_76F0D8
label_58a884:
    if (ctx->pc == 0x58A884u) {
        ctx->pc = 0x58A884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A880u;
        // 0x58a884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A888u;
        goto label_58a888;
    }
    ctx->pc = 0x58A880u;
    SET_GPR_U32(ctx, 31, 0x58A888u);
    ctx->pc = 0x58A884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A880u;
    // 0x58a884: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76F0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76F0D8u, 0x58A880u, 0x58A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A888u;
label_58a888:
    // 0x58a888: 0xc1c070a  jal         func_701C28
label_58a88c:
    if (ctx->pc == 0x58A88Cu) {
        ctx->pc = 0x58A890u;
        goto label_58a890;
    }
    ctx->pc = 0x58A888u;
    SET_GPR_U32(ctx, 31, 0x58A890u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x58A888u, 0x58A890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A890u;
label_58a890:
    // 0x58a890: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
label_58a894:
    if (ctx->pc == 0x58A894u) {
        ctx->pc = 0x58A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A890u;
        // 0x58a894: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A898u;
        goto label_58a898;
    }
    ctx->pc = 0x58A890u;
    {
        const bool branch_taken_0x58a890 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x58A894u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A890u;
        // 0x58a894: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a890) {
            ctx->pc = 0x58A8D0u;
            goto label_58a8d0;
        }
    }
    ctx->pc = 0x58A898u;
label_58a898:
    // 0x58a898: 0x92220f79  lbu         $v0, 0xF79($s1)
    ctx->pc = 0x58a898u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 3961)));
label_58a89c:
    // 0x58a89c: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
label_58a8a0:
    if (ctx->pc == 0x58A8A0u) {
        ctx->pc = 0x58A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A89Cu;
        // 0x58a8a0: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A8A4u;
        goto label_58a8a4;
    }
    ctx->pc = 0x58A89Cu;
    {
        const bool branch_taken_0x58a89c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x58a89c) {
            ctx->pc = 0x58A8A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x58A89Cu;
            // 0x58a8a0: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x58A8D4u;
            goto label_58a8d4;
        }
    }
    ctx->pc = 0x58A8A4u;
label_58a8a4:
    // 0x58a8a4: 0x24040070  addiu       $a0, $zero, 0x70
    ctx->pc = 0x58a8a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 112));
label_58a8a8:
    // 0x58a8a8: 0xc1f2012  jal         func_7C8048
label_58a8ac:
    if (ctx->pc == 0x58A8ACu) {
        ctx->pc = 0x58A8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A8A8u;
        // 0x58a8ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A8B0u;
        goto label_58a8b0;
    }
    ctx->pc = 0x58A8A8u;
    SET_GPR_U32(ctx, 31, 0x58A8B0u);
    ctx->pc = 0x58A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A8A8u;
    // 0x58a8ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x58A8A8u, 0x58A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A8B0u;
label_58a8b0:
    // 0x58a8b0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x58a8b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_58a8b4:
    // 0x58a8b4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x58a8b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_58a8b8:
    // 0x58a8b8: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x58a8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
label_58a8bc:
    // 0x58a8bc: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x58a8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
label_58a8c0:
    // 0x58a8c0: 0xc123604  jal         func_48D810
label_58a8c4:
    if (ctx->pc == 0x58A8C4u) {
        ctx->pc = 0x58A8C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A8C0u;
        // 0x58a8c4: 0x24080028  addiu       $t0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A8C8u;
        goto label_58a8c8;
    }
    ctx->pc = 0x58A8C0u;
    SET_GPR_U32(ctx, 31, 0x58A8C8u);
    ctx->pc = 0x58A8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A8C0u;
    // 0x58a8c4: 0x24080028  addiu       $t0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D810u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D810u, 0x58A8C0u, 0x58A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A8C8u;
label_58a8c8:
    // 0x58a8c8: 0xae220f20  sw          $v0, 0xF20($s1)
    ctx->pc = 0x58a8c8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 3872), GPR_U32(ctx, 2));
label_58a8cc:
    // 0x58a8cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x58a8ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_58a8d0:
    // 0x58a8d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x58a8d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58a8d4:
    // 0x58a8d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a8d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_58a8d8:
    // 0x58a8d8: 0x3e00008  jr          $ra
label_58a8dc:
    if (ctx->pc == 0x58A8DCu) {
        ctx->pc = 0x58A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A8D8u;
        // 0x58a8dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A8E0u;
        goto label_58a8e0;
    }
    ctx->pc = 0x58A8D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A8D8u;
        // 0x58a8dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A8D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A8E0u;
label_58a8e0:
    // 0x58a8e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58a8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_58a8e4:
    // 0x58a8e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58a8e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_58a8e8:
    // 0x58a8e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58a8e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_58a8ec:
    // 0x58a8ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58a8ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_58a8f0:
    // 0x58a8f0: 0x8e060f20  lw          $a2, 0xF20($s0)
    ctx->pc = 0x58a8f0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3872)));
label_58a8f4:
    // 0x58a8f4: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_58a8f8:
    if (ctx->pc == 0x58A8F8u) {
        ctx->pc = 0x58A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A8F4u;
        // 0x58a8f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A8FCu;
        goto label_58a8fc;
    }
    ctx->pc = 0x58A8F4u;
    {
        const bool branch_taken_0x58a8f4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x58A8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A8F4u;
        // 0x58a8f8: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58a8f4) {
            ctx->pc = 0x58A914u;
            goto label_58a914;
        }
    }
    ctx->pc = 0x58A8FCu;
label_58a8fc:
    // 0x58a8fc: 0x8cc20060  lw          $v0, 0x60($a2)
    ctx->pc = 0x58a8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 96)));
label_58a900:
    // 0x58a900: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x58a900u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_58a904:
    // 0x58a904: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x58a904u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_58a908:
    // 0x58a908: 0x60f809  jalr        $v1
label_58a90c:
    if (ctx->pc == 0x58A90Cu) {
        ctx->pc = 0x58A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A908u;
        // 0x58a90c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A910u;
        goto label_58a910;
    }
    ctx->pc = 0x58A908u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x58A910u);
        ctx->pc = 0x58A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A908u;
        // 0x58a90c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A908u, 0x58A910u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x58A910u;
label_58a910:
    // 0x58a910: 0xae000f20  sw          $zero, 0xF20($s0)
    ctx->pc = 0x58a910u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 3872), GPR_U32(ctx, 0));
label_58a914:
    // 0x58a914: 0xc1dbe1a  jal         func_76F868
label_58a918:
    if (ctx->pc == 0x58A918u) {
        ctx->pc = 0x58A918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A914u;
        // 0x58a918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A91Cu;
        goto label_58a91c;
    }
    ctx->pc = 0x58A914u;
    SET_GPR_U32(ctx, 31, 0x58A91Cu);
    ctx->pc = 0x58A918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A914u;
    // 0x58a918: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76F868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76F868u, 0x58A914u, 0x58A91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A91Cu;
label_58a91c:
    // 0x58a91c: 0xc1607de  jal         func_581F78
label_58a920:
    if (ctx->pc == 0x58A920u) {
        ctx->pc = 0x58A920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A91Cu;
        // 0x58a920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A924u;
        goto label_58a924;
    }
    ctx->pc = 0x58A91Cu;
    SET_GPR_U32(ctx, 31, 0x58A924u);
    ctx->pc = 0x58A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58A91Cu;
    // 0x58a920: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x581F78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x581F78u, 0x58A91Cu, 0x58A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58A924u;
label_58a924:
    // 0x58a924: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58a924u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_58a928:
    // 0x58a928: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58a928u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_58a92c:
    // 0x58a92c: 0x3e00008  jr          $ra
label_58a930:
    if (ctx->pc == 0x58A930u) {
        ctx->pc = 0x58A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A92Cu;
        // 0x58a930: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x58A934u;
        goto label_58a934;
    }
    ctx->pc = 0x58A92Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58A92Cu;
        // 0x58a930: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58A92Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58A934u;
label_58a934:
    // 0x58a934: 0x0  nop
    ctx->pc = 0x58a934u;
    // NOP
}
