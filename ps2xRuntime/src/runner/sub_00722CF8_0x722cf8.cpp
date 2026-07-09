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

// Function: sub_00722CF8
// Address: 0x722cf8 - 0x722d18
void sub_00722CF8_0x722cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00722CF8_0x722cf8");
#endif

    switch (ctx->pc) {
        case 0x722d08u: goto label_722d08;
        default: break;
    }

    ctx->pc = 0x722cf8u;

    // 0x722cf8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x722cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x722cfc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x722cfcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x722d00: 0xc1c3d50  jal         func_70F540
    ctx->pc = 0x722D00u;
    SET_GPR_U32(ctx, 31, 0x722D08u);
    ctx->pc = 0x722D04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x722D00u;
    // 0x722d04: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F540u, 0x722D00u, 0x722D08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x722D08u;
label_722d08:
    // 0x722d08: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x722d08u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x722d0c: 0x3e00008  jr          $ra
    ctx->pc = 0x722D0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x722D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x722D0Cu;
        // 0x722d10: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x722D0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x722D14u;
    // 0x722d14: 0x0  nop
    ctx->pc = 0x722d14u;
    // NOP
}
