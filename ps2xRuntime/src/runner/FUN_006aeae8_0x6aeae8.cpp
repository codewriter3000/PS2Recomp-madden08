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

// Function: FUN_006aeae8
// Address: 0x6aeae8 - 0x6aeb40
void FUN_006aeae8_0x6aeae8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006aeae8_0x6aeae8");
#endif

    switch (ctx->pc) {
        case 0x6aeaf8u: goto label_6aeaf8;
        case 0x6aeb08u: goto label_6aeb08;
        case 0x6aeb18u: goto label_6aeb18;
        default: break;
    }

    ctx->pc = 0x6aeae8u;

    // 0x6aeae8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6aeae8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6aeaec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6aeaecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6aeaf0: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6AEAF0u;
    SET_GPR_U32(ctx, 31, 0x6AEAF8u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6AEAF0u, 0x6AEAF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEAF8u;
label_6aeaf8:
    // 0x6aeaf8: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6AEAF8u;
    {
        const bool branch_taken_0x6aeaf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6aeaf8) {
            ctx->pc = 0x6AEB10u;
            goto label_6aeb10;
        }
    }
    ctx->pc = 0x6AEB00u;
    // 0x6aeb00: 0xc19f126  jal         func_67C498
    ctx->pc = 0x6AEB00u;
    SET_GPR_U32(ctx, 31, 0x6AEB08u);
    ctx->pc = 0x6AEB04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6AEB00u;
    // 0x6aeb04: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67C498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C498u, 0x6AEB00u, 0x6AEB08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEB08u;
label_6aeb08:
    // 0x6aeb08: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6AEB08u;
    {
        const bool branch_taken_0x6aeb08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6AEB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEB08u;
        // 0x6aeb0c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6aeb08) {
            ctx->pc = 0x6AEB38u;
            goto label_6aeb38;
        }
    }
    ctx->pc = 0x6AEB10u;
label_6aeb10:
    // 0x6aeb10: 0xc19f11a  jal         func_67C468
    ctx->pc = 0x6AEB10u;
    SET_GPR_U32(ctx, 31, 0x6AEB18u);
    ctx->pc = 0x67C468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67C468u, 0x6AEB10u, 0x6AEB18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6AEB18u;
label_6aeb18:
    // 0x6aeb18: 0x24032710  addiu       $v1, $zero, 0x2710
    ctx->pc = 0x6aeb18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10000));
    // 0x6aeb1c: 0x24040064  addiu       $a0, $zero, 0x64
    ctx->pc = 0x6aeb1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x6aeb20: 0x43001b  divu        $zero, $v0, $v1
    ctx->pc = 0x6aeb20u;
    { uint32_t divisor = GPR_U32(ctx, 3); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x6aeb24: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6AEB24u;
    {
        const bool branch_taken_0x6aeb24 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x6aeb24) {
            ctx->pc = 0x6AEB28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6AEB24u;
            // 0x6aeb28: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x6AEB2Cu;
            goto label_6aeb2c;
        }
    }
    ctx->pc = 0x6AEB2Cu;
label_6aeb2c:
    // 0x6aeb2c: 0x1012  mflo        $v0
    ctx->pc = 0x6aeb2cu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x6aeb30: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x6aeb30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x6aeb34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6aeb34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6aeb38:
    // 0x6aeb38: 0x3e00008  jr          $ra
    ctx->pc = 0x6AEB38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6AEB3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6AEB38u;
        // 0x6aeb3c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6AEB38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6AEB40u;
}
