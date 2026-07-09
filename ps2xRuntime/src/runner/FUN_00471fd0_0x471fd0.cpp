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

// Function: FUN_00471fd0
// Address: 0x471fd0 - 0x4720e0
void FUN_00471fd0_0x471fd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00471fd0_0x471fd0");
#endif

    switch (ctx->pc) {
        case 0x472048u: goto label_472048;
        case 0x47206cu: goto label_47206c;
        case 0x472080u: goto label_472080;
        case 0x472098u: goto label_472098;
        case 0x4720acu: goto label_4720ac;
        case 0x4720b4u: goto label_4720b4;
        case 0x4720bcu: goto label_4720bc;
        case 0x4720c8u: goto label_4720c8;
        default: break;
    }

    ctx->pc = 0x471fd0u;

    // 0x471fd0: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x471fd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x471fd4: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x471fd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x471fd8: 0x27a70010  addiu       $a3, $sp, 0x10
    ctx->pc = 0x471fd8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x471fdc: 0x7fb000f0  sq          $s0, 0xF0($sp)
    ctx->pc = 0x471fdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 16));
    // 0x471fe0: 0x7fb200d0  sq          $s2, 0xD0($sp)
    ctx->pc = 0x471fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 18));
    // 0x471fe4: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x471fe4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x471fe8: 0x7fb100e0  sq          $s1, 0xE0($sp)
    ctx->pc = 0x471fe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 17));
    // 0x471fec: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x471fecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x471ff0: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x471ff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x471ff4: 0x3406b282  ori         $a2, $zero, 0xB282
    ctx->pc = 0x471ff4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)45698);
    // 0x471ff8: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x471ff8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x471ffc: 0x34c698a0  ori         $a2, $a2, 0x98A0
    ctx->pc = 0x471ffcu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)39072);
    // 0x472000: 0x63438  dsll        $a2, $a2, 16
    ctx->pc = 0x472000u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 16);
    // 0x472004: 0x34c68892  ori         $a2, $a2, 0x8892
    ctx->pc = 0x472004u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)34962);
    // 0x472008: 0x633f8  dsll        $a2, $a2, 15
    ctx->pc = 0x472008u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) << 15);
    // 0x47200c: 0x34c64754  ori         $a2, $a2, 0x4754
    ctx->pc = 0x47200cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)18260);
    // 0x472010: 0xa7a000b0  sh          $zero, 0xB0($sp)
    ctx->pc = 0x472010u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 176), (uint16_t)GPR_U32(ctx, 0));
    // 0x472014: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x472014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472018: 0xace20020  sw          $v0, 0x20($a3)
    ctx->pc = 0x472018u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 32), GPR_U32(ctx, 2));
    // 0x47201c: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x47201cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x472020: 0xffa60018  sd          $a2, 0x18($sp)
    ctx->pc = 0x472020u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 24), GPR_U64(ctx, 6));
    // 0x472024: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x472024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x472028: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x472028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x47202c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x47202cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x472030: 0xace20010  sw          $v0, 0x10($a3)
    ctx->pc = 0x472030u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 16), GPR_U32(ctx, 2));
    // 0x472034: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x472034u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472038: 0xafa50028  sw          $a1, 0x28($sp)
    ctx->pc = 0x472038u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 5));
    // 0x47203c: 0xe0282d  daddu       $a1, $a3, $zero
    ctx->pc = 0x47203cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472040: 0xc19ac7c  jal         func_66B1F0
    ctx->pc = 0x472040u;
    SET_GPR_U32(ctx, 31, 0x472048u);
    ctx->pc = 0x472044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472040u;
    // 0x472044: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66B1F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66B1F0u, 0x472040u, 0x472048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472048u;
