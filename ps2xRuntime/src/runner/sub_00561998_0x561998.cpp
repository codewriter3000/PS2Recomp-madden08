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

// Function: sub_00561998
// Address: 0x561998 - 0x561b40
void sub_00561998_0x561998(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00561998_0x561998");
#endif

    switch (ctx->pc) {
        case 0x5619c0u: goto label_5619c0;
        case 0x5619c8u: goto label_5619c8;
        case 0x5619d8u: goto label_5619d8;
        case 0x5619ecu: goto label_5619ec;
        case 0x5619fcu: goto label_5619fc;
        case 0x561a14u: goto label_561a14;
        case 0x561a30u: goto label_561a30;
        case 0x561a48u: goto label_561a48;
        case 0x561a64u: goto label_561a64;
        case 0x561a78u: goto label_561a78;
        case 0x561aa8u: goto label_561aa8;
        case 0x561ac0u: goto label_561ac0;
        case 0x561ac8u: goto label_561ac8;
        case 0x561ad0u: goto label_561ad0;
        case 0x561aecu: goto label_561aec;
        case 0x561afcu: goto label_561afc;
        case 0x561b0cu: goto label_561b0c;
        case 0x561b1cu: goto label_561b1c;
        default: break;
    }

    ctx->pc = 0x561998u;

    // 0x561998: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x561998u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x56199c: 0x8f839000  lw          $v1, -0x7000($gp)
    ctx->pc = 0x56199cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
    // 0x5619a0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5619a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5619a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5619a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5619a8: 0x9062015d  lbu         $v0, 0x15D($v1)
    ctx->pc = 0x5619a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 349)));
    // 0x5619ac: 0x14400060  bnez        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x5619ACu;
    {
        const bool branch_taken_0x5619ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5619B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5619ACu;
        // 0x5619b0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5619ac) {
            ctx->pc = 0x561B30u;
            goto label_561b30;
        }
    }
    ctx->pc = 0x5619B4u;
    // 0x5619b4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5619b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5619b8: 0xc175cd6  jal         func_5D7358
    ctx->pc = 0x5619B8u;
    SET_GPR_U32(ctx, 31, 0x5619C0u);
    ctx->pc = 0x5619BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5619B8u;
    // 0x5619bc: 0xa062015d  sb          $v0, 0x15D($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 349), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D7358u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D7358u, 0x5619B8u, 0x5619C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5619C0u;
label_5619c0:
    // 0x5619c0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5619C0u;
    SET_GPR_U32(ctx, 31, 0x5619C8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5619C0u, 0x5619C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5619C8u;
label_5619c8:
    // 0x5619c8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x5619C8u;
    {
        const bool branch_taken_0x5619c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5619c8) {
            ctx->pc = 0x561A70u;
            goto label_561a70;
        }
    }
    ctx->pc = 0x5619D0u;
    // 0x5619d0: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5619D0u;
    SET_GPR_U32(ctx, 31, 0x5619D8u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5619D0u, 0x5619D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5619D8u;
label_5619d8:
    // 0x5619d8: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5619d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5619dc: 0x10430024  beq         $v0, $v1, . + 4 + (0x24 << 2)
    ctx->pc = 0x5619DCu;
    {
        const bool branch_taken_0x5619dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5619dc) {
            ctx->pc = 0x561A70u;
            goto label_561a70;
        }
    }
    ctx->pc = 0x5619E4u;
    // 0x5619e4: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x5619E4u;
    SET_GPR_U32(ctx, 31, 0x5619ECu);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x5619E4u, 0x5619ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5619ECu;
label_5619ec:
    // 0x5619ec: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x5619ECu;
    {
        const bool branch_taken_0x5619ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5619ec) {
            ctx->pc = 0x561A70u;
            goto label_561a70;
        }
    }
    ctx->pc = 0x5619F4u;
    // 0x5619f4: 0xc1780d0  jal         func_5E0340
    ctx->pc = 0x5619F4u;
    SET_GPR_U32(ctx, 31, 0x5619FCu);
    ctx->pc = 0x5E0340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0340u, 0x5619F4u, 0x5619FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5619FCu;
label_5619fc:
    // 0x5619fc: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5619FCu;
    {
        const bool branch_taken_0x5619fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x561A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5619FCu;
        // 0x561a00: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5619fc) {
            ctx->pc = 0x561A70u;
            goto label_561a70;
        }
    }
    ctx->pc = 0x561A04u;
    // 0x561a04: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561A04u;
    {
        const bool branch_taken_0x561a04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561A04u;
        // 0x561a08: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561a04) {
            ctx->pc = 0x561A1Cu;
            goto label_561a1c;
        }
    }
    ctx->pc = 0x561A0Cu;
    // 0x561a0c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x561A0Cu;
    SET_GPR_U32(ctx, 31, 0x561A14u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x561A0Cu, 0x561A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561A14u;
label_561a14:
    // 0x561a14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x561A14u;
    {
        const bool branch_taken_0x561a14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561A14u;
        // 0x561a18: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x561a14) {
            ctx->pc = 0x561A20u;
            goto label_561a20;
        }
    }
    ctx->pc = 0x561A1Cu;
