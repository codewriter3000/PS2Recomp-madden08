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

// Function: FUN_0067f658
// Address: 0x67f658 - 0x67f938
void FUN_0067f658_0x67f658(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067f658_0x67f658");
#endif

    switch (ctx->pc) {
        case 0x67f674u: goto label_67f674;
        case 0x67f6d8u: goto label_67f6d8;
        case 0x67f6e0u: goto label_67f6e0;
        case 0x67f6e8u: goto label_67f6e8;
        case 0x67f700u: goto label_67f700;
        case 0x67f710u: goto label_67f710;
        case 0x67f728u: goto label_67f728;
        case 0x67f730u: goto label_67f730;
        case 0x67f740u: goto label_67f740;
        case 0x67f780u: goto label_67f780;
        case 0x67f788u: goto label_67f788;
        case 0x67f7a4u: goto label_67f7a4;
        case 0x67f7acu: goto label_67f7ac;
        case 0x67f7b4u: goto label_67f7b4;
        case 0x67f7bcu: goto label_67f7bc;
        case 0x67f7d4u: goto label_67f7d4;
        case 0x67f7dcu: goto label_67f7dc;
        case 0x67f7ecu: goto label_67f7ec;
        case 0x67f7fcu: goto label_67f7fc;
        case 0x67f814u: goto label_67f814;
        case 0x67f834u: goto label_67f834;
        case 0x67f83cu: goto label_67f83c;
        case 0x67f844u: goto label_67f844;
        case 0x67f84cu: goto label_67f84c;
        case 0x67f854u: goto label_67f854;
        case 0x67f86cu: goto label_67f86c;
        case 0x67f874u: goto label_67f874;
        case 0x67f884u: goto label_67f884;
        case 0x67f894u: goto label_67f894;
        case 0x67f8acu: goto label_67f8ac;
        case 0x67f8c8u: goto label_67f8c8;
        case 0x67f8e8u: goto label_67f8e8;
        case 0x67f91cu: goto label_67f91c;
        default: break;
    }

    ctx->pc = 0x67f658u;

    // 0x67f658: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x67f658u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x67f65c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x67f65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x67f660: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x67f660u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67f664: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67f664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67f668: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67f668u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67f66c: 0xc19f9b8  jal         func_67E6E0
    ctx->pc = 0x67F66Cu;
    SET_GPR_U32(ctx, 31, 0x67F674u);
    ctx->pc = 0x67F670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F66Cu;
    // 0x67f670: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E0u, 0x67F66Cu, 0x67F674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F674u;
label_67f674:
    // 0x67f674: 0x144000aa  bnez        $v0, . + 4 + (0xAA << 2)
    ctx->pc = 0x67F674u;
    {
        const bool branch_taken_0x67f674 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67F678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F674u;
        // 0x67f678: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f674) {
            ctx->pc = 0x67F920u;
            goto label_67f920;
        }
    }
    ctx->pc = 0x67F67Cu;
    // 0x67f67c: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67f67cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f680: 0x80440030  lb          $a0, 0x30($v0)
    ctx->pc = 0x67f680u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x67f684: 0x80430031  lb          $v1, 0x31($v0)
    ctx->pc = 0x67f684u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 49)));
    // 0x67f688: 0x14830004  bne         $a0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x67F688u;
    {
        const bool branch_taken_0x67f688 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x67F68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F688u;
        // 0x67f68c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f688) {
            ctx->pc = 0x67F69Cu;
            goto label_67f69c;
        }
    }
    ctx->pc = 0x67F690u;
    // 0x67f690: 0x8cb10008  lw          $s1, 0x8($a1)
    ctx->pc = 0x67f690u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x67f694: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x67F694u;
    {
        const bool branch_taken_0x67f694 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F698u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F694u;
        // 0x67f698: 0x8cb00014  lw          $s0, 0x14($a1) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f694) {
            ctx->pc = 0x67F6A4u;
            goto label_67f6a4;
        }
    }
    ctx->pc = 0x67F69Cu;
