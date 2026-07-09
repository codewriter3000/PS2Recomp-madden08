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

// Function: sub_0066FE20
// Address: 0x66fe20 - 0x66ff68
void sub_0066FE20_0x66fe20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0066FE20_0x66fe20");
#endif

    switch (ctx->pc) {
        case 0x66fe44u: goto label_66fe44;
        case 0x66fe60u: goto label_66fe60;
        case 0x66fe74u: goto label_66fe74;
        case 0x66fe88u: goto label_66fe88;
        case 0x66fea8u: goto label_66fea8;
        case 0x66fec4u: goto label_66fec4;
        case 0x66fed8u: goto label_66fed8;
        case 0x66fee8u: goto label_66fee8;
        case 0x66fef8u: goto label_66fef8;
        case 0x66ff0cu: goto label_66ff0c;
        case 0x66ff18u: goto label_66ff18;
        case 0x66ff34u: goto label_66ff34;
        case 0x66ff48u: goto label_66ff48;
        default: break;
    }

    ctx->pc = 0x66fe20u;

    // 0x66fe20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x66fe20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x66fe24: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x66fe24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x66fe28: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x66fe28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x66fe2c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x66fe2cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fe30: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x66fe30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x66fe34: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x66fe34u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fe38: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x66fe38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x66fe3c: 0xc1fe144  jal         func_7F8510
    ctx->pc = 0x66FE3Cu;
    SET_GPR_U32(ctx, 31, 0x66FE44u);
    ctx->pc = 0x66FE40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FE3Cu;
    // 0x66fe40: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8510u, 0x66FE3Cu, 0x66FE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FE44u;
label_66fe44:
    // 0x66fe44: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fe44u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fe48: 0x56000007  bnel        $s0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x66FE48u;
    {
        const bool branch_taken_0x66fe48 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x66fe48) {
            ctx->pc = 0x66FE4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x66FE48u;
            // 0x66fe4c: 0x3c04008d  lui         $a0, 0x8D (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x66FE68u;
            goto label_66fe68;
        }
    }
    ctx->pc = 0x66FE50u;
    // 0x66fe50: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x66fe50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x66fe54: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x66fe54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x66fe58: 0xc1fe1c8  jal         func_7F8720
    ctx->pc = 0x66FE58u;
    SET_GPR_U32(ctx, 31, 0x66FE60u);
    ctx->pc = 0x66FE5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FE58u;
    // 0x66fe5c: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8720u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8720u, 0x66FE58u, 0x66FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FE60u;
label_66fe60:
    // 0x66fe60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fe60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fe64: 0x3c04008d  lui         $a0, 0x8D
    ctx->pc = 0x66fe64u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)141 << 16));
label_66fe68:
    // 0x66fe68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x66fe68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fe6c: 0xc19b708  jal         func_66DC20
    ctx->pc = 0x66FE6Cu;
    SET_GPR_U32(ctx, 31, 0x66FE74u);
    ctx->pc = 0x66FE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FE6Cu;
    // 0x66fe70: 0x24846320  addiu       $a0, $a0, 0x6320 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25376));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC20u, 0x66FE6Cu, 0x66FE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FE74u;
label_66fe74:
    // 0x66fe74: 0x1600001a  bnez        $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x66FE74u;
    {
        const bool branch_taken_0x66fe74 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FE74u;
        // 0x66fe78: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fe74) {
            ctx->pc = 0x66FEE0u;
            goto label_66fee0;
        }
    }
    ctx->pc = 0x66FE7Cu;
    // 0x66fe7c: 0x8f85a50c  lw          $a1, -0x5AF4($gp)
    ctx->pc = 0x66fe7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944012)));
    // 0x66fe80: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66FE80u;
    SET_GPR_U32(ctx, 31, 0x66FE88u);
    ctx->pc = 0x66FE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FE80u;
    // 0x66fe84: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66FE80u, 0x66FE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FE88u;
