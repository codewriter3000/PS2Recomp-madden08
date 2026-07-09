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

// Function: sub_00745B98
// Address: 0x745b98 - 0x745be8
void sub_00745B98_0x745b98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00745B98_0x745b98");
#endif

    switch (ctx->pc) {
        case 0x745bc0u: goto label_745bc0;
        default: break;
    }

    ctx->pc = 0x745b98u;

    // 0x745b98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x745b98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x745b9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x745b9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x745ba0: 0x8c820e64  lw          $v0, 0xE64($a0)
    ctx->pc = 0x745ba0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3684)));
    // 0x745ba4: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x745BA4u;
    {
        const bool branch_taken_0x745ba4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745BA4u;
        // 0x745ba8: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745ba4) {
            ctx->pc = 0x745BC8u;
            goto label_745bc8;
        }
    }
    ctx->pc = 0x745BACu;
    // 0x745bac: 0x8c820e68  lw          $v0, 0xE68($a0)
    ctx->pc = 0x745bacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3688)));
    // 0x745bb0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x745BB0u;
    {
        const bool branch_taken_0x745bb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x745BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745BB0u;
        // 0x745bb4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x745bb0) {
            ctx->pc = 0x745BD4u;
            goto label_745bd4;
        }
    }
    ctx->pc = 0x745BB8u;
    // 0x745bb8: 0xc1d1cea  jal         func_7473A8
    ctx->pc = 0x745BB8u;
    SET_GPR_U32(ctx, 31, 0x745BC0u);
    ctx->pc = 0x7473A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7473A8u, 0x745BB8u, 0x745BC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x745BC0u;
label_745bc0:
    // 0x745bc0: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x745BC0u;
    {
        const bool branch_taken_0x745bc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x745BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745BC0u;
        // 0x745bc4: 0x2282b  sltu        $a1, $zero, $v0 (Delay Slot)
        SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x745bc0) {
            ctx->pc = 0x745BD4u;
            goto label_745bd4;
        }
    }
    ctx->pc = 0x745BC8u;
label_745bc8:
    // 0x745bc8: 0x8c830e68  lw          $v1, 0xE68($a0)
    ctx->pc = 0x745bc8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 3688)));
    // 0x745bcc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x745bccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x745bd0: 0x43280b  movn        $a1, $v0, $v1
    ctx->pc = 0x745bd0u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_745bd4:
    // 0x745bd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x745bd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x745bd8: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x745bd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x745bdc: 0x3e00008  jr          $ra
    ctx->pc = 0x745BDCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x745BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x745BDCu;
        // 0x745be0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x745BDCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x745BE4u;
    // 0x745be4: 0x0  nop
    ctx->pc = 0x745be4u;
    // NOP
}
