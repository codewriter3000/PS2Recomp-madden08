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

// Function: FUN_00589d98
// Address: 0x589d98 - 0x589de0
void FUN_00589d98_0x589d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00589d98_0x589d98");
#endif

    switch (ctx->pc) {
        case 0x589da8u: goto label_589da8;
        case 0x589dd4u: goto label_589dd4;
        default: break;
    }

    ctx->pc = 0x589d98u;

    // 0x589d98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x589d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x589d9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x589d9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x589da0: 0xc160822  jal         func_582088
    ctx->pc = 0x589DA0u;
    SET_GPR_U32(ctx, 31, 0x589DA8u);
    ctx->pc = 0x589DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589DA0u;
    // 0x589da4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582088u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582088u, 0x589DA0u, 0x589DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589DA8u;
label_589da8:
    // 0x589da8: 0x24060016  addiu       $a2, $zero, 0x16
    ctx->pc = 0x589da8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x589dac: 0x3c040059  lui         $a0, 0x59
    ctx->pc = 0x589dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)89 << 16));
    // 0x589db0: 0x460018  mult        $zero, $v0, $a2
    ctx->pc = 0x589db0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); }
    // 0x589db4: 0x3c050059  lui         $a1, 0x59
    ctx->pc = 0x589db4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)89 << 16));
    // 0x589db8: 0x3c070090  lui         $a3, 0x90
    ctx->pc = 0x589db8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)144 << 16));
    // 0x589dbc: 0x248497e8  addiu       $a0, $a0, -0x6818
    ctx->pc = 0x589dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940648));
    // 0x589dc0: 0x24a59860  addiu       $a1, $a1, -0x67A0
    ctx->pc = 0x589dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940768));
    // 0x589dc4: 0x24e76d50  addiu       $a3, $a3, 0x6D50
    ctx->pc = 0x589dc4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 27984));
    // 0x589dc8: 0x3012  mflo        $a2
    ctx->pc = 0x589dc8u;
    SET_GPR_U64(ctx, 6, ctx->lo);
    // 0x589dcc: 0xc11f31c  jal         func_47CC70
    ctx->pc = 0x589DCCu;
    SET_GPR_U32(ctx, 31, 0x589DD4u);
    ctx->pc = 0x589DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x589DCCu;
    // 0x589dd0: 0xaf82505c  sw          $v0, 0x505C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20572), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CC70u, 0x589DCCu, 0x589DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x589DD4u;
label_589dd4:
    // 0x589dd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x589dd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x589dd8: 0x3e00008  jr          $ra
    ctx->pc = 0x589DD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x589DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x589DD8u;
        // 0x589ddc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x589DD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x589DE0u;
}
