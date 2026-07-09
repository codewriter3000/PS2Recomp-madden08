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

// Function: FUN_004896b0
// Address: 0x4896b0 - 0x489730
void FUN_004896b0_0x4896b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004896b0_0x4896b0");
#endif

    switch (ctx->pc) {
        case 0x4896ccu: goto label_4896cc;
        case 0x489704u: goto label_489704;
        case 0x489718u: goto label_489718;
        case 0x489720u: goto label_489720;
        default: break;
    }

    ctx->pc = 0x4896b0u;

    // 0x4896b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4896b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4896b4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x4896b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x4896b8: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x4896b8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x4896bc: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4896BCu;
    {
        const bool branch_taken_0x4896bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4896C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4896BCu;
        // 0x4896c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4896bc) {
            ctx->pc = 0x4896D4u;
            goto label_4896d4;
        }
    }
    ctx->pc = 0x4896C4u;
    // 0x4896c4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4896C4u;
    SET_GPR_U32(ctx, 31, 0x4896CCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4896C4u, 0x4896CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4896CCu;
label_4896cc:
    // 0x4896cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4896CCu;
    {
        const bool branch_taken_0x4896cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4896D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4896CCu;
        // 0x4896d0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4896cc) {
            ctx->pc = 0x4896DCu;
            goto label_4896dc;
        }
    }
    ctx->pc = 0x4896D4u;
label_4896d4:
    // 0x4896d4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4896d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4896d8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4896d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_4896dc:
    // 0x4896dc: 0x14400011  bnez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4896DCu;
    {
        const bool branch_taken_0x4896dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4896E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4896DCu;
        // 0x4896e0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4896dc) {
            ctx->pc = 0x489724u;
            goto label_489724;
        }
    }
    ctx->pc = 0x4896E4u;
    // 0x4896e4: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4896e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x4896e8: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x4896e8u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x4896ec: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x4896ECu;
    {
        const bool branch_taken_0x4896ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4896F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4896ECu;
        // 0x4896f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4896ec) {
            ctx->pc = 0x489728u;
            goto label_489728;
        }
    }
    ctx->pc = 0x4896F4u;
    // 0x4896f4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4896f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4896f8: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x4896f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
    // 0x4896fc: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x4896FCu;
    SET_GPR_U32(ctx, 31, 0x489704u);
    ctx->pc = 0x489700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4896FCu;
    // 0x489700: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x4896FCu, 0x489704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489704u;
label_489704:
    // 0x489704: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x489704u;
    {
        const bool branch_taken_0x489704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x489708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489704u;
        // 0x489708: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x489704) {
            ctx->pc = 0x489724u;
            goto label_489724;
        }
    }
    ctx->pc = 0x48970Cu;
    // 0x48970c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x48970cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x489710: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x489710u;
    SET_GPR_U32(ctx, 31, 0x489718u);
    ctx->pc = 0x489714u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489710u;
    // 0x489714: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x489710u, 0x489718u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489718u;
label_489718:
    // 0x489718: 0xc152732  jal         func_549CC8
    ctx->pc = 0x489718u;
    SET_GPR_U32(ctx, 31, 0x489720u);
    ctx->pc = 0x48971Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x489718u;
    // 0x48971c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549CC8u, 0x489718u, 0x489720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x489720u;
label_489720:
    // 0x489720: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x489720u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_489724:
    // 0x489724: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x489724u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_489728:
    // 0x489728: 0x3e00008  jr          $ra
    ctx->pc = 0x489728u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x489728u;
        // 0x48972c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x489728u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x489730u;
}
