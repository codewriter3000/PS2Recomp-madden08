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

// Function: FUN_0058cd48
// Address: 0x58cd48 - 0x58cd78
void FUN_0058cd48_0x58cd48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0058cd48_0x58cd48");
#endif

    switch (ctx->pc) {
        case 0x58cd58u: goto label_58cd58;
        default: break;
    }

    ctx->pc = 0x58cd48u;

    // 0x58cd48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58cd48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58cd4c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58cd4cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58cd50: 0xc163220  jal         func_58C880
    ctx->pc = 0x58CD50u;
    SET_GPR_U32(ctx, 31, 0x58CD58u);
    ctx->pc = 0x58C880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58C880u, 0x58CD50u, 0x58CD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58CD58u;
label_58cd58:
    // 0x58cd58: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x58cd58u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58cd5c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x58CD5Cu;
    {
        const bool branch_taken_0x58cd5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x58CD60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CD5Cu;
        // 0x58cd60: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x58cd5c) {
            ctx->pc = 0x58CD6Cu;
            goto label_58cd6c;
        }
    }
    ctx->pc = 0x58CD64u;
    // 0x58cd64: 0xac600034  sw          $zero, 0x34($v1)
    ctx->pc = 0x58cd64u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 52), GPR_U32(ctx, 0));
    // 0x58cd68: 0xa062003c  sb          $v0, 0x3C($v1)
    ctx->pc = 0x58cd68u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 60), (uint8_t)GPR_U32(ctx, 2));
label_58cd6c:
    // 0x58cd6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58cd6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58cd70: 0x3e00008  jr          $ra
    ctx->pc = 0x58CD70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58CD74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58CD70u;
        // 0x58cd74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58CD70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58CD78u;
}
