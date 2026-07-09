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

// Function: FUN_002fffb8
// Address: 0x2fffb8 - 0x30007c
void FUN_002fffb8_0x2fffb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002fffb8_0x2fffb8");
#endif

    switch (ctx->pc) {
        case 0x2fffb8u: goto label_2fffb8;
        case 0x2fffbcu: goto label_2fffbc;
        case 0x2fffc0u: goto label_2fffc0;
        case 0x2fffc4u: goto label_2fffc4;
        case 0x2fffc8u: goto label_2fffc8;
        case 0x2fffccu: goto label_2fffcc;
        case 0x2fffd0u: goto label_2fffd0;
        case 0x2fffd4u: goto label_2fffd4;
        case 0x2fffd8u: goto label_2fffd8;
        case 0x2fffdcu: goto label_2fffdc;
        case 0x2fffe0u: goto label_2fffe0;
        case 0x2fffe4u: goto label_2fffe4;
        case 0x2fffe8u: goto label_2fffe8;
        case 0x2fffecu: goto label_2fffec;
        case 0x2ffff0u: goto label_2ffff0;
        case 0x2ffff4u: goto label_2ffff4;
        case 0x2ffff8u: goto label_2ffff8;
        case 0x2ffffcu: goto label_2ffffc;
        case 0x300000u: goto label_300000;
        case 0x300004u: goto label_300004;
        case 0x300008u: goto label_300008;
        case 0x30000cu: goto label_30000c;
        case 0x300010u: goto label_300010;
        case 0x300014u: goto label_300014;
        case 0x300018u: goto label_300018;
        case 0x30001cu: goto label_30001c;
        case 0x300020u: goto label_300020;
        case 0x300024u: goto label_300024;
        case 0x300028u: goto label_300028;
        case 0x30002cu: goto label_30002c;
        case 0x300030u: goto label_300030;
        case 0x300034u: goto label_300034;
        case 0x300038u: goto label_300038;
        case 0x30003cu: goto label_30003c;
        case 0x300040u: goto label_300040;
        case 0x300044u: goto label_300044;
        case 0x300048u: goto label_300048;
        case 0x30004cu: goto label_30004c;
        case 0x300050u: goto label_300050;
        case 0x300054u: goto label_300054;
        case 0x300058u: goto label_300058;
        case 0x30005cu: goto label_30005c;
        case 0x300060u: goto label_300060;
        case 0x300064u: goto label_300064;
        case 0x300068u: goto label_300068;
        case 0x30006cu: goto label_30006c;
        case 0x300070u: goto label_300070;
        case 0x300074u: goto label_300074;
        case 0x300078u: goto label_300078;
        default: break;
    }

    ctx->pc = 0x2fffb8u;

label_2fffb8:
    // 0x2fffb8: 0x3c080089  lui         $t0, 0x89
    ctx->pc = 0x2fffb8u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)137 << 16));
label_2fffbc:
    // 0x2fffbc: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2fffbcu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2fffc0:
    // 0x2fffc0: 0x8d062cc4  lw          $a2, 0x2CC4($t0)
    ctx->pc = 0x2fffc0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 11460)));
label_2fffc4:
    // 0x2fffc4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2fffc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_2fffc8:
    // 0x2fffc8: 0x10c0001b  beqz        $a2, . + 4 + (0x1B << 2)
label_2fffcc:
    if (ctx->pc == 0x2FFFCCu) {
        ctx->pc = 0x2FFFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFFC8u;
        // 0x2fffcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2FFFD0u;
        goto label_2fffd0;
    }
    ctx->pc = 0x2FFFC8u;
    {
        const bool branch_taken_0x2fffc8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x2FFFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFFC8u;
        // 0x2fffcc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2fffc8) {
            ctx->pc = 0x300038u;
            goto label_300038;
        }
    }
    ctx->pc = 0x2FFFD0u;
label_2fffd0:
    // 0x2fffd0: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2fffd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_2fffd4:
    // 0x2fffd4: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2fffd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2fffd8:
    // 0x2fffd8: 0x8cc50008  lw          $a1, 0x8($a2)
    ctx->pc = 0x2fffd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
label_2fffdc:
    // 0x2fffdc: 0x3c034000  lui         $v1, 0x4000
    ctx->pc = 0x2fffdcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16384 << 16));
label_2fffe0:
    // 0x2fffe0: 0x8c471634  lw          $a3, 0x1634($v0)
    ctx->pc = 0x2fffe0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2fffe4:
    // 0x2fffe4: 0x831825  or          $v1, $a0, $v1
    ctx->pc = 0x2fffe4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) | GPR_U64(ctx, 3));
label_2fffe8:
    // 0x2fffe8: 0xad052cc4  sw          $a1, 0x2CC4($t0)
    ctx->pc = 0x2fffe8u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 11460), GPR_U32(ctx, 5));
label_2fffec:
    // 0x2fffec: 0xacc30000  sw          $v1, 0x0($a2)
    ctx->pc = 0x2fffecu;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 3));
