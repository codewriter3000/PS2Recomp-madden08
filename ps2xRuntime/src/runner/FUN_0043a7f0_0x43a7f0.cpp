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

// Function: FUN_0043a7f0
// Address: 0x43a7f0 - 0x43a940
void FUN_0043a7f0_0x43a7f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0043a7f0_0x43a7f0");
#endif

    switch (ctx->pc) {
        case 0x43a84cu: goto label_43a84c;
        case 0x43a85cu: goto label_43a85c;
        case 0x43a868u: goto label_43a868;
        case 0x43a87cu: goto label_43a87c;
        case 0x43a88cu: goto label_43a88c;
        case 0x43a89cu: goto label_43a89c;
        case 0x43a8acu: goto label_43a8ac;
        case 0x43a8bcu: goto label_43a8bc;
        case 0x43a8ccu: goto label_43a8cc;
        case 0x43a8e8u: goto label_43a8e8;
        case 0x43a8f8u: goto label_43a8f8;
        case 0x43a908u: goto label_43a908;
        case 0x43a918u: goto label_43a918;
        default: break;
    }

    ctx->pc = 0x43a7f0u;

    // 0x43a7f0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x43a7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x43a7f4: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x43a7f4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x43a7f8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x43a7f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x43a7fc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x43a7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x43a800: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x43a800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x43a804: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x43a804u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x43a808: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43a808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43a80c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x43a80cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x43a810: 0x2c83000c  sltiu       $v1, $a0, 0xC
    ctx->pc = 0x43a810u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x43a814: 0x10600042  beqz        $v1, . + 4 + (0x42 << 2)
    ctx->pc = 0x43A814u;
    {
        const bool branch_taken_0x43a814 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A814u;
        // 0x43a818: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a814) {
            ctx->pc = 0x43A920u;
            goto label_43a920;
        }
    }
    ctx->pc = 0x43A81Cu;
    // 0x43a81c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x43a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x43a820: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x43a820u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x43a824: 0x2442c520  addiu       $v0, $v0, -0x3AE0
    ctx->pc = 0x43a824u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294952224));
    // 0x43a828: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x43a828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x43a82c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x43a82cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x43a830: 0x800008  jr          $a0
    ctx->pc = 0x43A830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x43A838u: goto label_43a838;
            case 0x43A854u: goto label_43a854;
            case 0x43A874u: goto label_43a874;
            case 0x43A884u: goto label_43a884;
            case 0x43A894u: goto label_43a894;
            case 0x43A8A4u: goto label_43a8a4;
            case 0x43A8B4u: goto label_43a8b4;
            case 0x43A8C4u: goto label_43a8c4;
            case 0x43A8D4u: goto label_43a8d4;
            case 0x43A8F0u: goto label_43a8f0;
            case 0x43A900u: goto label_43a900;
            case 0x43A910u: goto label_43a910;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A830u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x43A838u;
label_43a838:
    // 0x43a838: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x43a838u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43a83c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x43a83cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43a840: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43a840u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43a844: 0xc1048b2  jal         func_4122C8
    ctx->pc = 0x43A844u;
    SET_GPR_U32(ctx, 31, 0x43A84Cu);
    ctx->pc = 0x43A848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A844u;
    // 0x43a848: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4122C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4122C8u, 0x43A844u, 0x43A84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A84Cu;
label_43a84c:
    // 0x43a84c: 0x10000037  b           . + 4 + (0x37 << 2)
    ctx->pc = 0x43A84Cu;
    {
        const bool branch_taken_0x43a84c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A84Cu;
        // 0x43a850: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a84c) {
            ctx->pc = 0x43A92Cu;
            goto label_43a92c;
        }
    }
    ctx->pc = 0x43A854u;
label_43a854:
    // 0x43a854: 0xc10484c  jal         func_412130
    ctx->pc = 0x43A854u;
    SET_GPR_U32(ctx, 31, 0x43A85Cu);
    ctx->pc = 0x43A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A854u;
    // 0x43a858: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412130u, 0x43A854u, 0x43A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A85Cu;