label_67f69c:
    // 0x67f69c: 0x8cb00008  lw          $s0, 0x8($a1)
    ctx->pc = 0x67f69cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x67f6a0: 0x8cb10014  lw          $s1, 0x14($a1)
    ctx->pc = 0x67f6a0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_67f6a4:
    // 0x67f6a4: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x67f6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x67f6a8: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x67f6a8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x67f6ac: 0x1040009b  beqz        $v0, . + 4 + (0x9B << 2)
    ctx->pc = 0x67F6ACu;
    {
        const bool branch_taken_0x67f6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F6B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F6ACu;
        // 0x67f6b0: 0x3c02008e  lui         $v0, 0x8E (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f6ac) {
            ctx->pc = 0x67F91Cu;
            goto label_67f91c;
        }
    }
    ctx->pc = 0x67F6B4u;
    // 0x67f6b4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x67f6b4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x67f6b8: 0x24429660  addiu       $v0, $v0, -0x69A0
    ctx->pc = 0x67f6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940256));
    // 0x67f6bc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x67f6bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x67f6c0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x67f6c0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x67f6c4: 0x800008  jr          $a0
    ctx->pc = 0x67F6C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x67F6CCu: goto label_67f6cc;
            case 0x67F6F8u: goto label_67f6f8;
            case 0x67F750u: goto label_67f750;
            case 0x67F768u: goto label_67f768;
            case 0x67F798u: goto label_67f798;
            case 0x67F7F4u: goto label_67f7f4;
            case 0x67F88Cu: goto label_67f88c;
            case 0x67F90Cu: goto label_67f90c;
            case 0x67F91Cu: goto label_67f91c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67F6C4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x67F6CCu;
label_67f6cc:
    // 0x67f6cc: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x67f6ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x67f6d0: 0xc14aa1e  jal         func_52A878
    ctx->pc = 0x67F6D0u;
    SET_GPR_U32(ctx, 31, 0x67F6D8u);
    ctx->pc = 0x67F6D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F6D0u;
    // 0x67f6d4: 0x2484ac68  addiu       $a0, $a0, -0x5398 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294945896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A878u, 0x67F6D0u, 0x67F6D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F6D8u;
label_67f6d8:
    // 0x67f6d8: 0xc19feca  jal         func_67FB28
    ctx->pc = 0x67F6D8u;
    SET_GPR_U32(ctx, 31, 0x67F6E0u);
    ctx->pc = 0x67FB28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FB28u, 0x67F6D8u, 0x67F6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F6E0u;
label_67f6e0:
    // 0x67f6e0: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x67F6E0u;
    SET_GPR_U32(ctx, 31, 0x67F6E8u);
    ctx->pc = 0x67F6E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F6E0u;
    // 0x67f6e4: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x67F6E0u, 0x67F6E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F6E8u;
label_67f6e8:
    // 0x67f6e8: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67f6e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f6ec: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x67f6ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f6f0: 0x1000008a  b           . + 4 + (0x8A << 2)
    ctx->pc = 0x67F6F0u;
    {
        const bool branch_taken_0x67f6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F6F0u;
        // 0x67f6f4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f6f0) {
            ctx->pc = 0x67F91Cu;
            goto label_67f91c;
        }
    }
    ctx->pc = 0x67F6F8u;
label_67f6f8:
    // 0x67f6f8: 0xc14aa4a  jal         func_52A928
    ctx->pc = 0x67F6F8u;
    SET_GPR_U32(ctx, 31, 0x67F700u);
    ctx->pc = 0x52A928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A928u, 0x67F6F8u, 0x67F700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F700u;
