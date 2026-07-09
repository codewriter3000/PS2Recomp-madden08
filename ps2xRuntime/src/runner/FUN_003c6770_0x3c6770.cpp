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

// Function: FUN_003c6770
// Address: 0x3c6770 - 0x3c6798
void FUN_003c6770_0x3c6770(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c6770_0x3c6770");
#endif

    switch (ctx->pc) {
        case 0x3c678cu: goto label_3c678c;
        default: break;
    }

    ctx->pc = 0x3c6770u;

    // 0x3c6770: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c6770u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c6774: 0x2482000c  addiu       $v0, $a0, 0xC
    ctx->pc = 0x3c6774u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 12));
    // 0x3c6778: 0x3c050019  lui         $a1, 0x19
    ctx->pc = 0x3c6778u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)25 << 16));
    // 0x3c677c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c677cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c6780: 0xaf824c10  sw          $v0, 0x4C10($gp)
    ctx->pc = 0x3c6780u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 19472), GPR_U32(ctx, 2));
    // 0x3c6784: 0xc0e9538  jal         func_3A54E0
    ctx->pc = 0x3C6784u;
    SET_GPR_U32(ctx, 31, 0x3C678Cu);
    ctx->pc = 0x3C6788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C6784u;
    // 0x3c6788: 0x24a5a2e8  addiu       $a1, $a1, -0x5D18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943464));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A54E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A54E0u, 0x3C6784u, 0x3C678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C678Cu;
label_3c678c:
    // 0x3c678c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c678cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c6790: 0x3e00008  jr          $ra
    ctx->pc = 0x3C6790u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C6794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C6790u;
        // 0x3c6794: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C6790u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C6798u;
}
