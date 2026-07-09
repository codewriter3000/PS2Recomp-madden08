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

// Function: sub_007897E0
// Address: 0x7897e0 - 0x789840
void sub_007897E0_0x7897e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007897E0_0x7897e0");
#endif

    switch (ctx->pc) {
        case 0x7897f8u: goto label_7897f8;
        case 0x789810u: goto label_789810;
        default: break;
    }

    ctx->pc = 0x7897e0u;

    // 0x7897e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7897e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7897e4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7897e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7897e8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7897e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7897ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7897ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7897f0: 0xc207da4  jal         func_81F690
    ctx->pc = 0x7897F0u;
    SET_GPR_U32(ctx, 31, 0x7897F8u);
    ctx->pc = 0x7897F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7897F0u;
    // 0x7897f4: 0x3c110094  lui         $s1, 0x94 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)148 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F690u, 0x7897F0u, 0x7897F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7897F8u;
label_7897f8:
    // 0x7897f8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7897f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7897fc: 0x8e224c98  lw          $v0, 0x4C98($s1)
    ctx->pc = 0x7897fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 19608)));
    // 0x789800: 0x10500004  beq         $v0, $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x789800u;
    {
        const bool branch_taken_0x789800 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x789804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789800u;
        // 0x789804: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789800) {
            ctx->pc = 0x789814u;
            goto label_789814;
        }
    }
    ctx->pc = 0x789808u;
    // 0x789808: 0xc207df8  jal         func_81F7E0
    ctx->pc = 0x789808u;
    SET_GPR_U32(ctx, 31, 0x789810u);
    ctx->pc = 0x78980Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789808u;
    // 0x78980c: 0x8c444c94  lw          $a0, 0x4C94($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7E0u, 0x789808u, 0x789810u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789810u;
label_789810:
    // 0x789810: 0xae304c98  sw          $s0, 0x4C98($s1)
    ctx->pc = 0x789810u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 19608), GPR_U32(ctx, 16));
label_789814:
    // 0x789814: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x789814u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x789818: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x789818u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78981c: 0x8c834c90  lw          $v1, 0x4C90($a0)
    ctx->pc = 0x78981cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x944C90u));
    // 0x789820: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x789820u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x789824: 0xac834c90  sw          $v1, 0x4C90($a0)
    ctx->pc = 0x789824u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x944C90u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x944C90u, _value); } while (0);
    // 0x789828: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x789828u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x78982c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78982cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x789830: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x789830u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x789834: 0x3e00008  jr          $ra
    ctx->pc = 0x789834u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x789838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789834u;
        // 0x789838: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x789834u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78983Cu;
    // 0x78983c: 0x0  nop
    ctx->pc = 0x78983cu;
    // NOP
}
