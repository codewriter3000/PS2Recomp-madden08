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

// Function: FUN_00546fd8
// Address: 0x546fd8 - 0x5474b0
void FUN_00546fd8_0x546fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00546fd8_0x546fd8");
#endif

    switch (ctx->pc) {
        case 0x546ff4u: goto label_546ff4;
        case 0x547004u: goto label_547004;
        case 0x54700cu: goto label_54700c;
        case 0x54701cu: goto label_54701c;
        case 0x547038u: goto label_547038;
        case 0x547048u: goto label_547048;
        case 0x54705cu: goto label_54705c;
        case 0x5470e4u: goto label_5470e4;
        case 0x5470fcu: goto label_5470fc;
        case 0x547130u: goto label_547130;
        case 0x547150u: goto label_547150;
        case 0x54716cu: goto label_54716c;
        case 0x54717cu: goto label_54717c;
        case 0x547190u: goto label_547190;
        case 0x5471b0u: goto label_5471b0;
        case 0x5471d0u: goto label_5471d0;
        case 0x5471e4u: goto label_5471e4;
        case 0x547228u: goto label_547228;
        case 0x54723cu: goto label_54723c;
        case 0x54725cu: goto label_54725c;
        case 0x5472a8u: goto label_5472a8;
        case 0x5472b4u: goto label_5472b4;
        case 0x547304u: goto label_547304;
        case 0x547324u: goto label_547324;
        case 0x547364u: goto label_547364;
        case 0x547374u: goto label_547374;
        case 0x547388u: goto label_547388;
        case 0x547420u: goto label_547420;
        case 0x54743cu: goto label_54743c;
        case 0x547454u: goto label_547454;
        case 0x547494u: goto label_547494;
        default: break;
    }

    ctx->pc = 0x546fd8u;

    // 0x546fd8: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x546fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x546fdc: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x546fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x546fe0: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x546fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x546fe4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x546fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x546fe8: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x546fe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x546fec: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x546FECu;
    SET_GPR_U32(ctx, 31, 0x546FF4u);
    ctx->pc = 0x546FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546FECu;
    // 0x546ff0: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x546FECu, 0x546FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x546FF4u;
label_546ff4:
    // 0x546ff4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x546ff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546ff8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x546ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x546ffc: 0xc1517c0  jal         func_545F00
    ctx->pc = 0x546FFCu;
    SET_GPR_U32(ctx, 31, 0x547004u);
    ctx->pc = 0x547000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x546FFCu;
    // 0x547000: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545F00u, 0x546FFCu, 0x547004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547004u;
label_547004:
    // 0x547004: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x547004u;
    SET_GPR_U32(ctx, 31, 0x54700Cu);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x547004u, 0x54700Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54700Cu;
label_54700c:
    // 0x54700c: 0x1040011d  beqz        $v0, . + 4 + (0x11D << 2)
    ctx->pc = 0x54700Cu;
    {
        const bool branch_taken_0x54700c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54700Cu;
        // 0x547010: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54700c) {
            ctx->pc = 0x547484u;
            goto label_547484;
        }
    }
    ctx->pc = 0x547014u;
    // 0x547014: 0xc15203c  jal         func_5480F0
    ctx->pc = 0x547014u;
    SET_GPR_U32(ctx, 31, 0x54701Cu);
    ctx->pc = 0x547018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547014u;
    // 0x547018: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5480F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5480F0u, 0x547014u, 0x54701Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54701Cu;
label_54701c:
    // 0x54701c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x54701cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x547020: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x547020u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
    // 0x547024: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x547024u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x547028: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x547028u;
    {
        const bool branch_taken_0x547028 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x547028) {
            ctx->pc = 0x54702Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547028u;
            // 0x54702c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547054u;
            goto label_547054;
        }
    }
    ctx->pc = 0x547030u;
    // 0x547030: 0xc18cdd8  jal         func_633760
    ctx->pc = 0x547030u;
    SET_GPR_U32(ctx, 31, 0x547038u);
    ctx->pc = 0x633760u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633760u, 0x547030u, 0x547038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547038u;
label_547038:
    // 0x547038: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x547038u;
    {
        const bool branch_taken_0x547038 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54703Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547038u;
        // 0x54703c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547038) {
            ctx->pc = 0x547050u;
            goto label_547050;
        }
    }
    ctx->pc = 0x547040u;
    // 0x547040: 0xc151292  jal         func_544A48
    ctx->pc = 0x547040u;
    SET_GPR_U32(ctx, 31, 0x547048u);
    ctx->pc = 0x547044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547040u;
    // 0x547044: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544A48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544A48u, 0x547040u, 0x547048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547048u;
