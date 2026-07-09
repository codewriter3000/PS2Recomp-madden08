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

// Function: FUN_003d13b0
// Address: 0x3d13b0 - 0x3d13e0
void FUN_003d13b0_0x3d13b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d13b0_0x3d13b0");
#endif

    switch (ctx->pc) {
        case 0x3d13d4u: goto label_3d13d4;
        default: break;
    }

    ctx->pc = 0x3d13b0u;

    // 0x3d13b0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3d13b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3d13b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3d13b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3d13b8: 0x24423b68  addiu       $v0, $v0, 0x3B68
    ctx->pc = 0x3d13b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15208));
    // 0x3d13bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3d13bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3d13c0: 0x30a50001  andi        $a1, $a1, 0x1
    ctx->pc = 0x3d13c0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
    // 0x3d13c4: 0x10a00003  beqz        $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3D13C4u;
    {
        const bool branch_taken_0x3d13c4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D13C4u;
        // 0x3d13c8: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d13c4) {
            ctx->pc = 0x3D13D4u;
            goto label_3d13d4;
        }
    }
    ctx->pc = 0x3D13CCu;
    // 0x3d13cc: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x3D13CCu;
    SET_GPR_U32(ctx, 31, 0x3D13D4u);
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x3D13CCu, 0x3D13D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D13D4u;
label_3d13d4:
    // 0x3d13d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3d13d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3d13d8: 0x3e00008  jr          $ra
    ctx->pc = 0x3D13D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D13DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D13D8u;
        // 0x3d13dc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D13D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D13E0u;
}
