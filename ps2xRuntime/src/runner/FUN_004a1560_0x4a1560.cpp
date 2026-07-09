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

// Function: FUN_004a1560
// Address: 0x4a1560 - 0x4a1640
void FUN_004a1560_0x4a1560(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004a1560_0x4a1560");
#endif

    switch (ctx->pc) {
        case 0x4a1580u: goto label_4a1580;
        case 0x4a1598u: goto label_4a1598;
        case 0x4a15a8u: goto label_4a15a8;
        case 0x4a15b8u: goto label_4a15b8;
        case 0x4a15ccu: goto label_4a15cc;
        case 0x4a15d8u: goto label_4a15d8;
        case 0x4a15e4u: goto label_4a15e4;
        case 0x4a15ecu: goto label_4a15ec;
        case 0x4a15f4u: goto label_4a15f4;
        case 0x4a15fcu: goto label_4a15fc;
        case 0x4a1610u: goto label_4a1610;
        case 0x4a1620u: goto label_4a1620;
        case 0x4a1628u: goto label_4a1628;
        case 0x4a1630u: goto label_4a1630;
        default: break;
    }

    ctx->pc = 0x4a1560u;

    // 0x4a1560: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a1560u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a1564: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a1564u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a1568: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x4a1568u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x4a156c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4A156Cu;
    {
        const bool branch_taken_0x4a156c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1570u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A156Cu;
        // 0x4a1570: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a156c) {
            ctx->pc = 0x4A158Cu;
            goto label_4a158c;
        }
    }
    ctx->pc = 0x4A1574u;
    // 0x4a1574: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4a1574u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4a1578: 0xc1c2648  jal         func_709920
    ctx->pc = 0x4A1578u;
    SET_GPR_U32(ctx, 31, 0x4A1580u);
    ctx->pc = 0x4A157Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1578u;
    // 0x4a157c: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x4A1578u, 0x4A1580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1580u;
label_4a1580:
    // 0x4a1580: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x4a1580u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x4a1584: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4A1584u;
    {
        const bool branch_taken_0x4a1584 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1584u;
        // 0x4a1588: 0xac629f18  sw          $v0, -0x60E8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 4294942488), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a1584) {
            ctx->pc = 0x4A15A0u;
            goto label_4a15a0;
        }
    }
    ctx->pc = 0x4A158Cu;
label_4a158c:
    // 0x4a158c: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x4a158cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x4a1590: 0xc1c2648  jal         func_709920
    ctx->pc = 0x4A1590u;
    SET_GPR_U32(ctx, 31, 0x4A1598u);
    ctx->pc = 0x4A1594u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1590u;
    // 0x4a1594: 0x248484e0  addiu       $a0, $a0, -0x7B20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294935776));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709920u, 0x4A1590u, 0x4A1598u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1598u;
label_4a1598:
    // 0x4a1598: 0x3c030086  lui         $v1, 0x86
    ctx->pc = 0x4a1598u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)134 << 16));
    // 0x4a159c: 0xac629ec0  sw          $v0, -0x6140($v1)
    ctx->pc = 0x4a159cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x859EC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x859EC0u, _value); } while (0);
label_4a15a0:
    // 0x4a15a0: 0xc1e9544  jal         func_7A5510
    ctx->pc = 0x4A15A0u;
    SET_GPR_U32(ctx, 31, 0x4A15A8u);
    ctx->pc = 0x4A15A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A15A0u;
    // 0x4a15a4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5510u, 0x4A15A0u, 0x4A15A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A15A8u;
label_4a15a8:
    // 0x4a15a8: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x4a15a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x4a15ac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4a15acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4a15b0: 0xc1eb082  jal         func_7AC208
    ctx->pc = 0x4A15B0u;
    SET_GPR_U32(ctx, 31, 0x4A15B8u);
    ctx->pc = 0x7AC208u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AC208u, 0x4A15B0u, 0x4A15B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A15B8u;
label_4a15b8:
    // 0x4a15b8: 0x3c04004a  lui         $a0, 0x4A
    ctx->pc = 0x4a15b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)74 << 16));
    // 0x4a15bc: 0x3c05004a  lui         $a1, 0x4A
    ctx->pc = 0x4a15bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)74 << 16));
    // 0x4a15c0: 0x24a51368  addiu       $a1, $a1, 0x1368
    ctx->pc = 0x4a15c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4968));
    // 0x4a15c4: 0xc1e9582  jal         func_7A5608
    ctx->pc = 0x4A15C4u;
    SET_GPR_U32(ctx, 31, 0x4A15CCu);
    ctx->pc = 0x4A15C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A15C4u;
    // 0x4a15c8: 0x24840e70  addiu       $a0, $a0, 0xE70 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 3696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5608u, 0x4A15C4u, 0x4A15CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A15CCu;