label_67f700:
    // 0x67f700: 0x14400087  bnez        $v0, . + 4 + (0x87 << 2)
    ctx->pc = 0x67F700u;
    {
        const bool branch_taken_0x67f700 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67F704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F700u;
        // 0x67f704: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f700) {
            ctx->pc = 0x67F920u;
            goto label_67f920;
        }
    }
    ctx->pc = 0x67F708u;
    // 0x67f708: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x67F708u;
    SET_GPR_U32(ctx, 31, 0x67F710u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x67F708u, 0x67F710u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F710u;
label_67f710:
    // 0x67f710: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67f710u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f714: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x67f714u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x67f718: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x67f718u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x67f71c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67f71cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f720: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x67F720u;
    SET_GPR_U32(ctx, 31, 0x67F728u);
    ctx->pc = 0x67F724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F720u;
    // 0x67f724: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x67F720u, 0x67F728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F728u;
label_67f728:
    // 0x67f728: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x67F728u;
    SET_GPR_U32(ctx, 31, 0x67F730u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x67F728u, 0x67F730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F730u;
label_67f730:
    // 0x67f730: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67f730u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f734: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x67f734u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x67f738: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x67F738u;
    SET_GPR_U32(ctx, 31, 0x67F740u);
    ctx->pc = 0x67F73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F738u;
    // 0x67f73c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x67F738u, 0x67F740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F740u;
label_67f740:
    // 0x67f740: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67f740u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f744: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x67f744u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x67f748: 0x10000074  b           . + 4 + (0x74 << 2)
    ctx->pc = 0x67F748u;
    {
        const bool branch_taken_0x67f748 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F748u;
        // 0x67f74c: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f748) {
            ctx->pc = 0x67F91Cu;
            goto label_67f91c;
        }
    }
    ctx->pc = 0x67F750u;
label_67f750:
    // 0x67f750: 0x80a30030  lb          $v1, 0x30($a1)
    ctx->pc = 0x67f750u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x67f754: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x67f754u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67f758: 0x10620070  beq         $v1, $v0, . + 4 + (0x70 << 2)
    ctx->pc = 0x67F758u;
    {
        const bool branch_taken_0x67f758 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x67F75Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F758u;
        // 0x67f75c: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f758) {
            ctx->pc = 0x67F91Cu;
            goto label_67f91c;
        }
    }
    ctx->pc = 0x67F760u;
    // 0x67f760: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x67F760u;
    {
        const bool branch_taken_0x67f760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F760u;
        // 0x67f764: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f760) {
            ctx->pc = 0x67F91Cu;
            goto label_67f91c;
        }
    }
    ctx->pc = 0x67F768u;
label_67f768:
    // 0x67f768: 0x80a70030  lb          $a3, 0x30($a1)
    ctx->pc = 0x67f768u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 5), 48)));
    // 0x67f76c: 0x2404001f  addiu       $a0, $zero, 0x1F
    ctx->pc = 0x67f76cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x67f770: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x67f770u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f774: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67f774u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f778: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x67F778u;
    SET_GPR_U32(ctx, 31, 0x67F780u);
    ctx->pc = 0x67F77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F778u;
    // 0x67f77c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x67F778u, 0x67F780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F780u;
label_67f780:
    // 0x67f780: 0xc19fa4a  jal         func_67E928
    ctx->pc = 0x67F780u;
    SET_GPR_U32(ctx, 31, 0x67F788u);
    ctx->pc = 0x67E928u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E928u, 0x67F780u, 0x67F788u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F788u;
label_67f788:
    // 0x67f788: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67f788u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f78c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x67f78cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67f790: 0x10000062  b           . + 4 + (0x62 << 2)
    ctx->pc = 0x67F790u;
    {
        const bool branch_taken_0x67f790 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F790u;
        // 0x67f794: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f790) {
            ctx->pc = 0x67F91Cu;
            goto label_67f91c;
        }
    }
    ctx->pc = 0x67F798u;
label_67f798:
    // 0x67f798: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x67f798u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x67f79c: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x67F79Cu;
    SET_GPR_U32(ctx, 31, 0x67F7A4u);
    ctx->pc = 0x67F7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F79Cu;
    // 0x67f7a0: 0xaca20000  sw          $v0, 0x0($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x67F79Cu, 0x67F7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F7A4u;
