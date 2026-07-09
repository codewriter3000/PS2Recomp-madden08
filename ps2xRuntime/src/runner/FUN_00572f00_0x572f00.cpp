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

// Function: FUN_00572f00
// Address: 0x572f00 - 0x572f28
void FUN_00572f00_0x572f00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00572f00_0x572f00");
#endif

    switch (ctx->pc) {
        case 0x572f14u: goto label_572f14;
        case 0x572f1cu: goto label_572f1c;
        default: break;
    }

    ctx->pc = 0x572f00u;

    // 0x572f00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x572f00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x572f04: 0x3c040057  lui         $a0, 0x57
    ctx->pc = 0x572f04u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)87 << 16));
    // 0x572f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x572f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x572f0c: 0xc15480a  jal         func_552028
    ctx->pc = 0x572F0Cu;
    SET_GPR_U32(ctx, 31, 0x572F14u);
    ctx->pc = 0x572F10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572F0Cu;
    // 0x572f10: 0x24842cd8  addiu       $a0, $a0, 0x2CD8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x552028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552028u, 0x572F0Cu, 0x572F14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572F14u;
label_572f14:
    // 0x572f14: 0xc103834  jal         func_40E0D0
    ctx->pc = 0x572F14u;
    SET_GPR_U32(ctx, 31, 0x572F1Cu);
    ctx->pc = 0x572F18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x572F14u;
    // 0x572f18: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x40E0D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40E0D0u, 0x572F14u, 0x572F1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x572F1Cu;
label_572f1c:
    // 0x572f1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x572f1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x572f20: 0x3e00008  jr          $ra
    ctx->pc = 0x572F20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x572F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x572F20u;
        // 0x572f24: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x572F20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x572F28u;
}