label_2ffff0:
    // 0x2ffff0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x2ffff0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_2ffff4:
    // 0x2ffff4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x2ffff4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_2ffff8:
    // 0x2ffff8: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x2ffff8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ffffc:
    // 0x2ffffc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
label_300000:
    if (ctx->pc == 0x300000u) {
        ctx->pc = 0x300000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2FFFFCu;
        // 0x300000: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300004u;
        goto label_300004;
    }
    ctx->pc = 0x2FFFFCu;
    {
        const bool branch_taken_0x2ffffc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2ffffc) {
            ctx->pc = 0x300000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2FFFFCu;
            // 0x300000: 0x8ce20008  lw          $v0, 0x8($a3) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x300018u;
            goto label_300018;
        }
    }
    ctx->pc = 0x300004u;
label_300004:
    // 0x300004: 0x3c02bfff  lui         $v0, 0xBFFF
    ctx->pc = 0x300004u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)49151 << 16));
label_300008:
    // 0x300008: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x300008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_30000c:
    // 0x30000c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x30000cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_300010:
    // 0x300010: 0x10000006  b           . + 4 + (0x6 << 2)
label_300014:
    if (ctx->pc == 0x300014u) {
        ctx->pc = 0x300014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300010u;
        // 0x300014: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300018u;
        goto label_300018;
    }
    ctx->pc = 0x300010u;
    {
        const bool branch_taken_0x300010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300010u;
        // 0x300014: 0xacc20000  sw          $v0, 0x0($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300010) {
            ctx->pc = 0x30002Cu;
            goto label_30002c;
        }
    }
    ctx->pc = 0x300018u;
label_300018:
    // 0x300018: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x300018u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_30001c:
    // 0x30001c: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x30001cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_300020:
    // 0x300020: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x300020u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_300024:
    // 0x300024: 0xac660000  sw          $a2, 0x0($v1)
    ctx->pc = 0x300024u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 6));
label_300028:
    // 0x300028: 0xace40004  sw          $a0, 0x4($a3)
    ctx->pc = 0x300028u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 4), GPR_U32(ctx, 4));
label_30002c:
    // 0x30002c: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x30002cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_300030:
    // 0x300030: 0x1000000e  b           . + 4 + (0xE << 2)
label_300034:
    if (ctx->pc == 0x300034u) {
        ctx->pc = 0x300034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300030u;
        // 0x300034: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300038u;
        goto label_300038;
    }
    ctx->pc = 0x300030u;
    {
        const bool branch_taken_0x300030 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x300034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300030u;
        // 0x300034: 0xacc00008  sw          $zero, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x300030) {
            ctx->pc = 0x30006Cu;
            goto label_30006c;
        }
    }
    ctx->pc = 0x300038u;
label_300038:
    // 0x300038: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x300038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_30003c:
    // 0x30003c: 0x8c623058  lw          $v0, 0x3058($v1)
    ctx->pc = 0x30003cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12376)));
label_300040:
    // 0x300040: 0x40f809  jalr        $v0
label_300044:
    if (ctx->pc == 0x300044u) {
        ctx->pc = 0x300044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300040u;
        // 0x300044: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300048u;
        goto label_300048;
    }
    ctx->pc = 0x300040u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x300048u);
        ctx->pc = 0x300044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300040u;
        // 0x300044: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300040u, 0x300048u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x300048u;
label_300048:
    // 0x300048: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x300048u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_30004c:
    // 0x30004c: 0x24050007  addiu       $a1, $zero, 0x7
    ctx->pc = 0x30004cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
label_300050:
    // 0x300050: 0xc0ca318  jal         func_328C60
label_300054:
    if (ctx->pc == 0x300054u) {
        ctx->pc = 0x300054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300050u;
        // 0x300054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x300058u;
        goto label_300058;
    }
    ctx->pc = 0x300050u;
    SET_GPR_U32(ctx, 31, 0x300058u);
    ctx->pc = 0x300054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x300050u;
    // 0x300054: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x300050u, 0x300058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x300058u;
label_300058:
    // 0x300058: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x300058u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
label_30005c:
    // 0x30005c: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x30005cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_300060:
    // 0x300060: 0x24637e98  addiu       $v1, $v1, 0x7E98
    ctx->pc = 0x300060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32408));
label_300064:
    // 0x300064: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x300064u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_300068:
    // 0x300068: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x300068u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
label_30006c:
    // 0x30006c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x30006cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_300070:
    // 0x300070: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x300070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_300074:
    // 0x300074: 0x3e00008  jr          $ra
label_300078:
    if (ctx->pc == 0x300078u) {
        ctx->pc = 0x300078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300074u;
        // 0x300078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x30007Cu;
        goto label_fallthrough_0x300074;
    }
    ctx->pc = 0x300074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x300078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x300074u;
        // 0x300078: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x300074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x300074:
    ctx->pc = 0x30007Cu;
}
