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

// Function: sub_0061F8F8
// Address: 0x61f8f8 - 0x61f940
void sub_0061F8F8_0x61f8f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061F8F8_0x61f8f8");
#endif

    switch (ctx->pc) {
        case 0x61f918u: goto label_61f918;
        case 0x61f92cu: goto label_61f92c;
        default: break;
    }

    ctx->pc = 0x61f8f8u;

    // 0x61f8f8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x61f8f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x61f8fc: 0x8f829cdc  lw          $v0, -0x6324($gp)
    ctx->pc = 0x61f8fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941916)));
    // 0x61f900: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x61f900u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x61f904: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x61f904u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x61f908: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x61f908u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x61f90c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x61f90cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f910: 0xc1244d2  jal         func_491348
    ctx->pc = 0x61F910u;
    SET_GPR_U32(ctx, 31, 0x61F918u);
    ctx->pc = 0x61F914u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F910u;
    // 0x61f914: 0x8c500004  lw          $s0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x61F910u, 0x61F918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F918u;
label_61f918:
    // 0x61f918: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x61f918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x61f91c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61f91cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f920: 0xa3829cd8  sb          $v0, -0x6328($gp)
    ctx->pc = 0x61f920u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294941912), (uint8_t)GPR_U32(ctx, 2));
    // 0x61f924: 0xc1dce4e  jal         func_773938
    ctx->pc = 0x61F924u;
    SET_GPR_U32(ctx, 31, 0x61F92Cu);
    ctx->pc = 0x61F928u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F924u;
    // 0x61f928: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x773938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x773938u, 0x61F924u, 0x61F92Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F92Cu;
label_61f92c:
    // 0x61f92c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x61f92cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x61f930: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x61f930u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x61f934: 0x3e00008  jr          $ra
    ctx->pc = 0x61F934u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61F938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F934u;
        // 0x61f938: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61F934u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61F93Cu;
    // 0x61f93c: 0x0  nop
    ctx->pc = 0x61f93cu;
    // NOP
}