label_547048:
    // 0x547048: 0x14400113  bnez        $v0, . + 4 + (0x113 << 2)
    ctx->pc = 0x547048u;
    {
        const bool branch_taken_0x547048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x54704Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547048u;
        // 0x54704c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547048) {
            ctx->pc = 0x547498u;
            goto label_547498;
        }
    }
    ctx->pc = 0x547050u;
label_547050:
    // 0x547050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x547050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_547054:
    // 0x547054: 0xc1512ce  jal         func_544B38
    ctx->pc = 0x547054u;
    SET_GPR_U32(ctx, 31, 0x54705Cu);
    ctx->pc = 0x547058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547054u;
    // 0x547058: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x544B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544B38u, 0x547054u, 0x54705Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54705Cu;
label_54705c:
    // 0x54705c: 0x1440010e  bnez        $v0, . + 4 + (0x10E << 2)
    ctx->pc = 0x54705Cu;
    {
        const bool branch_taken_0x54705c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54705Cu;
        // 0x547060: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54705c) {
            ctx->pc = 0x547498u;
            goto label_547498;
        }
    }
    ctx->pc = 0x547064u;
    // 0x547064: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x547064u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x547068: 0x30420020  andi        $v0, $v0, 0x20
    ctx->pc = 0x547068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)32);
    // 0x54706c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x54706Cu;
    {
        const bool branch_taken_0x54706c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54706Cu;
        // 0x547070: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54706c) {
            ctx->pc = 0x547084u;
            goto label_547084;
        }
    }
    ctx->pc = 0x547074u;
    // 0x547074: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x547074u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x547078: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x547078u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x54707c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x54707cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x547080: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x547080u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
label_547084:
    // 0x547084: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x547084u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x547088: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x547088u;
    {
        const bool branch_taken_0x547088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54708Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547088u;
        // 0x54708c: 0x93a20062  lbu         $v0, 0x62($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547088) {
            ctx->pc = 0x5470E8u;
            goto label_5470e8;
        }
    }
    ctx->pc = 0x547090u;
    // 0x547090: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x547090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x547094: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x547094u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x547098: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x547098u;
    {
        const bool branch_taken_0x547098 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54709Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547098u;
        // 0x54709c: 0x93a30062  lbu         $v1, 0x62($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547098) {
            ctx->pc = 0x5470E4u;
            goto label_5470e4;
        }
    }
    ctx->pc = 0x5470A0u;
    // 0x5470a0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x5470a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x5470a4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5470A4u;
    {
        const bool branch_taken_0x5470a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5470a4) {
            ctx->pc = 0x5470A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5470A4u;
            // 0x5470a8: 0x96230226  lhu         $v1, 0x226($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 550)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5470C8u;
            goto label_5470c8;
        }
    }
    ctx->pc = 0x5470ACu;
    // 0x5470ac: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x5470acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x5470b0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5470B0u;
    {
        const bool branch_taken_0x5470b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5470b0) {
            ctx->pc = 0x5470B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5470B0u;
            // 0x5470b4: 0x96230226  lhu         $v1, 0x226($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 550)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5470C8u;
            goto label_5470c8;
        }
    }
    ctx->pc = 0x5470B8u;
    // 0x5470b8: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x5470b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x5470bc: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5470BCu;
    {
        const bool branch_taken_0x5470bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5470C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5470BCu;
        // 0x5470c0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5470bc) {
            ctx->pc = 0x5470D8u;
            goto label_5470d8;
        }
    }
    ctx->pc = 0x5470C4u;
    // 0x5470c4: 0x96230226  lhu         $v1, 0x226($s1)
    ctx->pc = 0x5470c4u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 550)));
label_5470c8:
    // 0x5470c8: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x5470c8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5470cc: 0x14620006  bne         $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5470CCu;
    {
        const bool branch_taken_0x5470cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5470D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5470CCu;
        // 0x5470d0: 0x93a20062  lbu         $v0, 0x62($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5470cc) {
            ctx->pc = 0x5470E8u;
            goto label_5470e8;
        }
    }
    ctx->pc = 0x5470D4u;
    // 0x5470d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5470d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_5470d8:
    // 0x5470d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5470d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5470dc: 0xc16e3f8  jal         func_5B8FE0
    ctx->pc = 0x5470DCu;
    SET_GPR_U32(ctx, 31, 0x5470E4u);
    ctx->pc = 0x5470E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5470DCu;
    // 0x5470e0: 0xa2220215  sb          $v0, 0x215($s1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B8FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B8FE0u, 0x5470DCu, 0x5470E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5470E4u;
label_5470e4:
    // 0x5470e4: 0x93a20062  lbu         $v0, 0x62($sp)
    ctx->pc = 0x5470e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
