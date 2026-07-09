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

// Function: sub_00670A08
// Address: 0x670a08 - 0x670a40
void sub_00670A08_0x670a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00670A08_0x670a08");
#endif

    switch (ctx->pc) {
        case 0x670a1cu: goto label_670a1c;
        case 0x670a30u: goto label_670a30;
        default: break;
    }

    ctx->pc = 0x670a08u;

    // 0x670a08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x670a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x670a0c: 0x3c040087  lui         $a0, 0x87
    ctx->pc = 0x670a0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)135 << 16));
    // 0x670a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670a14: 0xc19b658  jal         func_66D960
    ctx->pc = 0x670A14u;
    SET_GPR_U32(ctx, 31, 0x670A1Cu);
    ctx->pc = 0x670A18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670A14u;
    // 0x670a18: 0x2484a590  addiu       $a0, $a0, -0x5A70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294944144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x670A14u, 0x670A1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670A1Cu;
label_670a1c:
    // 0x670a1c: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670a1cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670a20: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670a20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670a24: 0x24a56500  addiu       $a1, $a1, 0x6500
    ctx->pc = 0x670a24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25856));
    // 0x670a28: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670A28u;
    SET_GPR_U32(ctx, 31, 0x670A30u);
    ctx->pc = 0x670A2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670A28u;
    // 0x670a2c: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670A28u, 0x670A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670A30u;
label_670a30:
    // 0x670a30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670a30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670a34: 0x3e00008  jr          $ra
    ctx->pc = 0x670A34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670A34u;
        // 0x670a38: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670A34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670A3Cu;
    // 0x670a3c: 0x0  nop
    ctx->pc = 0x670a3cu;
    // NOP
}
