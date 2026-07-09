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

// Function: sub_00453F30
// Address: 0x453f30 - 0x453f60
void sub_00453F30_0x453f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00453F30_0x453f30");
#endif

    switch (ctx->pc) {
        case 0x453f44u: goto label_453f44;
        case 0x453f50u: goto label_453f50;
        default: break;
    }

    ctx->pc = 0x453f30u;

    // 0x453f30: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x453f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x453f34: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x453f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x453f38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x453f38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x453f3c: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x453F3Cu;
    SET_GPR_U32(ctx, 31, 0x453F44u);
    ctx->pc = 0x453F40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453F3Cu;
    // 0x453f40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x453F3Cu, 0x453F44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453F44u;
label_453f44:
    // 0x453f44: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x453f44u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x453f48: 0xc1a16cc  jal         func_685B30
    ctx->pc = 0x453F48u;
    SET_GPR_U32(ctx, 31, 0x453F50u);
    ctx->pc = 0x453F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x453F48u;
    // 0x453f4c: 0x8fa50004  lw          $a1, 0x4($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x685B30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x685B30u, 0x453F48u, 0x453F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x453F50u;
label_453f50:
    // 0x453f50: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x453f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x453f54: 0x3e00008  jr          $ra
    ctx->pc = 0x453F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x453F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x453F54u;
        // 0x453f58: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x453F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x453F5Cu;
    // 0x453f5c: 0x0  nop
    ctx->pc = 0x453f5cu;
    // NOP
}
