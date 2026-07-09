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

// Function: FUN_0038c018
// Address: 0x38c018 - 0x38c0bc
void FUN_0038c018_0x38c018(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038c018_0x38c018");
#endif

    switch (ctx->pc) {
        case 0x38c018u: goto label_38c018;
        case 0x38c01cu: goto label_38c01c;
        case 0x38c020u: goto label_38c020;
        case 0x38c024u: goto label_38c024;
        case 0x38c028u: goto label_38c028;
        case 0x38c02cu: goto label_38c02c;
        case 0x38c030u: goto label_38c030;
        case 0x38c034u: goto label_38c034;
        case 0x38c038u: goto label_38c038;
        case 0x38c03cu: goto label_38c03c;
        case 0x38c040u: goto label_38c040;
        case 0x38c044u: goto label_38c044;
        case 0x38c048u: goto label_38c048;
        case 0x38c04cu: goto label_38c04c;
        case 0x38c050u: goto label_38c050;
        case 0x38c054u: goto label_38c054;
        case 0x38c058u: goto label_38c058;
        case 0x38c05cu: goto label_38c05c;
        case 0x38c060u: goto label_38c060;
        case 0x38c064u: goto label_38c064;
        case 0x38c068u: goto label_38c068;
        case 0x38c06cu: goto label_38c06c;
        case 0x38c070u: goto label_38c070;
        case 0x38c074u: goto label_38c074;
        case 0x38c078u: goto label_38c078;
        case 0x38c07cu: goto label_38c07c;
        case 0x38c080u: goto label_38c080;
        case 0x38c084u: goto label_38c084;
        case 0x38c088u: goto label_38c088;
        case 0x38c08cu: goto label_38c08c;
        case 0x38c090u: goto label_38c090;
        case 0x38c094u: goto label_38c094;
        case 0x38c098u: goto label_38c098;
        case 0x38c09cu: goto label_38c09c;
        case 0x38c0a0u: goto label_38c0a0;
        case 0x38c0a4u: goto label_38c0a4;
        case 0x38c0a8u: goto label_38c0a8;
        case 0x38c0acu: goto label_38c0ac;
        case 0x38c0b0u: goto label_38c0b0;
        case 0x38c0b4u: goto label_38c0b4;
        case 0x38c0b8u: goto label_38c0b8;
        default: break;
    }

    ctx->pc = 0x38c018u;

label_38c018:
    // 0x38c018: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x38c018u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_38c01c:
    // 0x38c01c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x38c01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c020:
    // 0x38c020: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x38c020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_38c024:
    // 0x38c024: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x38c024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_38c028:
    // 0x38c028: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x38c028u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_38c02c:
    // 0x38c02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38c02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38c030:
    // 0x38c030: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x38c030u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_38c034:
    // 0x38c034: 0xc115d5a  jal         func_457568
label_38c038:
    if (ctx->pc == 0x38C038u) {
        ctx->pc = 0x38C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C034u;
        // 0x38c038: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C03Cu;
        goto label_38c03c;
    }
    ctx->pc = 0x38C034u;
    SET_GPR_U32(ctx, 31, 0x38C03Cu);
    ctx->pc = 0x38C038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C034u;
    // 0x38c038: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38C034u, 0x38C03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C03Cu;
label_38c03c:
    // 0x38c03c: 0x24020009  addiu       $v0, $zero, 0x9
    ctx->pc = 0x38c03cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
label_38c040:
    // 0x38c040: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
label_38c044:
    if (ctx->pc == 0x38C044u) {
        ctx->pc = 0x38C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C040u;
        // 0x38c044: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C048u;
        goto label_38c048;
    }
    ctx->pc = 0x38C040u;
    {
        const bool branch_taken_0x38c040 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x38C044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C040u;
        // 0x38c044: 0xae20001c  sw          $zero, 0x1C($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c040) {
            ctx->pc = 0x38C068u;
            goto label_38c068;
        }
    }
    ctx->pc = 0x38C048u;
label_38c048:
    // 0x38c048: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c048u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c04c:
    // 0x38c04c: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x38c04cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
label_38c050:
    // 0x38c050: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c050u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c054:
    // 0x38c054: 0x24a50c08  addiu       $a1, $a1, 0xC08
    ctx->pc = 0x38c054u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3080));
