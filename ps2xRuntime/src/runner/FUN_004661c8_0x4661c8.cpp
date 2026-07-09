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

// Function: FUN_004661c8
// Address: 0x4661c8 - 0x466200
void FUN_004661c8_0x4661c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004661c8_0x4661c8");
#endif

    switch (ctx->pc) {
        case 0x4661c8u: goto label_4661c8;
        case 0x4661ccu: goto label_4661cc;
        case 0x4661d0u: goto label_4661d0;
        case 0x4661d4u: goto label_4661d4;
        case 0x4661d8u: goto label_4661d8;
        case 0x4661dcu: goto label_4661dc;
        case 0x4661e0u: goto label_4661e0;
        case 0x4661e4u: goto label_4661e4;
        case 0x4661e8u: goto label_4661e8;
        case 0x4661ecu: goto label_4661ec;
        case 0x4661f0u: goto label_4661f0;
        case 0x4661f4u: goto label_4661f4;
        case 0x4661f8u: goto label_4661f8;
        case 0x4661fcu: goto label_4661fc;
        default: break;
    }

    ctx->pc = 0x4661c8u;

label_4661c8:
    // 0x4661c8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4661c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_4661cc:
    // 0x4661cc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4661ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_4661d0:
    // 0x4661d0: 0xc115ad6  jal         func_456B58
label_4661d4:
    if (ctx->pc == 0x4661D4u) {
        ctx->pc = 0x4661D8u;
        goto label_4661d8;
    }
    ctx->pc = 0x4661D0u;
    SET_GPR_U32(ctx, 31, 0x4661D8u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x4661D0u, 0x4661D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4661D8u;
label_4661d8:
    // 0x4661d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x4661d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_4661dc:
    // 0x4661dc: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x4661dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_4661e0:
    // 0x4661e0: 0x8c65002c  lw          $a1, 0x2C($v1)
    ctx->pc = 0x4661e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_4661e4:
    // 0x4661e4: 0xa0f809  jalr        $a1
label_4661e8:
    if (ctx->pc == 0x4661E8u) {
        ctx->pc = 0x4661E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661E4u;
        // 0x4661e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x4661ECu;
        goto label_4661ec;
    }
    ctx->pc = 0x4661E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x4661ECu);
        ctx->pc = 0x4661E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661E4u;
        // 0x4661e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4661E4u, 0x4661ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x4661ECu;
label_4661ec:
    // 0x4661ec: 0x28420006  slti        $v0, $v0, 0x6
    ctx->pc = 0x4661ecu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)6) ? 1 : 0);
label_4661f0:
    // 0x4661f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4661f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4661f4:
    // 0x4661f4: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4661f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_4661f8:
    // 0x4661f8: 0x3e00008  jr          $ra
label_4661fc:
    if (ctx->pc == 0x4661FCu) {
        ctx->pc = 0x4661FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661F8u;
        // 0x4661fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x466200u;
        goto label_fallthrough_0x4661f8;
    }
    ctx->pc = 0x4661F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4661FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4661F8u;
        // 0x4661fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4661F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x4661f8:
    ctx->pc = 0x466200u;
}
