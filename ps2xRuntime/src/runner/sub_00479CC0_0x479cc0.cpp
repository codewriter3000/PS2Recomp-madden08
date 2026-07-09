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

// Function: sub_00479CC0
// Address: 0x479cc0 - 0x479cf8
void sub_00479CC0_0x479cc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479CC0_0x479cc0");
#endif

    switch (ctx->pc) {
        case 0x479cd4u: goto label_479cd4;
        case 0x479cdcu: goto label_479cdc;
        case 0x479ce4u: goto label_479ce4;
        default: break;
    }

    ctx->pc = 0x479cc0u;

    // 0x479cc0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x479cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x479cc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x479cc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x479cc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479ccc: 0xc11de4c  jal         func_477930
    ctx->pc = 0x479CCCu;
    SET_GPR_U32(ctx, 31, 0x479CD4u);
    ctx->pc = 0x479CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479CCCu;
    // 0x479cd0: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477930u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477930u, 0x479CCCu, 0x479CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479CD4u;
label_479cd4:
    // 0x479cd4: 0xc11de62  jal         func_477988
    ctx->pc = 0x479CD4u;
    SET_GPR_U32(ctx, 31, 0x479CDCu);
    ctx->pc = 0x479CD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479CD4u;
    // 0x479cd8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477988u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477988u, 0x479CD4u, 0x479CDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479CDCu;
label_479cdc:
    // 0x479cdc: 0xc11de80  jal         func_477A00
    ctx->pc = 0x479CDCu;
    SET_GPR_U32(ctx, 31, 0x479CE4u);
    ctx->pc = 0x479CE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479CDCu;
    // 0x479ce0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477A00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477A00u, 0x479CDCu, 0x479CE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479CE4u;
label_479ce4:
    // 0x479ce4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x479ce4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x479ce8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479ce8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x479cec: 0x3e00008  jr          $ra
    ctx->pc = 0x479CECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479CECu;
        // 0x479cf0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479CECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479CF4u;
    // 0x479cf4: 0x0  nop
    ctx->pc = 0x479cf4u;
    // NOP
}
