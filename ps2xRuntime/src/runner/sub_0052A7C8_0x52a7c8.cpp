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

// Function: sub_0052A7C8
// Address: 0x52a7c8 - 0x52a878
void sub_0052A7C8_0x52a7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052A7C8_0x52a7c8");
#endif

    switch (ctx->pc) {
        case 0x52a80cu: goto label_52a80c;
        case 0x52a81cu: goto label_52a81c;
        case 0x52a834u: goto label_52a834;
        case 0x52a850u: goto label_52a850;
        case 0x52a85cu: goto label_52a85c;
        case 0x52a868u: goto label_52a868;
        default: break;
    }

    ctx->pc = 0x52a7c8u;

    // 0x52a7c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x52a7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x52a7cc: 0x8f848d60  lw          $a0, -0x72A0($gp)
    ctx->pc = 0x52a7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937952)));
    // 0x52a7d0: 0x10800012  beqz        $a0, . + 4 + (0x12 << 2)
    ctx->pc = 0x52A7D0u;
    {
        const bool branch_taken_0x52a7d0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A7D0u;
        // 0x52a7d4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a7d0) {
            ctx->pc = 0x52A81Cu;
            goto label_52a81c;
        }
    }
    ctx->pc = 0x52A7D8u;
    // 0x52a7d8: 0x8f828d64  lw          $v0, -0x729C($gp)
    ctx->pc = 0x52a7d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937956)));
    // 0x52a7dc: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x52a7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52a7e0: 0x50400010  beql        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x52A7E0u;
    {
        const bool branch_taken_0x52a7e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a7e0) {
            ctx->pc = 0x52A7E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52A7E0u;
            // 0x52a7e4: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52A824u;
            goto label_52a824;
        }
    }
    ctx->pc = 0x52A7E8u;
    // 0x52a7e8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x52a7e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x52a7ec: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x52A7ECu;
    {
        const bool branch_taken_0x52a7ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A7ECu;
        // 0x52a7f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a7ec) {
            ctx->pc = 0x52A804u;
            goto label_52a804;
        }
    }
    ctx->pc = 0x52A7F4u;
    // 0x52a7f4: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x52A7F4u;
    {
        const bool branch_taken_0x52a7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A7F4u;
        // 0x52a7f8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a7f4) {
            ctx->pc = 0x52A814u;
            goto label_52a814;
        }
    }
    ctx->pc = 0x52A7FCu;
    // 0x52a7fc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x52A7FCu;
    {
        const bool branch_taken_0x52a7fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x52a7fc) {
            ctx->pc = 0x52A824u;
            goto label_52a824;
        }
    }
    ctx->pc = 0x52A804u;
label_52a804:
    // 0x52a804: 0xc14a750  jal         func_529D40
    ctx->pc = 0x52A804u;
    SET_GPR_U32(ctx, 31, 0x52A80Cu);
    ctx->pc = 0x529D40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529D40u, 0x52A804u, 0x52A80Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A80Cu;
label_52a80c:
    // 0x52a80c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x52A80Cu;
    {
        const bool branch_taken_0x52a80c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A80Cu;
        // 0x52a810: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a80c) {
            ctx->pc = 0x52A824u;
            goto label_52a824;
        }
    }
    ctx->pc = 0x52A814u;
label_52a814:
    // 0x52a814: 0xc14a6b8  jal         func_529AE0
    ctx->pc = 0x52A814u;
    SET_GPR_U32(ctx, 31, 0x52A81Cu);
    ctx->pc = 0x529AE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529AE0u, 0x52A814u, 0x52A81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A81Cu;
label_52a81c:
    // 0x52a81c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52a81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52a820: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x52a820u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
label_52a824:
    // 0x52a824: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x52A824u;
    {
        const bool branch_taken_0x52a824 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A824u;
        // 0x52a828: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a824) {
            ctx->pc = 0x52A83Cu;
            goto label_52a83c;
        }
    }
    ctx->pc = 0x52A82Cu;
    // 0x52a82c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x52A82Cu;
    SET_GPR_U32(ctx, 31, 0x52A834u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x52A82Cu, 0x52A834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A834u;
label_52a834:
    // 0x52a834: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x52A834u;
    {
        const bool branch_taken_0x52a834 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52A838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A834u;
        // 0x52a838: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a834) {
            ctx->pc = 0x52A840u;
            goto label_52a840;
        }
    }
    ctx->pc = 0x52A83Cu;
label_52a83c:
    // 0x52a83c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x52a83cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_52a840:
    // 0x52a840: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x52A840u;
    {
        const bool branch_taken_0x52a840 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x52A844u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A840u;
        // 0x52a844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52a840) {
            ctx->pc = 0x52A854u;
            goto label_52a854;
        }
    }
    ctx->pc = 0x52A848u;
    // 0x52a848: 0xc152d20  jal         func_54B480
    ctx->pc = 0x52A848u;
    SET_GPR_U32(ctx, 31, 0x52A850u);
    ctx->pc = 0x52A84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A848u;
    // 0x52a84c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54B480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B480u, 0x52A848u, 0x52A850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A850u;
label_52a850:
    // 0x52a850: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x52a850u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_52a854:
    // 0x52a854: 0xc14a75a  jal         func_529D68
    ctx->pc = 0x52A854u;
    SET_GPR_U32(ctx, 31, 0x52A85Cu);
    ctx->pc = 0x52A858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A854u;
    // 0x52a858: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529D68u, 0x52A854u, 0x52A85Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A85Cu;
label_52a85c:
    // 0x52a85c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x52a85cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x52a860: 0xc14a75a  jal         func_529D68
    ctx->pc = 0x52A860u;
    SET_GPR_U32(ctx, 31, 0x52A868u);
    ctx->pc = 0x52A864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52A860u;
    // 0x52a864: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x529D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x529D68u, 0x52A860u, 0x52A868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52A868u;
label_52a868:
    // 0x52a868: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x52a868u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x52a86c: 0x3e00008  jr          $ra
    ctx->pc = 0x52A86Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52A870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52A86Cu;
        // 0x52a870: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52A86Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52A874u;
    // 0x52a874: 0x0  nop
    ctx->pc = 0x52a874u;
    // NOP
}