label_5470e8:
    // 0x5470e8: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5470e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5470ec: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5470ECu;
    {
        const bool branch_taken_0x5470ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5470F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5470ECu;
        // 0x5470f0: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5470ec) {
            ctx->pc = 0x54711Cu;
            goto label_54711c;
        }
    }
    ctx->pc = 0x5470F4u;
    // 0x5470f4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5470F4u;
    SET_GPR_U32(ctx, 31, 0x5470FCu);
    ctx->pc = 0x5470F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5470F4u;
    // 0x5470f8: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5470F4u, 0x5470FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5470FCu;
label_5470fc:
    // 0x5470fc: 0x16020007  bne         $s0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5470FCu;
    {
        const bool branch_taken_0x5470fc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x547100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5470FCu;
        // 0x547100: 0x93a20058  lbu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5470fc) {
            ctx->pc = 0x54711Cu;
            goto label_54711c;
        }
    }
    ctx->pc = 0x547104u;
    // 0x547104: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x547104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x547108: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x547108u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x54710c: 0xa2230215  sb          $v1, 0x215($s1)
    ctx->pc = 0x54710cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 3));
    // 0x547110: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x547110u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x547114: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x547114u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x547118: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x547118u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
label_54711c:
    // 0x54711c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x54711cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x547120: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x547120u;
    {
        const bool branch_taken_0x547120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547120u;
        // 0x547124: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547120) {
            ctx->pc = 0x547198u;
            goto label_547198;
        }
    }
    ctx->pc = 0x547128u;
    // 0x547128: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x547128u;
    SET_GPR_U32(ctx, 31, 0x547130u);
    ctx->pc = 0x54712Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547128u;
    // 0x54712c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x547128u, 0x547130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547130u;
label_547130:
    // 0x547130: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x547130u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x547134: 0x14430014  bne         $v0, $v1, . + 4 + (0x14 << 2)
    ctx->pc = 0x547134u;
    {
        const bool branch_taken_0x547134 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x547138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547134u;
        // 0x547138: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547134) {
            ctx->pc = 0x547188u;
            goto label_547188;
        }
    }
    ctx->pc = 0x54713Cu;
    // 0x54713c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x54713cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547140: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x547140u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x547144: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x547144u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x547148: 0xc182498  jal         func_609260
    ctx->pc = 0x547148u;
    SET_GPR_U32(ctx, 31, 0x547150u);
    ctx->pc = 0x54714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547148u;
    // 0x54714c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609260u, 0x547148u, 0x547150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547150u;
label_547150:
    // 0x547150: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x547150u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547154: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x547154u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x547158: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x547158u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x54715c: 0x1202000a  beq         $s0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x54715Cu;
    {
        const bool branch_taken_0x54715c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x547160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54715Cu;
        // 0x547160: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54715c) {
            ctx->pc = 0x547188u;
            goto label_547188;
        }
    }
    ctx->pc = 0x547164u;
    // 0x547164: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x547164u;
    SET_GPR_U32(ctx, 31, 0x54716Cu);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x547164u, 0x54716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54716Cu;
label_54716c:
    // 0x54716c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x54716cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547170: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x547170u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547174: 0xc18250e  jal         func_609438
    ctx->pc = 0x547174u;
    SET_GPR_U32(ctx, 31, 0x54717Cu);
    ctx->pc = 0x547178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547174u;
    // 0x547178: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609438u, 0x547174u, 0x54717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54717Cu;
label_54717c:
    // 0x54717c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x54717cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x547180: 0x1043006a  beq         $v0, $v1, . + 4 + (0x6A << 2)
    ctx->pc = 0x547180u;
    {
        const bool branch_taken_0x547180 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x547184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547180u;
        // 0x547184: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547180) {
            ctx->pc = 0x54732Cu;
            goto label_54732c;
        }
    }
    ctx->pc = 0x547188u;
label_547188:
    // 0x547188: 0xc138ede  jal         func_4E3B78
    ctx->pc = 0x547188u;
    SET_GPR_U32(ctx, 31, 0x547190u);
    ctx->pc = 0x54718Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547188u;
    // 0x54718c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3B78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3B78u, 0x547188u, 0x547190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547190u;
label_547190:
    // 0x547190: 0x54400067  bnel        $v0, $zero, . + 4 + (0x67 << 2)
    ctx->pc = 0x547190u;
    {
        const bool branch_taken_0x547190 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x547190) {
            ctx->pc = 0x547194u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547190u;
            // 0x547194: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547330u;
            goto label_547330;
        }
    }
    ctx->pc = 0x547198u;
label_547198:
    // 0x547198: 0x93a20058  lbu         $v0, 0x58($sp)
    ctx->pc = 0x547198u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x54719c: 0x30420008  andi        $v0, $v0, 0x8
    ctx->pc = 0x54719cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)8);
    // 0x5471a0: 0x10400050  beqz        $v0, . + 4 + (0x50 << 2)
    ctx->pc = 0x5471A0u;
    {
        const bool branch_taken_0x5471a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5471A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5471A0u;
        // 0x5471a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5471a0) {
            ctx->pc = 0x5472E4u;
            goto label_5472e4;
        }
    }
    ctx->pc = 0x5471A8u;
    // 0x5471a8: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x5471A8u;
    SET_GPR_U32(ctx, 31, 0x5471B0u);
    ctx->pc = 0x5471ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5471A8u;
    // 0x5471ac: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x5471A8u, 0x5471B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5471B0u;
