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

// Function: FUN_001b9c00
// Address: 0x1b9c00 - 0x1b9c30
void FUN_001b9c00_0x1b9c00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001b9c00_0x1b9c00");
#endif

    switch (ctx->pc) {
        case 0x1b9c24u: goto label_1b9c24;
        default: break;
    }

    ctx->pc = 0x1b9c00u;

    // 0x1b9c00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x1b9c00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x1b9c04: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1b9c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1b9c08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1b9c08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1b9c0c: 0x41840  sll         $v1, $a0, 1
    ctx->pc = 0x1b9c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1b9c10: 0x2442f080  addiu       $v0, $v0, -0xF80
    ctx->pc = 0x1b9c10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963328));
    // 0x1b9c14: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1b9c14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1b9c18: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x1b9c18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1b9c1c: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1B9C1Cu;
    SET_GPR_U32(ctx, 31, 0x1B9C24u);
    ctx->pc = 0x1B9C20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1B9C1Cu;
    // 0x1b9c20: 0x94650000  lhu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1B9C1Cu, 0x1B9C24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1B9C24u;
label_1b9c24:
    // 0x1b9c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1b9c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1b9c28: 0x3e00008  jr          $ra
    ctx->pc = 0x1B9C28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1B9C2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1B9C28u;
        // 0x1b9c2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1B9C28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1B9C30u;
}
