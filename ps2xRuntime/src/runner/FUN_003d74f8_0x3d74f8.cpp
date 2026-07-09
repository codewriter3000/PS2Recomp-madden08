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

// Function: FUN_003d74f8
// Address: 0x3d74f8 - 0x3d7528
void FUN_003d74f8_0x3d74f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d74f8_0x3d74f8");
#endif

    switch (ctx->pc) {
        case 0x3d751cu: goto label_3d751c;
        default: break;
    }

    ctx->pc = 0x3d74f8u;

    // 0x3d74f8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d74f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d74fc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d74fcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7500: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d7500u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7504: 0x3c076b69  lui         $a3, 0x6B69
    ctx->pc = 0x3d7504u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)27497 << 16));
    // 0x3d7508: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7508u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d750c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d750cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7510: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7514: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7514u;
    SET_GPR_U32(ctx, 31, 0x3D751Cu);
    ctx->pc = 0x3D7518u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7514u;
    // 0x3d7518: 0x34e7636b  ori         $a3, $a3, 0x636B (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)25451);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7514u, 0x3D751Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D751Cu;
label_3d751c:
    // 0x3d751c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d751cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7520: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7520u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7520u;
        // 0x3d7524: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7520u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7528u;
}