label_43a85c:
    // 0x43a85c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x43a85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43a860: 0xc104a78  jal         func_4129E0
    ctx->pc = 0x43A860u;
    SET_GPR_U32(ctx, 31, 0x43A868u);
    ctx->pc = 0x43A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A860u;
    // 0x43a864: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4129E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4129E0u, 0x43A860u, 0x43A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A868u;
label_43a868:
    // 0x43a868: 0x2028023  subu        $s0, $s0, $v0
    ctx->pc = 0x43a868u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x43a86c: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x43A86Cu;
    {
        const bool branch_taken_0x43a86c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A86Cu;
        // 0x43a870: 0xae300000  sw          $s0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a86c) {
            ctx->pc = 0x43A928u;
            goto label_43a928;
        }
    }
    ctx->pc = 0x43A874u;
label_43a874:
    // 0x43a874: 0xc104912  jal         func_412448
    ctx->pc = 0x43A874u;
    SET_GPR_U32(ctx, 31, 0x43A87Cu);
    ctx->pc = 0x412448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412448u, 0x43A874u, 0x43A87Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A87Cu;
label_43a87c:
    // 0x43a87c: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x43A87Cu;
    {
        const bool branch_taken_0x43a87c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A87Cu;
        // 0x43a880: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a87c) {
            ctx->pc = 0x43A928u;
            goto label_43a928;
        }
    }
    ctx->pc = 0x43A884u;
label_43a884:
    // 0x43a884: 0xc10e9fa  jal         func_43A7E8
    ctx->pc = 0x43A884u;
    SET_GPR_U32(ctx, 31, 0x43A88Cu);
    ctx->pc = 0x43A7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43A7E8u, 0x43A884u, 0x43A88Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A88Cu;
label_43a88c:
    // 0x43a88c: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x43A88Cu;
    {
        const bool branch_taken_0x43a88c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A88Cu;
        // 0x43a890: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a88c) {
            ctx->pc = 0x43A92Cu;
            goto label_43a92c;
        }
    }
    ctx->pc = 0x43A894u;
label_43a894:
    // 0x43a894: 0xc104a78  jal         func_4129E0
    ctx->pc = 0x43A894u;
    SET_GPR_U32(ctx, 31, 0x43A89Cu);
    ctx->pc = 0x43A898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A894u;
    // 0x43a898: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4129E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4129E0u, 0x43A894u, 0x43A89Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A89Cu;
label_43a89c:
    // 0x43a89c: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x43A89Cu;
    {
        const bool branch_taken_0x43a89c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A8A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A89Cu;
        // 0x43a8a0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a89c) {
            ctx->pc = 0x43A928u;
            goto label_43a928;
        }
    }
    ctx->pc = 0x43A8A4u;
label_43a8a4:
    // 0x43a8a4: 0xc104a82  jal         func_412A08
    ctx->pc = 0x43A8A4u;
    SET_GPR_U32(ctx, 31, 0x43A8ACu);
    ctx->pc = 0x412A08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412A08u, 0x43A8A4u, 0x43A8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A8ACu;
label_43a8ac:
    // 0x43a8ac: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x43A8ACu;
    {
        const bool branch_taken_0x43a8ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A8ACu;
        // 0x43a8b0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a8ac) {
            ctx->pc = 0x43A928u;
            goto label_43a928;
        }
    }
    ctx->pc = 0x43A8B4u;
label_43a8b4:
    // 0x43a8b4: 0xc104a96  jal         func_412A58
    ctx->pc = 0x43A8B4u;
    SET_GPR_U32(ctx, 31, 0x43A8BCu);
    ctx->pc = 0x412A58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412A58u, 0x43A8B4u, 0x43A8BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A8BCu;
label_43a8bc:
    // 0x43a8bc: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x43A8BCu;
    {
        const bool branch_taken_0x43a8bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A8BCu;
        // 0x43a8c0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a8bc) {
            ctx->pc = 0x43A928u;
            goto label_43a928;
        }
    }
    ctx->pc = 0x43A8C4u;
