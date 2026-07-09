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

// Function: FUN_00466120
// Address: 0x466120 - 0x466150
void FUN_00466120_0x466120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466120_0x466120");
#endif

    switch (ctx->pc) {
        case 0x466120u: goto label_466120;
        case 0x466124u: goto label_466124;
        case 0x466128u: goto label_466128;
        case 0x46612cu: goto label_46612c;
        case 0x466130u: goto label_466130;
        case 0x466134u: goto label_466134;
        case 0x466138u: goto label_466138;
        case 0x46613cu: goto label_46613c;
        case 0x466140u: goto label_466140;
        case 0x466144u: goto label_466144;
        case 0x466148u: goto label_466148;
        case 0x46614cu: goto label_46614c;
        default: break;
    }

    ctx->pc = 0x466120u;

label_466120:
    // 0x466120: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x466120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_466124:
    // 0x466124: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466124u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_466128:
    // 0x466128: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x466128u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
label_46612c:
    // 0x46612c: 0x84650028  lh          $a1, 0x28($v1)
    ctx->pc = 0x46612cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_466130:
    // 0x466130: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x466130u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_466134:
    // 0x466134: 0x40f809  jalr        $v0
label_466138:
    if (ctx->pc == 0x466138u) {
        ctx->pc = 0x466138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466134u;
        // 0x466138: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x46613Cu;
        goto label_46613c;
    }
    ctx->pc = 0x466134u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x46613Cu);
        ctx->pc = 0x466138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466134u;
        // 0x466138: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466134u, 0x46613Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x46613Cu;
label_46613c:
    // 0x46613c: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x46613cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
label_466140:
    // 0x466140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_466144:
    // 0x466144: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x466144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_466148:
    // 0x466148: 0x3e00008  jr          $ra
label_46614c:
    if (ctx->pc == 0x46614Cu) {
        ctx->pc = 0x46614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466148u;
        // 0x46614c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466150u;
        goto label_fallthrough_0x466148;
    }
    ctx->pc = 0x466148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46614Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466148u;
        // 0x46614c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466148u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x466148:
    ctx->pc = 0x466150u;
}
