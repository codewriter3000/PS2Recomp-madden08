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

// Function: sub_00441428
// Address: 0x441428 - 0x441468
void sub_00441428_0x441428(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00441428_0x441428");
#endif

    switch (ctx->pc) {
        case 0x441438u: goto label_441438;
        case 0x441450u: goto label_441450;
        case 0x441458u: goto label_441458;
        default: break;
    }

    ctx->pc = 0x441428u;

    // 0x441428: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x441428u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x44142c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44142cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x441430: 0xc103850  jal         func_40E140
    ctx->pc = 0x441430u;
    SET_GPR_U32(ctx, 31, 0x441438u);
    ctx->pc = 0x40E140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E140u, 0x441430u, 0x441438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441438u;
label_441438:
    // 0x441438: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x441438u;
    {
        const bool branch_taken_0x441438 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x44143Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x441438u;
        // 0x44143c: 0x3c050011  lui         $a1, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x441438) {
            ctx->pc = 0x441450u;
            goto label_441450;
        }
    }
    ctx->pc = 0x441440u;
    // 0x441440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x441440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x441444: 0x24a5dea0  addiu       $a1, $a1, -0x2160
    ctx->pc = 0x441444u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958752));
    // 0x441448: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x441448u;
    SET_GPR_U32(ctx, 31, 0x441450u);
    ctx->pc = 0x44144Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x441448u;
    // 0x44144c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x441448u, 0x441450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441450u;
label_441450:
    // 0x441450: 0xc1bac48  jal         func_6EB120
    ctx->pc = 0x441450u;
    SET_GPR_U32(ctx, 31, 0x441458u);
    ctx->pc = 0x6EB120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB120u, 0x441450u, 0x441458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x441458u;
label_441458:
    // 0x441458: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x441458u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44145c: 0x3e00008  jr          $ra
    ctx->pc = 0x44145Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x441460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44145Cu;
        // 0x441460: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44145Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x441464u;
    // 0x441464: 0x0  nop
    ctx->pc = 0x441464u;
    // NOP
}
