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

// Function: sub_0070ABD8
// Address: 0x70abd8 - 0x70ac10
void sub_0070ABD8_0x70abd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0070ABD8_0x70abd8");
#endif

    switch (ctx->pc) {
        case 0x70abe8u: goto label_70abe8;
        case 0x70abf0u: goto label_70abf0;
        case 0x70abf8u: goto label_70abf8;
        case 0x70ac00u: goto label_70ac00;
        default: break;
    }

    ctx->pc = 0x70abd8u;

    // 0x70abd8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x70abd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x70abdc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x70abdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70abe0: 0xc1c2944  jal         func_70A510
    ctx->pc = 0x70ABE0u;
    SET_GPR_U32(ctx, 31, 0x70ABE8u);
    ctx->pc = 0x70A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A510u, 0x70ABE0u, 0x70ABE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ABE8u;
label_70abe8:
    // 0x70abe8: 0xc0b46bc  jal         func_2D1AF0
    ctx->pc = 0x70ABE8u;
    SET_GPR_U32(ctx, 31, 0x70ABF0u);
    ctx->pc = 0x2D1AF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1AF0u, 0x70ABE8u, 0x70ABF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ABF0u;
label_70abf0:
    // 0x70abf0: 0xc0b4774  jal         func_2D1DD0
    ctx->pc = 0x70ABF0u;
    SET_GPR_U32(ctx, 31, 0x70ABF8u);
    ctx->pc = 0x70ABF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70ABF0u;
    // 0x70abf4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D1DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D1DD0u, 0x70ABF0u, 0x70ABF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70ABF8u;
label_70abf8:
    // 0x70abf8: 0xc1c2950  jal         func_70A540
    ctx->pc = 0x70ABF8u;
    SET_GPR_U32(ctx, 31, 0x70AC00u);
    ctx->pc = 0x70A540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70A540u, 0x70ABF8u, 0x70AC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70AC00u;
label_70ac00:
    // 0x70ac00: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x70ac00u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x70ac04: 0x3e00008  jr          $ra
    ctx->pc = 0x70AC04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70AC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70AC04u;
        // 0x70ac08: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x70AC04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70AC0Cu;
    // 0x70ac0c: 0x0  nop
    ctx->pc = 0x70ac0cu;
    // NOP
}
