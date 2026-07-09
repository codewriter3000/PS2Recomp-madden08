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

// Function: FUN_00273e90
// Address: 0x273e90 - 0x273eb8
void FUN_00273e90_0x273e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00273e90_0x273e90");
#endif

    switch (ctx->pc) {
        case 0x273ea4u: goto label_273ea4;
        default: break;
    }

    ctx->pc = 0x273e90u;

    // 0x273e90: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x273e90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x273e94: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x273e94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x273e98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x273e98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x273e9c: 0xc1b9084  jal         func_6E4210
    ctx->pc = 0x273E9Cu;
    SET_GPR_U32(ctx, 31, 0x273EA4u);
    ctx->pc = 0x273EA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x273E9Cu;
    // 0x273ea0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E4210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E4210u, 0x273E9Cu, 0x273EA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x273EA4u;
label_273ea4:
    // 0x273ea4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x273ea4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x273ea8: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x273ea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x273eac: 0xac222ef4  sw          $v0, 0x2EF4($at)
    ctx->pc = 0x273eacu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912EF4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912EF4u, _value); } while (0);
    // 0x273eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x273EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x273EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x273EB0u;
        // 0x273eb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x273EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x273EB8u;
}