label_67f7a4:
    // 0x67f7a4: 0xc19feec  jal         func_67FBB0
    ctx->pc = 0x67F7A4u;
    SET_GPR_U32(ctx, 31, 0x67F7ACu);
    ctx->pc = 0x67FBB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FBB0u, 0x67F7A4u, 0x67F7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F7ACu;
label_67f7ac:
    // 0x67f7ac: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x67F7ACu;
    SET_GPR_U32(ctx, 31, 0x67F7B4u);
    ctx->pc = 0x67F7B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F7ACu;
    // 0x67f7b0: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x67F7ACu, 0x67F7B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F7B4u;
label_67f7b4:
    // 0x67f7b4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x67F7B4u;
    SET_GPR_U32(ctx, 31, 0x67F7BCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x67F7B4u, 0x67F7BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F7BCu;
label_67f7bc:
    // 0x67f7bc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67f7bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f7c0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x67f7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x67f7c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x67f7c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f7c8: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67f7c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f7cc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x67F7CCu;
    SET_GPR_U32(ctx, 31, 0x67F7D4u);
    ctx->pc = 0x67F7D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F7CCu;
    // 0x67f7d0: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x67F7CCu, 0x67F7D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F7D4u;
label_67f7d4:
    // 0x67f7d4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x67F7D4u;
    SET_GPR_U32(ctx, 31, 0x67F7DCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x67F7D4u, 0x67F7DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F7DCu;
label_67f7dc:
    // 0x67f7dc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67f7dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f7e0: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x67f7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x67f7e4: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x67F7E4u;
    SET_GPR_U32(ctx, 31, 0x67F7ECu);
    ctx->pc = 0x67F7E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F7E4u;
    // 0x67f7e8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x67F7E4u, 0x67F7ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F7ECu;
label_67f7ec:
    // 0x67f7ec: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x67F7ECu;
    {
        const bool branch_taken_0x67f7ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F7ECu;
        // 0x67f7f0: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f7ec) {
            ctx->pc = 0x67F920u;
            goto label_67f920;
        }
    }
    ctx->pc = 0x67F7F4u;
label_67f7f4:
    // 0x67f7f4: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x67F7F4u;
    SET_GPR_U32(ctx, 31, 0x67F7FCu);
    ctx->pc = 0x67F7F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F7F4u;
    // 0x67f7f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x67F7F4u, 0x67F7FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F7FCu;
label_67f7fc:
    // 0x67f7fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67f7fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f800: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x67f800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f804: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x67f804u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x67f808: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x67f808u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x67f80c: 0xc14e4be  jal         func_5392F8
    ctx->pc = 0x67F80Cu;
    SET_GPR_U32(ctx, 31, 0x67F814u);
    ctx->pc = 0x67F810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F80Cu;
    // 0x67f810: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5392F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5392F8u, 0x67F80Cu, 0x67F814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F814u;
label_67f814:
    // 0x67f814: 0x8f84a61c  lw          $a0, -0x59E4($gp)
    ctx->pc = 0x67f814u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f818: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x67f818u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67f81c: 0x80820032  lb          $v0, 0x32($a0)
    ctx->pc = 0x67f81cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 50)));
    // 0x67f820: 0x1043003e  beq         $v0, $v1, . + 4 + (0x3E << 2)
    ctx->pc = 0x67F820u;
    {
        const bool branch_taken_0x67f820 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x67F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F820u;
        // 0x67f824: 0x24020007  addiu       $v0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f820) {
            ctx->pc = 0x67F91Cu;
            goto label_67f91c;
        }
    }
    ctx->pc = 0x67F828u;
    // 0x67f828: 0xa4800036  sh          $zero, 0x36($a0)
    ctx->pc = 0x67f828u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 54), (uint16_t)GPR_U32(ctx, 0));
    // 0x67f82c: 0xc19fa68  jal         func_67E9A0
    ctx->pc = 0x67F82Cu;
    SET_GPR_U32(ctx, 31, 0x67F834u);
    ctx->pc = 0x67F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F82Cu;
    // 0x67f830: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E9A0u, 0x67F82Cu, 0x67F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F834u;
