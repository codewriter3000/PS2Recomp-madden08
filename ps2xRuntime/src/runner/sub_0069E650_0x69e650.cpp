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

// Function: sub_0069E650
// Address: 0x69e650 - 0x69e728
void sub_0069E650_0x69e650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0069E650_0x69e650");
#endif

    switch (ctx->pc) {
        case 0x69e698u: goto label_69e698;
        case 0x69e6b0u: goto label_69e6b0;
        case 0x69e6c0u: goto label_69e6c0;
        case 0x69e6d0u: goto label_69e6d0;
        case 0x69e6e0u: goto label_69e6e0;
        case 0x69e6f0u: goto label_69e6f0;
        case 0x69e700u: goto label_69e700;
        default: break;
    }

    ctx->pc = 0x69e650u;

    // 0x69e650: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x69e650u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x69e654: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x69e654u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x69e658: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x69e658u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x69e65c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x69e65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x69e660: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x69e660u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x69e664: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x69e664u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x69e668: 0x2c830007  sltiu       $v1, $a0, 0x7
    ctx->pc = 0x69e668u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x69e66c: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x69E66Cu;
    {
        const bool branch_taken_0x69e66c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E66Cu;
        // 0x69e670: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e66c) {
            ctx->pc = 0x69E708u;
            goto label_69e708;
        }
    }
    ctx->pc = 0x69E674u;
    // 0x69e674: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x69e674u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x69e678: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x69e678u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x69e67c: 0x24420120  addiu       $v0, $v0, 0x120
    ctx->pc = 0x69e67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 288));
    // 0x69e680: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x69e680u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x69e684: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x69e684u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x69e688: 0x800008  jr          $a0
    ctx->pc = 0x69E688u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x69E690u: goto label_69e690;
            case 0x69E6A0u: goto label_69e6a0;
            case 0x69E6B8u: goto label_69e6b8;
            case 0x69E6C8u: goto label_69e6c8;
            case 0x69E6D8u: goto label_69e6d8;
            case 0x69E6E8u: goto label_69e6e8;
            case 0x69E6F8u: goto label_69e6f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E688u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x69E690u;
label_69e690:
    // 0x69e690: 0xc1a78ee  jal         func_69E3B8
    ctx->pc = 0x69E690u;
    SET_GPR_U32(ctx, 31, 0x69E698u);
    ctx->pc = 0x69E3B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E3B8u, 0x69E690u, 0x69E698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E698u;
label_69e698:
    // 0x69e698: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x69E698u;
    {
        const bool branch_taken_0x69e698 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E698u;
        // 0x69e69c: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e698) {
            ctx->pc = 0x69E710u;
            goto label_69e710;
        }
    }
    ctx->pc = 0x69E6A0u;
label_69e6a0:
    // 0x69e6a0: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x69e6a0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x69e6a4: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x69e6a4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x69e6a8: 0xc1a78f8  jal         func_69E3E0
    ctx->pc = 0x69E6A8u;
    SET_GPR_U32(ctx, 31, 0x69E6B0u);
    ctx->pc = 0x69E6ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E6A8u;
    // 0x69e6ac: 0x8ca50004  lw          $a1, 0x4($a1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x69E3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E3E0u, 0x69E6A8u, 0x69E6B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E6B0u;
label_69e6b0:
    // 0x69e6b0: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x69E6B0u;
    {
        const bool branch_taken_0x69e6b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E6B0u;
        // 0x69e6b4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e6b0) {
            ctx->pc = 0x69E714u;
            goto label_69e714;
        }
    }
    ctx->pc = 0x69E6B8u;
label_69e6b8:
    // 0x69e6b8: 0xc1a790a  jal         func_69E428
    ctx->pc = 0x69E6B8u;
    SET_GPR_U32(ctx, 31, 0x69E6C0u);
    ctx->pc = 0x69E428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E428u, 0x69E6B8u, 0x69E6C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E6C0u;
label_69e6c0:
    // 0x69e6c0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x69E6C0u;
    {
        const bool branch_taken_0x69e6c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E6C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E6C0u;
        // 0x69e6c4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e6c0) {
            ctx->pc = 0x69E710u;
            goto label_69e710;
        }
    }
    ctx->pc = 0x69E6C8u;
label_69e6c8:
    // 0x69e6c8: 0xc1a7934  jal         func_69E4D0
    ctx->pc = 0x69E6C8u;
    SET_GPR_U32(ctx, 31, 0x69E6D0u);
    ctx->pc = 0x69E4D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E4D0u, 0x69E6C8u, 0x69E6D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E6D0u;
label_69e6d0:
    // 0x69e6d0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x69E6D0u;
    {
        const bool branch_taken_0x69e6d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E6D0u;
        // 0x69e6d4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e6d0) {
            ctx->pc = 0x69E710u;
            goto label_69e710;
        }
    }
    ctx->pc = 0x69E6D8u;
label_69e6d8:
    // 0x69e6d8: 0xc1a7968  jal         func_69E5A0
    ctx->pc = 0x69E6D8u;
    SET_GPR_U32(ctx, 31, 0x69E6E0u);
    ctx->pc = 0x69E5A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E5A0u, 0x69E6D8u, 0x69E6E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E6E0u;
label_69e6e0:
    // 0x69e6e0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x69E6E0u;
    {
        const bool branch_taken_0x69e6e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E6E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E6E0u;
        // 0x69e6e4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e6e0) {
            ctx->pc = 0x69E710u;
            goto label_69e710;
        }
    }
    ctx->pc = 0x69E6E8u;
label_69e6e8:
    // 0x69e6e8: 0xc1c0712  jal         func_701C48
    ctx->pc = 0x69E6E8u;
    SET_GPR_U32(ctx, 31, 0x69E6F0u);
    ctx->pc = 0x69E6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69E6E8u;
    // 0x69e6ec: 0x90a40000  lbu         $a0, 0x0($a1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C48u, 0x69E6E8u, 0x69E6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E6F0u;
label_69e6f0:
    // 0x69e6f0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x69E6F0u;
    {
        const bool branch_taken_0x69e6f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E6F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E6F0u;
        // 0x69e6f4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e6f0) {
            ctx->pc = 0x69E714u;
            goto label_69e714;
        }
    }
    ctx->pc = 0x69E6F8u;
label_69e6f8:
    // 0x69e6f8: 0xc1a7982  jal         func_69E608
    ctx->pc = 0x69E6F8u;
    SET_GPR_U32(ctx, 31, 0x69E700u);
    ctx->pc = 0x69E608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x69E608u, 0x69E6F8u, 0x69E700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x69E700u;
label_69e700:
    // 0x69e700: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x69E700u;
    {
        const bool branch_taken_0x69e700 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E700u;
        // 0x69e704: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e700) {
            ctx->pc = 0x69E710u;
            goto label_69e710;
        }
    }
    ctx->pc = 0x69E708u;
label_69e708:
    // 0x69e708: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x69E708u;
    {
        const bool branch_taken_0x69e708 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69E70Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E708u;
        // 0x69e70c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x69e708) {
            ctx->pc = 0x69E714u;
            goto label_69e714;
        }
    }
    ctx->pc = 0x69E710u;
label_69e710:
    // 0x69e710: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x69e710u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_69e714:
    // 0x69e714: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x69e714u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x69e718: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x69e718u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x69e71c: 0x3e00008  jr          $ra
    ctx->pc = 0x69E71Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x69E720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x69E71Cu;
        // 0x69e720: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x69E71Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x69E724u;
    // 0x69e724: 0x0  nop
    ctx->pc = 0x69e724u;
    // NOP
}
