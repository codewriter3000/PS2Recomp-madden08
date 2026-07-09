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

// Function: sub_00474E18
// Address: 0x474e18 - 0x474e80
void sub_00474E18_0x474e18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00474E18_0x474e18");
#endif

    switch (ctx->pc) {
        case 0x474e28u: goto label_474e28;
        case 0x474e38u: goto label_474e38;
        case 0x474e40u: goto label_474e40;
        case 0x474e58u: goto label_474e58;
        case 0x474e60u: goto label_474e60;
        case 0x474e70u: goto label_474e70;
        default: break;
    }

    ctx->pc = 0x474e18u;

    // 0x474e18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x474e18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x474e1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x474e1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x474e20: 0xc19f746  jal         func_67DD18
    ctx->pc = 0x474E20u;
    SET_GPR_U32(ctx, 31, 0x474E28u);
    ctx->pc = 0x474E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474E20u;
    // 0x474e24: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DD18u, 0x474E20u, 0x474E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474E28u;
label_474e28:
    // 0x474e28: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x474E28u;
    {
        const bool branch_taken_0x474e28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x474e28) {
            ctx->pc = 0x474E38u;
            goto label_474e38;
        }
    }
    ctx->pc = 0x474E30u;
    // 0x474e30: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x474E30u;
    SET_GPR_U32(ctx, 31, 0x474E38u);
    ctx->pc = 0x474E34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474E30u;
    // 0x474e34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x474E30u, 0x474E38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474E38u;
label_474e38:
    // 0x474e38: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x474E38u;
    SET_GPR_U32(ctx, 31, 0x474E40u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x474E38u, 0x474E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474E40u;
label_474e40:
    // 0x474e40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x474e40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474e44: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x474e44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474e48: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x474e48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474e4c: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x474e4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x474e50: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x474E50u;
    SET_GPR_U32(ctx, 31, 0x474E58u);
    ctx->pc = 0x474E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474E50u;
    // 0x474e54: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x474E50u, 0x474E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474E58u;
label_474e58:
    // 0x474e58: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x474E58u;
    SET_GPR_U32(ctx, 31, 0x474E60u);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x474E58u, 0x474E60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474E60u;
label_474e60:
    // 0x474e60: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x474e60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474e64: 0x24050012  addiu       $a1, $zero, 0x12
    ctx->pc = 0x474e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    // 0x474e68: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x474E68u;
    SET_GPR_U32(ctx, 31, 0x474E70u);
    ctx->pc = 0x474E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474E68u;
    // 0x474e6c: 0x24060013  addiu       $a2, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x474E68u, 0x474E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474E70u;
label_474e70:
    // 0x474e70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x474e70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x474e74: 0x3e00008  jr          $ra
    ctx->pc = 0x474E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x474E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474E74u;
        // 0x474e78: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x474E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x474E7Cu;
    // 0x474e7c: 0x0  nop
    ctx->pc = 0x474e7cu;
    // NOP
}
