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

// Function: sub_0067A598
// Address: 0x67a598 - 0x67a6c8
void sub_0067A598_0x67a598(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067A598_0x67a598");
#endif

    switch (ctx->pc) {
        case 0x67a5e0u: goto label_67a5e0;
        case 0x67a5f8u: goto label_67a5f8;
        case 0x67a610u: goto label_67a610;
        case 0x67a638u: goto label_67a638;
        case 0x67a64cu: goto label_67a64c;
        case 0x67a668u: goto label_67a668;
        case 0x67a67cu: goto label_67a67c;
        case 0x67a698u: goto label_67a698;
        case 0x67a6acu: goto label_67a6ac;
        default: break;
    }

    ctx->pc = 0x67a598u;

    // 0x67a598: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67a598u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67a59c: 0x2404007f  addiu       $a0, $zero, 0x7F
    ctx->pc = 0x67a59cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 127));
    // 0x67a5a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67a5a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67a5a4: 0x2402001f  addiu       $v0, $zero, 0x1F
    ctx->pc = 0x67a5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67a5a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67a5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67a5ac: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x67a5acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x67a5b0: 0x24067fff  addiu       $a2, $zero, 0x7FFF
    ctx->pc = 0x67a5b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x67a5b4: 0x3c054d53  lui         $a1, 0x4D53
    ctx->pc = 0x67a5b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
    // 0x67a5b8: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x67a5b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x67a5bc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x67a5bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a5c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x67a5c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x67a5c4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x67a5c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a5c8: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x67a5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x67a5cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a5ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a5d0: 0xafa30004  sw          $v1, 0x4($sp)
    ctx->pc = 0x67a5d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 3));
    // 0x67a5d4: 0x34a55050  ori         $a1, $a1, 0x5050
    ctx->pc = 0x67a5d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    // 0x67a5d8: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67A5D8u;
    SET_GPR_U32(ctx, 31, 0x67A5E0u);
    ctx->pc = 0x67A5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A5D8u;
    // 0x67a5dc: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67A5D8u, 0x67A5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A5E0u;
label_67a5e0:
    // 0x67a5e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67A5E0u;
    {
        const bool branch_taken_0x67a5e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A5E0u;
        // 0x67a5e4: 0x3c054d53  lui         $a1, 0x4D53 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a5e0) {
            ctx->pc = 0x67A5FCu;
            goto label_67a5fc;
        }
    }
    ctx->pc = 0x67A5E8u;
    // 0x67a5e8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a5e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a5ec: 0x34a55050  ori         $a1, $a1, 0x5050
    ctx->pc = 0x67a5ecu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    // 0x67a5f0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x67A5F0u;
    SET_GPR_U32(ctx, 31, 0x67A5F8u);
    ctx->pc = 0x67A5F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A5F0u;
    // 0x67a5f4: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x67A5F0u, 0x67A5F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A5F8u;
label_67a5f8:
    // 0x67a5f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67a5f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_67a5fc:
    // 0x67a5fc: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x67A5FCu;
    {
        const bool branch_taken_0x67a5fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A5FCu;
        // 0x67a600: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a5fc) {
            ctx->pc = 0x67A668u;
            goto label_67a668;
        }
    }
    ctx->pc = 0x67A604u;
    // 0x67a604: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x67a604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a608: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x67A608u;
    SET_GPR_U32(ctx, 31, 0x67A610u);
    ctx->pc = 0x67A60Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A608u;
    // 0x67a60c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x67A608u, 0x67A610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A610u;
label_67a610:
    // 0x67a610: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67a610u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a614: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x67A614u;
    {
        const bool branch_taken_0x67a614 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A614u;
        // 0x67a618: 0x3c05008e  lui         $a1, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a614) {
            ctx->pc = 0x67A668u;
            goto label_67a668;
        }
    }
    ctx->pc = 0x67A61Cu;
    // 0x67a61c: 0x8fa90000  lw          $t1, 0x0($sp)
    ctx->pc = 0x67a61cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a620: 0x24a58460  addiu       $a1, $a1, -0x7BA0
    ctx->pc = 0x67a620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935648));
    // 0x67a624: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a624u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a628: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x67a628u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x67a62c: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x67a62cu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x67a630: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x67A630u;
    SET_GPR_U32(ctx, 31, 0x67A638u);
    ctx->pc = 0x67A634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A630u;
    // 0x67a634: 0x37a8000c  ori         $t0, $sp, 0xC (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)12);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x67A630u, 0x67A638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A638u;