label_67f834:
    // 0x67f834: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x67F834u;
    SET_GPR_U32(ctx, 31, 0x67F83Cu);
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x67F834u, 0x67F83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F83Cu;
label_67f83c:
    // 0x67f83c: 0xc19ff38  jal         func_67FCE0
    ctx->pc = 0x67F83Cu;
    SET_GPR_U32(ctx, 31, 0x67F844u);
    ctx->pc = 0x67FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67FCE0u, 0x67F83Cu, 0x67F844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F844u;
label_67f844:
    // 0x67f844: 0xc1ba576  jal         func_6E95D8
    ctx->pc = 0x67F844u;
    SET_GPR_U32(ctx, 31, 0x67F84Cu);
    ctx->pc = 0x67F848u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F844u;
    // 0x67f848: 0x304400ff  andi        $a0, $v0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E95D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E95D8u, 0x67F844u, 0x67F84Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F84Cu;
label_67f84c:
    // 0x67f84c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x67F84Cu;
    SET_GPR_U32(ctx, 31, 0x67F854u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x67F84Cu, 0x67F854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F854u;
label_67f854:
    // 0x67f854: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67f854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f858: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x67f858u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x67f85c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x67f85cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67f860: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x67f860u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f864: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x67F864u;
    SET_GPR_U32(ctx, 31, 0x67F86Cu);
    ctx->pc = 0x67F868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F864u;
    // 0x67f868: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x67F864u, 0x67F86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F86Cu;
label_67f86c:
    // 0x67f86c: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x67F86Cu;
    SET_GPR_U32(ctx, 31, 0x67F874u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x67F86Cu, 0x67F874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F874u;
label_67f874:
    // 0x67f874: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67f874u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f878: 0x24050016  addiu       $a1, $zero, 0x16
    ctx->pc = 0x67f878u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x67f87c: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x67F87Cu;
    SET_GPR_U32(ctx, 31, 0x67F884u);
    ctx->pc = 0x67F880u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F87Cu;
    // 0x67f880: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x67F87Cu, 0x67F884u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F884u;
label_67f884:
    // 0x67f884: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x67F884u;
    {
        const bool branch_taken_0x67f884 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F884u;
        // 0x67f888: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f884) {
            ctx->pc = 0x67F920u;
            goto label_67f920;
        }
    }
    ctx->pc = 0x67F88Cu;
label_67f88c:
    // 0x67f88c: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x67F88Cu;
    SET_GPR_U32(ctx, 31, 0x67F894u);
    ctx->pc = 0x67F890u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F88Cu;
    // 0x67f890: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x67F88Cu, 0x67F894u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F894u;
label_67f894:
    // 0x67f894: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x67f894u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f898: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x67f898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f89c: 0x2406000d  addiu       $a2, $zero, 0xD
    ctx->pc = 0x67f89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x67f8a0: 0x2407001e  addiu       $a3, $zero, 0x1E
    ctx->pc = 0x67f8a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x67f8a4: 0xc14e4be  jal         func_5392F8
    ctx->pc = 0x67F8A4u;
    SET_GPR_U32(ctx, 31, 0x67F8ACu);
    ctx->pc = 0x67F8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F8A4u;
    // 0x67f8a8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5392F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5392F8u, 0x67F8A4u, 0x67F8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F8ACu;
label_67f8ac:
    // 0x67f8ac: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67f8acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f8b0: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x67f8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x67f8b4: 0x80700033  lb          $s0, 0x33($v1)
    ctx->pc = 0x67f8b4u;
    SET_GPR_S32(ctx, 16, (int8_t)READ8(ADD32(GPR_U32(ctx, 3), 51)));
    // 0x67f8b8: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67F8B8u;
    {
        const bool branch_taken_0x67f8b8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x67F8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F8B8u;
        // 0x67f8bc: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f8b8) {
            ctx->pc = 0x67F8D0u;
            goto label_67f8d0;
        }
    }
    ctx->pc = 0x67F8C0u;
    // 0x67f8c0: 0xc14aa46  jal         func_52A918
    ctx->pc = 0x67F8C0u;
    SET_GPR_U32(ctx, 31, 0x67F8C8u);
    ctx->pc = 0x67F8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F8C0u;
    // 0x67f8c4: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52A918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52A918u, 0x67F8C0u, 0x67F8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F8C8u;