label_5471b0:
    // 0x5471b0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x5471b0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5471b4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5471b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5471b8: 0x10620039  beq         $v1, $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x5471B8u;
    {
        const bool branch_taken_0x5471b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5471BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5471B8u;
        // 0x5471bc: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5471b8) {
            ctx->pc = 0x5472A0u;
            goto label_5472a0;
        }
    }
    ctx->pc = 0x5471C0u;
    // 0x5471c0: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5471C0u;
    {
        const bool branch_taken_0x5471c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5471c0) {
            ctx->pc = 0x5472A0u;
            goto label_5472a0;
        }
    }
    ctx->pc = 0x5471C8u;
    // 0x5471c8: 0xc147480  jal         func_51D200
    ctx->pc = 0x5471C8u;
    SET_GPR_U32(ctx, 31, 0x5471D0u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5471C8u, 0x5471D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5471D0u;
label_5471d0:
    // 0x5471d0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5471d0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5471d4: 0x1200001f  beqz        $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x5471D4u;
    {
        const bool branch_taken_0x5471d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x5471d4) {
            ctx->pc = 0x547254u;
            goto label_547254;
        }
    }
    ctx->pc = 0x5471DCu;
    // 0x5471dc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x5471DCu;
    SET_GPR_U32(ctx, 31, 0x5471E4u);
    ctx->pc = 0x5471E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5471DCu;
    // 0x5471e0: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x5471DCu, 0x5471E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5471E4u;
label_5471e4:
    // 0x5471e4: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x5471e4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x5471e8: 0x24020045  addiu       $v0, $zero, 0x45
    ctx->pc = 0x5471e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 69));
    // 0x5471ec: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5471ECu;
    {
        const bool branch_taken_0x5471ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5471F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5471ECu;
        // 0x5471f0: 0x24020027  addiu       $v0, $zero, 0x27 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5471ec) {
            ctx->pc = 0x54720Cu;
            goto label_54720c;
        }
    }
    ctx->pc = 0x5471F4u;
    // 0x5471f4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5471F4u;
    {
        const bool branch_taken_0x5471f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5471F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5471F4u;
        // 0x5471f8: 0x24040035  addiu       $a0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5471f4) {
            ctx->pc = 0x54720Cu;
            goto label_54720c;
        }
    }
    ctx->pc = 0x5471FCu;
    // 0x5471fc: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x5471fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x547200: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x547200u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x547204: 0x14640013  bne         $v1, $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x547204u;
    {
        const bool branch_taken_0x547204 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x547204) {
            ctx->pc = 0x547254u;
            goto label_547254;
        }
    }
    ctx->pc = 0x54720Cu;
label_54720c:
    // 0x54720c: 0x8f828ecc  lw          $v0, -0x7134($gp)
    ctx->pc = 0x54720cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x547210: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x547210u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x547214: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x547214u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x547218: 0x1464000e  bne         $v1, $a0, . + 4 + (0xE << 2)
    ctx->pc = 0x547218u;
    {
        const bool branch_taken_0x547218 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x54721Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547218u;
        // 0x54721c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547218) {
            ctx->pc = 0x547254u;
            goto label_547254;
        }
    }
    ctx->pc = 0x547220u;
    // 0x547220: 0xc138ea4  jal         func_4E3A90
    ctx->pc = 0x547220u;
    SET_GPR_U32(ctx, 31, 0x547228u);
    ctx->pc = 0x547224u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547220u;
    // 0x547224: 0x24050003  addiu       $a1, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E3A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E3A90u, 0x547220u, 0x547228u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547228u;
label_547228:
    // 0x547228: 0x54400041  bnel        $v0, $zero, . + 4 + (0x41 << 2)
    ctx->pc = 0x547228u;
    {
        const bool branch_taken_0x547228 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x547228) {
            ctx->pc = 0x54722Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547228u;
            // 0x54722c: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x547330u;
            goto label_547330;
        }
    }
    ctx->pc = 0x547230u;
    // 0x547230: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x547230u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547234: 0xc12fbcc  jal         func_4BEF30
    ctx->pc = 0x547234u;
    SET_GPR_U32(ctx, 31, 0x54723Cu);
    ctx->pc = 0x547238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547234u;
    // 0x547238: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4BEF30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BEF30u, 0x547234u, 0x54723Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54723Cu;