label_38c058:
    // 0x38c058: 0xc0e3cea  jal         func_38F3A8
label_38c05c:
    if (ctx->pc == 0x38C05Cu) {
        ctx->pc = 0x38C05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C058u;
        // 0x38c05c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C060u;
        goto label_38c060;
    }
    ctx->pc = 0x38C058u;
    SET_GPR_U32(ctx, 31, 0x38C060u);
    ctx->pc = 0x38C05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C058u;
    // 0x38c05c: 0x24c60708  addiu       $a2, $a2, 0x708 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C058u, 0x38C060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C060u;
label_38c060:
    // 0x38c060: 0x10000012  b           . + 4 + (0x12 << 2)
label_38c064:
    if (ctx->pc == 0x38C064u) {
        ctx->pc = 0x38C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C060u;
        // 0x38c064: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C068u;
        goto label_38c068;
    }
    ctx->pc = 0x38C060u;
    {
        const bool branch_taken_0x38c060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x38C064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C060u;
        // 0x38c064: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x38c060) {
            ctx->pc = 0x38C0ACu;
            goto label_38c0ac;
        }
    }
    ctx->pc = 0x38C068u;
label_38c068:
    // 0x38c068: 0xc115ad6  jal         func_456B58
label_38c06c:
    if (ctx->pc == 0x38C06Cu) {
        ctx->pc = 0x38C06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C068u;
        // 0x38c06c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C070u;
        goto label_38c070;
    }
    ctx->pc = 0x38C068u;
    SET_GPR_U32(ctx, 31, 0x38C070u);
    ctx->pc = 0x38C06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C068u;
    // 0x38c06c: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38C068u, 0x38C070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C070u;
label_38c070:
    // 0x38c070: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x38c070u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38c074:
    // 0x38c074: 0x26100708  addiu       $s0, $s0, 0x708
    ctx->pc = 0x38c074u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1800));
label_38c078:
    // 0x38c078: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x38c078u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_38c07c:
    // 0x38c07c: 0x85040108  lh          $a0, 0x108($t0)
    ctx->pc = 0x38c07cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 8), 264)));
label_38c080:
    // 0x38c080: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x38c080u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38c084:
    // 0x38c084: 0x8d03010c  lw          $v1, 0x10C($t0)
    ctx->pc = 0x38c084u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 268)));
label_38c088:
    // 0x38c088: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x38c088u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38c08c:
    // 0x38c08c: 0x60f809  jalr        $v1
label_38c090:
    if (ctx->pc == 0x38C090u) {
        ctx->pc = 0x38C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C08Cu;
        // 0x38c090: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C094u;
        goto label_38c094;
    }
    ctx->pc = 0x38C08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x38C094u);
        ctx->pc = 0x38C090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C08Cu;
        // 0x38c090: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C08Cu, 0x38C094u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38C094u;
label_38c094:
    // 0x38c094: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38c094u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38c098:
    // 0x38c098: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x38c098u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_38c09c:
    // 0x38c09c: 0x24a50c18  addiu       $a1, $a1, 0xC18
    ctx->pc = 0x38c09cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3096));
label_38c0a0:
    // 0x38c0a0: 0xc0e3cea  jal         func_38F3A8
label_38c0a4:
    if (ctx->pc == 0x38C0A4u) {
        ctx->pc = 0x38C0A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0A0u;
        // 0x38c0a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C0A8u;
        goto label_38c0a8;
    }
    ctx->pc = 0x38C0A0u;
    SET_GPR_U32(ctx, 31, 0x38C0A8u);
    ctx->pc = 0x38C0A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38C0A0u;
    // 0x38c0a4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38C0A0u, 0x38C0A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38C0A8u;
label_38c0a8:
    // 0x38c0a8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x38c0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_38c0ac:
    // 0x38c0ac: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x38c0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38c0b0:
    // 0x38c0b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38c0b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38c0b4:
    // 0x38c0b4: 0x3e00008  jr          $ra
label_38c0b8:
    if (ctx->pc == 0x38C0B8u) {
        ctx->pc = 0x38C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0B4u;
        // 0x38c0b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38C0BCu;
        goto label_fallthrough_0x38c0b4;
    }
    ctx->pc = 0x38C0B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38C0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38C0B4u;
        // 0x38c0b8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38C0B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38c0b4:
    ctx->pc = 0x38C0BCu;
}
