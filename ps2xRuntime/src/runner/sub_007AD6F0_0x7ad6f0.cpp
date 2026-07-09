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

// Function: sub_007AD6F0
// Address: 0x7ad6f0 - 0x7ad750
void sub_007AD6F0_0x7ad6f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AD6F0_0x7ad6f0");
#endif

    switch (ctx->pc) {
        case 0x7ad71cu: goto label_7ad71c;
        case 0x7ad724u: goto label_7ad724;
        case 0x7ad72cu: goto label_7ad72c;
        case 0x7ad734u: goto label_7ad734;
        default: break;
    }

    ctx->pc = 0x7ad6f0u;

    // 0x7ad6f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7ad6f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7ad6f4: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x7ad6f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad6f8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7ad6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7ad6fc: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x7ad6fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad700: 0x3c100095  lui         $s0, 0x95
    ctx->pc = 0x7ad700u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)149 << 16));
    // 0x7ad704: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7ad704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7ad708: 0x26102298  addiu       $s0, $s0, 0x2298
    ctx->pc = 0x7ad708u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 8856));
    // 0x7ad70c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ad70cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ad710: 0x24050800  addiu       $a1, $zero, 0x800
    ctx->pc = 0x7ad710u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2048));
    // 0x7ad714: 0xc1eb7da  jal         func_7ADF68
    ctx->pc = 0x7AD714u;
    SET_GPR_U32(ctx, 31, 0x7AD71Cu);
    ctx->pc = 0x7AD718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD714u;
    // 0x7ad718: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7ADF68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7ADF68u, 0x7AD714u, 0x7AD71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD71Cu;
label_7ad71c:
    // 0x7ad71c: 0xc2092e2  jal         func_824B88
    ctx->pc = 0x7AD71Cu;
    SET_GPR_U32(ctx, 31, 0x7AD724u);
    ctx->pc = 0x7AD720u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD71Cu;
    // 0x7ad720: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x824B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824B88u, 0x7AD71Cu, 0x7AD724u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD724u;
label_7ad724:
    // 0x7ad724: 0xc208240  jal         func_820900
    ctx->pc = 0x7AD724u;
    SET_GPR_U32(ctx, 31, 0x7AD72Cu);
    ctx->pc = 0x7AD728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AD724u;
    // 0x7ad728: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x820900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x820900u, 0x7AD724u, 0x7AD72Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD72Cu;
label_7ad72c:
    // 0x7ad72c: 0xc2092f6  jal         func_824BD8
    ctx->pc = 0x7AD72Cu;
    SET_GPR_U32(ctx, 31, 0x7AD734u);
    ctx->pc = 0x824BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x824BD8u, 0x7AD72Cu, 0x7AD734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AD734u;
label_7ad734:
    // 0x7ad734: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x7ad734u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ad738: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7ad738u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ad73c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7ad73cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ad740: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ad740u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ad744: 0x3e00008  jr          $ra
    ctx->pc = 0x7AD744u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AD748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AD744u;
        // 0x7ad748: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AD744u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AD74Cu;
    // 0x7ad74c: 0x0  nop
    ctx->pc = 0x7ad74cu;
    // NOP
}
