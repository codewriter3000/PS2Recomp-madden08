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

// Function: FUN_0024c108
// Address: 0x24c108 - 0x24c138
void FUN_0024c108_0x24c108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024c108_0x24c108");
#endif

    switch (ctx->pc) {
        case 0x24c12cu: goto label_24c12c;
        default: break;
    }

    ctx->pc = 0x24c108u;

    // 0x24c108: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x24c108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x24c10c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x24c10cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x24c110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24c110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24c114: 0x41900  sll         $v1, $a0, 4
    ctx->pc = 0x24c114u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 4));
    // 0x24c118: 0x24421a98  addiu       $v0, $v0, 0x1A98
    ctx->pc = 0x24c118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 6808));
    // 0x24c11c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x24c11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24c120: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x24c120u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x24c124: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x24C124u;
    SET_GPR_U32(ctx, 31, 0x24C12Cu);
    ctx->pc = 0x24C128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24C124u;
    // 0x24c128: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x24C124u, 0x24C12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24C12Cu;
label_24c12c:
    // 0x24c12c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24c12cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24c130: 0x3e00008  jr          $ra
    ctx->pc = 0x24C130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24C134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24C130u;
        // 0x24c134: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24C130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24C138u;
}
