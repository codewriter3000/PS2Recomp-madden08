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

// Function: sub_0071A848
// Address: 0x71a848 - 0x71a950
void sub_0071A848_0x71a848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071A848_0x71a848");
#endif

    switch (ctx->pc) {
        case 0x71a868u: goto label_71a868;
        case 0x71a888u: goto label_71a888;
        case 0x71a898u: goto label_71a898;
        case 0x71a8a0u: goto label_71a8a0;
        case 0x71a8a8u: goto label_71a8a8;
        case 0x71a8b0u: goto label_71a8b0;
        case 0x71a8b8u: goto label_71a8b8;
        case 0x71a8c8u: goto label_71a8c8;
        case 0x71a8d4u: goto label_71a8d4;
        case 0x71a8dcu: goto label_71a8dc;
        case 0x71a8ecu: goto label_71a8ec;
        case 0x71a8f4u: goto label_71a8f4;
        case 0x71a904u: goto label_71a904;
        case 0x71a90cu: goto label_71a90c;
        case 0x71a914u: goto label_71a914;
        case 0x71a924u: goto label_71a924;
        case 0x71a92cu: goto label_71a92c;
        case 0x71a93cu: goto label_71a93c;
        default: break;
    }

    ctx->pc = 0x71a848u;

    // 0x71a848: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x71a848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x71a84c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x71a84cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x71a850: 0x8c42e088  lw          $v0, -0x1F78($v0)
    ctx->pc = 0x71a850u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E088u));
    // 0x71a854: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x71a854u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x71a858: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x71A858u;
    {
        const bool branch_taken_0x71a858 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A85Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A858u;
        // 0x71a85c: 0xffbf0020  sd          $ra, 0x20($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a858) {
            ctx->pc = 0x71A870u;
            goto label_71a870;
        }
    }
    ctx->pc = 0x71A860u;
    // 0x71a860: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x71A860u;
    SET_GPR_U32(ctx, 31, 0x71A868u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x71A860u, 0x71A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A868u;
label_71a868:
    // 0x71a868: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x71A868u;
    {
        const bool branch_taken_0x71a868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A868u;
        // 0x71a86c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a868) {
            ctx->pc = 0x71A878u;
            goto label_71a878;
        }
    }
    ctx->pc = 0x71A870u;
label_71a870:
    // 0x71a870: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x71a870u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71a874: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x71a874u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_71a878:
    // 0x71a878: 0x14400031  bnez        $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x71A878u;
    {
        const bool branch_taken_0x71a878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A878u;
        // 0x71a87c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a878) {
            ctx->pc = 0x71A940u;
            goto label_71a940;
        }
    }
    ctx->pc = 0x71A880u;
    // 0x71a880: 0xc1cb1f2  jal         func_72C7C8
    ctx->pc = 0x71A880u;
    SET_GPR_U32(ctx, 31, 0x71A888u);
    ctx->pc = 0x72C7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72C7C8u, 0x71A880u, 0x71A888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A888u;
label_71a888:
    // 0x71a888: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x71A888u;
    {
        const bool branch_taken_0x71a888 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A888u;
        // 0x71a88c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a888) {
            ctx->pc = 0x71A940u;
            goto label_71a940;
        }
    }
    ctx->pc = 0x71A890u;
    // 0x71a890: 0xc1c3d74  jal         func_70F5D0
    ctx->pc = 0x71A890u;
    SET_GPR_U32(ctx, 31, 0x71A898u);
    ctx->pc = 0x71A894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A890u;
    // 0x71a894: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5D0u, 0x71A890u, 0x71A898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A898u;
label_71a898:
    // 0x71a898: 0xc1c3d74  jal         func_70F5D0
    ctx->pc = 0x71A898u;
    SET_GPR_U32(ctx, 31, 0x71A8A0u);
    ctx->pc = 0x71A89Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A898u;
    // 0x71a89c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5D0u, 0x71A898u, 0x71A8A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A8A0u;
label_71a8a0:
    // 0x71a8a0: 0xc1c3d7c  jal         func_70F5F0
    ctx->pc = 0x71A8A0u;
    SET_GPR_U32(ctx, 31, 0x71A8A8u);
    ctx->pc = 0x71A8A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A8A0u;
    // 0x71a8a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5F0u, 0x71A8A0u, 0x71A8A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A8A8u;
label_71a8a8:
    // 0x71a8a8: 0xc1c3d7c  jal         func_70F5F0
    ctx->pc = 0x71A8A8u;
    SET_GPR_U32(ctx, 31, 0x71A8B0u);
    ctx->pc = 0x71A8ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A8A8u;
    // 0x71a8ac: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F5F0u, 0x71A8A8u, 0x71A8B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A8B0u;
label_71a8b0:
    // 0x71a8b0: 0xc1caace  jal         func_72AB38
    ctx->pc = 0x71A8B0u;
    SET_GPR_U32(ctx, 31, 0x71A8B8u);
    ctx->pc = 0x72AB38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72AB38u, 0x71A8B0u, 0x71A8B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A8B8u;
