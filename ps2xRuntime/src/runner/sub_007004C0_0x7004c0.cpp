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

// Function: sub_007004C0
// Address: 0x7004c0 - 0x700630
void sub_007004C0_0x7004c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007004C0_0x7004c0");
#endif

    switch (ctx->pc) {
        case 0x7004d0u: goto label_7004d0;
        case 0x700524u: goto label_700524;
        case 0x700548u: goto label_700548;
        case 0x70055cu: goto label_70055c;
        case 0x700564u: goto label_700564;
        case 0x700570u: goto label_700570;
        case 0x700580u: goto label_700580;
        case 0x700594u: goto label_700594;
        case 0x7005a4u: goto label_7005a4;
        case 0x700600u: goto label_700600;
        case 0x700610u: goto label_700610;
        default: break;
    }

    ctx->pc = 0x7004c0u;

    // 0x7004c0: 0x3c030094  lui         $v1, 0x94
    ctx->pc = 0x7004c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)148 << 16));
    // 0x7004c4: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x7004c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x7004c8: 0x24628438  addiu       $v0, $v1, -0x7BC8
    ctx->pc = 0x7004c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935608));
    // 0x7004cc: 0x24420010  addiu       $v0, $v0, 0x10
    ctx->pc = 0x7004ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16));
label_7004d0:
    // 0x7004d0: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x7004d0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x7004d4: 0x2484ffff  addiu       $a0, $a0, -0x1
    ctx->pc = 0x7004d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
    // 0x7004d8: 0x0  nop
    ctx->pc = 0x7004d8u;
    // NOP
    // 0x7004dc: 0x0  nop
    ctx->pc = 0x7004dcu;
    // NOP
    // 0x7004e0: 0x0  nop
    ctx->pc = 0x7004e0u;
    // NOP
    // 0x7004e4: 0x481fffa  bgez        $a0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7004E4u;
    {
        const bool branch_taken_0x7004e4 = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x7004E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7004E4u;
        // 0x7004e8: 0x2442fffc  addiu       $v0, $v0, -0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967292));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7004e4) {
            ctx->pc = 0x7004D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7004d0;
        }
    }
    ctx->pc = 0x7004ECu;
    // 0x7004ec: 0x24638438  addiu       $v1, $v1, -0x7BC8
    ctx->pc = 0x7004ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935608));
    // 0x7004f0: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x7004f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x7004f4: 0x3e00008  jr          $ra
    ctx->pc = 0x7004F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7004F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7004F4u;
        // 0x7004f8: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7004F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7004FCu;
    // 0x7004fc: 0x0  nop
    ctx->pc = 0x7004fcu;
    // NOP
    // 0x700500: 0xa380c860  sb          $zero, -0x37A0($gp)
    ctx->pc = 0x700500u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953056), (uint8_t)GPR_U32(ctx, 0));
    // 0x700504: 0x3e00008  jr          $ra
    ctx->pc = 0x700504u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x700508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700504u;
        // 0x700508: 0xa380c861  sb          $zero, -0x379F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953057), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700504u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x70050Cu;
    // 0x70050c: 0x0  nop
    ctx->pc = 0x70050cu;
    // NOP
    // 0x700510: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x700510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x700514: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x700514u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x700518: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x700518u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x70051c: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x70051Cu;
    SET_GPR_U32(ctx, 31, 0x700524u);
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x70051Cu, 0x700524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700524u;
label_700524:
    // 0x700524: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x700524u;
    {
        const bool branch_taken_0x700524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x700528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700524u;
        // 0x700528: 0x9382c860  lbu         $v0, -0x37A0($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953056)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700524) {
            ctx->pc = 0x7005C8u;
            goto label_7005c8;
        }
    }
    ctx->pc = 0x70052Cu;
    // 0x70052c: 0x14400027  bnez        $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x70052Cu;
    {
        const bool branch_taken_0x70052c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x700530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70052Cu;
        // 0x700530: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70052c) {
            ctx->pc = 0x7005CCu;
            goto label_7005cc;
        }
    }
    ctx->pc = 0x700534u;
    // 0x700534: 0x9382c861  lbu         $v0, -0x379F($gp)
    ctx->pc = 0x700534u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953057)));
    // 0x700538: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x700538u;
    {
        const bool branch_taken_0x700538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x70053Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700538u;
        // 0x70053c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700538) {
            ctx->pc = 0x7005CCu;
            goto label_7005cc;
        }
    }
    ctx->pc = 0x700540u;
    // 0x700540: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x700540u;
    SET_GPR_U32(ctx, 31, 0x700548u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x700540u, 0x700548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700548u;
label_700548:
    // 0x700548: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x700548u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x70054c: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x70054Cu;
    {
        const bool branch_taken_0x70054c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x700550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x70054Cu;
        // 0x700550: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x70054c) {
            ctx->pc = 0x7005CCu;
            goto label_7005cc;
        }
    }
    ctx->pc = 0x700554u;
    // 0x700554: 0xc1bdd6a  jal         func_6F75A8
    ctx->pc = 0x700554u;
    SET_GPR_U32(ctx, 31, 0x70055Cu);
    ctx->pc = 0x6F75A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F75A8u, 0x700554u, 0x70055Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x70055Cu;
label_70055c:
    // 0x70055c: 0xc17577a  jal         func_5D5DE8
    ctx->pc = 0x70055Cu;
    SET_GPR_U32(ctx, 31, 0x700564u);
    ctx->pc = 0x700560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x70055Cu;
    // 0x700560: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5DE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5DE8u, 0x70055Cu, 0x700564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700564u;