label_54723c:
    // 0x54723c: 0x1040002c  beqz        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x54723Cu;
    {
        const bool branch_taken_0x54723c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54723Cu;
        // 0x547240: 0x8f848ecc  lw          $a0, -0x7134($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54723c) {
            ctx->pc = 0x5472F0u;
            goto label_5472f0;
        }
    }
    ctx->pc = 0x547244u;
    // 0x547244: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x547244u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x547248: 0xa0800008  sb          $zero, 0x8($a0)
    ctx->pc = 0x547248u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
    // 0x54724c: 0x10000039  b           . + 4 + (0x39 << 2)
    ctx->pc = 0x54724Cu;
    {
        const bool branch_taken_0x54724c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54724Cu;
        // 0x547250: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54724c) {
            ctx->pc = 0x547334u;
            goto label_547334;
        }
    }
    ctx->pc = 0x547254u;
label_547254:
    // 0x547254: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x547254u;
    SET_GPR_U32(ctx, 31, 0x54725Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x547254u, 0x54725Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54725Cu;
label_54725c:
    // 0x54725c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x54725cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x547260: 0x262401b0  addiu       $a0, $s1, 0x1B0
    ctx->pc = 0x547260u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x547264: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x547264u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x547268: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x547268u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x54726c: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x54726cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x547270: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x547270u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x547274: 0xafa20074  sw          $v0, 0x74($sp)
    ctx->pc = 0x547274u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 116), GPR_U32(ctx, 2));
    // 0x547278: 0xc7a00074  lwc1        $f0, 0x74($sp)
    ctx->pc = 0x547278u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 116)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x54727c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x54727cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x547280: 0x0  nop
    ctx->pc = 0x547280u;
    // NOP
    // 0x547284: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x547284u;
    {
        const bool branch_taken_0x547284 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x547288u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547284u;
        // 0x547288: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547284) {
            ctx->pc = 0x547290u;
            goto label_547290;
        }
    }
    ctx->pc = 0x54728Cu;
    // 0x54728c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x54728cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_547290:
    // 0x547290: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x547290u;
    {
        const bool branch_taken_0x547290 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x547294u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547290u;
        // 0x547294: 0x2402002a  addiu       $v0, $zero, 0x2A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 42));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547290) {
            ctx->pc = 0x5472F0u;
            goto label_5472f0;
        }
    }
    ctx->pc = 0x547298u;
    // 0x547298: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x547298u;
    {
        const bool branch_taken_0x547298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54729Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547298u;
        // 0x54729c: 0xa2220215  sb          $v0, 0x215($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547298) {
            ctx->pc = 0x5472F0u;
            goto label_5472f0;
        }
    }
    ctx->pc = 0x5472A0u;
label_5472a0:
    // 0x5472a0: 0xc182856  jal         func_60A158
    ctx->pc = 0x5472A0u;
    SET_GPR_U32(ctx, 31, 0x5472A8u);
    ctx->pc = 0x5472A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5472A0u;
    // 0x5472a4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60A158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60A158u, 0x5472A0u, 0x5472A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5472A8u;
label_5472a8:
    // 0x5472a8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5472a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5472ac: 0xc1302a6  jal         func_4C0A98
    ctx->pc = 0x5472ACu;
    SET_GPR_U32(ctx, 31, 0x5472B4u);
    ctx->pc = 0x5472B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5472ACu;
    // 0x5472b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4C0A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4C0A98u, 0x5472ACu, 0x5472B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5472B4u;
label_5472b4:
    // 0x5472b4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5472B4u;
    {
        const bool branch_taken_0x5472b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5472B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5472B4u;
        // 0x5472b8: 0x8f848ecc  lw          $a0, -0x7134($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5472b4) {
            ctx->pc = 0x5472F0u;
            goto label_5472f0;
        }
    }
    ctx->pc = 0x5472BCu;
    // 0x5472bc: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5472bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5472c0: 0x90820008  lbu         $v0, 0x8($a0)
    ctx->pc = 0x5472c0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x5472c4: 0x1443000b  bne         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x5472C4u;
    {
        const bool branch_taken_0x5472c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5472C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5472C4u;
        // 0x5472c8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5472c4) {
            ctx->pc = 0x5472F4u;
            goto label_5472f4;
        }
    }
    ctx->pc = 0x5472CCu;
    // 0x5472cc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5472ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x5472d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5472d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5472d4: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x5472d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x5472d8: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x5472d8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x5472dc: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x5472DCu;
    {
        const bool branch_taken_0x5472dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5472E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5472DCu;
        // 0x5472e0: 0xa0800008  sb          $zero, 0x8($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5472dc) {
            ctx->pc = 0x547498u;
            goto label_547498;
        }
    }
    ctx->pc = 0x5472E4u;
label_5472e4:
    // 0x5472e4: 0x8f838ecc  lw          $v1, -0x7134($gp)
    ctx->pc = 0x5472e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938316)));
    // 0x5472e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5472e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5472ec: 0xa0620008  sb          $v0, 0x8($v1)
    ctx->pc = 0x5472ecu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 8), (uint8_t)GPR_U32(ctx, 2));
