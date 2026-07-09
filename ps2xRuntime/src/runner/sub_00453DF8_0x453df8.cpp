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

// Function: sub_00453DF8
// Address: 0x453df8 - 0x453e38
void sub_00453DF8_0x453df8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00453DF8_0x453df8");
#endif

    switch (ctx->pc) {
        case 0x453e1cu: goto label_453e1c;
        case 0x453e24u: goto label_453e24;
        default: break;
    }

    ctx->pc = 0x453df8u;

    // 0x453df8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x453df8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x453dfc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x453dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x453e00: 0x8c42eba8  lw          $v0, -0x1458($v0)
    ctx->pc = 0x453e00u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90EBA8u));
    // 0x453e04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x453e04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x453e08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x453e08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x453e0c: 0x8c500028  lw          $s0, 0x28($v0)
    ctx->pc = 0x453e0cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x453e10: 0x10802b  sltu        $s0, $zero, $s0
    ctx->pc = 0x453e10u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x453e14: 0xc123ea4  jal         func_48FA90
    ctx->pc = 0x453E14u;
    SET_GPR_U32(ctx, 31, 0x453E1Cu);
    ctx->pc = 0x453E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453E14u;
    // 0x453e18: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA90u, 0x453E14u, 0x453E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453E1Cu;
label_453e1c:
    // 0x453e1c: 0xc1a24ec  jal         func_6893B0
    ctx->pc = 0x453E1Cu;
    SET_GPR_U32(ctx, 31, 0x453E24u);
    ctx->pc = 0x453E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453E1Cu;
    // 0x453e20: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6893B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6893B0u, 0x453E1Cu, 0x453E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453E24u;
label_453e24:
    // 0x453e24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x453e24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453e28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x453e28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453e2c: 0x3e00008  jr          $ra
    ctx->pc = 0x453E2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453E2Cu;
        // 0x453e30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453E2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453E34u;
    // 0x453e34: 0x0  nop
    ctx->pc = 0x453e34u;
    // NOP
}