label_66fe88:
    // 0x66fe88: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fe88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fe8c: 0x16000014  bnez        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x66FE8Cu;
    {
        const bool branch_taken_0x66fe8c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FE90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FE8Cu;
        // 0x66fe90: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fe8c) {
            ctx->pc = 0x66FEE0u;
            goto label_66fee0;
        }
    }
    ctx->pc = 0x66FE94u;
    // 0x66fe94: 0x8f85a510  lw          $a1, -0x5AF0($gp)
    ctx->pc = 0x66fe94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944016)));
    // 0x66fe98: 0x8f86a514  lw          $a2, -0x5AEC($gp)
    ctx->pc = 0x66fe98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944020)));
    // 0x66fe9c: 0x3484454c  ori         $a0, $a0, 0x454C
    ctx->pc = 0x66fe9cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    // 0x66fea0: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66FEA0u;
    SET_GPR_U32(ctx, 31, 0x66FEA8u);
    ctx->pc = 0x66FEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FEA0u;
    // 0x66fea4: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66FEA0u, 0x66FEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FEA8u;
label_66fea8:
    // 0x66fea8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fea8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66feac: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x66FEACu;
    {
        const bool branch_taken_0x66feac = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FEACu;
        // 0x66feb0: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66feac) {
            ctx->pc = 0x66FEE0u;
            goto label_66fee0;
        }
    }
    ctx->pc = 0x66FEB4u;
    // 0x66feb4: 0x3c054741  lui         $a1, 0x4741
    ctx->pc = 0x66feb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18241 << 16));
    // 0x66feb8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x66feb8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66febc: 0xc19bdbe  jal         func_66F6F8
    ctx->pc = 0x66FEBCu;
    SET_GPR_U32(ctx, 31, 0x66FEC4u);
    ctx->pc = 0x66FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FEBCu;
    // 0x66fec0: 0x34a5454c  ori         $a1, $a1, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66F6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66F6F8u, 0x66FEBCu, 0x66FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FEC4u;
label_66fec4:
    // 0x66fec4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x66fec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66fec8: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66FEC8u;
    {
        const bool branch_taken_0x66fec8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x66fec8) {
            ctx->pc = 0x66FEE0u;
            goto label_66fee0;
        }
    }
    ctx->pc = 0x66FED0u;
    // 0x66fed0: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x66FED0u;
    SET_GPR_U32(ctx, 31, 0x66FED8u);
    ctx->pc = 0x66FED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FED0u;
    // 0x66fed4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x66FED0u, 0x66FED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FED8u;
label_66fed8:
    // 0x66fed8: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x66FED8u;
    {
        const bool branch_taken_0x66fed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66FEDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FED8u;
        // 0x66fedc: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fed8) {
            ctx->pc = 0x66FEE8u;
            goto label_66fee8;
        }
    }
    ctx->pc = 0x66FEE0u;
label_66fee0:
    // 0x66fee0: 0xc1fe214  jal         func_7F8850
    ctx->pc = 0x66FEE0u;
    SET_GPR_U32(ctx, 31, 0x66FEE8u);
    ctx->pc = 0x66FEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FEE0u;
    // 0x66fee4: 0x8fa40000  lw          $a0, 0x0($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F8850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F8850u, 0x66FEE0u, 0x66FEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FEE8u;
label_66fee8:
    // 0x66fee8: 0x12000014  beqz        $s0, . + 4 + (0x14 << 2)
    ctx->pc = 0x66FEE8u;
    {
        const bool branch_taken_0x66fee8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x66FEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FEE8u;
        // 0x66feec: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fee8) {
            ctx->pc = 0x66FF3Cu;
            goto label_66ff3c;
        }
    }
    ctx->pc = 0x66FEF0u;
    // 0x66fef0: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x66FEF0u;
    SET_GPR_U32(ctx, 31, 0x66FEF8u);
    ctx->pc = 0x66FEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FEF0u;
    // 0x66fef4: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x66FEF0u, 0x66FEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FEF8u;