label_5472f0:
    // 0x5472f0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5472f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_5472f4:
    // 0x5472f4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5472f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5472f8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5472f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5472fc: 0xc1519bc  jal         func_5466F0
    ctx->pc = 0x5472FCu;
    SET_GPR_U32(ctx, 31, 0x547304u);
    ctx->pc = 0x547300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5472FCu;
    // 0x547300: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5466F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5466F0u, 0x5472FCu, 0x547304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547304u;
label_547304:
    // 0x547304: 0x14400064  bnez        $v0, . + 4 + (0x64 << 2)
    ctx->pc = 0x547304u;
    {
        const bool branch_taken_0x547304 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547304u;
        // 0x547308: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547304) {
            ctx->pc = 0x547498u;
            goto label_547498;
        }
    }
    ctx->pc = 0x54730Cu;
    // 0x54730c: 0x93a20061  lbu         $v0, 0x61($sp)
    ctx->pc = 0x54730cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 97)));
    // 0x547310: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x547310u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x547314: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x547314u;
    {
        const bool branch_taken_0x547314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547314u;
        // 0x547318: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547314) {
            ctx->pc = 0x547340u;
            goto label_547340;
        }
    }
    ctx->pc = 0x54731Cu;
    // 0x54731c: 0xc133c36  jal         func_4CF0D8
    ctx->pc = 0x54731Cu;
    SET_GPR_U32(ctx, 31, 0x547324u);
    ctx->pc = 0x547320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54731Cu;
    // 0x547320: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF0D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF0D8u, 0x54731Cu, 0x547324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547324u;
label_547324:
    // 0x547324: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x547324u;
    {
        const bool branch_taken_0x547324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547324u;
        // 0x547328: 0x93a20060  lbu         $v0, 0x60($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547324) {
            ctx->pc = 0x547344u;
            goto label_547344;
        }
    }
    ctx->pc = 0x54732Cu;
label_54732c:
    // 0x54732c: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x54732cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_547330:
    // 0x547330: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x547330u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_547334:
    // 0x547334: 0x34634000  ori         $v1, $v1, 0x4000
    ctx->pc = 0x547334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16384);
    // 0x547338: 0x10000057  b           . + 4 + (0x57 << 2)
    ctx->pc = 0x547338u;
    {
        const bool branch_taken_0x547338 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54733Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547338u;
        // 0x54733c: 0xae23000c  sw          $v1, 0xC($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547338) {
            ctx->pc = 0x547498u;
            goto label_547498;
        }
    }
    ctx->pc = 0x547340u;
label_547340:
    // 0x547340: 0x93a20060  lbu         $v0, 0x60($sp)
    ctx->pc = 0x547340u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 96)));
label_547344:
    // 0x547344: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x547344u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x547348: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x547348u;
    {
        const bool branch_taken_0x547348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547348u;
        // 0x54734c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547348) {
            ctx->pc = 0x547390u;
            goto label_547390;
        }
    }
    ctx->pc = 0x547350u;
    // 0x547350: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x547350u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x547354: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x547354u;
    {
        const bool branch_taken_0x547354 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x547354) {
            ctx->pc = 0x547380u;
            goto label_547380;
        }
    }
    ctx->pc = 0x54735Cu;
    // 0x54735c: 0xc10576a  jal         func_415DA8
    ctx->pc = 0x54735Cu;
    SET_GPR_U32(ctx, 31, 0x547364u);
    ctx->pc = 0x415DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415DA8u, 0x54735Cu, 0x547364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547364u;
label_547364:
    // 0x547364: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x547364u;
    {
        const bool branch_taken_0x547364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x547364) {
            ctx->pc = 0x547380u;
            goto label_547380;
        }
    }
    ctx->pc = 0x54736Cu;
    // 0x54736c: 0xc1c597c  jal         func_7165F0
    ctx->pc = 0x54736Cu;
    SET_GPR_U32(ctx, 31, 0x547374u);
    ctx->pc = 0x7165F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7165F0u, 0x54736Cu, 0x547374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547374u;
label_547374:
    // 0x547374: 0x90430006  lbu         $v1, 0x6($v0)
    ctx->pc = 0x547374u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x547378: 0x14600047  bnez        $v1, . + 4 + (0x47 << 2)
    ctx->pc = 0x547378u;
    {
        const bool branch_taken_0x547378 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x54737Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547378u;
        // 0x54737c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547378) {
            ctx->pc = 0x547498u;
            goto label_547498;
        }
    }
    ctx->pc = 0x547380u;
