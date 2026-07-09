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

// Function: sub_00702070
// Address: 0x702070 - 0x702120
void sub_00702070_0x702070(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00702070_0x702070");
#endif

    switch (ctx->pc) {
        case 0x702080u: goto label_702080;
        case 0x702088u: goto label_702088;
        case 0x702090u: goto label_702090;
        case 0x70209cu: goto label_70209c;
        case 0x7020a4u: goto label_7020a4;
        case 0x7020bcu: goto label_7020bc;
        case 0x7020c4u: goto label_7020c4;
        case 0x7020ccu: goto label_7020cc;
        case 0x7020e4u: goto label_7020e4;
        case 0x7020ecu: goto label_7020ec;
        case 0x7020fcu: goto label_7020fc;
        default: break;
    }

    ctx->pc = 0x702070u;

    // 0x702070: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x702070u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x702074: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x702074u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x702078: 0xc148ea2  jal         func_523A88
    ctx->pc = 0x702078u;
    SET_GPR_U32(ctx, 31, 0x702080u);
    ctx->pc = 0x523A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x523A88u, 0x702078u, 0x702080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702080u;
label_702080:
    // 0x702080: 0xc1d3410  jal         func_74D040
    ctx->pc = 0x702080u;
    SET_GPR_U32(ctx, 31, 0x702088u);
    ctx->pc = 0x74D040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74D040u, 0x702080u, 0x702088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702088u;
label_702088:
    // 0x702088: 0xc1c4010  jal         func_710040
    ctx->pc = 0x702088u;
    SET_GPR_U32(ctx, 31, 0x702090u);
    ctx->pc = 0x70208Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702088u;
    // 0x70208c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710040u, 0x702088u, 0x702090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x702090u;
label_702090:
    // 0x702090: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x702090u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x702094: 0xc11adea  jal         func_46B7A8
    ctx->pc = 0x702094u;
    SET_GPR_U32(ctx, 31, 0x70209Cu);
    ctx->pc = 0x702098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x702094u;
    // 0x702098: 0x24843548  addiu       $a0, $a0, 0x3548 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 13640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46B7A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46B7A8u, 0x702094u, 0x70209Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70209Cu;
label_70209c:
    // 0x70209c: 0xc1c0774  jal         func_701DD0
    ctx->pc = 0x70209Cu;
    SET_GPR_U32(ctx, 31, 0x7020A4u);
    ctx->pc = 0x7020A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70209Cu;
    // 0x7020a0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701DD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701DD0u, 0x70209Cu, 0x7020A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7020A4u;
label_7020a4:
    // 0x7020a4: 0x3c060070  lui         $a2, 0x70
    ctx->pc = 0x7020a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)112 << 16));
    // 0x7020a8: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x7020a8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x7020ac: 0x24c61fb8  addiu       $a2, $a2, 0x1FB8
    ctx->pc = 0x7020acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8120));
    // 0x7020b0: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x7020b0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x7020b4: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x7020B4u;
    SET_GPR_U32(ctx, 31, 0x7020BCu);
    ctx->pc = 0x7020B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7020B4u;
    // 0x7020b8: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x7020B4u, 0x7020BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7020BCu;
label_7020bc:
    // 0x7020bc: 0xc1c07d6  jal         func_701F58
    ctx->pc = 0x7020BCu;
    SET_GPR_U32(ctx, 31, 0x7020C4u);
    ctx->pc = 0x701F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701F58u, 0x7020BCu, 0x7020C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7020C4u;
label_7020c4:
    // 0x7020c4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x7020C4u;
    SET_GPR_U32(ctx, 31, 0x7020CCu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x7020C4u, 0x7020CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7020CCu;
label_7020cc:
    // 0x7020cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7020ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7020d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x7020d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7020d4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7020d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7020d8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7020d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7020dc: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x7020DCu;
    SET_GPR_U32(ctx, 31, 0x7020E4u);
    ctx->pc = 0x7020E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7020DCu;
    // 0x7020e0: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x7020DCu, 0x7020E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7020E4u;
label_7020e4:
    // 0x7020e4: 0xc1ba5f4  jal         func_6E97D0
    ctx->pc = 0x7020E4u;
    SET_GPR_U32(ctx, 31, 0x7020ECu);
    ctx->pc = 0x6E97D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97D0u, 0x7020E4u, 0x7020ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7020ECu;
label_7020ec:
    // 0x7020ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7020ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7020f0: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x7020f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7020f4: 0xc1f93bc  jal         func_7E4EF0
    ctx->pc = 0x7020F4u;
    SET_GPR_U32(ctx, 31, 0x7020FCu);
    ctx->pc = 0x7020F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7020F4u;
    // 0x7020f8: 0x24060003  addiu       $a2, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4EF0u, 0x7020F4u, 0x7020FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7020FCu;
label_7020fc:
    // 0x7020fc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7020fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x702100: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x702100u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x702104: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x702104u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x702108: 0xa0222af5  sb          $v0, 0x2AF5($at)
    ctx->pc = 0x702108u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912AF5u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912AF5u, _value); } while (0);
    // 0x70210c: 0xa380c872  sb          $zero, -0x378E($gp)
    ctx->pc = 0x70210cu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953074), (uint8_t)GPR_U32(ctx, 0));
    // 0x702110: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x702110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x702114: 0x3e00008  jr          $ra
    ctx->pc = 0x702114u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x702118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x702114u;
        // 0x702118: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x702114u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70211Cu;
    // 0x70211c: 0x0  nop
    ctx->pc = 0x70211cu;
    // NOP
}