label_67a638:
    // 0x67a638: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x67a638u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a63c: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x67A63Cu;
    {
        const bool branch_taken_0x67a63c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A63Cu;
        // 0x67a640: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a63c) {
            ctx->pc = 0x67A668u;
            goto label_67a668;
        }
    }
    ctx->pc = 0x67A644u;
    // 0x67a644: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x67A644u;
    SET_GPR_U32(ctx, 31, 0x67A64Cu);
    ctx->pc = 0x67A648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A644u;
    // 0x67a648: 0x24050064  addiu       $a1, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x67A644u, 0x67A64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A64Cu;
label_67a64c:
    // 0x67a64c: 0x8fa50008  lw          $a1, 0x8($sp)
    ctx->pc = 0x67a64cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x67a650: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x67a650u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a654: 0x8fa60004  lw          $a2, 0x4($sp)
    ctx->pc = 0x67a654u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x67a658: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x67a658u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a65c: 0x8fa7000c  lw          $a3, 0xC($sp)
    ctx->pc = 0x67a65cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x67a660: 0xc19e9b2  jal         func_67A6C8
    ctx->pc = 0x67A660u;
    SET_GPR_U32(ctx, 31, 0x67A668u);
    ctx->pc = 0x67A664u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A660u;
    // 0x67a664: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A6C8u, 0x67A660u, 0x67A668u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A668u;
label_67a668:
    // 0x67a668: 0x12200010  beqz        $s1, . + 4 + (0x10 << 2)
    ctx->pc = 0x67A668u;
    {
        const bool branch_taken_0x67a668 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A66Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A668u;
        // 0x67a66c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a668) {
            ctx->pc = 0x67A6ACu;
            goto label_67a6ac;
        }
    }
    ctx->pc = 0x67A670u;
    // 0x67a670: 0x3c054d53  lui         $a1, 0x4D53
    ctx->pc = 0x67a670u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
    // 0x67a674: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x67A674u;
    SET_GPR_U32(ctx, 31, 0x67A67Cu);
    ctx->pc = 0x67A678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A674u;
    // 0x67a678: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x67A674u, 0x67A67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A67Cu;
label_67a67c:
    // 0x67a67c: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x67A67Cu;
    {
        const bool branch_taken_0x67a67c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A67Cu;
        // 0x67a680: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a67c) {
            ctx->pc = 0x67A6B0u;
            goto label_67a6b0;
        }
    }
    ctx->pc = 0x67A684u;
    // 0x67a684: 0x16000006  bnez        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67A684u;
    {
        const bool branch_taken_0x67a684 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A688u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A684u;
        // 0x67a688: 0x3c054d53  lui         $a1, 0x4D53 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19795 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a684) {
            ctx->pc = 0x67A6A0u;
            goto label_67a6a0;
        }
    }
    ctx->pc = 0x67A68Cu;
    // 0x67a68c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a68cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a690: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x67A690u;
    SET_GPR_U32(ctx, 31, 0x67A698u);
    ctx->pc = 0x67A694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A690u;
    // 0x67a694: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x67A690u, 0x67A698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A698u;
label_67a698:
    // 0x67a698: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x67A698u;
    {
        const bool branch_taken_0x67a698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67A69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A698u;
        // 0x67a69c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a698) {
            ctx->pc = 0x67A6ACu;
            goto label_67a6ac;
        }
    }
    ctx->pc = 0x67A6A0u;
label_67a6a0:
    // 0x67a6a0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67a6a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a6a4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x67A6A4u;
    SET_GPR_U32(ctx, 31, 0x67A6ACu);
    ctx->pc = 0x67A6A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A6A4u;
    // 0x67a6a8: 0x34a55050  ori         $a1, $a1, 0x5050 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)20560);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x67A6A4u, 0x67A6ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A6ACu;
label_67a6ac:
    // 0x67a6ac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x67a6acu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_67a6b0:
    // 0x67a6b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67a6b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67a6b4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67a6b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67a6b8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x67a6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67a6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x67A6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A6BCu;
        // 0x67a6c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A6C4u;
    // 0x67a6c4: 0x0  nop
    ctx->pc = 0x67a6c4u;
    // NOP
}
