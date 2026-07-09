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

// Function: FUN_00310018
// Address: 0x310018 - 0x3100e0
void FUN_00310018_0x310018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00310018_0x310018");
#endif

    switch (ctx->pc) {
        case 0x310018u: goto label_310018;
        case 0x31001cu: goto label_31001c;
        case 0x310020u: goto label_310020;
        case 0x310024u: goto label_310024;
        case 0x310028u: goto label_310028;
        case 0x31002cu: goto label_31002c;
        case 0x310030u: goto label_310030;
        case 0x310034u: goto label_310034;
        case 0x310038u: goto label_310038;
        case 0x31003cu: goto label_31003c;
        case 0x310040u: goto label_310040;
        case 0x310044u: goto label_310044;
        case 0x310048u: goto label_310048;
        case 0x31004cu: goto label_31004c;
        case 0x310050u: goto label_310050;
        case 0x310054u: goto label_310054;
        case 0x310058u: goto label_310058;
        case 0x31005cu: goto label_31005c;
        case 0x310060u: goto label_310060;
        case 0x310064u: goto label_310064;
        case 0x310068u: goto label_310068;
        case 0x31006cu: goto label_31006c;
        case 0x310070u: goto label_310070;
        case 0x310074u: goto label_310074;
        case 0x310078u: goto label_310078;
        case 0x31007cu: goto label_31007c;
        case 0x310080u: goto label_310080;
        case 0x310084u: goto label_310084;
        case 0x310088u: goto label_310088;
        case 0x31008cu: goto label_31008c;
        case 0x310090u: goto label_310090;
        case 0x310094u: goto label_310094;
        case 0x310098u: goto label_310098;
        case 0x31009cu: goto label_31009c;
        case 0x3100a0u: goto label_3100a0;
        case 0x3100a4u: goto label_3100a4;
        case 0x3100a8u: goto label_3100a8;
        case 0x3100acu: goto label_3100ac;
        case 0x3100b0u: goto label_3100b0;
        case 0x3100b4u: goto label_3100b4;
        case 0x3100b8u: goto label_3100b8;
        case 0x3100bcu: goto label_3100bc;
        case 0x3100c0u: goto label_3100c0;
        case 0x3100c4u: goto label_3100c4;
        case 0x3100c8u: goto label_3100c8;
        case 0x3100ccu: goto label_3100cc;
        case 0x3100d0u: goto label_3100d0;
        case 0x3100d4u: goto label_3100d4;
        case 0x3100d8u: goto label_3100d8;
        case 0x3100dcu: goto label_3100dc;
        default: break;
    }

    ctx->pc = 0x310018u;

label_310018:
    // 0x310018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x310018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_31001c:
    // 0x31001c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31001cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_310020:
    // 0x310020: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x310020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_310024:
    // 0x310024: 0x24427010  addiu       $v0, $v0, 0x7010
    ctx->pc = 0x310024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 28688));
label_310028:
    // 0x310028: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x310028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_31002c:
    // 0x31002c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31002cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_310030:
    // 0x310030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x310030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_310034:
    // 0x310034: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x310034u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_310038:
    // 0x310038: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x310038u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_31003c:
    // 0x31003c: 0x8e040020  lw          $a0, 0x20($s0)
    ctx->pc = 0x31003cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_310040:
    // 0x310040: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x310040u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_310044:
    // 0x310044: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x310044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_310048:
    // 0x310048: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x310048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_31004c:
    // 0x31004c: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_310050:
    if (ctx->pc == 0x310050u) {
        ctx->pc = 0x310050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31004Cu;
        // 0x310050: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310054u;
        goto label_310054;
    }
    ctx->pc = 0x31004Cu;
    {
        const bool branch_taken_0x31004c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x310050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31004Cu;
        // 0x310050: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31004c) {
            ctx->pc = 0x310068u;
            goto label_310068;
        }
    }
    ctx->pc = 0x310054u;
label_310054:
    // 0x310054: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x310054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_310058:
    // 0x310058: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x310058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_31005c:
    // 0x31005c: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x31005cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_310060:
    // 0x310060: 0xa0f809  jalr        $a1
label_310064:
    if (ctx->pc == 0x310064u) {
        ctx->pc = 0x310068u;
        goto label_310068;
    }
    ctx->pc = 0x310060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x310068u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x310060u, 0x310068u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310068u;
label_310068:
    // 0x310068: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x310068u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
label_31006c:
    // 0x31006c: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x31006cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
