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

// Function: FUN_0038e100
// Address: 0x38e100 - 0x38e138
void FUN_0038e100_0x38e100(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038e100_0x38e100");
#endif

    switch (ctx->pc) {
        case 0x38e12cu: goto label_38e12c;
        default: break;
    }

    ctx->pc = 0x38e100u;

    // 0x38e100: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38e100u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x38e104: 0xa0182d  daddu       $v1, $a1, $zero
    ctx->pc = 0x38e104u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x38e108: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38e108u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x38e10c: 0x8c820038  lw          $v0, 0x38($a0)
    ctx->pc = 0x38e10cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 56)));
    // 0x38e110: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x38E110u;
    {
        const bool branch_taken_0x38e110 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x38E114u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E110u;
        // 0x38e114: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38e110) {
            ctx->pc = 0x38E12Cu;
            goto label_38e12c;
        }
    }
    ctx->pc = 0x38E118u;
    // 0x38e118: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38e118u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x38e11c: 0xac830038  sw          $v1, 0x38($a0)
    ctx->pc = 0x38e11cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 56), GPR_U32(ctx, 3));
    // 0x38e120: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x38e120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
    // 0x38e124: 0xc0e3cea  jal         func_38F3A8
    ctx->pc = 0x38E124u;
    SET_GPR_U32(ctx, 31, 0x38E12Cu);
    ctx->pc = 0x38E128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38E124u;
    // 0x38e128: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38E124u, 0x38E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38E12Cu;
label_38e12c:
    // 0x38e12c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38e12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x38e130: 0x3e00008  jr          $ra
    ctx->pc = 0x38E130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38E134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38E130u;
        // 0x38e134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38E130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38E138u;
}