label_66fef8:
    // 0x66fef8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x66FEF8u;
    {
        const bool branch_taken_0x66fef8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66FEFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FEF8u;
        // 0x66fefc: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66fef8) {
            ctx->pc = 0x66FF40u;
            goto label_66ff40;
        }
    }
    ctx->pc = 0x66FF00u;
    // 0x66ff00: 0x8f85a50c  lw          $a1, -0x5AF4($gp)
    ctx->pc = 0x66ff00u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944012)));
    // 0x66ff04: 0xc1fe16a  jal         func_7F85A8
    ctx->pc = 0x66FF04u;
    SET_GPR_U32(ctx, 31, 0x66FF0Cu);
    ctx->pc = 0x66FF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FF04u;
    // 0x66ff08: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F85A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F85A8u, 0x66FF04u, 0x66FF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FF0Cu;
label_66ff0c:
    // 0x66ff0c: 0x3c044741  lui         $a0, 0x4741
    ctx->pc = 0x66ff0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
    // 0x66ff10: 0xc1fe268  jal         func_7F89A0
    ctx->pc = 0x66FF10u;
    SET_GPR_U32(ctx, 31, 0x66FF18u);
    ctx->pc = 0x66FF14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FF10u;
    // 0x66ff14: 0x3484454c  ori         $a0, $a0, 0x454C (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F89A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F89A0u, 0x66FF10u, 0x66FF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FF18u;
label_66ff18:
    // 0x66ff18: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x66FF18u;
    {
        const bool branch_taken_0x66ff18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66FF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FF18u;
        // 0x66ff1c: 0x3c044741  lui         $a0, 0x4741 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)18241 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66ff18) {
            ctx->pc = 0x66FF40u;
            goto label_66ff40;
        }
    }
    ctx->pc = 0x66FF20u;
    // 0x66ff20: 0x8f85a510  lw          $a1, -0x5AF0($gp)
    ctx->pc = 0x66ff20u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944016)));
    // 0x66ff24: 0x8f86a514  lw          $a2, -0x5AEC($gp)
    ctx->pc = 0x66ff24u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294944020)));
    // 0x66ff28: 0x3484454c  ori         $a0, $a0, 0x454C
    ctx->pc = 0x66ff28u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)17740);
    // 0x66ff2c: 0xc1fddb0  jal         func_7F76C0
    ctx->pc = 0x66FF2Cu;
    SET_GPR_U32(ctx, 31, 0x66FF34u);
    ctx->pc = 0x66FF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66FF2Cu;
    // 0x66ff30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F76C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F76C0u, 0x66FF2Cu, 0x66FF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FF34u;
label_66ff34:
    // 0x66ff34: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x66FF34u;
    {
        const bool branch_taken_0x66ff34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x66ff34) {
            ctx->pc = 0x66FF40u;
            goto label_66ff40;
        }
    }
    ctx->pc = 0x66FF3Cu;
label_66ff3c:
    // 0x66ff3c: 0xaf91a51c  sw          $s1, -0x5AE4($gp)
    ctx->pc = 0x66ff3cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294944028), GPR_U32(ctx, 17));
label_66ff40:
    // 0x66ff40: 0xc19b71c  jal         func_66DC70
    ctx->pc = 0x66FF40u;
    SET_GPR_U32(ctx, 31, 0x66FF48u);
    ctx->pc = 0x66DC70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DC70u, 0x66FF40u, 0x66FF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66FF48u;
label_66ff48:
    // 0x66ff48: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x66ff48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66ff4c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x66ff4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x66ff50: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x66ff50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x66ff54: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x66ff54u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x66ff58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x66ff58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x66ff5c: 0x3e00008  jr          $ra
    ctx->pc = 0x66FF5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66FF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66FF5Cu;
        // 0x66ff60: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66FF5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66FF64u;
    // 0x66ff64: 0x0  nop
    ctx->pc = 0x66ff64u;
    // NOP
}
