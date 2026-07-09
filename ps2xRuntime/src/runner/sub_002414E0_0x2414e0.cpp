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

// Function: sub_002414E0
// Address: 0x2414e0 - 0x241558
void sub_002414E0_0x2414e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002414E0_0x2414e0");
#endif

    switch (ctx->pc) {
        case 0x241500u: goto label_241500;
        case 0x241530u: goto label_241530;
        default: break;
    }

    ctx->pc = 0x2414e0u;

    // 0x2414e0: 0x9382e0bc  lbu         $v0, -0x1F44($gp)
    ctx->pc = 0x2414e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294959292)));
    // 0x2414e4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x2414E4u;
    {
        const bool branch_taken_0x2414e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2414E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2414E4u;
        // 0x2414e8: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2414e4) {
            ctx->pc = 0x241524u;
            goto label_241524;
        }
    }
    ctx->pc = 0x2414ECu;
    // 0x2414ec: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x2414ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x2414f0: 0x24030010  addiu       $v1, $zero, 0x10
    ctx->pc = 0x2414f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    // 0x2414f4: 0x24420818  addiu       $v0, $v0, 0x818
    ctx->pc = 0x2414f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2072));
    // 0x2414f8: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x2414f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x2414fc: 0x0  nop
    ctx->pc = 0x2414fcu;
    // NOP
label_241500:
    // 0x241500: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x241500u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x241504: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x241504u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x241508: 0x0  nop
    ctx->pc = 0x241508u;
    // NOP
    // 0x24150c: 0x0  nop
    ctx->pc = 0x24150cu;
    // NOP
    // 0x241510: 0x0  nop
    ctx->pc = 0x241510u;
    // NOP
    // 0x241514: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x241514u;
    {
        const bool branch_taken_0x241514 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x241518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241514u;
        // 0x241518: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241514) {
            ctx->pc = 0x241500u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_241500;
        }
    }
    ctx->pc = 0x24151Cu;
    // 0x24151c: 0x3e00008  jr          $ra
    ctx->pc = 0x24151Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24151Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241524u;
label_241524:
    // 0x241524: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x241524u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x241528: 0x244407c0  addiu       $a0, $v0, 0x7C0
    ctx->pc = 0x241528u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 1984));
    // 0x24152c: 0x0  nop
    ctx->pc = 0x24152cu;
    // NOP
label_241530:
    // 0x241530: 0xac800000  sw          $zero, 0x0($a0)
    ctx->pc = 0x241530u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 0));
    // 0x241534: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x241534u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x241538: 0x28620016  slti        $v0, $v1, 0x16
    ctx->pc = 0x241538u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)22) ? 1 : 0);
    // 0x24153c: 0x0  nop
    ctx->pc = 0x24153cu;
    // NOP
    // 0x241540: 0x0  nop
    ctx->pc = 0x241540u;
    // NOP
    // 0x241544: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x241544u;
    {
        const bool branch_taken_0x241544 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x241548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x241544u;
        // 0x241548: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x241544) {
            ctx->pc = 0x241530u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_241530;
        }
    }
    ctx->pc = 0x24154Cu;
    // 0x24154c: 0x3e00008  jr          $ra
    ctx->pc = 0x24154Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24154Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x241554u;
    // 0x241554: 0x0  nop
    ctx->pc = 0x241554u;
    // NOP
}
