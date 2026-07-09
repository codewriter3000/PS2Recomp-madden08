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

// Function: FUN_00364110
// Address: 0x364110 - 0x36414c
void FUN_00364110_0x364110(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00364110_0x364110");
#endif

    switch (ctx->pc) {
        case 0x364110u: goto label_364110;
        case 0x364114u: goto label_364114;
        case 0x364118u: goto label_364118;
        case 0x36411cu: goto label_36411c;
        case 0x364120u: goto label_364120;
        case 0x364124u: goto label_364124;
        case 0x364128u: goto label_364128;
        case 0x36412cu: goto label_36412c;
        case 0x364130u: goto label_364130;
        case 0x364134u: goto label_364134;
        case 0x364138u: goto label_364138;
        case 0x36413cu: goto label_36413c;
        case 0x364140u: goto label_364140;
        case 0x364144u: goto label_364144;
        case 0x364148u: goto label_364148;
        default: break;
    }

    ctx->pc = 0x364110u;

label_364110:
    // 0x364110: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x364110u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_364114:
    // 0x364114: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x364114u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_364118:
    // 0x364118: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x364118u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_36411c:
    // 0x36411c: 0x84650070  lh          $a1, 0x70($v1)
    ctx->pc = 0x36411cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_364120:
    // 0x364120: 0x8c620074  lw          $v0, 0x74($v1)
    ctx->pc = 0x364120u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_364124:
    // 0x364124: 0x40f809  jalr        $v0
label_364128:
    if (ctx->pc == 0x364128u) {
        ctx->pc = 0x364128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364124u;
        // 0x364128: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36412Cu;
        goto label_36412c;
    }
    ctx->pc = 0x364124u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36412Cu);
        ctx->pc = 0x364128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364124u;
        // 0x364128: 0x852021  addu        $a0, $a0, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364124u, 0x36412Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36412Cu;
label_36412c:
    // 0x36412c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36412cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_364130:
    // 0x364130: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x364130u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_364134:
    // 0x364134: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x364134u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_364138:
    // 0x364138: 0xa0f809  jalr        $a1
label_36413c:
    if (ctx->pc == 0x36413Cu) {
        ctx->pc = 0x36413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364138u;
        // 0x36413c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x364140u;
        goto label_364140;
    }
    ctx->pc = 0x364138u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x364140u);
        ctx->pc = 0x36413Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364138u;
        // 0x36413c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364138u, 0x364140u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x364140u;
label_364140:
    // 0x364140: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x364140u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_364144:
    // 0x364144: 0x3e00008  jr          $ra
label_364148:
    if (ctx->pc == 0x364148u) {
        ctx->pc = 0x364148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364144u;
        // 0x364148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36414Cu;
        goto label_fallthrough_0x364144;
    }
    ctx->pc = 0x364144u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x364148u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x364144u;
        // 0x364148: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x364144u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x364144:
    ctx->pc = 0x36414Cu;
}
