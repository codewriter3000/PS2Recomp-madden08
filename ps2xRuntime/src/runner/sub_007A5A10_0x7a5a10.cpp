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

// Function: sub_007A5A10
// Address: 0x7a5a10 - 0x7a5a38
void sub_007A5A10_0x7a5a10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A5A10_0x7a5a10");
#endif

    switch (ctx->pc) {
        case 0x7a5a28u: goto label_7a5a28;
        default: break;
    }

    ctx->pc = 0x7a5a10u;

    // 0x7a5a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a5a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x7a5a14: 0x30c6ffff  andi        $a2, $a2, 0xFFFF
    ctx->pc = 0x7a5a14u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)65535);
    // 0x7a5a18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a5a18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a5a1c: 0x3108ffff  andi        $t0, $t0, 0xFFFF
    ctx->pc = 0x7a5a1cu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)65535);
    // 0x7a5a20: 0xc1e961e  jal         func_7A5878
    ctx->pc = 0x7A5A20u;
    SET_GPR_U32(ctx, 31, 0x7A5A28u);
    ctx->pc = 0x7A5A24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A5A20u;
    // 0x7a5a24: 0x340affff  ori         $t2, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 10, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5878u, 0x7A5A20u, 0x7A5A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A5A28u;
label_7a5a28:
    // 0x7a5a28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a5a28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a5a2c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A5A2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A5A30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5A2Cu;
        // 0x7a5a30: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5A2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A5A34u;
    // 0x7a5a34: 0x0  nop
    ctx->pc = 0x7a5a34u;
    // NOP
}
