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

// Function: FUN_00709ac8
// Address: 0x709ac8 - 0x709af8
void FUN_00709ac8_0x709ac8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00709ac8_0x709ac8");
#endif

    switch (ctx->pc) {
        case 0x709adcu: goto label_709adc;
        case 0x709ae8u: goto label_709ae8;
        default: break;
    }

    ctx->pc = 0x709ac8u;

    // 0x709ac8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x709ac8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x709acc: 0x3c040085  lui         $a0, 0x85
    ctx->pc = 0x709accu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)133 << 16));
    // 0x709ad0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x709ad0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x709ad4: 0xc1f6942  jal         func_7DA508
    ctx->pc = 0x709AD4u;
    SET_GPR_U32(ctx, 31, 0x709ADCu);
    ctx->pc = 0x709AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709AD4u;
    // 0x709ad8: 0x24842468  addiu       $a0, $a0, 0x2468 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DA508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DA508u, 0x709AD4u, 0x709ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709ADCu;
label_709adc:
    // 0x709adc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x709adcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x709ae0: 0xc1ee5ae  jal         func_7B96B8
    ctx->pc = 0x709AE0u;
    SET_GPR_U32(ctx, 31, 0x709AE8u);
    ctx->pc = 0x709AE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x709AE0u;
    // 0x709ae4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B96B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B96B8u, 0x709AE0u, 0x709AE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x709AE8u;
label_709ae8:
    // 0x709ae8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x709ae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x709aec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x709aecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x709af0: 0x3e00008  jr          $ra
    ctx->pc = 0x709AF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x709AF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x709AF0u;
        // 0x709af4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x709AF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x709AF8u;
}
