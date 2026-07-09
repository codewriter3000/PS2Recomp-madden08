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

// Function: FUN_001e6848
// Address: 0x1e6848 - 0x1e6890
void FUN_001e6848_0x1e6848(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001e6848_0x1e6848");
#endif

    switch (ctx->pc) {
        case 0x1e6858u: goto label_1e6858;
        case 0x1e687cu: goto label_1e687c;
        default: break;
    }

    ctx->pc = 0x1e6848u;

    // 0x1e6848: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1e6848u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1e684c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1e684cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1e6850: 0xc079aa4  jal         func_1E6A90
    ctx->pc = 0x1E6850u;
    SET_GPR_U32(ctx, 31, 0x1E6858u);
    ctx->pc = 0x1E6854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1E6850u;
    // 0x1e6854: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1E6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E6A90u, 0x1E6850u, 0x1E6858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E6858u;
label_1e6858:
    // 0x1e6858: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e6858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e685c: 0x14800009  bnez        $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1E685Cu;
    {
        const bool branch_taken_0x1e685c = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1E6860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E685Cu;
        // 0x1e6860: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e685c) {
            ctx->pc = 0x1E6884u;
            goto label_1e6884;
        }
    }
    ctx->pc = 0x1E6864u;
    // 0x1e6864: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x1e6864u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1e6868: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1e6868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1e686c: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1E686Cu;
    {
        const bool branch_taken_0x1e686c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1E6870u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E686Cu;
        // 0x1e6870: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1e686c) {
            ctx->pc = 0x1E6888u;
            goto label_1e6888;
        }
    }
    ctx->pc = 0x1E6874u;
    // 0x1e6874: 0xc079546  jal         func_1E5518
    ctx->pc = 0x1E6874u;
    SET_GPR_U32(ctx, 31, 0x1E687Cu);
    ctx->pc = 0x1E5518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1E5518u, 0x1E6874u, 0x1E687Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1E687Cu;
label_1e687c:
    // 0x1e687c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1e687cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1e6880: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1e6880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_1e6884:
    // 0x1e6884: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1e6884u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_1e6888:
    // 0x1e6888: 0x3e00008  jr          $ra
    ctx->pc = 0x1E6888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1E688Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1E6888u;
        // 0x1e688c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1E6888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1E6890u;
}
