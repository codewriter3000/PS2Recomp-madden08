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

// Function: FUN_0067dd80
// Address: 0x67dd80 - 0x67ddc0
void FUN_0067dd80_0x67dd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0067dd80_0x67dd80");
#endif

    switch (ctx->pc) {
        case 0x67ddb4u: goto label_67ddb4;
        default: break;
    }

    ctx->pc = 0x67dd80u;

    // 0x67dd80: 0x24070094  addiu       $a3, $zero, 0x94
    ctx->pc = 0x67dd80u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 148));
    // 0x67dd84: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x67dd84u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x67dd88: 0x8c6328e0  lw          $v1, 0x28E0($v1)
    ctx->pc = 0x67dd88u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x9128E0u));
    // 0x67dd8c: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x67dd8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x67dd90: 0x51180  sll         $v0, $a1, 6
    ctx->pc = 0x67dd90u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 5), 6));
    // 0x67dd94: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x67dd94u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x67dd98: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x67dd98u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67dd9c: 0x24420014  addiu       $v0, $v0, 0x14
    ctx->pc = 0x67dd9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 20));
    // 0x67dda0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67dda0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67dda4: 0x24060040  addiu       $a2, $zero, 0x40
    ctx->pc = 0x67dda4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x67dda8: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x67dda8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x67ddac: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x67DDACu;
    SET_GPR_U32(ctx, 31, 0x67DDB4u);
    ctx->pc = 0x67DDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67DDACu;
    // 0x67ddb0: 0x622021  addu        $a0, $v1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x67DDACu, 0x67DDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67DDB4u;
label_67ddb4:
    // 0x67ddb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67ddb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67ddb8: 0x3e00008  jr          $ra
    ctx->pc = 0x67DDB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67DDBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67DDB8u;
        // 0x67ddbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67DDB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67DDC0u;
}
