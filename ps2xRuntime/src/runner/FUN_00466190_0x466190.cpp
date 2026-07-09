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

// Function: FUN_00466190
// Address: 0x466190 - 0x4661c8
void FUN_00466190_0x466190(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466190_0x466190");
#endif

    switch (ctx->pc) {
        case 0x466190u: goto label_466190;
        case 0x466194u: goto label_466194;
        case 0x466198u: goto label_466198;
        case 0x46619cu: goto label_46619c;
        case 0x4661a0u: goto label_4661a0;
        case 0x4661a4u: goto label_4661a4;
        case 0x4661a8u: goto label_4661a8;
        case 0x4661acu: goto label_4661ac;
        case 0x4661b0u: goto label_4661b0;
        case 0x4661b4u: goto label_4661b4;
        case 0x4661b8u: goto label_4661b8;
        case 0x4661bcu: goto label_4661bc;
        case 0x4661c0u: goto label_4661c0;
        case 0x4661c4u: goto label_4661c4;
        default: break;
    }

    ctx->pc = 0x466190u;

label_466190:
    // 0x466190: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466190u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_466194:
    // 0x466194: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466194u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466198:
    // 0x466198: 0xc115ad6  jal         func_456B58
label_46619c:
    if (ctx->pc == 0x46619Cu) {
        ctx->pc = 0x4661A0u;
        goto label_4661a0;
    }
    ctx->pc = 0x466198u;
    SET_GPR_U32(ctx, 31, 0x4661A0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x466198u, 0x4661A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4661A0u;
label_4661a0:
    // 0x4661a0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4661a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4661a4:
    // 0x4661a4: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4661a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4661a8:
    // 0x4661a8: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x4661a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4661ac:
    // 0x4661ac: 0xa0f809  jalr        $a1
label_4661b0:
    if (ctx->pc == 0x4661B0u) {
        ctx->pc = 0x4661B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661ACu;
        // 0x4661b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4661B4u;
        goto label_4661b4;
    }
    ctx->pc = 0x4661ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4661B4u);
        ctx->pc = 0x4661B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661ACu;
        // 0x4661b0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4661ACu, 0x4661B4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4661B4u;
label_4661b4:
    // 0x4661b4: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x4661b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_4661b8:
    // 0x4661b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4661b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4661bc:
    // 0x4661bc: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4661bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4661c0:
    // 0x4661c0: 0x3e00008  jr          $ra
label_4661c4:
    if (ctx->pc == 0x4661C4u) {
        ctx->pc = 0x4661C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661C0u;
        // 0x4661c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4661C8u;
        goto label_fallthrough_0x4661c0;
    }
    ctx->pc = 0x4661C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4661C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661C0u;
        // 0x4661c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4661C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4661c0:
    ctx->pc = 0x4661C8u;
}
