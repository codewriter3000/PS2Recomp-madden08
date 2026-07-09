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

// Function: sub_00785068
// Address: 0x785068 - 0x7850c8
void sub_00785068_0x785068(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00785068_0x785068");
#endif

    switch (ctx->pc) {
        case 0x785068u: goto label_785068;
        case 0x78506cu: goto label_78506c;
        case 0x785070u: goto label_785070;
        case 0x785074u: goto label_785074;
        case 0x785078u: goto label_785078;
        case 0x78507cu: goto label_78507c;
        case 0x785080u: goto label_785080;
        case 0x785084u: goto label_785084;
        case 0x785088u: goto label_785088;
        case 0x78508cu: goto label_78508c;
        case 0x785090u: goto label_785090;
        case 0x785094u: goto label_785094;
        case 0x785098u: goto label_785098;
        case 0x78509cu: goto label_78509c;
        case 0x7850a0u: goto label_7850a0;
        case 0x7850a4u: goto label_7850a4;
        case 0x7850a8u: goto label_7850a8;
        case 0x7850acu: goto label_7850ac;
        case 0x7850b0u: goto label_7850b0;
        case 0x7850b4u: goto label_7850b4;
        case 0x7850b8u: goto label_7850b8;
        case 0x7850bcu: goto label_7850bc;
        case 0x7850c0u: goto label_7850c0;
        case 0x7850c4u: goto label_7850c4;
        default: break;
    }

    ctx->pc = 0x785068u;

label_785068:
    // 0x785068: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x785068u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_78506c:
    // 0x78506c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x78506cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_785070:
    // 0x785070: 0x8c43ab04  lw          $v1, -0x54FC($v0)
    ctx->pc = 0x785070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294945540)));
label_785074:
    // 0x785074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x785074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_785078:
    // 0x785078: 0x60f809  jalr        $v1
label_78507c:
    if (ctx->pc == 0x78507Cu) {
        ctx->pc = 0x785080u;
        goto label_785080;
    }
    ctx->pc = 0x785078u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x785080u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x785078u, 0x785080u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x785080u;
label_785080:
    // 0x785080: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x785080u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_785084:
    // 0x785084: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x785084u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_785088:
    // 0x785088: 0xc1e1068  jal         func_7841A0
label_78508c:
    if (ctx->pc == 0x78508Cu) {
        ctx->pc = 0x785090u;
        goto label_785090;
    }
    ctx->pc = 0x785088u;
    SET_GPR_U32(ctx, 31, 0x785090u);
    ctx->pc = 0x7841A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7841A0u, 0x785088u, 0x785090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x785090u;
label_785090:
    // 0x785090: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x785090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_785094:
    // 0x785094: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x785094u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_785098:
    // 0x785098: 0x24420008  addiu       $v0, $v0, 0x8
    ctx->pc = 0x785098u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_78509c:
    // 0x78509c: 0x3e00008  jr          $ra
label_7850a0:
    if (ctx->pc == 0x7850A0u) {
        ctx->pc = 0x7850A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78509Cu;
        // 0x7850a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7850A4u;
        goto label_7850a4;
    }
    ctx->pc = 0x78509Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7850A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78509Cu;
        // 0x7850a0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78509Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7850A4u;
label_7850a4:
    // 0x7850a4: 0x0  nop
    ctx->pc = 0x7850a4u;
    // NOP
label_7850a8:
    // 0x7850a8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7850a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7850ac:
    // 0x7850ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7850acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7850b0:
    // 0x7850b0: 0xc1e1068  jal         func_7841A0
label_7850b4:
    if (ctx->pc == 0x7850B4u) {
        ctx->pc = 0x7850B8u;
        goto label_7850b8;
    }
    ctx->pc = 0x7850B0u;
    SET_GPR_U32(ctx, 31, 0x7850B8u);
    ctx->pc = 0x7841A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7841A0u, 0x7850B0u, 0x7850B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7850B8u;
label_7850b8:
    // 0x7850b8: 0x8c420000  lw          $v0, 0x0($v0)
    ctx->pc = 0x7850b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7850bc:
    // 0x7850bc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7850bcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7850c0:
    // 0x7850c0: 0x3e00008  jr          $ra
label_7850c4:
    if (ctx->pc == 0x7850C4u) {
        ctx->pc = 0x7850C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7850C0u;
        // 0x7850c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7850C8u;
        goto label_fallthrough_0x7850c0;
    }
    ctx->pc = 0x7850C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7850C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7850C0u;
        // 0x7850c4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7850C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7850c0:
    ctx->pc = 0x7850C8u;
}
