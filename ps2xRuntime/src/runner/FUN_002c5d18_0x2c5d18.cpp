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

// Function: FUN_002c5d18
// Address: 0x2c5d18 - 0x2c5d60
void FUN_002c5d18_0x2c5d18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c5d18_0x2c5d18");
#endif

    switch (ctx->pc) {
        case 0x2c5d34u: goto label_2c5d34;
        case 0x2c5d40u: goto label_2c5d40;
        case 0x2c5d4cu: goto label_2c5d4c;
        default: break;
    }

    ctx->pc = 0x2c5d18u;

    // 0x2c5d18: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2c5d18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x2c5d1c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2c5d1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x2c5d20: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2c5d20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x2c5d24: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2c5d24u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5d28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2c5d28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2c5d2c: 0xc1f1084  jal         func_7C4210
    ctx->pc = 0x2C5D2Cu;
    SET_GPR_U32(ctx, 31, 0x2C5D34u);
    ctx->pc = 0x2C5D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5D2Cu;
    // 0x2c5d30: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4210u, 0x2C5D2Cu, 0x2C5D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5D34u;
label_2c5d34:
    // 0x2c5d34: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2c5d34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5d38: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x2C5D38u;
    SET_GPR_U32(ctx, 31, 0x2C5D40u);
    ctx->pc = 0x2C5D3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5D38u;
    // 0x2c5d3c: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x2C5D38u, 0x2C5D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5D40u;
label_2c5d40:
    // 0x2c5d40: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2c5d40u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c5d44: 0xc1f1372  jal         func_7C4DC8
    ctx->pc = 0x2C5D44u;
    SET_GPR_U32(ctx, 31, 0x2C5D4Cu);
    ctx->pc = 0x2C5D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C5D44u;
    // 0x2c5d48: 0x24040018  addiu       $a0, $zero, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C4DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C4DC8u, 0x2C5D44u, 0x2C5D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C5D4Cu;
label_2c5d4c:
    // 0x2c5d4c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2c5d4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c5d50: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2c5d50u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c5d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c5d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c5d58: 0x3e00008  jr          $ra
    ctx->pc = 0x2C5D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C5D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C5D58u;
        // 0x2c5d5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C5D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C5D60u;
}
