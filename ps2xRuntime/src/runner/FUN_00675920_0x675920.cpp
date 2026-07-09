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

// Function: FUN_00675920
// Address: 0x675920 - 0x67594c
void FUN_00675920_0x675920(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00675920_0x675920");
#endif

    switch (ctx->pc) {
        case 0x675930u: goto label_675930;
        case 0x675940u: goto label_675940;
        default: break;
    }

    ctx->pc = 0x675920u;

    // 0x675920: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x675920u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x675924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x675924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x675928: 0xc19d62e  jal         func_6758B8
    ctx->pc = 0x675928u;
    SET_GPR_U32(ctx, 31, 0x675930u);
    ctx->pc = 0x6758B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6758B8u, 0x675928u, 0x675930u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675930u;
label_675930:
    // 0x675930: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x675930u;
    {
        const bool branch_taken_0x675930 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x675934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675930u;
        // 0x675934: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x675930) {
            ctx->pc = 0x675944u;
            goto label_675944;
        }
    }
    ctx->pc = 0x675938u;
    // 0x675938: 0xc19d656  jal         func_675958
    ctx->pc = 0x675938u;
    SET_GPR_U32(ctx, 31, 0x675940u);
    ctx->pc = 0x675958u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x675958u, 0x675938u, 0x675940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x675940u;
label_675940:
    // 0x675940: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x675940u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_675944:
    // 0x675944: 0x3e00008  jr          $ra
    ctx->pc = 0x675944u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x675948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x675944u;
        // 0x675948: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x675944u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67594Cu;
}