label_472048:
    // 0x472048: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x472048u;
    {
        const bool branch_taken_0x472048 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47204Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472048u;
        // 0x47204c: 0x8fb00008  lw          $s0, 0x8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472048) {
            ctx->pc = 0x4720ACu;
            goto label_4720ac;
        }
    }
    ctx->pc = 0x472050u;
    // 0x472050: 0x27b100b0  addiu       $s1, $sp, 0xB0
    ctx->pc = 0x472050u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
    // 0x472054: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x472054u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x472058: 0x24a56470  addiu       $a1, $a1, 0x6470
    ctx->pc = 0x472058u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25712));
    // 0x47205c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47205cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472060: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x472060u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472064: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x472064u;
    SET_GPR_U32(ctx, 31, 0x47206Cu);
    ctx->pc = 0x472068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472064u;
    // 0x472068: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x472064u, 0x47206Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47206Cu;
label_47206c:
    // 0x47206c: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x47206cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x472070: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x472070u;
    {
        const bool branch_taken_0x472070 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x472074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x472070u;
        // 0x472074: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x472070) {
            ctx->pc = 0x472080u;
            goto label_472080;
        }
    }
    ctx->pc = 0x472078u;
    // 0x472078: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x472078u;
    SET_GPR_U32(ctx, 31, 0x472080u);
    ctx->pc = 0x47207Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472078u;
    // 0x47207c: 0x24050015  addiu       $a1, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x472078u, 0x472080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472080u;
label_472080:
    // 0x472080: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x472080u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x472084: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x472084u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472088: 0x24a564b8  addiu       $a1, $a1, 0x64B8
    ctx->pc = 0x472088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 25784));
    // 0x47208c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47208cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x472090: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x472090u;
    SET_GPR_U32(ctx, 31, 0x472098u);
    ctx->pc = 0x472094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x472090u;
    // 0x472094: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x472090u, 0x472098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x472098u;
label_472098:
    // 0x472098: 0x97a300b0  lhu         $v1, 0xB0($sp)
    ctx->pc = 0x472098u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x47209c: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x47209Cu;
    {
        const bool branch_taken_0x47209c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4720A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47209Cu;
        // 0x4720a0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47209c) {
            ctx->pc = 0x4720ACu;
            goto label_4720ac;
        }
    }
    ctx->pc = 0x4720A4u;
    // 0x4720a4: 0xc11c76a  jal         func_471DA8
    ctx->pc = 0x4720A4u;
    SET_GPR_U32(ctx, 31, 0x4720ACu);
    ctx->pc = 0x4720A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4720A4u;
    // 0x4720a8: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x471DA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x471DA8u, 0x4720A4u, 0x4720ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4720ACu;
label_4720ac:
    // 0x4720ac: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x4720ACu;
    SET_GPR_U32(ctx, 31, 0x4720B4u);
    ctx->pc = 0x4720B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4720ACu;
    // 0x4720b0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x4720ACu, 0x4720B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4720B4u;
label_4720b4:
    // 0x4720b4: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x4720B4u;
    SET_GPR_U32(ctx, 31, 0x4720BCu);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x4720B4u, 0x4720BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4720BCu;
label_4720bc:
    // 0x4720bc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4720bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4720c0: 0xc1fe57c  jal         func_7F95F0
    ctx->pc = 0x4720C0u;
    SET_GPR_U32(ctx, 31, 0x4720C8u);
    ctx->pc = 0x4720C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4720C0u;
    // 0x4720c4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F95F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F95F0u, 0x4720C0u, 0x4720C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4720C8u;
label_4720c8:
    // 0x4720c8: 0x7bb000f0  lq          $s0, 0xF0($sp)
    ctx->pc = 0x4720c8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x4720cc: 0x7bb100e0  lq          $s1, 0xE0($sp)
    ctx->pc = 0x4720ccu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4720d0: 0x7bb200d0  lq          $s2, 0xD0($sp)
    ctx->pc = 0x4720d0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4720d4: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x4720d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4720d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4720D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4720DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4720D8u;
        // 0x4720dc: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4720D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4720E0u;
}
