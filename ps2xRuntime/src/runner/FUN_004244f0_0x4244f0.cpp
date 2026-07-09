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

// Function: FUN_004244f0
// Address: 0x4244f0 - 0x42453c
void FUN_004244f0_0x4244f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004244f0_0x4244f0");
#endif

    switch (ctx->pc) {
        case 0x424500u: goto label_424500;
        case 0x424508u: goto label_424508;
        case 0x424510u: goto label_424510;
        case 0x424528u: goto label_424528;
        case 0x424530u: goto label_424530;
        default: break;
    }

    ctx->pc = 0x4244f0u;

    // 0x4244f0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4244f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4244f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4244f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4244f8: 0xc108bd2  jal         func_422F48
    ctx->pc = 0x4244F8u;
    SET_GPR_U32(ctx, 31, 0x424500u);
    ctx->pc = 0x422F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x422F48u, 0x4244F8u, 0x424500u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424500u;
label_424500:
    // 0x424500: 0xc108c6c  jal         func_4231B0
    ctx->pc = 0x424500u;
    SET_GPR_U32(ctx, 31, 0x424508u);
    ctx->pc = 0x4231B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4231B0u, 0x424500u, 0x424508u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424508u;
label_424508:
    // 0x424508: 0xc108cc4  jal         func_423310
    ctx->pc = 0x424508u;
    SET_GPR_U32(ctx, 31, 0x424510u);
    ctx->pc = 0x42450Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x424508u;
    // 0x42450c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x423310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x423310u, 0x424508u, 0x424510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424510u;
label_424510:
    // 0x424510: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x424510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x424514: 0x90433a65  lbu         $v1, 0x3A65($v0)
    ctx->pc = 0x424514u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x943A65u));
    // 0x424518: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x424518u;
    {
        const bool branch_taken_0x424518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x424518) {
            ctx->pc = 0x424528u;
            goto label_424528;
        }
    }
    ctx->pc = 0x424520u;
    // 0x424520: 0xc1061f8  jal         func_4187E0
    ctx->pc = 0x424520u;
    SET_GPR_U32(ctx, 31, 0x424528u);
    ctx->pc = 0x4187E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4187E0u, 0x424520u, 0x424528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424528u;
label_424528:
    // 0x424528: 0xc123caa  jal         func_48F2A8
    ctx->pc = 0x424528u;
    SET_GPR_U32(ctx, 31, 0x424530u);
    ctx->pc = 0x48F2A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2A8u, 0x424528u, 0x424530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x424530u;
label_424530:
    // 0x424530: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x424530u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x424534: 0x3e00008  jr          $ra
    ctx->pc = 0x424534u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x424538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x424534u;
        // 0x424538: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x424534u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42453Cu;
}
