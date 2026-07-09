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

// Function: FUN_00753d98
// Address: 0x753d98 - 0x753dd8
void FUN_00753d98_0x753d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00753d98_0x753d98");
#endif

    switch (ctx->pc) {
        case 0x753dbcu: goto label_753dbc;
        case 0x753dc8u: goto label_753dc8;
        default: break;
    }

    ctx->pc = 0x753d98u;

    // 0x753d98: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x753d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x753d9c: 0xc0402d  daddu       $t0, $a2, $zero
    ctx->pc = 0x753d9cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753da0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x753da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x753da4: 0x24060280  addiu       $a2, $zero, 0x280
    ctx->pc = 0x753da4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 640));
    // 0x753da8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x753da8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753dac: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x753dacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x753db0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x753db0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753db4: 0xc1d4f44  jal         func_753D10
    ctx->pc = 0x753DB4u;
    SET_GPR_U32(ctx, 31, 0x753DBCu);
    ctx->pc = 0x753DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753DB4u;
    // 0x753db8: 0x240700e0  addiu       $a3, $zero, 0xE0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x753D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x753D10u, 0x753DB4u, 0x753DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753DBCu;
label_753dbc:
    // 0x753dbc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x753dbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x753dc0: 0xc1fd91c  jal         func_7F6470
    ctx->pc = 0x753DC0u;
    SET_GPR_U32(ctx, 31, 0x753DC8u);
    ctx->pc = 0x753DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x753DC0u;
    // 0x753dc4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F6470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F6470u, 0x753DC0u, 0x753DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x753DC8u;
label_753dc8:
    // 0x753dc8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x753dc8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x753dcc: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x753dccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x753dd0: 0x3e00008  jr          $ra
    ctx->pc = 0x753DD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x753DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x753DD0u;
        // 0x753dd4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x753DD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x753DD8u;
}