label_700564:
    // 0x700564: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x700564u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x700568: 0xc175782  jal         func_5D5E08
    ctx->pc = 0x700568u;
    SET_GPR_U32(ctx, 31, 0x700570u);
    ctx->pc = 0x70056Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700568u;
    // 0x70056c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E08u, 0x700568u, 0x700570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700570u;
label_700570:
    // 0x700570: 0x16020006  bne         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x700570u;
    {
        const bool branch_taken_0x700570 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x700570) {
            ctx->pc = 0x70058Cu;
            goto label_70058c;
        }
    }
    ctx->pc = 0x700578u;
    // 0x700578: 0xc175730  jal         func_5D5CC0
    ctx->pc = 0x700578u;
    SET_GPR_U32(ctx, 31, 0x700580u);
    ctx->pc = 0x5D5CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CC0u, 0x700578u, 0x700580u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700580u;
label_700580:
    // 0x700580: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x700580u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x700584: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x700584u;
    {
        const bool branch_taken_0x700584 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x700588u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700584u;
        // 0x700588: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700584) {
            ctx->pc = 0x7005CCu;
            goto label_7005cc;
        }
    }
    ctx->pc = 0x70058Cu;
label_70058c:
    // 0x70058c: 0xc1bdbfa  jal         func_6F6FE8
    ctx->pc = 0x70058Cu;
    SET_GPR_U32(ctx, 31, 0x700594u);
    ctx->pc = 0x6F6FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6FE8u, 0x70058Cu, 0x700594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700594u;
label_700594:
    // 0x700594: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x700594u;
    {
        const bool branch_taken_0x700594 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x700598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700594u;
        // 0x700598: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x700594) {
            ctx->pc = 0x7005CCu;
            goto label_7005cc;
        }
    }
    ctx->pc = 0x70059Cu;
    // 0x70059c: 0xc17843e  jal         func_5E10F8
    ctx->pc = 0x70059Cu;
    SET_GPR_U32(ctx, 31, 0x7005A4u);
    ctx->pc = 0x5E10F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E10F8u, 0x70059Cu, 0x7005A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7005A4u;
label_7005a4:
    // 0x7005a4: 0x8043001a  lb          $v1, 0x1A($v0)
    ctx->pc = 0x7005a4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 26)));
    // 0x7005a8: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7005A8u;
    {
        const bool branch_taken_0x7005a8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7005ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7005A8u;
        // 0x7005ac: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7005a8) {
            ctx->pc = 0x7005BCu;
            goto label_7005bc;
        }
    }
    ctx->pc = 0x7005B0u;
    // 0x7005b0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7005b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7005b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7005B4u;
    {
        const bool branch_taken_0x7005b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7005B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7005B4u;
        // 0x7005b8: 0xa383c861  sb          $v1, -0x379F($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953057), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7005b4) {
            ctx->pc = 0x7005CCu;
            goto label_7005cc;
        }
    }
    ctx->pc = 0x7005BCu;
label_7005bc:
    // 0x7005bc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7005bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7005c0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x7005C0u;
    {
        const bool branch_taken_0x7005c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7005C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7005C0u;
        // 0x7005c4: 0xa383c860  sb          $v1, -0x37A0($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953056), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7005c0) {
            ctx->pc = 0x7005CCu;
            goto label_7005cc;
        }
    }
    ctx->pc = 0x7005C8u;
label_7005c8:
    // 0x7005c8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7005c8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7005cc:
    // 0x7005cc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7005ccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7005d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7005d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7005d4: 0x3e00008  jr          $ra
    ctx->pc = 0x7005D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7005D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7005D4u;
        // 0x7005d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7005D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7005DCu;
    // 0x7005dc: 0x0  nop
    ctx->pc = 0x7005dcu;
    // NOP
    // 0x7005e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7005e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7005e4: 0x9382c861  lbu         $v0, -0x379F($gp)
    ctx->pc = 0x7005e4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294953057)));
    // 0x7005e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7005e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7005ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7005ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7005f0: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x7005F0u;
    {
        const bool branch_taken_0x7005f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7005F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7005F0u;
        // 0x7005f4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7005f0) {
            ctx->pc = 0x70061Cu;
            goto label_70061c;
        }
    }
    ctx->pc = 0x7005F8u;
    // 0x7005f8: 0xc1bdbf2  jal         func_6F6FC8
    ctx->pc = 0x7005F8u;
    SET_GPR_U32(ctx, 31, 0x700600u);
    ctx->pc = 0x6F6FC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6FC8u, 0x7005F8u, 0x700600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700600u;
label_700600:
    // 0x700600: 0xa6020008  sh          $v0, 0x8($s0)
    ctx->pc = 0x700600u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 8), (uint16_t)GPR_U32(ctx, 2));
    // 0x700604: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x700604u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x700608: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x700608u;
    SET_GPR_U32(ctx, 31, 0x700610u);
    ctx->pc = 0x70060Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x700608u;
    // 0x70060c: 0x24050017  addiu       $a1, $zero, 0x17 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x700608u, 0x700610u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x700610u;
label_700610:
    // 0x700610: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x700610u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700614: 0xa380c860  sb          $zero, -0x37A0($gp)
    ctx->pc = 0x700614u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953056), (uint8_t)GPR_U32(ctx, 0));
    // 0x700618: 0xa382c861  sb          $v0, -0x379F($gp)
    ctx->pc = 0x700618u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294953057), (uint8_t)GPR_U32(ctx, 2));
label_70061c:
    // 0x70061c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x70061cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x700620: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x700620u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x700624: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x700624u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x700628: 0x3e00008  jr          $ra
    ctx->pc = 0x700628u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x70062Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x700628u;
        // 0x70062c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x700628u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x700630u;
}
