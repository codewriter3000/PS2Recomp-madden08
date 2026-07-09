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

// Function: FUN_003d9278
// Address: 0x3d9278 - 0x3d92a8
void FUN_003d9278_0x3d9278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003d9278_0x3d9278");
#endif

    switch (ctx->pc) {
        case 0x3d929cu: goto label_3d929c;
        default: break;
    }

    ctx->pc = 0x3d9278u;

    // 0x3d9278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3d9278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3d927c: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x3d927cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3d9280: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3d9280u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3d9284: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3D9284u;
    {
        const bool branch_taken_0x3d9284 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3D9288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D9284u;
        // 0x3d9288: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d9284) {
            ctx->pc = 0x3D929Cu;
            goto label_3d929c;
        }
    }
    ctx->pc = 0x3D928Cu;
    // 0x3d928c: 0x10c00004  beqz        $a2, . + 4 + (0x4 << 2)
    ctx->pc = 0x3D928Cu;
    {
        const bool branch_taken_0x3d928c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3D9290u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D928Cu;
        // 0x3d9290: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3d928c) {
            ctx->pc = 0x3D92A0u;
            goto label_3d92a0;
        }
    }
    ctx->pc = 0x3D9294u;
    // 0x3d9294: 0xc0f82f0  jal         func_3E0BC0
    ctx->pc = 0x3D9294u;
    SET_GPR_U32(ctx, 31, 0x3D929Cu);
    ctx->pc = 0x3D9298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3D9294u;
    // 0x3d9298: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0BC0u, 0x3D9294u, 0x3D929Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3D929Cu;
label_3d929c:
    // 0x3d929c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3d929cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3d92a0:
    // 0x3d92a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3D92A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3D92A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3D92A0u;
        // 0x3d92a4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3D92A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3D92A8u;
}
