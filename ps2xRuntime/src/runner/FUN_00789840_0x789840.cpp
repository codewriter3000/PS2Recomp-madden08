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

// Function: FUN_00789840
// Address: 0x789840 - 0x7898a8
void FUN_00789840_0x789840(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00789840_0x789840");
#endif

    switch (ctx->pc) {
        case 0x789850u: goto label_789850;
        case 0x789898u: goto label_789898;
        default: break;
    }

    ctx->pc = 0x789840u;

    // 0x789840: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x789840u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x789844: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x789844u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x789848: 0xc207da4  jal         func_81F690
    ctx->pc = 0x789848u;
    SET_GPR_U32(ctx, 31, 0x789850u);
    ctx->pc = 0x81F690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F690u, 0x789848u, 0x789850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789850u;
label_789850:
    // 0x789850: 0x3c050094  lui         $a1, 0x94
    ctx->pc = 0x789850u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)148 << 16));
    // 0x789854: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x789854u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x789858: 0x8ca34c98  lw          $v1, 0x4C98($a1)
    ctx->pc = 0x789858u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x944C98u));
    // 0x78985c: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x78985Cu;
    {
        const bool branch_taken_0x78985c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x78985c) {
            ctx->pc = 0x789880u;
            goto label_789880;
        }
    }
    ctx->pc = 0x789864u;
    // 0x789864: 0x8c824c90  lw          $v0, 0x4C90($a0)
    ctx->pc = 0x789864u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 19600)));
    // 0x789868: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x789868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x78986c: 0xac824c90  sw          $v0, 0x4C90($a0)
    ctx->pc = 0x78986cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 19600), GPR_U32(ctx, 2));
    // 0x789870: 0x8c834c90  lw          $v1, 0x4C90($a0)
    ctx->pc = 0x789870u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 19600)));
    // 0x789874: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x789874u;
    {
        const bool branch_taken_0x789874 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x789878u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789874u;
        // 0x789878: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789874) {
            ctx->pc = 0x789880u;
            goto label_789880;
        }
    }
    ctx->pc = 0x78987Cu;
    // 0x78987c: 0xaca24c98  sw          $v0, 0x4C98($a1)
    ctx->pc = 0x78987cu;
    WRITE32(ADD32(GPR_U32(ctx, 5), 19608), GPR_U32(ctx, 2));
label_789880:
    // 0x789880: 0x8c824c90  lw          $v0, 0x4C90($a0)
    ctx->pc = 0x789880u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 19600)));
    // 0x789884: 0x1c400005  bgtz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x789884u;
    {
        const bool branch_taken_0x789884 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x789888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x789884u;
        // 0x789888: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x789884) {
            ctx->pc = 0x78989Cu;
            goto label_78989c;
        }
    }
    ctx->pc = 0x78988Cu;
    // 0x78988c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x78988cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x789890: 0xc207df0  jal         func_81F7C0
    ctx->pc = 0x789890u;
    SET_GPR_U32(ctx, 31, 0x789898u);
    ctx->pc = 0x789894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x789890u;
    // 0x789894: 0x8c444c94  lw          $a0, 0x4C94($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 19604)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81F7C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81F7C0u, 0x789890u, 0x789898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x789898u;
label_789898:
    // 0x789898: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x789898u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78989c:
    // 0x78989c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78989cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7898a0: 0x3e00008  jr          $ra
    ctx->pc = 0x7898A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7898A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7898A0u;
        // 0x7898a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7898A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7898A8u;
}