label_561a1c:
    // 0x561a1c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x561a1cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_561a20:
    // 0x561a20: 0x14400013  bnez        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x561A20u;
    {
        const bool branch_taken_0x561a20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x561a20) {
            ctx->pc = 0x561A70u;
            goto label_561a70;
        }
    }
    ctx->pc = 0x561A28u;
    // 0x561a28: 0xc170290  jal         func_5C0A40
    ctx->pc = 0x561A28u;
    SET_GPR_U32(ctx, 31, 0x561A30u);
    ctx->pc = 0x5C0A40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C0A40u, 0x561A28u, 0x561A30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561A30u;
label_561a30:
    // 0x561a30: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x561A30u;
    {
        const bool branch_taken_0x561a30 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x561A34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561A30u;
        // 0x561a34: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561a30) {
            ctx->pc = 0x561A70u;
            goto label_561a70;
        }
    }
    ctx->pc = 0x561A38u;
    // 0x561a38: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x561A38u;
    {
        const bool branch_taken_0x561a38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561A38u;
        // 0x561a3c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561a38) {
            ctx->pc = 0x561A50u;
            goto label_561a50;
        }
    }
    ctx->pc = 0x561A40u;
    // 0x561a40: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x561A40u;
    SET_GPR_U32(ctx, 31, 0x561A48u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x561A40u, 0x561A48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561A48u;
label_561a48:
    // 0x561a48: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x561A48u;
    {
        const bool branch_taken_0x561a48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x561A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561A48u;
        // 0x561a4c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x561a48) {
            ctx->pc = 0x561A54u;
            goto label_561a54;
        }
    }
    ctx->pc = 0x561A50u;
label_561a50:
    // 0x561a50: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x561a50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_561a54:
    // 0x561a54: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x561A54u;
    {
        const bool branch_taken_0x561a54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561A54u;
        // 0x561a58: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561a54) {
            ctx->pc = 0x561A80u;
            goto label_561a80;
        }
    }
    ctx->pc = 0x561A5Cu;
    // 0x561a5c: 0xc17817a  jal         func_5E05E8
    ctx->pc = 0x561A5Cu;
    SET_GPR_U32(ctx, 31, 0x561A64u);
    ctx->pc = 0x5E05E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05E8u, 0x561A5Cu, 0x561A64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561A64u;
label_561a64:
    // 0x561a64: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x561a64u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x561a68: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x561A68u;
    {
        const bool branch_taken_0x561a68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x561A6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561A68u;
        // 0x561a6c: 0x8f849e80  lw          $a0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561a68) {
            ctx->pc = 0x561A80u;
            goto label_561a80;
        }
    }
    ctx->pc = 0x561A70u;
label_561a70:
    // 0x561a70: 0xc157e7c  jal         func_55F9F0
    ctx->pc = 0x561A70u;
    SET_GPR_U32(ctx, 31, 0x561A78u);
    ctx->pc = 0x55F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9F0u, 0x561A70u, 0x561A78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561A78u;
label_561a78:
    // 0x561a78: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x561a78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x561a7c: 0x8c8475f0  lw          $a0, 0x75F0($a0)
    ctx->pc = 0x561a7cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075F0u));
label_561a80:
    // 0x561a80: 0x1080000d  beqz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x561A80u;
    {
        const bool branch_taken_0x561a80 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x561A84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561A80u;
        // 0x561a84: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561a80) {
            ctx->pc = 0x561AB8u;
            goto label_561ab8;
        }
    }
    ctx->pc = 0x561A88u;
    // 0x561a88: 0x90820024  lbu         $v0, 0x24($a0)
    ctx->pc = 0x561a88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 36)));
    // 0x561a8c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x561A8Cu;
    {
        const bool branch_taken_0x561a8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561a8c) {
            ctx->pc = 0x561AB8u;
            goto label_561ab8;
        }
    }
    ctx->pc = 0x561A94u;
    // 0x561a94: 0x90820014  lbu         $v0, 0x14($a0)
    ctx->pc = 0x561a94u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x561a98: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x561A98u;
    {
        const bool branch_taken_0x561a98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x561a98) {
            ctx->pc = 0x561AB8u;
            goto label_561ab8;
        }
    }
    ctx->pc = 0x561AA0u;
    // 0x561aa0: 0xc18cdc2  jal         func_633708
    ctx->pc = 0x561AA0u;
    SET_GPR_U32(ctx, 31, 0x561AA8u);
    ctx->pc = 0x633708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x633708u, 0x561AA0u, 0x561AA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561AA8u;
