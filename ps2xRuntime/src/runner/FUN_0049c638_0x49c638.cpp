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

// Function: FUN_0049c638
// Address: 0x49c638 - 0x49c6d8
void FUN_0049c638_0x49c638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049c638_0x49c638");
#endif

    switch (ctx->pc) {
        case 0x49c680u: goto label_49c680;
        case 0x49c690u: goto label_49c690;
        case 0x49c6a0u: goto label_49c6a0;
        default: break;
    }

    ctx->pc = 0x49c638u;

    // 0x49c638: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x49c638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x49c63c: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x49c63cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c640: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49c640u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49c644: 0x8ca2031c  lw          $v0, 0x31C($a1)
    ctx->pc = 0x49c644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 796)));
    // 0x49c648: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x49c648u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x49c64c: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x49c64cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x49c650: 0x2c620053  sltiu       $v0, $v1, 0x53
    ctx->pc = 0x49c650u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)83) ? 1 : 0);
    // 0x49c654: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x49C654u;
    {
        const bool branch_taken_0x49c654 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C654u;
        // 0x49c658: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c654) {
            ctx->pc = 0x49C6C4u;
            goto label_49c6c4;
        }
    }
    ctx->pc = 0x49C65Cu;
    // 0x49c65c: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x49c65cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x49c660: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x49c660u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x49c664: 0x2442e2f0  addiu       $v0, $v0, -0x1D10
    ctx->pc = 0x49c664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294959856));
    // 0x49c668: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x49c668u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x49c66c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x49c66cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x49c670: 0x800008  jr          $a0
    ctx->pc = 0x49C670u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x49C678u: goto label_49c678;
            case 0x49C688u: goto label_49c688;
            case 0x49C698u: goto label_49c698;
            case 0x49C6A8u: goto label_49c6a8;
            case 0x49C6C4u: goto label_49c6c4;
            case 0x49C6C8u: goto label_49c6c8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C670u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x49C678u;
label_49c678:
    // 0x49c678: 0xc1457c8  jal         func_515F20
    ctx->pc = 0x49C678u;
    SET_GPR_U32(ctx, 31, 0x49C680u);
    ctx->pc = 0x49C67Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C678u;
    // 0x49c67c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x515F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x515F20u, 0x49C678u, 0x49C680u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C680u;
label_49c680:
    // 0x49c680: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x49C680u;
    {
        const bool branch_taken_0x49c680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C680u;
        // 0x49c684: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c680) {
            ctx->pc = 0x49C6C8u;
            goto label_49c6c8;
        }
    }
    ctx->pc = 0x49C688u;
label_49c688:
    // 0x49c688: 0xc12f61e  jal         func_4BD878
    ctx->pc = 0x49C688u;
    SET_GPR_U32(ctx, 31, 0x49C690u);
    ctx->pc = 0x49C68Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C688u;
    // 0x49c68c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BD878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BD878u, 0x49C688u, 0x49C690u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C690u;
label_49c690:
    // 0x49c690: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x49C690u;
    {
        const bool branch_taken_0x49c690 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C694u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C690u;
        // 0x49c694: 0x2c460001  sltiu       $a2, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c690) {
            ctx->pc = 0x49C6C8u;
            goto label_49c6c8;
        }
    }
    ctx->pc = 0x49C698u;
label_49c698:
    // 0x49c698: 0xc133dc4  jal         func_4CF710
    ctx->pc = 0x49C698u;
    SET_GPR_U32(ctx, 31, 0x49C6A0u);
    ctx->pc = 0x49C69Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49C698u;
    // 0x49c69c: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF710u, 0x49C698u, 0x49C6A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49C6A0u;
label_49c6a0:
    // 0x49c6a0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x49C6A0u;
    {
        const bool branch_taken_0x49c6a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C6A0u;
        // 0x49c6a4: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c6a0) {
            ctx->pc = 0x49C6C8u;
            goto label_49c6c8;
        }
    }
    ctx->pc = 0x49C6A8u;
label_49c6a8:
    // 0x49c6a8: 0x8ca30400  lw          $v1, 0x400($a1)
    ctx->pc = 0x49c6a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 1024)));
    // 0x49c6ac: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x49c6acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x49c6b0: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x49C6B0u;
    {
        const bool branch_taken_0x49c6b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x49C6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C6B0u;
        // 0x49c6b4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c6b0) {
            ctx->pc = 0x49C6CCu;
            goto label_49c6cc;
        }
    }
    ctx->pc = 0x49C6B8u;
    // 0x49c6b8: 0x90a20158  lbu         $v0, 0x158($a1)
    ctx->pc = 0x49c6b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 344)));
    // 0x49c6bc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x49C6BCu;
    {
        const bool branch_taken_0x49c6bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49C6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C6BCu;
        // 0x49c6c0: 0x2302b  sltu        $a2, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49c6bc) {
            ctx->pc = 0x49C6CCu;
            goto label_49c6cc;
        }
    }
    ctx->pc = 0x49C6C4u;
label_49c6c4:
    // 0x49c6c4: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x49c6c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49c6c8:
    // 0x49c6c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49c6c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_49c6cc:
    // 0x49c6cc: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x49c6ccu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49c6d0: 0x3e00008  jr          $ra
    ctx->pc = 0x49C6D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49C6D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49C6D0u;
        // 0x49c6d4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49C6D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49C6D8u;
}
