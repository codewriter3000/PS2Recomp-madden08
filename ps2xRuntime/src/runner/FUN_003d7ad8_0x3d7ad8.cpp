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

// Function: FUN_003d7ad8
// Address: 0x3d7ad8 - 0x3d7b08
void FUN_003d7ad8_0x3d7ad8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d7ad8_0x3d7ad8");
#endif

    switch (ctx->pc) {
        case 0x3d7afcu: goto label_3d7afc;
        default: break;
    }

    ctx->pc = 0x3d7ad8u;

    // 0x3d7ad8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d7ad8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d7adc: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x3d7adcu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ae0: 0xa0482d  daddu       $t1, $a1, $zero
    ctx->pc = 0x3d7ae0u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7ae4: 0x3c07706c  lui         $a3, 0x706C
    ctx->pc = 0x3d7ae4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)28780 << 16));
    // 0x3d7ae8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d7ae8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d7aec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3d7aecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3d7af0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x3d7af0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x3d7af4: 0xc0f573c  jal         func_3D5CF0
    ctx->pc = 0x3D7AF4u;
    SET_GPR_U32(ctx, 31, 0x3D7AFCu);
    ctx->pc = 0x3D7AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D7AF4u;
    // 0x3d7af8: 0x34e76179  ori         $a3, $a3, 0x6179 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)24953);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CF0u, 0x3D7AF4u, 0x3D7AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D7AFCu;
label_3d7afc:
    // 0x3d7afc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d7afcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d7b00: 0x3e00008  jr          $ra
    ctx->pc = 0x3D7B00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D7B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D7B00u;
        // 0x3d7b04: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D7B00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D7B08u;
}
