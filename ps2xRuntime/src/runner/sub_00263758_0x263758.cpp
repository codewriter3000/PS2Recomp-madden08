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

// Function: sub_00263758
// Address: 0x263758 - 0x263798
void sub_00263758_0x263758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263758_0x263758");
#endif

    switch (ctx->pc) {
        case 0x263768u: goto label_263768;
        case 0x26377cu: goto label_26377c;
        case 0x263784u: goto label_263784;
        default: break;
    }

    ctx->pc = 0x263758u;

    // 0x263758: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x263758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x26375c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x26375cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x263760: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x263760u;
    SET_GPR_U32(ctx, 31, 0x263768u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x263760u, 0x263768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263768u;
label_263768:
    // 0x263768: 0x9387ed30  lbu         $a3, -0x12D0($gp)
    ctx->pc = 0x263768u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    // 0x26376c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x26376cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263770: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x263770u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263774: 0xc1b9be8  jal         func_6E6FA0
    ctx->pc = 0x263774u;
    SET_GPR_U32(ctx, 31, 0x26377Cu);
    ctx->pc = 0x263778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263774u;
    // 0x263778: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E6FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E6FA0u, 0x263774u, 0x26377Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26377Cu;
label_26377c:
    // 0x26377c: 0xc09ab0c  jal         func_26AC30
    ctx->pc = 0x26377Cu;
    SET_GPR_U32(ctx, 31, 0x263784u);
    ctx->pc = 0x263780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26377Cu;
    // 0x263780: 0x9384ed30  lbu         $a0, -0x12D0($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26AC30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26AC30u, 0x26377Cu, 0x263784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263784u;
label_263784:
    // 0x263784: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x263784u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263788: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x263788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x26378c: 0x3e00008  jr          $ra
    ctx->pc = 0x26378Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263790u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26378Cu;
        // 0x263790: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26378Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263794u;
    // 0x263794: 0x0  nop
    ctx->pc = 0x263794u;
    // NOP
}
