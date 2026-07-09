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

// Function: FUN_00534850
// Address: 0x534850 - 0x5348a8
void FUN_00534850_0x534850(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00534850_0x534850");
#endif

    switch (ctx->pc) {
        case 0x534890u: goto label_534890;
        case 0x53489cu: goto label_53489c;
        default: break;
    }

    ctx->pc = 0x534850u;

    // 0x534850: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x534850u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x534854: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x534854u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x534858: 0x90422748  lbu         $v0, 0x2748($v0)
    ctx->pc = 0x534858u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912748u));
    // 0x53485c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x53485Cu;
    {
        const bool branch_taken_0x53485c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x534860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53485Cu;
        // 0x534860: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x53485c) {
            ctx->pc = 0x53489Cu;
            goto label_53489c;
        }
    }
    ctx->pc = 0x534864u;
    // 0x534864: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x534864u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x534868: 0x8ca52744  lw          $a1, 0x2744($a1)
    ctx->pc = 0x534868u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912744u));
    // 0x53486c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x53486cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x534870: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x534870u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534874: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x534874u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x534878: 0xa0222748  sb          $v0, 0x2748($at)
    ctx->pc = 0x534878u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912748u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912748u, _value); } while (0);
    // 0x53487c: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x53487cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x534880: 0xac20274c  sw          $zero, 0x274C($at)
    ctx->pc = 0x534880u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x91274Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x91274Cu, _value); } while (0);
    // 0x534884: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x534884u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534888: 0xc11b62e  jal         func_46D8B8
    ctx->pc = 0x534888u;
    SET_GPR_U32(ctx, 31, 0x534890u);
    ctx->pc = 0x53488Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534888u;
    // 0x53488c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46D8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46D8B8u, 0x534888u, 0x534890u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x534890u;
label_534890:
    // 0x534890: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x534890u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x534894: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x534894u;
    SET_GPR_U32(ctx, 31, 0x53489Cu);
    ctx->pc = 0x534898u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x534894u;
    // 0x534898: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x534894u, 0x53489Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53489Cu;
label_53489c:
    // 0x53489c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53489cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5348a0: 0x3e00008  jr          $ra
    ctx->pc = 0x5348A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5348A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5348A0u;
        // 0x5348a4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5348A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5348A8u;
}
