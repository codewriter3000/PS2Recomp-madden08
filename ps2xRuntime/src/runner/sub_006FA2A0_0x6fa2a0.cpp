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

// Function: sub_006FA2A0
// Address: 0x6fa2a0 - 0x6fa498
void sub_006FA2A0_0x6fa2a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FA2A0_0x6fa2a0");
#endif

    switch (ctx->pc) {
        case 0x6fa2b0u: goto label_6fa2b0;
        case 0x6fa2ecu: goto label_6fa2ec;
        case 0x6fa318u: goto label_6fa318;
        case 0x6fa364u: goto label_6fa364;
        case 0x6fa388u: goto label_6fa388;
        case 0x6fa450u: goto label_6fa450;
        case 0x6fa46cu: goto label_6fa46c;
        case 0x6fa47cu: goto label_6fa47c;
        default: break;
    }

    ctx->pc = 0x6fa2a0u;

    // 0x6fa2a0: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fa2a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fa2a4: 0x24030005  addiu       $v1, $zero, 0x5
    ctx->pc = 0x6fa2a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6fa2a8: 0x24428100  addiu       $v0, $v0, -0x7F00
    ctx->pc = 0x6fa2a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934784));
    // 0x6fa2ac: 0x2442000a  addiu       $v0, $v0, 0xA
    ctx->pc = 0x6fa2acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10));
label_6fa2b0:
    // 0x6fa2b0: 0xa4400000  sh          $zero, 0x0($v0)
    ctx->pc = 0x6fa2b0u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 0));
    // 0x6fa2b4: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x6fa2b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6fa2b8: 0x0  nop
    ctx->pc = 0x6fa2b8u;
    // NOP
    // 0x6fa2bc: 0x0  nop
    ctx->pc = 0x6fa2bcu;
    // NOP
    // 0x6fa2c0: 0x0  nop
    ctx->pc = 0x6fa2c0u;
    // NOP
    // 0x6fa2c4: 0x461fffa  bgez        $v1, . + 4 + (-0x6 << 2)
    ctx->pc = 0x6FA2C4u;
    {
        const bool branch_taken_0x6fa2c4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x6FA2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA2C4u;
        // 0x6fa2c8: 0x2442fffe  addiu       $v0, $v0, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa2c4) {
            ctx->pc = 0x6FA2B0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6fa2b0;
        }
    }
    ctx->pc = 0x6FA2CCu;
    // 0x6fa2cc: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA2CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA2CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA2D4u;
    // 0x6fa2d4: 0x0  nop
    ctx->pc = 0x6fa2d4u;
    // NOP
    // 0x6fa2d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6fa2d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6fa2dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6fa2dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6fa2e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa2e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fa2e4: 0xc187750  jal         func_61DD40
    ctx->pc = 0x6FA2E4u;
    SET_GPR_U32(ctx, 31, 0x6FA2ECu);
    ctx->pc = 0x6FA2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA2E4u;
    // 0x6fa2e8: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x6FA2E4u, 0x6FA2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA2ECu;
label_6fa2ec:
    // 0x6fa2ec: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x6fa2ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x6fa2f0: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x6fa2f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6fa2f4: 0x14430012  bne         $v0, $v1, . + 4 + (0x12 << 2)
    ctx->pc = 0x6FA2F4u;
    {
        const bool branch_taken_0x6fa2f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x6FA2F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA2F4u;
        // 0x6fa2f8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa2f4) {
            ctx->pc = 0x6FA340u;
            goto label_6fa340;
        }
    }
    ctx->pc = 0x6FA2FCu;
    // 0x6fa2fc: 0x82030004  lb          $v1, 0x4($s0)
    ctx->pc = 0x6fa2fcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x6fa300: 0x82020000  lb          $v0, 0x0($s0)
    ctx->pc = 0x6fa300u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6fa304: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x6fa304u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x6fa308: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6FA308u;
    {
        const bool branch_taken_0x6fa308 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA308u;
        // 0x6fa30c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa308) {
            ctx->pc = 0x6FA340u;
            goto label_6fa340;
        }
    }
    ctx->pc = 0x6FA310u;
    // 0x6fa310: 0xc1be926  jal         func_6FA498
    ctx->pc = 0x6FA310u;
    SET_GPR_U32(ctx, 31, 0x6FA318u);
    ctx->pc = 0x6FA498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FA498u, 0x6FA310u, 0x6FA318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA318u;
