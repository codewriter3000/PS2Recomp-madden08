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

// Function: FUN_003c2b10
// Address: 0x3c2b10 - 0x3c2b48
void FUN_003c2b10_0x3c2b10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c2b10_0x3c2b10");
#endif

    switch (ctx->pc) {
        case 0x3c2b20u: goto label_3c2b20;
        case 0x3c2b34u: goto label_3c2b34;
        case 0x3c2b3cu: goto label_3c2b3c;
        default: break;
    }

    ctx->pc = 0x3c2b10u;

    // 0x3c2b10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3c2b10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3c2b14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c2b14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c2b18: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C2B18u;
    SET_GPR_U32(ctx, 31, 0x3C2B20u);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C2B18u, 0x3C2B20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2B20u;
label_3c2b20:
    // 0x3c2b20: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c2b20u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2b24: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c2b24u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2b28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c2b28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c2b2c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C2B2Cu;
    SET_GPR_U32(ctx, 31, 0x3C2B34u);
    ctx->pc = 0x3C2B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2B2Cu;
    // 0x3c2b30: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C2B2Cu, 0x3C2B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2B34u;
label_3c2b34:
    // 0x3c2b34: 0xc0f0a76  jal         func_3C29D8
    ctx->pc = 0x3C2B34u;
    SET_GPR_U32(ctx, 31, 0x3C2B3Cu);
    ctx->pc = 0x3C2B38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C2B34u;
    // 0x3c2b38: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C29D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C29D8u, 0x3C2B34u, 0x3C2B3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C2B3Cu;
label_3c2b3c:
    // 0x3c2b3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c2b3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c2b40: 0x3e00008  jr          $ra
    ctx->pc = 0x3C2B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C2B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C2B40u;
        // 0x3c2b44: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C2B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C2B48u;
}