label_43a8c4:
    // 0x43a8c4: 0xc104ab4  jal         func_412AD0
    ctx->pc = 0x43A8C4u;
    SET_GPR_U32(ctx, 31, 0x43A8CCu);
    ctx->pc = 0x43A8C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A8C4u;
    // 0x43a8c8: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412AD0u, 0x43A8C4u, 0x43A8CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A8CCu;
label_43a8cc:
    // 0x43a8cc: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x43A8CCu;
    {
        const bool branch_taken_0x43a8cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A8D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A8CCu;
        // 0x43a8d0: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a8cc) {
            ctx->pc = 0x43A928u;
            goto label_43a928;
        }
    }
    ctx->pc = 0x43A8D4u;
label_43a8d4:
    // 0x43a8d4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x43a8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x43a8d8: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x43a8d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x43a8dc: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x43a8dcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x43a8e0: 0xc104acc  jal         func_412B30
    ctx->pc = 0x43A8E0u;
    SET_GPR_U32(ctx, 31, 0x43A8E8u);
    ctx->pc = 0x43A8E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A8E0u;
    // 0x43a8e4: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412B30u, 0x43A8E0u, 0x43A8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A8E8u;
label_43a8e8:
    // 0x43a8e8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x43A8E8u;
    {
        const bool branch_taken_0x43a8e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A8ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A8E8u;
        // 0x43a8ec: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a8e8) {
            ctx->pc = 0x43A92Cu;
            goto label_43a92c;
        }
    }
    ctx->pc = 0x43A8F0u;
label_43a8f0:
    // 0x43a8f0: 0xc104ae2  jal         func_412B88
    ctx->pc = 0x43A8F0u;
    SET_GPR_U32(ctx, 31, 0x43A8F8u);
    ctx->pc = 0x43A8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A8F0u;
    // 0x43a8f4: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412B88u, 0x43A8F0u, 0x43A8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A8F8u;
label_43a8f8:
    // 0x43a8f8: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x43A8F8u;
    {
        const bool branch_taken_0x43a8f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A8F8u;
        // 0x43a8fc: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a8f8) {
            ctx->pc = 0x43A928u;
            goto label_43a928;
        }
    }
    ctx->pc = 0x43A900u;
label_43a900:
    // 0x43a900: 0xc104af0  jal         func_412BC0
    ctx->pc = 0x43A900u;
    SET_GPR_U32(ctx, 31, 0x43A908u);
    ctx->pc = 0x43A904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A900u;
    // 0x43a904: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412BC0u, 0x43A900u, 0x43A908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A908u;
label_43a908:
    // 0x43a908: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x43A908u;
    {
        const bool branch_taken_0x43a908 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A908u;
        // 0x43a90c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a908) {
            ctx->pc = 0x43A928u;
            goto label_43a928;
        }
    }
    ctx->pc = 0x43A910u;
label_43a910:
    // 0x43a910: 0xc104af6  jal         func_412BD8
    ctx->pc = 0x43A910u;
    SET_GPR_U32(ctx, 31, 0x43A918u);
    ctx->pc = 0x43A914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43A910u;
    // 0x43a914: 0x8e040000  lw          $a0, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x412BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x412BD8u, 0x43A910u, 0x43A918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43A918u;
label_43a918:
    // 0x43a918: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x43A918u;
    {
        const bool branch_taken_0x43a918 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A91Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A918u;
        // 0x43a91c: 0xae220000  sw          $v0, 0x0($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a918) {
            ctx->pc = 0x43A928u;
            goto label_43a928;
        }
    }
    ctx->pc = 0x43A920u;
label_43a920:
    // 0x43a920: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x43A920u;
    {
        const bool branch_taken_0x43a920 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x43A924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A920u;
        // 0x43a924: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x43a920) {
            ctx->pc = 0x43A92Cu;
            goto label_43a92c;
        }
    }
    ctx->pc = 0x43A928u;
label_43a928:
    // 0x43a928: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x43a928u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_43a92c:
    // 0x43a92c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x43a92cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x43a930: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x43a930u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x43a934: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43a934u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43a938: 0x3e00008  jr          $ra
    ctx->pc = 0x43A938u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43A93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43A938u;
        // 0x43a93c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43A938u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43A940u;
}