label_6fa318:
    // 0x6fa318: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fa318u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fa31c: 0x24428110  addiu       $v0, $v0, -0x7EF0
    ctx->pc = 0x6fa31cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934800));
    // 0x6fa320: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x6fa320u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x93811Cu));
    // 0x6fa324: 0x5c600006  bgtzl       $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FA324u;
    {
        const bool branch_taken_0x6fa324 = (GPR_S32(ctx, 3) > 0);
        if (branch_taken_0x6fa324) {
            ctx->pc = 0x6FA328u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FA324u;
            // 0x6fa328: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FA340u;
            goto label_6fa340;
        }
    }
    ctx->pc = 0x6FA32Cu;
    // 0x6fa32c: 0x8c420010  lw          $v0, 0x10($v0)
    ctx->pc = 0x6fa32cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x6fa330: 0x28420002  slti        $v0, $v0, 0x2
    ctx->pc = 0x6fa330u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6fa334: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x6FA334u;
    {
        const bool branch_taken_0x6fa334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FA338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA334u;
        // 0x6fa338: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa334) {
            ctx->pc = 0x6FA340u;
            goto label_6fa340;
        }
    }
    ctx->pc = 0x6FA33Cu;
    // 0x6fa33c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fa33cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6fa340:
    // 0x6fa340: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6fa340u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fa344: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa344u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa348: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA348u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA348u;
        // 0x6fa34c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA348u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA350u;
    // 0x6fa350: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fa350u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fa354: 0x24840008  addiu       $a0, $a0, 0x8
    ctx->pc = 0x6fa354u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x6fa358: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa358u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fa35c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FA35Cu;
    SET_GPR_U32(ctx, 31, 0x6FA364u);
    ctx->pc = 0x6FA360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA35Cu;
    // 0x6fa360: 0x24050009  addiu       $a1, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FA35Cu, 0x6FA364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA364u;
label_6fa364:
    // 0x6fa364: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa364u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa368: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fa368u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fa36c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA36Cu;
        // 0x6fa370: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA374u;
    // 0x6fa374: 0x0  nop
    ctx->pc = 0x6fa374u;
    // NOP
    // 0x6fa378: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fa378u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fa37c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fa37cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fa380: 0xc1be926  jal         func_6FA498
    ctx->pc = 0x6FA380u;
    SET_GPR_U32(ctx, 31, 0x6FA388u);
    ctx->pc = 0x6FA498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FA498u, 0x6FA380u, 0x6FA388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA388u;
