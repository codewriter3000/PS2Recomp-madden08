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

// Function: FUN_0049a3d0
// Address: 0x49a3d0 - 0x49a400
void FUN_0049a3d0_0x49a3d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049a3d0_0x49a3d0");
#endif

    switch (ctx->pc) {
        case 0x49a3e4u: goto label_49a3e4;
        case 0x49a3f4u: goto label_49a3f4;
        default: break;
    }

    ctx->pc = 0x49a3d0u;

    // 0x49a3d0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x49a3d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x49a3d4: 0x14800005  bnez        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x49A3D4u;
    {
        const bool branch_taken_0x49a3d4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x49A3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A3D4u;
        // 0x49a3d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a3d4) {
            ctx->pc = 0x49A3ECu;
            goto label_49a3ec;
        }
    }
    ctx->pc = 0x49A3DCu;
    // 0x49a3dc: 0xc1935fc  jal         func_64D7F0
    ctx->pc = 0x49A3DCu;
    SET_GPR_U32(ctx, 31, 0x49A3E4u);
    ctx->pc = 0x49A3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A3DCu;
    // 0x49a3e0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D7F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D7F0u, 0x49A3DCu, 0x49A3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A3E4u;
label_49a3e4:
    // 0x49a3e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x49A3E4u;
    {
        const bool branch_taken_0x49a3e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49A3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A3E4u;
        // 0x49a3e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49a3e4) {
            ctx->pc = 0x49A3F8u;
            goto label_49a3f8;
        }
    }
    ctx->pc = 0x49A3ECu;
label_49a3ec:
    // 0x49a3ec: 0xc19361c  jal         func_64D870
    ctx->pc = 0x49A3ECu;
    SET_GPR_U32(ctx, 31, 0x49A3F4u);
    ctx->pc = 0x49A3F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49A3ECu;
    // 0x49a3f0: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64D870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64D870u, 0x49A3ECu, 0x49A3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49A3F4u;
label_49a3f4:
    // 0x49a3f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49a3f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_49a3f8:
    // 0x49a3f8: 0x3e00008  jr          $ra
    ctx->pc = 0x49A3F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49A3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49A3F8u;
        // 0x49a3fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49A3F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49A400u;
}