label_561aa8:
    // 0x561aa8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561AA8u;
    {
        const bool branch_taken_0x561aa8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561AACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561AA8u;
        // 0x561aac: 0x8f829e80  lw          $v0, -0x6180($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294942336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561aa8) {
            ctx->pc = 0x561AB8u;
            goto label_561ab8;
        }
    }
    ctx->pc = 0x561AB0u;
    // 0x561ab0: 0x8c430008  lw          $v1, 0x8($v0)
    ctx->pc = 0x561ab0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x561ab4: 0x3802b  sltu        $s0, $zero, $v1
    ctx->pc = 0x561ab4u;
    SET_GPR_U64(ctx, 16, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_561ab8:
    // 0x561ab8: 0xc1580ae  jal         func_5602B8
    ctx->pc = 0x561AB8u;
    SET_GPR_U32(ctx, 31, 0x561AC0u);
    ctx->pc = 0x5602B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5602B8u, 0x561AB8u, 0x561AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561AC0u;
label_561ac0:
    // 0x561ac0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x561AC0u;
    SET_GPR_U32(ctx, 31, 0x561AC8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x561AC0u, 0x561AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561AC8u;
label_561ac8:
    // 0x561ac8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x561AC8u;
    SET_GPR_U32(ctx, 31, 0x561AD0u);
    ctx->pc = 0x561ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561AC8u;
    // 0x561acc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x561AC8u, 0x561AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561AD0u;
label_561ad0:
    // 0x561ad0: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x561ad0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x561ad4: 0x1043000b  beq         $v0, $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x561AD4u;
    {
        const bool branch_taken_0x561ad4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x561ad4) {
            ctx->pc = 0x561B04u;
            goto label_561b04;
        }
    }
    ctx->pc = 0x561ADCu;
    // 0x561adc: 0x16000009  bnez        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x561ADCu;
    {
        const bool branch_taken_0x561adc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x561adc) {
            ctx->pc = 0x561B04u;
            goto label_561b04;
        }
    }
    ctx->pc = 0x561AE4u;
    // 0x561ae4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x561AE4u;
    SET_GPR_U32(ctx, 31, 0x561AECu);
    ctx->pc = 0x561AE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561AE4u;
    // 0x561ae8: 0x8f90826c  lw          $s0, -0x7D94($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x561AE4u, 0x561AECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561AECu;
label_561aec:
    // 0x561aec: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x561aecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561af0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x561af0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x561af4: 0xc11bc4e  jal         func_46F138
    ctx->pc = 0x561AF4u;
    SET_GPR_U32(ctx, 31, 0x561AFCu);
    ctx->pc = 0x561AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561AF4u;
    // 0x561af8: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F138u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F138u, 0x561AF4u, 0x561AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561AFCu;
label_561afc:
    // 0x561afc: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x561AFCu;
    {
        const bool branch_taken_0x561afc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561AFCu;
        // 0x561b00: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561afc) {
            ctx->pc = 0x561B30u;
            goto label_561b30;
        }
    }
    ctx->pc = 0x561B04u;
label_561b04:
    // 0x561b04: 0xc175b06  jal         func_5D6C18
    ctx->pc = 0x561B04u;
    SET_GPR_U32(ctx, 31, 0x561B0Cu);
    ctx->pc = 0x561B08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x561B04u;
    // 0x561b08: 0x24040200  addiu       $a0, $zero, 0x200 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 512));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D6C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D6C18u, 0x561B04u, 0x561B0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561B0Cu;
label_561b0c:
    // 0x561b0c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x561B0Cu;
    {
        const bool branch_taken_0x561b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x561B10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561B0Cu;
        // 0x561b10: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561b0c) {
            ctx->pc = 0x561B30u;
            goto label_561b30;
        }
    }
    ctx->pc = 0x561B14u;
    // 0x561b14: 0xc157df2  jal         func_55F7C8
    ctx->pc = 0x561B14u;
    SET_GPR_U32(ctx, 31, 0x561B1Cu);
    ctx->pc = 0x55F7C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F7C8u, 0x561B14u, 0x561B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x561B1Cu;
label_561b1c:
    // 0x561b1c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x561B1Cu;
    {
        const bool branch_taken_0x561b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x561B20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561B1Cu;
        // 0x561b20: 0x8f839000  lw          $v1, -0x7000($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938624)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x561b1c) {
            ctx->pc = 0x561B2Cu;
            goto label_561b2c;
        }
    }
    ctx->pc = 0x561B24u;
    // 0x561b24: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x561b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x561b28: 0xac620154  sw          $v0, 0x154($v1)
    ctx->pc = 0x561b28u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 340), GPR_U32(ctx, 2));
label_561b2c:
    // 0x561b2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x561b2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_561b30:
    // 0x561b30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x561b30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x561b34: 0x3e00008  jr          $ra
    ctx->pc = 0x561B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x561B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x561B34u;
        // 0x561b38: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x561B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x561B3Cu;
    // 0x561b3c: 0x0  nop
    ctx->pc = 0x561b3cu;
    // NOP
}