label_547380:
    // 0x547380: 0xc1516ea  jal         func_545BA8
    ctx->pc = 0x547380u;
    SET_GPR_U32(ctx, 31, 0x547388u);
    ctx->pc = 0x547384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547380u;
    // 0x547384: 0x92240008  lbu         $a0, 0x8($s1) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x545BA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x545BA8u, 0x547380u, 0x547388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547388u;
label_547388:
    // 0x547388: 0x10000043  b           . + 4 + (0x43 << 2)
    ctx->pc = 0x547388u;
    {
        const bool branch_taken_0x547388 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x54738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547388u;
        // 0x54738c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547388) {
            ctx->pc = 0x547498u;
            goto label_547498;
        }
    }
    ctx->pc = 0x547390u;
label_547390:
    // 0x547390: 0x93a30062  lbu         $v1, 0x62($sp)
    ctx->pc = 0x547390u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x547394: 0x30620002  andi        $v0, $v1, 0x2
    ctx->pc = 0x547394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)2);
    // 0x547398: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x547398u;
    {
        const bool branch_taken_0x547398 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x547398) {
            ctx->pc = 0x54739Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x547398u;
            // 0x54739c: 0x8e230400  lw          $v1, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5473BCu;
            goto label_5473bc;
        }
    }
    ctx->pc = 0x5473A0u;
    // 0x5473a0: 0x30620004  andi        $v0, $v1, 0x4
    ctx->pc = 0x5473a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)4);
    // 0x5473a4: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5473A4u;
    {
        const bool branch_taken_0x5473a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5473a4) {
            ctx->pc = 0x5473A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5473A4u;
            // 0x5473a8: 0x8e230400  lw          $v1, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5473BCu;
            goto label_5473bc;
        }
    }
    ctx->pc = 0x5473ACu;
    // 0x5473ac: 0x30620008  andi        $v0, $v1, 0x8
    ctx->pc = 0x5473acu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)8);
    // 0x5473b0: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5473B0u;
    {
        const bool branch_taken_0x5473b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5473B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5473B0u;
        // 0x5473b4: 0x30620010  andi        $v0, $v1, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5473b0) {
            ctx->pc = 0x5473D4u;
            goto label_5473d4;
        }
    }
    ctx->pc = 0x5473B8u;
    // 0x5473b8: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x5473b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
label_5473bc:
    // 0x5473bc: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5473bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5473c0: 0x10620002  beq         $v1, $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5473C0u;
    {
        const bool branch_taken_0x5473c0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5473C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5473C0u;
        // 0x5473c4: 0x2402003c  addiu       $v0, $zero, 0x3C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5473c0) {
            ctx->pc = 0x5473CCu;
            goto label_5473cc;
        }
    }
    ctx->pc = 0x5473C8u;
    // 0x5473c8: 0xa6220226  sh          $v0, 0x226($s1)
    ctx->pc = 0x5473c8u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 550), (uint16_t)GPR_U32(ctx, 2));
label_5473cc:
    // 0x5473cc: 0x93a30062  lbu         $v1, 0x62($sp)
    ctx->pc = 0x5473ccu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
    // 0x5473d0: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x5473d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
label_5473d4:
    // 0x5473d4: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x5473D4u;
    {
        const bool branch_taken_0x5473d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5473d4) {
            ctx->pc = 0x5473D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5473D4u;
            // 0x5473d8: 0x8e230400  lw          $v1, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5473F8u;
            goto label_5473f8;
        }
    }
    ctx->pc = 0x5473DCu;
    // 0x5473dc: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x5473dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x5473e0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5473E0u;
    {
        const bool branch_taken_0x5473e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5473e0) {
            ctx->pc = 0x5473E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5473E0u;
            // 0x5473e4: 0x8e230400  lw          $v1, 0x400($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5473F8u;
            goto label_5473f8;
        }
    }
    ctx->pc = 0x5473E8u;
    // 0x5473e8: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x5473e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x5473ec: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x5473ECu;
    {
        const bool branch_taken_0x5473ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5473F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5473ECu;
        // 0x5473f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5473ec) {
            ctx->pc = 0x547488u;
            goto label_547488;
        }
    }
    ctx->pc = 0x5473F4u;
    // 0x5473f4: 0x8e230400  lw          $v1, 0x400($s1)
    ctx->pc = 0x5473f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
label_5473f8:
    // 0x5473f8: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x5473f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5473fc: 0x10620021  beq         $v1, $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x5473FCu;
    {
        const bool branch_taken_0x5473fc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x547400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5473FCu;
        // 0x547400: 0x3402ffff  ori         $v0, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5473fc) {
            ctx->pc = 0x547484u;
            goto label_547484;
        }
    }
    ctx->pc = 0x547404u;
    // 0x547404: 0x96230226  lhu         $v1, 0x226($s1)
    ctx->pc = 0x547404u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 550)));
    // 0x547408: 0x1062001f  beq         $v1, $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x547408u;
    {
        const bool branch_taken_0x547408 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x54740Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547408u;
        // 0x54740c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547408) {
            ctx->pc = 0x547488u;
            goto label_547488;
        }
    }
    ctx->pc = 0x547410u;
    // 0x547410: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x547410u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x547414: 0x34424000  ori         $v0, $v0, 0x4000
    ctx->pc = 0x547414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
    // 0x547418: 0xc147480  jal         func_51D200
    ctx->pc = 0x547418u;
    SET_GPR_U32(ctx, 31, 0x547420u);
    ctx->pc = 0x54741Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x547418u;
    // 0x54741c: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x547418u, 0x547420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547420u;
