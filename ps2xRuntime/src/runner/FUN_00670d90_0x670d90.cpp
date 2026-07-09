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

// Function: FUN_00670d90
// Address: 0x670d90 - 0x670de4
void FUN_00670d90_0x670d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00670d90_0x670d90");
#endif

    switch (ctx->pc) {
        case 0x670db8u: goto label_670db8;
        case 0x670dd0u: goto label_670dd0;
        default: break;
    }

    ctx->pc = 0x670d90u;

    // 0x670d90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x670d90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x670d94: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670d98: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x670d98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x670d9c: 0x24a56520  addiu       $a1, $a1, 0x6520
    ctx->pc = 0x670d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25888));
    // 0x670da0: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x670da0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670da4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x670da4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x670da8: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x670da8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x670dac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670db0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670DB0u;
    SET_GPR_U32(ctx, 31, 0x670DB8u);
    ctx->pc = 0x670DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670DB0u;
    // 0x670db4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670DB0u, 0x670DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670DB8u;
label_670db8:
    // 0x670db8: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x670db8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x670dbc: 0x50800a  movz        $s0, $v0, $s0
    ctx->pc = 0x670dbcu;
    if (GPR_U64(ctx, 16) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x670dc0: 0x24a56610  addiu       $a1, $a1, 0x6610
    ctx->pc = 0x670dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26128));
    // 0x670dc4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x670dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x670dc8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x670DC8u;
    SET_GPR_U32(ctx, 31, 0x670DD0u);
    ctx->pc = 0x670DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x670DC8u;
    // 0x670dcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x670DC8u, 0x670DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x670DD0u;
label_670dd0:
    // 0x670dd0: 0x210100b  movn        $v0, $s0, $s0
    ctx->pc = 0x670dd0u;
    if (GPR_U64(ctx, 16) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 16));
    // 0x670dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x670dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x670dd8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x670dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x670ddc: 0x3e00008  jr          $ra
    ctx->pc = 0x670DDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x670DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x670DDCu;
        // 0x670de0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x670DDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x670DE4u;
}
