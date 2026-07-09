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

// Function: FUN_00473278
// Address: 0x473278 - 0x4733e0
void FUN_00473278_0x473278(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00473278_0x473278");
#endif

    switch (ctx->pc) {
        case 0x473288u: goto label_473288;
        case 0x4732b4u: goto label_4732b4;
        case 0x4732d0u: goto label_4732d0;
        case 0x4732e4u: goto label_4732e4;
        case 0x4732fcu: goto label_4732fc;
        case 0x473320u: goto label_473320;
        case 0x473344u: goto label_473344;
        case 0x473370u: goto label_473370;
        case 0x473398u: goto label_473398;
        case 0x4733b8u: goto label_4733b8;
        case 0x4733d4u: goto label_4733d4;
        default: break;
    }

    ctx->pc = 0x473278u;

    // 0x473278: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x473278u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x47327c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47327cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x473280: 0xc11c9de  jal         func_472778
    ctx->pc = 0x473280u;
    SET_GPR_U32(ctx, 31, 0x473288u);
    ctx->pc = 0x473284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473280u;
    // 0x473284: 0xa7a00000  sh          $zero, 0x0($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 0), (uint16_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x472778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x472778u, 0x473280u, 0x473288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473288u;
label_473288:
    // 0x473288: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x473288u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47328c: 0x3c05008a  lui         $a1, 0x8A
    ctx->pc = 0x47328cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
    // 0x473290: 0xa38382dc  sb          $v1, -0x7D24($gp)
    ctx->pc = 0x473290u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935260), (uint8_t)GPR_U32(ctx, 3));
    // 0x473294: 0x24a56960  addiu       $a1, $a1, 0x6960
    ctx->pc = 0x473294u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 26976));
    // 0x473298: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x473298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x47329c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47329cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4732a0: 0xa38082d1  sb          $zero, -0x7D2F($gp)
    ctx->pc = 0x4732a0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935249), (uint8_t)GPR_U32(ctx, 0));
    // 0x4732a4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4732a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4732a8: 0xa38082d2  sb          $zero, -0x7D2E($gp)
    ctx->pc = 0x4732a8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935250), (uint8_t)GPR_U32(ctx, 0));
    // 0x4732ac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x4732ACu;
    SET_GPR_U32(ctx, 31, 0x4732B4u);
    ctx->pc = 0x4732B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4732ACu;
    // 0x4732b0: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x4732ACu, 0x4732B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4732B4u;
label_4732b4:
    // 0x4732b4: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4732b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4732b8: 0x8fa20008  lw          $v0, 0x8($sp)
    ctx->pc = 0x4732b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4732bc: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4732bcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4732c0: 0x14430035  bne         $v0, $v1, . + 4 + (0x35 << 2)
    ctx->pc = 0x4732C0u;
    {
        const bool branch_taken_0x4732c0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4732c0) {
            ctx->pc = 0x473398u;
            goto label_473398;
        }
    }
    ctx->pc = 0x4732C8u;
    // 0x4732c8: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x4732C8u;
    SET_GPR_U32(ctx, 31, 0x4732D0u);
    ctx->pc = 0x4732CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4732C8u;
    // 0x4732cc: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x4732C8u, 0x4732D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4732D0u;
label_4732d0:
    // 0x4732d0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4732d0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4732d4: 0x14430030  bne         $v0, $v1, . + 4 + (0x30 << 2)
    ctx->pc = 0x4732D4u;
    {
        const bool branch_taken_0x4732d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4732d4) {
            ctx->pc = 0x473398u;
            goto label_473398;
        }
    }
    ctx->pc = 0x4732DCu;
    // 0x4732dc: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x4732DCu;
    SET_GPR_U32(ctx, 31, 0x4732E4u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x4732DCu, 0x4732E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4732E4u;
label_4732e4:
    // 0x4732e4: 0x1440002c  bnez        $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x4732E4u;
    {
        const bool branch_taken_0x4732e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4732E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4732E4u;
        // 0x4732e8: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4732e4) {
            ctx->pc = 0x473398u;
            goto label_473398;
        }
    }
    ctx->pc = 0x4732ECu;
    // 0x4732ec: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4732ECu;
    {
        const bool branch_taken_0x4732ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4732F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4732ECu;
        // 0x4732f0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4732ec) {
            ctx->pc = 0x473304u;
            goto label_473304;
        }
    }
    ctx->pc = 0x4732F4u;
    // 0x4732f4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x4732F4u;
    SET_GPR_U32(ctx, 31, 0x4732FCu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x4732F4u, 0x4732FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4732FCu;
label_4732fc:
    // 0x4732fc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4732FCu;
    {
        const bool branch_taken_0x4732fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x473300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4732FCu;
        // 0x473300: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4732fc) {
            ctx->pc = 0x473308u;
            goto label_473308;
        }
    }
    ctx->pc = 0x473304u;
label_473304:
    // 0x473304: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x473304u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_473308:
    // 0x473308: 0x14400023  bnez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x473308u;
    {
        const bool branch_taken_0x473308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47330Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473308u;
        // 0x47330c: 0x8f820918  lw          $v0, 0x918($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2328)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473308) {
            ctx->pc = 0x473398u;
            goto label_473398;
        }
    }
    ctx->pc = 0x473310u;
    // 0x473310: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x473310u;
    {
        const bool branch_taken_0x473310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x473314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473310u;
        // 0x473314: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473310) {
            ctx->pc = 0x473328u;
            goto label_473328;
        }
    }
    ctx->pc = 0x473318u;
    // 0x473318: 0xc1040b4  jal         func_4102D0
    ctx->pc = 0x473318u;
    SET_GPR_U32(ctx, 31, 0x473320u);
    ctx->pc = 0x4102D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4102D0u, 0x473318u, 0x473320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473320u;