label_4a15cc:
    // 0x4a15cc: 0x3c040075  lui         $a0, 0x75
    ctx->pc = 0x4a15ccu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x4a15d0: 0xc1e983e  jal         func_7A60F8
    ctx->pc = 0x4A15D0u;
    SET_GPR_U32(ctx, 31, 0x4A15D8u);
    ctx->pc = 0x4A15D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A15D0u;
    // 0x4a15d4: 0x24849338  addiu       $a0, $a0, -0x6CC8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A60F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A60F8u, 0x4A15D0u, 0x4A15D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A15D8u;
label_4a15d8:
    // 0x4a15d8: 0x3c040075  lui         $a0, 0x75
    ctx->pc = 0x4a15d8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)117 << 16));
    // 0x4a15dc: 0xc1e99e8  jal         func_7A67A0
    ctx->pc = 0x4A15DCu;
    SET_GPR_U32(ctx, 31, 0x4A15E4u);
    ctx->pc = 0x4A15E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A15DCu;
    // 0x4a15e0: 0x24849430  addiu       $a0, $a0, -0x6BD0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294939696));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A67A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A67A0u, 0x4A15DCu, 0x4A15E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A15E4u;
label_4a15e4:
    // 0x4a15e4: 0xc128506  jal         func_4A1418
    ctx->pc = 0x4A15E4u;
    SET_GPR_U32(ctx, 31, 0x4A15ECu);
    ctx->pc = 0x4A1418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1418u, 0x4A15E4u, 0x4A15ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A15ECu;
label_4a15ec:
    // 0x4a15ec: 0xc128758  jal         func_4A1D60
    ctx->pc = 0x4A15ECu;
    SET_GPR_U32(ctx, 31, 0x4A15F4u);
    ctx->pc = 0x4A1D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A1D60u, 0x4A15ECu, 0x4A15F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A15F4u;
label_4a15f4:
    // 0x4a15f4: 0xc1eacd4  jal         func_7AB350
    ctx->pc = 0x4A15F4u;
    SET_GPR_U32(ctx, 31, 0x4A15FCu);
    ctx->pc = 0x4A15F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A15F4u;
    // 0x4a15f8: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AB350u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AB350u, 0x4A15F4u, 0x4A15FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A15FCu;
label_4a15fc:
    // 0x4a15fc: 0x12000006  beqz        $s0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4A15FCu;
    {
        const bool branch_taken_0x4a15fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A1600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A15FCu;
        // 0x4a1600: 0x3c040086  lui         $a0, 0x86 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a15fc) {
            ctx->pc = 0x4A1618u;
            goto label_4a1618;
        }
    }
    ctx->pc = 0x4A1604u;
    // 0x4a1604: 0x3c040086  lui         $a0, 0x86
    ctx->pc = 0x4a1604u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)134 << 16));
    // 0x4a1608: 0xc1e9b08  jal         func_7A6C20
    ctx->pc = 0x4A1608u;
    SET_GPR_U32(ctx, 31, 0x4A1610u);
    ctx->pc = 0x4A160Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1608u;
    // 0x4a160c: 0x24849f18  addiu       $a0, $a0, -0x60E8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942488));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6C20u, 0x4A1608u, 0x4A1610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1610u;
label_4a1610:
    // 0x4a1610: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x4A1610u;
    {
        const bool branch_taken_0x4a1610 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a1610) {
            ctx->pc = 0x4A1620u;
            goto label_4a1620;
        }
    }
    ctx->pc = 0x4A1618u;
label_4a1618:
    // 0x4a1618: 0xc1e9b08  jal         func_7A6C20
    ctx->pc = 0x4A1618u;
    SET_GPR_U32(ctx, 31, 0x4A1620u);
    ctx->pc = 0x4A161Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1618u;
    // 0x4a161c: 0x24849ec0  addiu       $a0, $a0, -0x6140 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294942400));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A6C20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A6C20u, 0x4A1618u, 0x4A1620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1620u;
label_4a1620:
    // 0x4a1620: 0xc1ea7b8  jal         func_7A9EE0
    ctx->pc = 0x4A1620u;
    SET_GPR_U32(ctx, 31, 0x4A1628u);
    ctx->pc = 0x4A1624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A1620u;
    // 0x4a1624: 0x2404000d  addiu       $a0, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A9EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A9EE0u, 0x4A1620u, 0x4A1628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1628u;
label_4a1628:
    // 0x4a1628: 0xc1284f6  jal         func_4A13D8
    ctx->pc = 0x4A1628u;
    SET_GPR_U32(ctx, 31, 0x4A1630u);
    ctx->pc = 0x4A13D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A13D8u, 0x4A1628u, 0x4A1630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A1630u;
label_4a1630:
    // 0x4a1630: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a1630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a1634: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a1634u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a1638: 0x3e00008  jr          $ra
    ctx->pc = 0x4A1638u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A163Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A1638u;
        // 0x4a163c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A1638u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A1640u;
}
