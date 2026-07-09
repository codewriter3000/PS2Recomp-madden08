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

// Function: sub_00719D70
// Address: 0x719d70 - 0x719da0
void sub_00719D70_0x719d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00719D70_0x719d70");
#endif

    switch (ctx->pc) {
        case 0x719d80u: goto label_719d80;
        default: break;
    }

    ctx->pc = 0x719d70u;

    // 0x719d70: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x719d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x719d74: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x719d74u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x719d78: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x719D78u;
    SET_GPR_U32(ctx, 31, 0x719D80u);
    ctx->pc = 0x719D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x719D78u;
    // 0x719d7c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x719D78u, 0x719D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x719D80u;
label_719d80:
    // 0x719d80: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x719d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x719d84: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x719d84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x719d88: 0x82180a  movz        $v1, $a0, $v0
    ctx->pc = 0x719d88u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 4));
    // 0x719d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x719d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x719d90: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x719d90u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x719d94: 0x3e00008  jr          $ra
    ctx->pc = 0x719D94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x719D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x719D94u;
        // 0x719d98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x719D94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x719D9Cu;
    // 0x719d9c: 0x0  nop
    ctx->pc = 0x719d9cu;
    // NOP
}
