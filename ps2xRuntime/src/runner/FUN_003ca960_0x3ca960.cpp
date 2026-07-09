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

// Function: FUN_003ca960
// Address: 0x3ca960 - 0x3ca9a0
void FUN_003ca960_0x3ca960(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ca960_0x3ca960");
#endif

    switch (ctx->pc) {
        case 0x3ca97cu: goto label_3ca97c;
        case 0x3ca98cu: goto label_3ca98c;
        default: break;
    }

    ctx->pc = 0x3ca960u;

    // 0x3ca960: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x3ca960u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ca964: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3ca964u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3ca968: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3ca968u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ca96c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3ca96cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3ca970: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x3ca970u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x3ca974: 0xc0f2a70  jal         func_3CA9C0
    ctx->pc = 0x3CA974u;
    SET_GPR_U32(ctx, 31, 0x3CA97Cu);
    ctx->pc = 0x3CA978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA974u;
    // 0x3ca978: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3CA9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3CA9C0u, 0x3CA974u, 0x3CA97Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA97Cu;
label_3ca97c:
    // 0x3ca97c: 0x8fb00008  lw          $s0, 0x8($sp)
    ctx->pc = 0x3ca97cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x3ca980: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3ca980u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ca984: 0xc0dd886  jal         func_376218
    ctx->pc = 0x3CA984u;
    SET_GPR_U32(ctx, 31, 0x3CA98Cu);
    ctx->pc = 0x3CA988u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3CA984u;
    // 0x3ca988: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376218u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376218u, 0x3CA984u, 0x3CA98Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3CA98Cu;
label_3ca98c:
    // 0x3ca98c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3ca98cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ca990: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x3ca990u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ca994: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3ca994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3ca998: 0x3e00008  jr          $ra
    ctx->pc = 0x3CA998u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3CA99Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3CA998u;
        // 0x3ca99c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3CA998u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3CA9A0u;
}
