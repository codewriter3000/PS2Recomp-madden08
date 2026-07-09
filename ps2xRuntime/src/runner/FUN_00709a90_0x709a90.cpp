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

// Function: FUN_00709a90
// Address: 0x709a90 - 0x709ac4
void FUN_00709a90_0x709a90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709a90_0x709a90");
#endif

    switch (ctx->pc) {
        case 0x709aa4u: goto label_709aa4;
        case 0x709ab4u: goto label_709ab4;
        default: break;
    }

    ctx->pc = 0x709a90u;

    // 0x709a90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709a90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709a94: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x709a94u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709a98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709a98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709a9c: 0xc1ee5ae  jal         func_7B96B8
    ctx->pc = 0x709A9Cu;
    SET_GPR_U32(ctx, 31, 0x709AA4u);
    ctx->pc = 0x709AA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709A9Cu;
    // 0x709aa0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B96B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B96B8u, 0x709A9Cu, 0x709AA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709AA4u;
label_709aa4:
    // 0x709aa4: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709aa4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709aa8: 0x2405002c  addiu       $a1, $zero, 0x2C
    ctx->pc = 0x709aa8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x709aac: 0xc1f693a  jal         func_7DA4E8
    ctx->pc = 0x709AACu;
    SET_GPR_U32(ctx, 31, 0x709AB4u);
    ctx->pc = 0x709AB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709AACu;
    // 0x709ab0: 0x24842468  addiu       $a0, $a0, 0x2468 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA4E8u, 0x709AACu, 0x709AB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709AB4u;
label_709ab4:
    // 0x709ab4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709ab4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709ab8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709abc: 0x3e00008  jr          $ra
    ctx->pc = 0x709ABCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709AC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709ABCu;
        // 0x709ac0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709ABCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709AC4u;
}
