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

// Function: FUN_00428518
// Address: 0x428518 - 0x4285c0
void FUN_00428518_0x428518(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00428518_0x428518");
#endif

    switch (ctx->pc) {
        case 0x42852cu: goto label_42852c;
        case 0x428534u: goto label_428534;
        case 0x42853cu: goto label_42853c;
        case 0x428550u: goto label_428550;
        case 0x428570u: goto label_428570;
        case 0x428580u: goto label_428580;
        case 0x42859cu: goto label_42859c;
        case 0x4285b0u: goto label_4285b0;
        default: break;
    }

    ctx->pc = 0x428518u;

    // 0x428518: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x428518u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x42851c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x42851cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x428520: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x428520u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x428524: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x428524u;
    SET_GPR_U32(ctx, 31, 0x42852Cu);
    ctx->pc = 0x428528u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428524u;
    // 0x428528: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x428524u, 0x42852Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42852Cu;
label_42852c:
    // 0x42852c: 0xc1050ec  jal         func_4143B0
    ctx->pc = 0x42852Cu;
    SET_GPR_U32(ctx, 31, 0x428534u);
    ctx->pc = 0x4143B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4143B0u, 0x42852Cu, 0x428534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428534u;
label_428534:
    // 0x428534: 0xc151454  jal         func_545150
    ctx->pc = 0x428534u;
    SET_GPR_U32(ctx, 31, 0x42853Cu);
    ctx->pc = 0x428538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428534u;
    // 0x428538: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545150u, 0x428534u, 0x42853Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42853Cu;
label_42853c:
    // 0x42853c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x42853cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428540: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x428540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428544: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x428544u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428548: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x428548u;
    SET_GPR_U32(ctx, 31, 0x428550u);
    ctx->pc = 0x42854Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428548u;
    // 0x42854c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x428548u, 0x428550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428550u;
label_428550:
    // 0x428550: 0x24030037  addiu       $v1, $zero, 0x37
    ctx->pc = 0x428550u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 55));
    // 0x428554: 0xa3a00001  sb          $zero, 0x1($sp)
    ctx->pc = 0x428554u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 0));
    // 0x428558: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x428558u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x42855c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x42855cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428560: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x428560u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428564: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x428564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428568: 0xc12e2d4  jal         func_4B8B50
    ctx->pc = 0x428568u;
    SET_GPR_U32(ctx, 31, 0x428570u);
    ctx->pc = 0x42856Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428568u;
    // 0x42856c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8B50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8B50u, 0x428568u, 0x428570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428570u;
label_428570:
    // 0x428570: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x428570u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428574: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x428574u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428578: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x428578u;
    SET_GPR_U32(ctx, 31, 0x428580u);
    ctx->pc = 0x42857Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428578u;
    // 0x42857c: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x428578u, 0x428580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x428580u;
label_428580:
    // 0x428580: 0x24030058  addiu       $v1, $zero, 0x58
    ctx->pc = 0x428580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    // 0x428584: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x428584u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428588: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x428588u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x42858c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x42858cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428590: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x428590u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x428594: 0xc12e276  jal         func_4B89D8
    ctx->pc = 0x428594u;
    SET_GPR_U32(ctx, 31, 0x42859Cu);
    ctx->pc = 0x428598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x428594u;
    // 0x428598: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B89D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B89D8u, 0x428594u, 0x42859Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42859Cu;
label_42859c:
    // 0x42859c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x42859cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x4285a0: 0x24423ac0  addiu       $v0, $v0, 0x3AC0
    ctx->pc = 0x4285a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 15040));
    // 0x4285a4: 0xa0400027  sb          $zero, 0x27($v0)
    ctx->pc = 0x4285a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x943AE7u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x943AE7u, _value); } while (0);
    // 0x4285a8: 0xc10f62a  jal         func_43D8A8
    ctx->pc = 0x4285A8u;
    SET_GPR_U32(ctx, 31, 0x4285B0u);
    ctx->pc = 0x4285ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4285A8u;
    // 0x4285ac: 0xa0400025  sb          $zero, 0x25($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 37), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x43D8A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D8A8u, 0x4285A8u, 0x4285B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4285B0u;
label_4285b0:
    // 0x4285b0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x4285b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4285b4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4285b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4285b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4285B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4285BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4285B8u;
        // 0x4285bc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4285B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4285C0u;
}
