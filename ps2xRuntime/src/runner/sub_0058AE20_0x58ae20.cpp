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

// Function: sub_0058AE20
// Address: 0x58ae20 - 0x58ae80
void sub_0058AE20_0x58ae20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0058AE20_0x58ae20");
#endif

    switch (ctx->pc) {
        case 0x58ae40u: goto label_58ae40;
        case 0x58ae58u: goto label_58ae58;
        case 0x58ae6cu: goto label_58ae6c;
        default: break;
    }

    ctx->pc = 0x58ae20u;

    // 0x58ae20: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x58ae20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x58ae24: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x58ae24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x58ae28: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x58ae28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58ae2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x58ae2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ae30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58ae30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x58ae34: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x58ae34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x58ae38: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x58AE38u;
    SET_GPR_U32(ctx, 31, 0x58AE40u);
    ctx->pc = 0x58AE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AE38u;
    // 0x58ae3c: 0xaf90506c  sw          $s0, 0x506C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20588), GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x58AE38u, 0x58AE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AE40u;
label_58ae40:
    // 0x58ae40: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x58ae40u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x58ae44: 0x24450039  addiu       $a1, $v0, 0x39
    ctx->pc = 0x58ae44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 57));
    // 0x58ae48: 0x24c646d0  addiu       $a2, $a2, 0x46D0
    ctx->pc = 0x58ae48u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 18128));
    // 0x58ae4c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58ae4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ae50: 0xc162b40  jal         func_58AD00
    ctx->pc = 0x58AE50u;
    SET_GPR_U32(ctx, 31, 0x58AE58u);
    ctx->pc = 0x58AE54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AE50u;
    // 0x58ae54: 0xaf825068  sw          $v0, 0x5068($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 20584), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AD00u, 0x58AE50u, 0x58AE58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AE58u;
label_58ae58:
    // 0x58ae58: 0x3c060086  lui         $a2, 0x86
    ctx->pc = 0x58ae58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)134 << 16));
    // 0x58ae5c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x58ae5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x58ae60: 0x24c643d0  addiu       $a2, $a2, 0x43D0
    ctx->pc = 0x58ae60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17360));
    // 0x58ae64: 0xc162b40  jal         func_58AD00
    ctx->pc = 0x58AE64u;
    SET_GPR_U32(ctx, 31, 0x58AE6Cu);
    ctx->pc = 0x58AE68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x58AE64u;
    // 0x58ae68: 0x2405003d  addiu       $a1, $zero, 0x3D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AD00u, 0x58AE64u, 0x58AE6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58AE6Cu;
label_58ae6c:
    // 0x58ae6c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58ae6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x58ae70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x58ae70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58ae74: 0x3e00008  jr          $ra
    ctx->pc = 0x58AE74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58AE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58AE74u;
        // 0x58ae78: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58AE74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58AE7Cu;
    // 0x58ae7c: 0x0  nop
    ctx->pc = 0x58ae7cu;
    // NOP
}
