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

// Function: sub_00219D28
// Address: 0x219d28 - 0x219d90
void sub_00219D28_0x219d28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00219D28_0x219d28");
#endif

    switch (ctx->pc) {
        case 0x219d38u: goto label_219d38;
        case 0x219d40u: goto label_219d40;
        case 0x219d48u: goto label_219d48;
        case 0x219d50u: goto label_219d50;
        case 0x219d58u: goto label_219d58;
        case 0x219d60u: goto label_219d60;
        case 0x219d68u: goto label_219d68;
        case 0x219d70u: goto label_219d70;
        case 0x219d78u: goto label_219d78;
        case 0x219d80u: goto label_219d80;
        default: break;
    }

    ctx->pc = 0x219d28u;

    // 0x219d28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x219d28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x219d2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x219d2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x219d30: 0xc06f028  jal         func_1BC0A0
    ctx->pc = 0x219D30u;
    SET_GPR_U32(ctx, 31, 0x219D38u);
    ctx->pc = 0x1BC0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1BC0A0u, 0x219D30u, 0x219D38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D38u;
label_219d38:
    // 0x219d38: 0xc198e14  jal         func_663850
    ctx->pc = 0x219D38u;
    SET_GPR_U32(ctx, 31, 0x219D40u);
    ctx->pc = 0x663850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x663850u, 0x219D38u, 0x219D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D40u;
label_219d40:
    // 0x219d40: 0xc19105e  jal         func_644178
    ctx->pc = 0x219D40u;
    SET_GPR_U32(ctx, 31, 0x219D48u);
    ctx->pc = 0x644178u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x644178u, 0x219D40u, 0x219D48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D48u;
label_219d48:
    // 0x219d48: 0xc082de4  jal         func_20B790
    ctx->pc = 0x219D48u;
    SET_GPR_U32(ctx, 31, 0x219D50u);
    ctx->pc = 0x20B790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x20B790u, 0x219D48u, 0x219D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D50u;
label_219d50:
    // 0x219d50: 0xc18dfdc  jal         func_637F70
    ctx->pc = 0x219D50u;
    SET_GPR_U32(ctx, 31, 0x219D58u);
    ctx->pc = 0x637F70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637F70u, 0x219D50u, 0x219D58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D58u;
label_219d58:
    // 0x219d58: 0xc18ee08  jal         func_63B820
    ctx->pc = 0x219D58u;
    SET_GPR_U32(ctx, 31, 0x219D60u);
    ctx->pc = 0x63B820u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63B820u, 0x219D58u, 0x219D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D60u;
label_219d60:
    // 0x219d60: 0xc18fea4  jal         func_63FA90
    ctx->pc = 0x219D60u;
    SET_GPR_U32(ctx, 31, 0x219D68u);
    ctx->pc = 0x63FA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63FA90u, 0x219D60u, 0x219D68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D68u;
label_219d68:
    // 0x219d68: 0xc18e76e  jal         func_639DB8
    ctx->pc = 0x219D68u;
    SET_GPR_U32(ctx, 31, 0x219D70u);
    ctx->pc = 0x639DB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639DB8u, 0x219D68u, 0x219D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D70u;
label_219d70:
    // 0x219d70: 0xc1945f8  jal         func_6517E0
    ctx->pc = 0x219D70u;
    SET_GPR_U32(ctx, 31, 0x219D78u);
    ctx->pc = 0x6517E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6517E0u, 0x219D70u, 0x219D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D78u;
label_219d78:
    // 0x219d78: 0xc18dde4  jal         func_637790
    ctx->pc = 0x219D78u;
    SET_GPR_U32(ctx, 31, 0x219D80u);
    ctx->pc = 0x637790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x637790u, 0x219D78u, 0x219D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219D80u;
label_219d80:
    // 0x219d80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x219d80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x219d84: 0x3e00008  jr          $ra
    ctx->pc = 0x219D84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x219D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219D84u;
        // 0x219d88: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x219D84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x219D8Cu;
    // 0x219d8c: 0x0  nop
    ctx->pc = 0x219d8cu;
    // NOP
}