label_310070:
    // 0x310070: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x310070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_310074:
    // 0x310074: 0x3043ffff  andi        $v1, $v0, 0xFFFF
    ctx->pc = 0x310074u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_310078:
    // 0x310078: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
label_31007c:
    if (ctx->pc == 0x31007Cu) {
        ctx->pc = 0x31007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310078u;
        // 0x31007c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x310080u;
        goto label_310080;
    }
    ctx->pc = 0x310078u;
    {
        const bool branch_taken_0x310078 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x31007Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x310078u;
        // 0x31007c: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x310078) {
            ctx->pc = 0x310094u;
            goto label_310094;
        }
    }
    ctx->pc = 0x310080u;
label_310080:
    // 0x310080: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x310080u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_310084:
    // 0x310084: 0x8c432cd4  lw          $v1, 0x2CD4($v0)
    ctx->pc = 0x310084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 11476)));
label_310088:
    // 0x310088: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x310088u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 4)));
label_31008c:
    // 0x31008c: 0xa0f809  jalr        $a1
label_310090:
    if (ctx->pc == 0x310090u) {
        ctx->pc = 0x310094u;
        goto label_310094;
    }
    ctx->pc = 0x31008Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x310094u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31008Cu, 0x310094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x310094u;
label_310094:
    // 0x310094: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x310094u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_310098:
    // 0x310098: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x310098u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_31009c:
    // 0x31009c: 0x244276f8  addiu       $v0, $v0, 0x76F8
    ctx->pc = 0x31009cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 30456));
label_3100a0:
    // 0x3100a0: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x3100a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_3100a4:
    // 0x3100a4: 0xc0c4480  jal         func_311200
label_3100a8:
    if (ctx->pc == 0x3100A8u) {
        ctx->pc = 0x3100A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100A4u;
        // 0x3100a8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3100ACu;
        goto label_3100ac;
    }
    ctx->pc = 0x3100A4u;
    SET_GPR_U32(ctx, 31, 0x3100ACu);
    ctx->pc = 0x3100A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3100A4u;
    // 0x3100a8: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x311200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x311200u, 0x3100A4u, 0x3100ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3100ACu;
label_3100ac:
    // 0x3100ac: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3100acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3100b0:
    // 0x3100b0: 0xc0ca372  jal         func_328DC8
label_3100b4:
    if (ctx->pc == 0x3100B4u) {
        ctx->pc = 0x3100B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100B0u;
        // 0x3100b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3100B8u;
        goto label_3100b8;
    }
    ctx->pc = 0x3100B0u;
    SET_GPR_U32(ctx, 31, 0x3100B8u);
    ctx->pc = 0x3100B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3100B0u;
    // 0x3100b4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328DC8u, 0x3100B0u, 0x3100B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3100B8u;
label_3100b8:
    // 0x3100b8: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x3100b8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_3100bc:
    // 0x3100bc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_3100c0:
    if (ctx->pc == 0x3100C0u) {
        ctx->pc = 0x3100C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100BCu;
        // 0x3100c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3100C4u;
        goto label_3100c4;
    }
    ctx->pc = 0x3100BCu;
    {
        const bool branch_taken_0x3100bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3100C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100BCu;
        // 0x3100c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3100bc) {
            ctx->pc = 0x3100CCu;
            goto label_3100cc;
        }
    }
    ctx->pc = 0x3100C4u;
label_3100c4:
    // 0x3100c4: 0xc0b615a  jal         func_2D8568
label_3100c8:
    if (ctx->pc == 0x3100C8u) {
        ctx->pc = 0x3100C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100C4u;
        // 0x3100c8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3100CCu;
        goto label_3100cc;
    }
    ctx->pc = 0x3100C4u;
    SET_GPR_U32(ctx, 31, 0x3100CCu);
    ctx->pc = 0x3100C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3100C4u;
    // 0x3100c8: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3100C4u, 0x3100CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3100CCu;
label_3100cc:
    // 0x3100cc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3100ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3100d0:
    // 0x3100d0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3100d0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3100d4:
    // 0x3100d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3100d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3100d8:
    // 0x3100d8: 0x3e00008  jr          $ra
label_3100dc:
    if (ctx->pc == 0x3100DCu) {
        ctx->pc = 0x3100DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100D8u;
        // 0x3100dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3100E0u;
        goto label_fallthrough_0x3100d8;
    }
    ctx->pc = 0x3100D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3100DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3100D8u;
        // 0x3100dc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3100D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3100d8:
    ctx->pc = 0x3100E0u;
}
