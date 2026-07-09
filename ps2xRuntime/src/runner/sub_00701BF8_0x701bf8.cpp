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

// Function: sub_00701BF8
// Address: 0x701bf8 - 0x701c28
void sub_00701BF8_0x701bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00701BF8_0x701bf8");
#endif

    switch (ctx->pc) {
        case 0x701c08u: goto label_701c08;
        case 0x701c10u: goto label_701c10;
        case 0x701c18u: goto label_701c18;
        default: break;
    }

    ctx->pc = 0x701bf8u;

    // 0x701bf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x701bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x701bfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x701bfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x701c00: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x701C00u;
    SET_GPR_U32(ctx, 31, 0x701C08u);
    ctx->pc = 0x701C04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x701C00u;
    // 0x701c04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x701C00u, 0x701C08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701C08u;
label_701c08:
    // 0x701c08: 0xc1efdfa  jal         func_7BF7E8
    ctx->pc = 0x701C08u;
    SET_GPR_U32(ctx, 31, 0x701C10u);
    ctx->pc = 0x7BF7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF7E8u, 0x701C08u, 0x701C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701C10u;
label_701c10:
    // 0x701c10: 0xc1d40c6  jal         func_750318
    ctx->pc = 0x701C10u;
    SET_GPR_U32(ctx, 31, 0x701C18u);
    ctx->pc = 0x750318u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x750318u, 0x701C10u, 0x701C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x701C18u;
label_701c18:
    // 0x701c18: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x701c18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x701c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x701C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x701C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x701C1Cu;
        // 0x701c20: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x701C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x701C24u;
    // 0x701c24: 0x0  nop
    ctx->pc = 0x701c24u;
    // NOP
}
