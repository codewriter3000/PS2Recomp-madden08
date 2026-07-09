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

// Function: sub_0058C950
// Address: 0x58c950 - 0x58c988
void sub_0058C950_0x58c950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058C950_0x58c950");
#endif

    switch (ctx->pc) {
        case 0x58c978u: goto label_58c978;
        default: break;
    }

    ctx->pc = 0x58c950u;

    // 0x58c950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x58c950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x58c954: 0x3c070059  lui         $a3, 0x59
    ctx->pc = 0x58c954u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)89 << 16));
    // 0x58c958: 0x3c080059  lui         $t0, 0x59
    ctx->pc = 0x58c958u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)89 << 16));
    // 0x58c95c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58c95cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58c960: 0x24e7c890  addiu       $a3, $a3, -0x3770
    ctx->pc = 0x58c960u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294953104));
    // 0x58c964: 0x2508c920  addiu       $t0, $t0, -0x36E0
    ctx->pc = 0x58c964u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 4294953248));
    // 0x58c968: 0x2404001e  addiu       $a0, $zero, 0x1E
    ctx->pc = 0x58c968u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x58c96c: 0x24050124  addiu       $a1, $zero, 0x124
    ctx->pc = 0x58c96cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 292));
    // 0x58c970: 0xc1f34ac  jal         func_7CD2B0
    ctx->pc = 0x58C970u;
    SET_GPR_U32(ctx, 31, 0x58C978u);
    ctx->pc = 0x58C974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58C970u;
    // 0x58c974: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CD2B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CD2B0u, 0x58C970u, 0x58C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58C978u;
label_58c978:
    // 0x58c978: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58c978u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58c97c: 0x3e00008  jr          $ra
    ctx->pc = 0x58C97Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58C980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58C97Cu;
        // 0x58c980: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58C97Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58C984u;
    // 0x58c984: 0x0  nop
    ctx->pc = 0x58c984u;
    // NOP
}
