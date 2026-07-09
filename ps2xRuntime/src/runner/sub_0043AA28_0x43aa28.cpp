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

// Function: sub_0043AA28
// Address: 0x43aa28 - 0x43aa60
void sub_0043AA28_0x43aa28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0043AA28_0x43aa28");
#endif

    switch (ctx->pc) {
        case 0x43aa38u: goto label_43aa38;
        case 0x43aa40u: goto label_43aa40;
        case 0x43aa48u: goto label_43aa48;
        case 0x43aa50u: goto label_43aa50;
        default: break;
    }

    ctx->pc = 0x43aa28u;

    // 0x43aa28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x43aa28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x43aa2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x43aa2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x43aa30: 0xc1ba590  jal         func_6E9640
    ctx->pc = 0x43AA30u;
    SET_GPR_U32(ctx, 31, 0x43AA38u);
    ctx->pc = 0x6E9640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9640u, 0x43AA30u, 0x43AA38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AA38u;
label_43aa38:
    // 0x43aa38: 0xc1042f4  jal         func_410BD0
    ctx->pc = 0x43AA38u;
    SET_GPR_U32(ctx, 31, 0x43AA40u);
    ctx->pc = 0x43AA3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AA38u;
    // 0x43aa3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x410BD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x410BD0u, 0x43AA38u, 0x43AA40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AA40u;
label_43aa40:
    // 0x43aa40: 0xc19f9ac  jal         func_67E6B0
    ctx->pc = 0x43AA40u;
    SET_GPR_U32(ctx, 31, 0x43AA48u);
    ctx->pc = 0x43AA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x43AA40u;
    // 0x43aa44: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6B0u, 0x43AA40u, 0x43AA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AA48u;
label_43aa48:
    // 0x43aa48: 0xc19f900  jal         func_67E400
    ctx->pc = 0x43AA48u;
    SET_GPR_U32(ctx, 31, 0x43AA50u);
    ctx->pc = 0x67E400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E400u, 0x43AA48u, 0x43AA50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x43AA50u;
label_43aa50:
    // 0x43aa50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x43aa50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x43aa54: 0x3e00008  jr          $ra
    ctx->pc = 0x43AA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x43AA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x43AA54u;
        // 0x43aa58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x43AA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x43AA5Cu;
    // 0x43aa5c: 0x0  nop
    ctx->pc = 0x43aa5cu;
    // NOP
}