label_547420:
    // 0x547420: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x547420u;
    {
        const bool branch_taken_0x547420 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547420u;
        // 0x547424: 0x93a30062  lbu         $v1, 0x62($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 98)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547420) {
            ctx->pc = 0x547484u;
            goto label_547484;
        }
    }
    ctx->pc = 0x547428u;
    // 0x547428: 0x30620010  andi        $v0, $v1, 0x10
    ctx->pc = 0x547428u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16);
    // 0x54742c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x54742Cu;
    {
        const bool branch_taken_0x54742c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x547430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54742Cu;
        // 0x547430: 0x30620020  andi        $v0, $v1, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x54742c) {
            ctx->pc = 0x54746Cu;
            goto label_54746c;
        }
    }
    ctx->pc = 0x547434u;
    // 0x547434: 0xc147480  jal         func_51D200
    ctx->pc = 0x547434u;
    SET_GPR_U32(ctx, 31, 0x54743Cu);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x547434u, 0x54743Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x54743Cu;
label_54743c:
    // 0x54743c: 0x90430318  lbu         $v1, 0x318($v0)
    ctx->pc = 0x54743cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 792)));
    // 0x547440: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x547440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x547444: 0x1062000e  beq         $v1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x547444u;
    {
        const bool branch_taken_0x547444 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x547448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547444u;
        // 0x547448: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547444) {
            ctx->pc = 0x547480u;
            goto label_547480;
        }
    }
    ctx->pc = 0x54744Cu;
    // 0x54744c: 0xc147480  jal         func_51D200
    ctx->pc = 0x54744Cu;
    SET_GPR_U32(ctx, 31, 0x547454u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x54744Cu, 0x547454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547454u;
label_547454:
    // 0x547454: 0x90430318  lbu         $v1, 0x318($v0)
    ctx->pc = 0x547454u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 792)));
    // 0x547458: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x547458u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x54745c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x54745Cu;
    {
        const bool branch_taken_0x54745c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x547460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54745Cu;
        // 0x547460: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54745c) {
            ctx->pc = 0x547488u;
            goto label_547488;
        }
    }
    ctx->pc = 0x547464u;
    // 0x547464: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x547464u;
    {
        const bool branch_taken_0x547464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x547468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547464u;
        // 0x547468: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547464) {
            ctx->pc = 0x547480u;
            goto label_547480;
        }
    }
    ctx->pc = 0x54746Cu;
label_54746c:
    // 0x54746c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x54746Cu;
    {
        const bool branch_taken_0x54746c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x547470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x54746Cu;
        // 0x547470: 0x2402002c  addiu       $v0, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x54746c) {
            ctx->pc = 0x547480u;
            goto label_547480;
        }
    }
    ctx->pc = 0x547474u;
    // 0x547474: 0x30620040  andi        $v0, $v1, 0x40
    ctx->pc = 0x547474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)64);
    // 0x547478: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x547478u;
    {
        const bool branch_taken_0x547478 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x54747Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x547478u;
        // 0x54747c: 0x2402002b  addiu       $v0, $zero, 0x2B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
        ctx->in_delay_slot = false;
        if (branch_taken_0x547478) {
            ctx->pc = 0x547484u;
            goto label_547484;
        }
    }
    ctx->pc = 0x547480u;
label_547480:
    // 0x547480: 0xa2220215  sb          $v0, 0x215($s1)
    ctx->pc = 0x547480u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 533), (uint8_t)GPR_U32(ctx, 2));
label_547484:
    // 0x547484: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x547484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_547488:
    // 0x547488: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x547488u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x54748c: 0xc151888  jal         func_546220
    ctx->pc = 0x54748Cu;
    SET_GPR_U32(ctx, 31, 0x547494u);
    ctx->pc = 0x547490u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x54748Cu;
    // 0x547490: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x546220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x546220u, 0x54748Cu, 0x547494u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x547494u;
label_547494:
    // 0x547494: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x547494u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_547498:
    // 0x547498: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x547498u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x54749c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x54749cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5474a0: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5474a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5474a4: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x5474a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5474a8: 0x3e00008  jr          $ra
    ctx->pc = 0x5474A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5474ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5474A8u;
        // 0x5474ac: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5474A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5474B0u;
}
