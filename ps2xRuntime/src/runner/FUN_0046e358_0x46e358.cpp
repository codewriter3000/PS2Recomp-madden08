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

// Function: FUN_0046e358
// Address: 0x46e358 - 0x46e398
void FUN_0046e358_0x46e358(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046e358_0x46e358");
#endif

    switch (ctx->pc) {
        case 0x46e38cu: goto label_46e38c;
        default: break;
    }

    ctx->pc = 0x46e358u;

    // 0x46e358: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x46e358u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x46e35c: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x46e35cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x46e360: 0x30a500ff  andi        $a1, $a1, 0xFF
    ctx->pc = 0x46e360u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x46e364: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x46E364u;
    {
        const bool branch_taken_0x46e364 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E364u;
        // 0x46e368: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e364) {
            ctx->pc = 0x46E378u;
            goto label_46e378;
        }
    }
    ctx->pc = 0x46E36Cu;
    // 0x46e36c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x46e36cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x46e370: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x46E370u;
    {
        const bool branch_taken_0x46e370 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x46E374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E370u;
        // 0x46e374: 0x3200a  movz        $a0, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46e370) {
            ctx->pc = 0x46E384u;
            goto label_46e384;
        }
    }
    ctx->pc = 0x46E378u;
label_46e378:
    // 0x46e378: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x46e378u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x46e37c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x46e37cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x46e380: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x46e380u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_46e384:
    // 0x46e384: 0xc11b870  jal         func_46E1C0
    ctx->pc = 0x46E384u;
    SET_GPR_U32(ctx, 31, 0x46E38Cu);
    ctx->pc = 0x46E1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46E1C0u, 0x46E384u, 0x46E38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x46E38Cu;
label_46e38c:
    // 0x46e38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x46e38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x46e390: 0x3e00008  jr          $ra
    ctx->pc = 0x46E390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46E394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46E390u;
        // 0x46e394: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46E390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46E398u;
}