label_67f8c8:
    // 0x67f8c8: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x67F8C8u;
    {
        const bool branch_taken_0x67f8c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F8C8u;
        // 0x67f8cc: 0x8f82a61c  lw          $v0, -0x59E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f8c8) {
            ctx->pc = 0x67F910u;
            goto label_67f910;
        }
    }
    ctx->pc = 0x67F8D0u;
label_67f8d0:
    // 0x67f8d0: 0x84630036  lh          $v1, 0x36($v1)
    ctx->pc = 0x67f8d0u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x67f8d4: 0x240200f0  addiu       $v0, $zero, 0xF0
    ctx->pc = 0x67f8d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 240));
    // 0x67f8d8: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x67F8D8u;
    {
        const bool branch_taken_0x67f8d8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x67F8DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F8D8u;
        // 0x67f8dc: 0x8f83a61c  lw          $v1, -0x59E4($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f8d8) {
            ctx->pc = 0x67F8F4u;
            goto label_67f8f4;
        }
    }
    ctx->pc = 0x67F8E0u;
    // 0x67f8e0: 0xc19fa8e  jal         func_67EA38
    ctx->pc = 0x67F8E0u;
    SET_GPR_U32(ctx, 31, 0x67F8E8u);
    ctx->pc = 0x67EA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67EA38u, 0x67F8E0u, 0x67F8E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F8E8u;
label_67f8e8:
    // 0x67f8e8: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67f8e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
    // 0x67f8ec: 0xa4500036  sh          $s0, 0x36($v0)
    ctx->pc = 0x67f8ecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 54), (uint16_t)GPR_U32(ctx, 16));
    // 0x67f8f0: 0x8f83a61c  lw          $v1, -0x59E4($gp)
    ctx->pc = 0x67f8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
label_67f8f4:
    // 0x67f8f4: 0x84620036  lh          $v0, 0x36($v1)
    ctx->pc = 0x67f8f4u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
    // 0x67f8f8: 0x10500008  beq         $v0, $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x67F8F8u;
    {
        const bool branch_taken_0x67f8f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x67F8FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F8F8u;
        // 0x67f8fc: 0x94640036  lhu         $a0, 0x36($v1) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 54)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f8f8) {
            ctx->pc = 0x67F91Cu;
            goto label_67f91c;
        }
    }
    ctx->pc = 0x67F900u;
    // 0x67f900: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x67f900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x67f904: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67F904u;
    {
        const bool branch_taken_0x67f904 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67F908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F904u;
        // 0x67f908: 0xa4620036  sh          $v0, 0x36($v1) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 3), 54), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67f904) {
            ctx->pc = 0x67F91Cu;
            goto label_67f91c;
        }
    }
    ctx->pc = 0x67F90Cu;
label_67f90c:
    // 0x67f90c: 0x8f82a61c  lw          $v0, -0x59E4($gp)
    ctx->pc = 0x67f90cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944284)));
label_67f910:
    // 0x67f910: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x67f910u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67f914: 0xc1ba580  jal         func_6E9600
    ctx->pc = 0x67F914u;
    SET_GPR_U32(ctx, 31, 0x67F91Cu);
    ctx->pc = 0x67F918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67F914u;
    // 0x67f918: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9600u, 0x67F914u, 0x67F91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67F91Cu;
label_67f91c:
    // 0x67f91c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x67f91cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_67f920:
    // 0x67f920: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67f920u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x67f924: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67f924u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67f928: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x67f928u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67f92c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67f92cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67f930: 0x3e00008  jr          $ra
    ctx->pc = 0x67F930u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67F934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67F930u;
        // 0x67f934: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67F930u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67F938u;
}
