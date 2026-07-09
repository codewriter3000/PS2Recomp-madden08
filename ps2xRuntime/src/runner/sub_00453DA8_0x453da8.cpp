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

// Function: sub_00453DA8
// Address: 0x453da8 - 0x453df8
void sub_00453DA8_0x453da8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00453DA8_0x453da8");
#endif

    switch (ctx->pc) {
        case 0x453dccu: goto label_453dcc;
        case 0x453de4u: goto label_453de4;
        default: break;
    }

    ctx->pc = 0x453da8u;

    // 0x453da8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x453da8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x453dac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x453dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x453db0: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x453db0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x453db4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x453db4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x453db8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453db8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x453dbc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x453dbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453dc0: 0x8c440028  lw          $a0, 0x28($v0)
    ctx->pc = 0x453dc0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x453dc4: 0xc123e9c  jal         func_48FA70
    ctx->pc = 0x453DC4u;
    SET_GPR_U32(ctx, 31, 0x453DCCu);
    ctx->pc = 0x453DC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453DC4u;
    // 0x453dc8: 0x2c840001  sltiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA70u, 0x453DC4u, 0x453DCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453DCCu;
label_453dcc:
    // 0x453dcc: 0x3c05746f  lui         $a1, 0x746F
    ctx->pc = 0x453dccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29807 << 16));
    // 0x453dd0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x453dd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453dd4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x453dd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x453dd8: 0x34a57074  ori         $a1, $a1, 0x7074
    ctx->pc = 0x453dd8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28788);
    // 0x453ddc: 0xc1d096c  jal         func_7425B0
    ctx->pc = 0x453DDCu;
    SET_GPR_U32(ctx, 31, 0x453DE4u);
    ctx->pc = 0x453DE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453DDCu;
    // 0x453de0: 0x24070028  addiu       $a3, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7425B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7425B0u, 0x453DDCu, 0x453DE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453DE4u;
label_453de4:
    // 0x453de4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x453de4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453de8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453de8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453dec: 0x3e00008  jr          $ra
    ctx->pc = 0x453DECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453DF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453DECu;
        // 0x453df0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453DECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453DF4u;
    // 0x453df4: 0x0  nop
    ctx->pc = 0x453df4u;
    // NOP
}
