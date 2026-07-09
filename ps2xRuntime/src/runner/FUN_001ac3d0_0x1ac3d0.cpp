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

// Function: FUN_001ac3d0
// Address: 0x1ac3d0 - 0x1ac408
void FUN_001ac3d0_0x1ac3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001ac3d0_0x1ac3d0");
#endif

    switch (ctx->pc) {
        case 0x1ac3f4u: goto label_1ac3f4;
        default: break;
    }

    ctx->pc = 0x1ac3d0u;

    // 0x1ac3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1ac3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1ac3d4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1ac3d4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac3d8: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x1AC3D8u;
    {
        const bool branch_taken_0x1ac3d8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x1AC3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3D8u;
        // 0x1ac3dc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3d8) {
            ctx->pc = 0x1AC3ECu;
            goto label_1ac3ec;
        }
    }
    ctx->pc = 0x1AC3E0u;
    // 0x1ac3e0: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x1ac3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x1ac3e4: 0x14a20005  bne         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1AC3E4u;
    {
        const bool branch_taken_0x1ac3e4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x1AC3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC3E4u;
        // 0x1ac3e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1ac3e4) {
            ctx->pc = 0x1AC3FCu;
            goto label_1ac3fc;
        }
    }
    ctx->pc = 0x1AC3ECu;
label_1ac3ec:
    // 0x1ac3ec: 0xc06a66a  jal         func_1A99A8
    ctx->pc = 0x1AC3ECu;
    SET_GPR_U32(ctx, 31, 0x1AC3F4u);
    ctx->pc = 0x1A99A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A99A8u, 0x1AC3ECu, 0x1AC3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1AC3F4u;
label_1ac3f4:
    // 0x1ac3f4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1ac3f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac3f8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1ac3f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_1ac3fc:
    // 0x1ac3fc: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1ac3fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1ac400: 0x3e00008  jr          $ra
    ctx->pc = 0x1AC400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1AC404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1AC400u;
        // 0x1ac404: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1AC400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1AC408u;
}
