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

// Function: FUN_00263668
// Address: 0x263668 - 0x263718
void FUN_00263668_0x263668(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00263668_0x263668");
#endif

    switch (ctx->pc) {
        case 0x263698u: goto label_263698;
        case 0x2636acu: goto label_2636ac;
        case 0x2636ccu: goto label_2636cc;
        case 0x2636d8u: goto label_2636d8;
        case 0x2636e0u: goto label_2636e0;
        case 0x2636e8u: goto label_2636e8;
        case 0x2636f8u: goto label_2636f8;
        case 0x263708u: goto label_263708;
        default: break;
    }

    ctx->pc = 0x263668u;

    // 0x263668: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x263668u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26366c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x26366cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x263670: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x263670u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x263674: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x263674u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x263678: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x263678u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x26367c: 0xaf82ed24  sw          $v0, -0x12DC($gp)
    ctx->pc = 0x26367cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962468), GPR_U32(ctx, 2));
    // 0x263680: 0xaf90ed20  sw          $s0, -0x12E0($gp)
    ctx->pc = 0x263680u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962464), GPR_U32(ctx, 16));
    // 0x263684: 0xa390ed28  sb          $s0, -0x12D8($gp)
    ctx->pc = 0x263684u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962472), (uint8_t)GPR_U32(ctx, 16));
    // 0x263688: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x263688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x26368c: 0xac202ed4  sw          $zero, 0x2ED4($at)
    ctx->pc = 0x26368cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x912ED4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912ED4u, _value); } while (0);
    // 0x263690: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x263690u;
    SET_GPR_U32(ctx, 31, 0x263698u);
    ctx->pc = 0x263694u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263690u;
    // 0x263694: 0xa380ed30  sb          $zero, -0x12D0($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294962480), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x263690u, 0x263698u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263698u;
label_263698:
    // 0x263698: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x263698u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x26369c: 0x14430007  bne         $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x26369Cu;
    {
        const bool branch_taken_0x26369c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x2636A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26369Cu;
        // 0x2636a0: 0x9382ed30  lbu         $v0, -0x12D0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26369c) {
            ctx->pc = 0x2636BCu;
            goto label_2636bc;
        }
    }
    ctx->pc = 0x2636A4u;
    // 0x2636a4: 0xc1a0d4e  jal         func_683538
    ctx->pc = 0x2636A4u;
    SET_GPR_U32(ctx, 31, 0x2636ACu);
    ctx->pc = 0x683538u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683538u, 0x2636A4u, 0x2636ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636ACu;
label_2636ac:
    // 0x2636ac: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2636acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2636b0: 0x50430001  beql        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x2636B0u;
    {
        const bool branch_taken_0x2636b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x2636b0) {
            ctx->pc = 0x2636B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2636B0u;
            // 0x2636b4: 0xa390ed30  sb          $s0, -0x12D0($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294962480), (uint8_t)GPR_U32(ctx, 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2636B8u;
            goto label_2636b8;
        }
    }
    ctx->pc = 0x2636B8u;
label_2636b8:
    // 0x2636b8: 0x9382ed30  lbu         $v0, -0x12D0($gp)
    ctx->pc = 0x2636b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294962480)));
label_2636bc:
    // 0x2636bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2636BCu;
    {
        const bool branch_taken_0x2636bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2636bc) {
            ctx->pc = 0x2636D8u;
            goto label_2636d8;
        }
    }
    ctx->pc = 0x2636C4u;
    // 0x2636c4: 0xc0ae058  jal         func_2B8160
    ctx->pc = 0x2636C4u;
    SET_GPR_U32(ctx, 31, 0x2636CCu);
    ctx->pc = 0x2B8160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B8160u, 0x2636C4u, 0x2636CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636CCu;
label_2636cc:
    // 0x2636cc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2636ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2636d0: 0xc1b0d3e  jal         func_6C34F8
    ctx->pc = 0x2636D0u;
    SET_GPR_U32(ctx, 31, 0x2636D8u);
    ctx->pc = 0x2636D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2636D0u;
    // 0x2636d4: 0xaf82ed2c  sw          $v0, -0x12D4($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962476), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C34F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C34F8u, 0x2636D0u, 0x2636D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636D8u;
label_2636d8:
    // 0x2636d8: 0xc098dd6  jal         func_263758
    ctx->pc = 0x2636D8u;
    SET_GPR_U32(ctx, 31, 0x2636E0u);
    ctx->pc = 0x263758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263758u, 0x2636D8u, 0x2636E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636E0u;
label_2636e0:
    // 0x2636e0: 0xc09a6fa  jal         func_269BE8
    ctx->pc = 0x2636E0u;
    SET_GPR_U32(ctx, 31, 0x2636E8u);
    ctx->pc = 0x2636E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2636E0u;
    // 0x2636e4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269BE8u, 0x2636E0u, 0x2636E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636E8u;
label_2636e8:
    // 0x2636e8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x2636E8u;
    {
        const bool branch_taken_0x2636e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2636ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2636E8u;
        // 0x2636ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2636e8) {
            ctx->pc = 0x2636FCu;
            goto label_2636fc;
        }
    }
    ctx->pc = 0x2636F0u;
    // 0x2636f0: 0xc09b390  jal         func_26CE40
    ctx->pc = 0x2636F0u;
    SET_GPR_U32(ctx, 31, 0x2636F8u);
    ctx->pc = 0x26CE40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26CE40u, 0x2636F0u, 0x2636F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2636F8u;
label_2636f8:
    // 0x2636f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2636f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2636fc:
    // 0x2636fc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2636fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x263700: 0xc098d66  jal         func_263598
    ctx->pc = 0x263700u;
    SET_GPR_U32(ctx, 31, 0x263708u);
    ctx->pc = 0x263704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x263700u;
    // 0x263704: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x263598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x263598u, 0x263700u, 0x263708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x263708u;
label_263708:
    // 0x263708: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x263708u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26370c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x26370cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x263710: 0x3e00008  jr          $ra
    ctx->pc = 0x263710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x263714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x263710u;
        // 0x263714: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x263710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x263718u;
}
