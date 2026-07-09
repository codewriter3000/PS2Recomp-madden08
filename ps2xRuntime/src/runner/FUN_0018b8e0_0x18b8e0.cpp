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

// Function: FUN_0018b8e0
// Address: 0x18b8e0 - 0x18b948
void FUN_0018b8e0_0x18b8e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0018b8e0_0x18b8e0");
#endif

    switch (ctx->pc) {
        case 0x18b8f8u: goto label_18b8f8;
        case 0x18b900u: goto label_18b900;
        case 0x18b914u: goto label_18b914;
        case 0x18b920u: goto label_18b920;
        case 0x18b92cu: goto label_18b92c;
        case 0x18b938u: goto label_18b938;
        default: break;
    }

    ctx->pc = 0x18b8e0u;

    // 0x18b8e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x18b8e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x18b8e4: 0x24040044  addiu       $a0, $zero, 0x44
    ctx->pc = 0x18b8e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 68));
    // 0x18b8e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x18b8e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x18b8ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x18b8ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x18b8f0: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x18B8F0u;
    SET_GPR_U32(ctx, 31, 0x18B8F8u);
    ctx->pc = 0x18B8F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B8F0u;
    // 0x18b8f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x18B8F0u, 0x18B8F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B8F8u;
label_18b8f8:
    // 0x18b8f8: 0xc062d60  jal         func_18B580
    ctx->pc = 0x18B8F8u;
    SET_GPR_U32(ctx, 31, 0x18B900u);
    ctx->pc = 0x18B8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B8F8u;
    // 0x18b8fc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B580u, 0x18B8F8u, 0x18B900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B900u;
label_18b900:
    // 0x18b900: 0x240303ff  addiu       $v1, $zero, 0x3FF
    ctx->pc = 0x18b900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x18b904: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x18B904u;
    {
        const bool branch_taken_0x18b904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x18B908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B904u;
        // 0x18b908: 0xae020040  sw          $v0, 0x40($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x18b904) {
            ctx->pc = 0x18B918u;
            goto label_18b918;
        }
    }
    ctx->pc = 0x18B90Cu;
    // 0x18b90c: 0xc062d78  jal         func_18B5E0
    ctx->pc = 0x18B90Cu;
    SET_GPR_U32(ctx, 31, 0x18B914u);
    ctx->pc = 0x18B5E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B5E0u, 0x18B90Cu, 0x18B914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B914u;
label_18b914:
    // 0x18b914: 0xae020040  sw          $v0, 0x40($s0)
    ctx->pc = 0x18b914u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 64), GPR_U32(ctx, 2));
label_18b918:
    // 0x18b918: 0xc1614a8  jal         func_5852A0
    ctx->pc = 0x18B918u;
    SET_GPR_U32(ctx, 31, 0x18B920u);
    ctx->pc = 0x18B91Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B918u;
    // 0x18b91c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5852A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5852A0u, 0x18B918u, 0x18B920u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B920u;
label_18b920:
    // 0x18b920: 0x8e050040  lw          $a1, 0x40($s0)
    ctx->pc = 0x18b920u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x18b924: 0xc062d90  jal         func_18B640
    ctx->pc = 0x18B924u;
    SET_GPR_U32(ctx, 31, 0x18B92Cu);
    ctx->pc = 0x18B928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B924u;
    // 0x18b928: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x18B640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18B640u, 0x18B924u, 0x18B92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B92Cu;
label_18b92c:
    // 0x18b92c: 0xaf90d668  sw          $s0, -0x2998($gp)
    ctx->pc = 0x18b92cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294956648), GPR_U32(ctx, 16));
    // 0x18b930: 0xc18ce54  jal         func_633950
    ctx->pc = 0x18B930u;
    SET_GPR_U32(ctx, 31, 0x18B938u);
    ctx->pc = 0x18B934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x18B930u;
    // 0x18b934: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x633950u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633950u, 0x18B930u, 0x18B938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x18B938u;
label_18b938:
    // 0x18b938: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x18b938u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x18b93c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x18b93cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x18b940: 0x3e00008  jr          $ra
    ctx->pc = 0x18B940u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x18B944u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x18B940u;
        // 0x18b944: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x18B940u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x18B948u;
}