label_6fa388:
    // 0x6fa388: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fa388u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fa38c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA38Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA38Cu;
        // 0x6fa390: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA38Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA394u;
    // 0x6fa394: 0x0  nop
    ctx->pc = 0x6fa394u;
    // NOP
    // 0x6fa398: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA398u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA3A0u;
    // 0x6fa3a0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA3A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA3A0u;
        // 0x6fa3a4: 0x24020008  addiu       $v0, $zero, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA3A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA3A8u;
    // 0x6fa3a8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA3A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA3A8u;
        // 0x6fa3ac: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA3A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA3B0u;
    // 0x6fa3b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA3B8u;
    // 0x6fa3b8: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fa3b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fa3bc: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FA3BCu;
    {
        const bool branch_taken_0x6fa3bc = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FA3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA3BCu;
        // 0x6fa3c0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa3bc) {
            ctx->pc = 0x6FA3E0u;
            goto label_6fa3e0;
        }
    }
    ctx->pc = 0x6FA3C4u;
    // 0x6fa3c4: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fa3c4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fa3c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FA3C8u;
    {
        const bool branch_taken_0x6fa3c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA3C8u;
        // 0x6fa3cc: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa3c8) {
            ctx->pc = 0x6FA3E0u;
            goto label_6fa3e0;
        }
    }
    ctx->pc = 0x6FA3D0u;
    // 0x6fa3d0: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fa3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fa3d4: 0x24428110  addiu       $v0, $v0, -0x7EF0
    ctx->pc = 0x6fa3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934800));
    // 0x6fa3d8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fa3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fa3dc: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fa3dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fa3e0:
    // 0x6fa3e0: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA3E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA3E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA3E0u;
        // 0x6fa3e4: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA3E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA3E8u;
    // 0x6fa3e8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6fa3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6fa3ec: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fa3ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fa3f0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6fa3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6fa3f4: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x6fa3f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x6fa3f8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6fa3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6fa3fc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6fa3fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa400: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fa400u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fa404: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x6FA404u;
    {
        const bool branch_taken_0x6fa404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA404u;
        // 0x6fa408: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa404) {
            ctx->pc = 0x6FA46Cu;
            goto label_6fa46c;
        }
    }
    ctx->pc = 0x6FA40Cu;
    // 0x6fa40c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fa40cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fa410: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fa410u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fa414: 0x24422ed0  addiu       $v0, $v0, 0x2ED0
    ctx->pc = 0x6fa414u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 11984));
    // 0x6fa418: 0x60282d  daddu       $a1, $v1, $zero
    ctx->pc = 0x6fa418u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa41c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fa41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fa420: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fa420u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6fa424: 0x800008  jr          $a0
    ctx->pc = 0x6FA424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FA42Cu: goto label_6fa42c;
            case 0x6FA458u: goto label_6fa458;
            case 0x6FA46Cu: goto label_6fa46c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA424u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FA42Cu;
label_6fa42c:
    // 0x6fa42c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fa42cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fa430: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fa430u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fa434: 0x24428110  addiu       $v0, $v0, -0x7EF0
    ctx->pc = 0x6fa434u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934800));
    // 0x6fa438: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fa438u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fa43c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x6fa43cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x6fa440: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fa440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa444: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6fa444u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fa448: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FA448u;
    SET_GPR_U32(ctx, 31, 0x6FA450u);
    ctx->pc = 0x6FA44Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA448u;
    // 0x6fa44c: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FA448u, 0x6FA450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA450u;
label_6fa450:
    // 0x6fa450: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6FA450u;
    {
        const bool branch_taken_0x6fa450 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FA454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA450u;
        // 0x6fa454: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fa450) {
            ctx->pc = 0x6FA470u;
            goto label_6fa470;
        }
    }
    ctx->pc = 0x6FA458u;
label_6fa458:
    // 0x6fa458: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fa458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fa45c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fa45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa460: 0x8c44812c  lw          $a0, -0x7ED4($v0)
    ctx->pc = 0x6fa460u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x93812Cu));
    // 0x6fa464: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FA464u;
    SET_GPR_U32(ctx, 31, 0x6FA46Cu);
    ctx->pc = 0x6FA468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA464u;
    // 0x6fa468: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FA464u, 0x6FA46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA46Cu;
label_6fa46c:
    // 0x6fa46c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6fa46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6fa470:
    // 0x6fa470: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fa470u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fa474: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FA474u;
    SET_GPR_U32(ctx, 31, 0x6FA47Cu);
    ctx->pc = 0x6FA478u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FA474u;
    // 0x6fa478: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FA474u, 0x6FA47Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FA47Cu;
label_6fa47c:
    // 0x6fa47c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6fa47cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fa480: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6fa480u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fa484: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fa484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fa488: 0x3e00008  jr          $ra
    ctx->pc = 0x6FA488u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FA48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FA488u;
        // 0x6fa48c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FA488u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FA490u;
    // 0x6fa490: 0x0  nop
    ctx->pc = 0x6fa490u;
    // NOP
    // 0x6fa494: 0x0  nop
    ctx->pc = 0x6fa494u;
    // NOP
}
