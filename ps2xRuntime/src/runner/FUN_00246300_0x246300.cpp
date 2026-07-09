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

// Function: FUN_00246300
// Address: 0x246300 - 0x246340
void FUN_00246300_0x246300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00246300_0x246300");
#endif

    switch (ctx->pc) {
        case 0x24632cu: goto label_24632c;
        default: break;
    }

    ctx->pc = 0x246300u;

    // 0x246300: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x246300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x246304: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x246304u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x246308: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x246308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x24630c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x24630cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246310: 0x24a5f7b0  addiu       $a1, $a1, -0x850
    ctx->pc = 0x246310u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965168));
    // 0x246314: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x246314u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246318: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x246318u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24631c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x24631cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x246320: 0x240903ff  addiu       $t1, $zero, 0x3FF
    ctx->pc = 0x246320u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x246324: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x246324u;
    SET_GPR_U32(ctx, 31, 0x24632Cu);
    ctx->pc = 0x246328u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x246324u;
    // 0x246328: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x246324u, 0x24632Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24632Cu;
label_24632c:
    // 0x24632c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x24632cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x246330: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x246330u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x246334: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x246334u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x246338: 0x3e00008  jr          $ra
    ctx->pc = 0x246338u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24633Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x246338u;
        // 0x24633c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x246338u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x246340u;
}
