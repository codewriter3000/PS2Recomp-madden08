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

// Function: sub_00241558
// Address: 0x241558 - 0x2415d0
void sub_00241558_0x241558(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00241558_0x241558");
#endif

    switch (ctx->pc) {
        case 0x241578u: goto label_241578;
        case 0x2415a8u: goto label_2415a8;
        default: break;
    }

    ctx->pc = 0x241558u;

    // 0x241558: 0x9382e0bc  lbu         $v0, -0x1F44($gp)
    ctx->pc = 0x241558u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x24155c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x24155Cu;
    {
        const bool branch_taken_0x24155c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x241560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24155Cu;
        // 0x241560: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24155c) {
            ctx->pc = 0x24159Cu;
            goto label_24159c;
        }
    }
    ctx->pc = 0x241564u;
    // 0x241564: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x241564u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x241568: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x241568u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x24156c: 0x244208b8  addiu       $v0, $v0, 0x8B8
    ctx->pc = 0x24156cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2232));
    // 0x241570: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x241570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x241574: 0x0  nop
    ctx->pc = 0x241574u;
    // NOP
label_241578:
    // 0x241578: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x241578u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x24157c: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x24157cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x241580: 0x0  nop
    ctx->pc = 0x241580u;
    // NOP
    // 0x241584: 0x0  nop
    ctx->pc = 0x241584u;
    // NOP
    // 0x241588: 0x0  nop
    ctx->pc = 0x241588u;
    // NOP
    // 0x24158c: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x24158Cu;
    {
        const bool branch_taken_0x24158c = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x241590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24158Cu;
        // 0x241590: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24158c) {
            ctx->pc = 0x241578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_241578;
        }
    }
    ctx->pc = 0x241594u;
    // 0x241594: 0x3e00008  jr          $ra
    ctx->pc = 0x241594u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x241594u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24159Cu;
label_24159c:
    // 0x24159c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x24159cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2415a0: 0x24440860  addiu       $a0, $v0, 0x860
    ctx->pc = 0x2415a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2144));
    // 0x2415a4: 0x0  nop
    ctx->pc = 0x2415a4u;
    // NOP
label_2415a8:
    // 0x2415a8: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x2415a8u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x2415ac: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x2415acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x2415b0: 0x28620016  slti        $v0, $v1, 0x16
    ctx->pc = 0x2415b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x2415b4: 0x0  nop
    ctx->pc = 0x2415b4u;
    // NOP
    // 0x2415b8: 0x0  nop
    ctx->pc = 0x2415b8u;
    // NOP
    // 0x2415bc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2415BCu;
    {
        const bool branch_taken_0x2415bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2415C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2415BCu;
        // 0x2415c0: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2415bc) {
            ctx->pc = 0x2415A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2415a8;
        }
    }
    ctx->pc = 0x2415C4u;
    // 0x2415c4: 0x3e00008  jr          $ra
    ctx->pc = 0x2415C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2415C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2415CCu;
    // 0x2415cc: 0x0  nop
    ctx->pc = 0x2415ccu;
    // NOP
}
