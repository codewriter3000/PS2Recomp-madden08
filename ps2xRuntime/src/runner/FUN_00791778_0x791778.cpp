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

// Function: FUN_00791778
// Address: 0x791778 - 0x791798
void FUN_00791778_0x791778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00791778_0x791778");
#endif

    switch (ctx->pc) {
        case 0x79178cu: goto label_79178c;
        default: break;
    }

    ctx->pc = 0x791778u;

    // 0x791778: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x791778u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x79177c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x79177cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x791780: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x791780u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x791784: 0xc1e45c6  jal         func_791718
    ctx->pc = 0x791784u;
    SET_GPR_U32(ctx, 31, 0x79178Cu);
    ctx->pc = 0x791788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x791784u;
    // 0x791788: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x791718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x791718u, 0x791784u, 0x79178Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x79178Cu;
label_79178c:
    // 0x79178c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79178cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x791790: 0x3e00008  jr          $ra
    ctx->pc = 0x791790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x791794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x791790u;
        // 0x791794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x791790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x791798u;
}
