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

// Function: FUN_003d7558
// Address: 0x3d7558 - 0x3d7588
void FUN_003d7558_0x3d7558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d7558_0x3d7558");
#endif

    switch (ctx->pc) {
        case 0x3d757cu: goto label_3d757c;
        default: break;
    }

    ctx->pc = 0x3d7558u;

    // 0x3d7558: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d7558u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d755c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d755cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7560: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d7560u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7564: 0x3c076d6c  lui         $a3, 0x6D6C
    ctx->pc = 0x3d7564u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28012 << 16));
    // 0x3d7568: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7568u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d756c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d756cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7570: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7574: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7574u;
    SET_GPR_U32(ctx, 31, 0x3D757Cu);
    ctx->pc = 0x3D7578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7574u;
    // 0x3d7578: 0x34e76f67  ori         $a3, $a3, 0x6F67 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)28519);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7574u, 0x3D757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D757Cu;
label_3d757c:
    // 0x3d757c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d757cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7580: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7580u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7584u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7580u;
        // 0x3d7584: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7580u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7588u;
}
