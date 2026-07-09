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

// Function: sub_00263FF8
// Address: 0x263ff8 - 0x2640e0
void sub_00263FF8_0x263ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00263FF8_0x263ff8");
#endif

    switch (ctx->pc) {
        case 0x26400cu: goto label_26400c;
        case 0x264018u: goto label_264018;
        case 0x264024u: goto label_264024;
        case 0x264030u: goto label_264030;
        case 0x26403cu: goto label_26403c;
        case 0x264048u: goto label_264048;
        case 0x264054u: goto label_264054;
        case 0x264060u: goto label_264060;
        case 0x26406cu: goto label_26406c;
        case 0x264078u: goto label_264078;
        case 0x264084u: goto label_264084;
        case 0x264090u: goto label_264090;
        case 0x26409cu: goto label_26409c;
        case 0x2640a8u: goto label_2640a8;
        case 0x2640b4u: goto label_2640b4;
        case 0x2640ccu: goto label_2640cc;
        default: break;
    }

    ctx->pc = 0x263ff8u;

    // 0x263ff8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x263ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x263ffc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x263ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x264000: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x264000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x264004: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264004u;
    SET_GPR_U32(ctx, 31, 0x26400Cu);
    ctx->pc = 0x264008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264004u;
    // 0x264008: 0x24040051  addiu       $a0, $zero, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264004u, 0x26400Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26400Cu;
label_26400c:
    // 0x26400c: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x26400cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x264010: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264010u;
    SET_GPR_U32(ctx, 31, 0x264018u);
    ctx->pc = 0x264014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264010u;
    // 0x264014: 0x24040055  addiu       $a0, $zero, 0x55 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 85));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264010u, 0x264018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264018u;
label_264018:
    // 0x264018: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x264018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x26401c: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x26401Cu;
    SET_GPR_U32(ctx, 31, 0x264024u);
    ctx->pc = 0x264020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26401Cu;
    // 0x264020: 0x24040056  addiu       $a0, $zero, 0x56 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 86));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x26401Cu, 0x264024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264024u;
label_264024:
    // 0x264024: 0xafa2000c  sw          $v0, 0xC($sp)
    ctx->pc = 0x264024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 2));
    // 0x264028: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264028u;
    SET_GPR_U32(ctx, 31, 0x264030u);
    ctx->pc = 0x26402Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264028u;
    // 0x26402c: 0x24040052  addiu       $a0, $zero, 0x52 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 82));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264028u, 0x264030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264030u;
label_264030:
    // 0x264030: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x264030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x264034: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264034u;
    SET_GPR_U32(ctx, 31, 0x26403Cu);
    ctx->pc = 0x264038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264034u;
    // 0x264038: 0x24040053  addiu       $a0, $zero, 0x53 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 83));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264034u, 0x26403Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26403Cu;
label_26403c:
    // 0x26403c: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x26403cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x264040: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264040u;
    SET_GPR_U32(ctx, 31, 0x264048u);
    ctx->pc = 0x264044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264040u;
    // 0x264044: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264040u, 0x264048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264048u;
label_264048:
    // 0x264048: 0xafa20018  sw          $v0, 0x18($sp)
    ctx->pc = 0x264048u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 2));
    // 0x26404c: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x26404Cu;
    SET_GPR_U32(ctx, 31, 0x264054u);
    ctx->pc = 0x264050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26404Cu;
    // 0x264050: 0x24040062  addiu       $a0, $zero, 0x62 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 98));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x26404Cu, 0x264054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264054u;
label_264054:
    // 0x264054: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x264054u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x264058: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264058u;
    SET_GPR_U32(ctx, 31, 0x264060u);
    ctx->pc = 0x26405Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264058u;
    // 0x26405c: 0x24040058  addiu       $a0, $zero, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264058u, 0x264060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264060u;
label_264060:
    // 0x264060: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x264060u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x264064: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264064u;
    SET_GPR_U32(ctx, 31, 0x26406Cu);
    ctx->pc = 0x264068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264064u;
    // 0x264068: 0x2404005a  addiu       $a0, $zero, 0x5A (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264064u, 0x26406Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26406Cu;
label_26406c:
    // 0x26406c: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x26406cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x264070: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264070u;
    SET_GPR_U32(ctx, 31, 0x264078u);
    ctx->pc = 0x264074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264070u;
    // 0x264074: 0x2404005b  addiu       $a0, $zero, 0x5B (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 91));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264070u, 0x264078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264078u;
label_264078:
    // 0x264078: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x264078u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x26407c: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x26407Cu;
    SET_GPR_U32(ctx, 31, 0x264084u);
    ctx->pc = 0x264080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26407Cu;
    // 0x264080: 0x2404005c  addiu       $a0, $zero, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x26407Cu, 0x264084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264084u;
label_264084:
    // 0x264084: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x264084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x264088: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264088u;
    SET_GPR_U32(ctx, 31, 0x264090u);
    ctx->pc = 0x26408Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264088u;
    // 0x26408c: 0x2404005d  addiu       $a0, $zero, 0x5D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 93));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264088u, 0x264090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x264090u;
label_264090:
    // 0x264090: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x264090u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x264094: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x264094u;
    SET_GPR_U32(ctx, 31, 0x26409Cu);
    ctx->pc = 0x264098u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x264094u;
    // 0x264098: 0x2404005e  addiu       $a0, $zero, 0x5E (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 94));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x264094u, 0x26409Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26409Cu;
label_26409c:
    // 0x26409c: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x26409cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x2640a0: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x2640A0u;
    SET_GPR_U32(ctx, 31, 0x2640A8u);
    ctx->pc = 0x2640A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640A0u;
    // 0x2640a4: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x2640A0u, 0x2640A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640A8u;
label_2640a8:
    // 0x2640a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2640a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2640ac: 0xc0997c2  jal         func_265F08
    ctx->pc = 0x2640ACu;
    SET_GPR_U32(ctx, 31, 0x2640B4u);
    ctx->pc = 0x2640B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640ACu;
    // 0x2640b0: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x265F08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x265F08u, 0x2640ACu, 0x2640B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640B4u;
label_2640b4:
    // 0x2640b4: 0x3c060094  lui         $a2, 0x94
    ctx->pc = 0x2640b4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)148 << 16));
    // 0x2640b8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2640b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2640bc: 0x244500a0  addiu       $a1, $v0, 0xA0
    ctx->pc = 0x2640bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 160));
    // 0x2640c0: 0x24c60eb0  addiu       $a2, $a2, 0xEB0
    ctx->pc = 0x2640c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 3760));
    // 0x2640c4: 0xc1235b2  jal         func_48D6C8
    ctx->pc = 0x2640C4u;
    SET_GPR_U32(ctx, 31, 0x2640CCu);
    ctx->pc = 0x2640C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2640C4u;
    // 0x2640c8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D6C8u, 0x2640C4u, 0x2640CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2640CCu;
label_2640cc:
    // 0x2640cc: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2640ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2640d0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x2640d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2640d4: 0x3e00008  jr          $ra
    ctx->pc = 0x2640D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2640D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2640D4u;
        // 0x2640d8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2640D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2640DCu;
    // 0x2640dc: 0x0  nop
    ctx->pc = 0x2640dcu;
    // NOP
}