label_71a8b8:
    // 0x71a8b8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x71a8b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71a8bc: 0x37a50004  ori         $a1, $sp, 0x4
    ctx->pc = 0x71a8bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x71a8c0: 0xc1c6834  jal         func_71A0D0
    ctx->pc = 0x71A8C0u;
    SET_GPR_U32(ctx, 31, 0x71A8C8u);
    ctx->pc = 0x71A8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A8C0u;
    // 0x71a8c4: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x71A0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71A0D0u, 0x71A8C0u, 0x71A8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A8C8u;
label_71a8c8:
    // 0x71a8c8: 0x37a4000c  ori         $a0, $sp, 0xC
    ctx->pc = 0x71a8c8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    // 0x71a8cc: 0xc178416  jal         func_5E1058
    ctx->pc = 0x71A8CCu;
    SET_GPR_U32(ctx, 31, 0x71A8D4u);
    ctx->pc = 0x71A8D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A8CCu;
    // 0x71a8d0: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E1058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E1058u, 0x71A8CCu, 0x71A8D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A8D4u;
label_71a8d4:
    // 0x71a8d4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71A8D4u;
    SET_GPR_U32(ctx, 31, 0x71A8DCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71A8D4u, 0x71A8DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A8DCu;
label_71a8dc:
    // 0x71a8dc: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x71A8DCu;
    {
        const bool branch_taken_0x71a8dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x71a8dc) {
            ctx->pc = 0x71A8FCu;
            goto label_71a8fc;
        }
    }
    ctx->pc = 0x71A8E4u;
    // 0x71a8e4: 0xc1c8b24  jal         func_722C90
    ctx->pc = 0x71A8E4u;
    SET_GPR_U32(ctx, 31, 0x71A8ECu);
    ctx->pc = 0x71A8E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A8E4u;
    // 0x71a8e8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71A8E4u, 0x71A8ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A8ECu;
label_71a8ec:
    // 0x71a8ec: 0xc1c8b24  jal         func_722C90
    ctx->pc = 0x71A8ECu;
    SET_GPR_U32(ctx, 31, 0x71A8F4u);
    ctx->pc = 0x71A8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A8ECu;
    // 0x71a8f0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71A8ECu, 0x71A8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A8F4u;
label_71a8f4:
    // 0x71a8f4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x71A8F4u;
    {
        const bool branch_taken_0x71a8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x71a8f4) {
            ctx->pc = 0x71A90Cu;
            goto label_71a90c;
        }
    }
    ctx->pc = 0x71A8FCu;
label_71a8fc:
    // 0x71a8fc: 0xc1c8b24  jal         func_722C90
    ctx->pc = 0x71A8FCu;
    SET_GPR_U32(ctx, 31, 0x71A904u);
    ctx->pc = 0x71A900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A8FCu;
    // 0x71a900: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71A8FCu, 0x71A904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A904u;
label_71a904:
    // 0x71a904: 0xc1c8b24  jal         func_722C90
    ctx->pc = 0x71A904u;
    SET_GPR_U32(ctx, 31, 0x71A90Cu);
    ctx->pc = 0x71A908u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A904u;
    // 0x71a908: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x722C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x722C90u, 0x71A904u, 0x71A90Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A90Cu;
label_71a90c:
    // 0x71a90c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x71A90Cu;
    SET_GPR_U32(ctx, 31, 0x71A914u);
    ctx->pc = 0x71A910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A90Cu;
    // 0x71a910: 0x27b00014  addiu       $s0, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x71A90Cu, 0x71A914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A914u;
label_71a914:
    // 0x71a914: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x71a914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71a918: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x71a918u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71a91c: 0xc1ca930  jal         func_72A4C0
    ctx->pc = 0x71A91Cu;
    SET_GPR_U32(ctx, 31, 0x71A924u);
    ctx->pc = 0x71A920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A91Cu;
    // 0x71a920: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x72A4C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x72A4C0u, 0x71A91Cu, 0x71A924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A924u;
label_71a924:
    // 0x71a924: 0xc1c3d60  jal         func_70F580
    ctx->pc = 0x71A924u;
    SET_GPR_U32(ctx, 31, 0x71A92Cu);
    ctx->pc = 0x71A928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A924u;
    // 0x71a928: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x71A924u, 0x71A92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A92Cu;
label_71a92c:
    // 0x71a92c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x71A92Cu;
    {
        const bool branch_taken_0x71a92c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x71A930u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A92Cu;
        // 0x71a930: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71a92c) {
            ctx->pc = 0x71A940u;
            goto label_71a940;
        }
    }
    ctx->pc = 0x71A934u;
    // 0x71a934: 0xc1c3d60  jal         func_70F580
    ctx->pc = 0x71A934u;
    SET_GPR_U32(ctx, 31, 0x71A93Cu);
    ctx->pc = 0x71A938u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71A934u;
    // 0x71a938: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F580u, 0x71A934u, 0x71A93Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71A93Cu;
label_71a93c:
    // 0x71a93c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x71a93cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_71a940:
    // 0x71a940: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x71a940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x71a944: 0x3e00008  jr          $ra
    ctx->pc = 0x71A944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71A948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71A944u;
        // 0x71a948: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71A944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71A94Cu;
    // 0x71a94c: 0x0  nop
    ctx->pc = 0x71a94cu;
    // NOP
}
