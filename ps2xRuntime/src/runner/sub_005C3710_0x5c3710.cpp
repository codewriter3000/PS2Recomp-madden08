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

// Function: sub_005C3710
// Address: 0x5c3710 - 0x5c3770
void sub_005C3710_0x5c3710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C3710_0x5c3710");
#endif

    switch (ctx->pc) {
        case 0x5c372cu: goto label_5c372c;
        case 0x5c374cu: goto label_5c374c;
        case 0x5c3754u: goto label_5c3754;
        case 0x5c3760u: goto label_5c3760;
        default: break;
    }

    ctx->pc = 0x5c3710u;

    // 0x5c3710: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x5c3710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x5c3714: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5c3714u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5c3718: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5c3718u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5c371c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5C371Cu;
    {
        const bool branch_taken_0x5c371c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C371Cu;
        // 0x5c3720: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c371c) {
            ctx->pc = 0x5C3734u;
            goto label_5c3734;
        }
    }
    ctx->pc = 0x5C3724u;
    // 0x5c3724: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5C3724u;
    SET_GPR_U32(ctx, 31, 0x5C372Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5C3724u, 0x5C372Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C372Cu;
label_5c372c:
    // 0x5c372c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5C372Cu;
    {
        const bool branch_taken_0x5c372c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C3730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C372Cu;
        // 0x5c3730: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c372c) {
            ctx->pc = 0x5C373Cu;
            goto label_5c373c;
        }
    }
    ctx->pc = 0x5C3734u;
label_5c3734:
    // 0x5c3734: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5c3734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c3738: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5c3738u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5c373c:
    // 0x5c373c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5C373Cu;
    {
        const bool branch_taken_0x5c373c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5C3740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C373Cu;
        // 0x5c3740: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c373c) {
            ctx->pc = 0x5C3764u;
            goto label_5c3764;
        }
    }
    ctx->pc = 0x5C3744u;
    // 0x5c3744: 0xc170ce4  jal         func_5C3390
    ctx->pc = 0x5C3744u;
    SET_GPR_U32(ctx, 31, 0x5C374Cu);
    ctx->pc = 0x5C3748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3744u;
    // 0x5c3748: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3390u, 0x5C3744u, 0x5C374Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C374Cu;
label_5c374c:
    // 0x5c374c: 0xc170ce4  jal         func_5C3390
    ctx->pc = 0x5C374Cu;
    SET_GPR_U32(ctx, 31, 0x5C3754u);
    ctx->pc = 0x5C3750u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C374Cu;
    // 0x5c3750: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C3390u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C3390u, 0x5C374Cu, 0x5C3754u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3754u;
label_5c3754:
    // 0x5c3754: 0x24040013  addiu       $a0, $zero, 0x13
    ctx->pc = 0x5c3754u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x5c3758: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5C3758u;
    SET_GPR_U32(ctx, 31, 0x5C3760u);
    ctx->pc = 0x5C375Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C3758u;
    // 0x5c375c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5C3758u, 0x5C3760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C3760u;
label_5c3760:
    // 0x5c3760: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c3760u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_5c3764:
    // 0x5c3764: 0x3e00008  jr          $ra
    ctx->pc = 0x5C3764u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C3764u;
        // 0x5c3768: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C3764u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C376Cu;
    // 0x5c376c: 0x0  nop
    ctx->pc = 0x5c376cu;
    // NOP
}