label_473320:
    // 0x473320: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x473320u;
    {
        const bool branch_taken_0x473320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x473324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473320u;
        // 0x473324: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x473320) {
            ctx->pc = 0x47332Cu;
            goto label_47332c;
        }
    }
    ctx->pc = 0x473328u;
label_473328:
    // 0x473328: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x473328u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_47332c:
    // 0x47332c: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x47332Cu;
    {
        const bool branch_taken_0x47332c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47332Cu;
        // 0x473330: 0x8f8209c0  lw          $v0, 0x9C0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2496)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47332c) {
            ctx->pc = 0x473398u;
            goto label_473398;
        }
    }
    ctx->pc = 0x473334u;
    // 0x473334: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x473334u;
    {
        const bool branch_taken_0x473334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x473334) {
            ctx->pc = 0x473398u;
            goto label_473398;
        }
    }
    ctx->pc = 0x47333Cu;
    // 0x47333c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x47333Cu;
    SET_GPR_U32(ctx, 31, 0x473344u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x47333Cu, 0x473344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473344u;
label_473344:
    // 0x473344: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x473344u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x473348: 0x10430013  beq         $v0, $v1, . + 4 + (0x13 << 2)
    ctx->pc = 0x473348u;
    {
        const bool branch_taken_0x473348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x47334Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473348u;
        // 0x47334c: 0x97a30000  lhu         $v1, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473348) {
            ctx->pc = 0x473398u;
            goto label_473398;
        }
    }
    ctx->pc = 0x473350u;
    // 0x473350: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x473350u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x473354: 0x14620010  bne         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x473354u;
    {
        const bool branch_taken_0x473354 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x473358u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473354u;
        // 0x473358: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473354) {
            ctx->pc = 0x473398u;
            goto label_473398;
        }
    }
    ctx->pc = 0x47335Cu;
    // 0x47335c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47335cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473360: 0x24a56998  addiu       $a1, $a1, 0x6998
    ctx->pc = 0x473360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27032));
    // 0x473364: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x473364u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x473368: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x473368u;
    SET_GPR_U32(ctx, 31, 0x473370u);
    ctx->pc = 0x47336Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473368u;
    // 0x47336c: 0x2407000f  addiu       $a3, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x473368u, 0x473370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473370u;
label_473370:
    // 0x473370: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x473370u;
    {
        const bool branch_taken_0x473370 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x473374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x473370u;
        // 0x473374: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x473370) {
            ctx->pc = 0x473398u;
            goto label_473398;
        }
    }
    ctx->pc = 0x473378u;
    // 0x473378: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x473378u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x47337c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x47337cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x473380: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x473380u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x473384: 0xafa20008  sw          $v0, 0x8($sp)
    ctx->pc = 0x473384u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 2));
    // 0x473388: 0x24a56a18  addiu       $a1, $a1, 0x6A18
    ctx->pc = 0x473388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 27160));
    // 0x47338c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47338cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x473390: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x473390u;
    SET_GPR_U32(ctx, 31, 0x473398u);
    ctx->pc = 0x473394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x473390u;
    // 0x473394: 0x37a60008  ori         $a2, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x473390u, 0x473398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x473398u;
label_473398:
    // 0x473398: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x473398u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x47339c: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x47339cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4733a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4733a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4733a4: 0x1062000c  beq         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x4733A4u;
    {
        const bool branch_taken_0x4733a4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4733A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4733A4u;
        // 0x4733a8: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4733a4) {
            ctx->pc = 0x4733D8u;
            goto label_4733d8;
        }
    }
    ctx->pc = 0x4733ACu;
    // 0x4733ac: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x4733acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x4733b0: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x4733B0u;
    SET_GPR_U32(ctx, 31, 0x4733B8u);
    ctx->pc = 0x4733B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4733B0u;
    // 0x4733b4: 0x37a40002  ori         $a0, $sp, 0x2 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x4733B0u, 0x4733B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4733B8u;
label_4733b8:
    // 0x4733b8: 0x93a30002  lbu         $v1, 0x2($sp)
    ctx->pc = 0x4733b8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x4733bc: 0x14600006  bnez        $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4733BCu;
    {
        const bool branch_taken_0x4733bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4733C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4733BCu;
        // 0x4733c0: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4733bc) {
            ctx->pc = 0x4733D8u;
            goto label_4733d8;
        }
    }
    ctx->pc = 0x4733C4u;
    // 0x4733c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4733c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4733c8: 0x8fa40008  lw          $a0, 0x8($sp)
    ctx->pc = 0x4733c8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4733cc: 0xc11c5f0  jal         func_4717C0
    ctx->pc = 0x4733CCu;
    SET_GPR_U32(ctx, 31, 0x4733D4u);
    ctx->pc = 0x4733D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4733CCu;
    // 0x4733d0: 0xa38282d1  sb          $v0, -0x7D2F($gp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935249), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4717C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4717C0u, 0x4733CCu, 0x4733D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4733D4u;
label_4733d4:
    // 0x4733d4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4733d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_4733d8:
    // 0x4733d8: 0x3e00008  jr          $ra
    ctx->pc = 0x4733D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4733DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4733D8u;
        // 0x4733dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4733D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4733E0u;
}
