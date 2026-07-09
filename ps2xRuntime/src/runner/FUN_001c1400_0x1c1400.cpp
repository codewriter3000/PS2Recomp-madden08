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

// Function: FUN_001c1400
// Address: 0x1c1400 - 0x1c14d0
void FUN_001c1400_0x1c1400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c1400_0x1c1400");
#endif

    switch (ctx->pc) {
        case 0x1c1450u: goto label_1c1450;
        case 0x1c1470u: goto label_1c1470;
        case 0x1c1488u: goto label_1c1488;
        case 0x1c14a0u: goto label_1c14a0;
        default: break;
    }

    ctx->pc = 0x1c1400u;

    // 0x1c1400: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1c1400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1c1404: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x1c1404u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x1c1408: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c1408u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c140c: 0x248339a0  addiu       $v1, $a0, 0x39A0
    ctx->pc = 0x1c140cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), 14752));
    // 0x1c1410: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1c1410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1c1414: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c1414u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c1418: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1c1418u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1c141c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c141cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c1420: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1c1420u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1c1424: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c1424u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1428: 0x8f87d7a0  lw          $a3, -0x2860($gp)
    ctx->pc = 0x1c1428u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956960)));
    // 0x1c142c: 0x24a50e60  addiu       $a1, $a1, 0xE60
    ctx->pc = 0x1c142cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3680));
    // 0x1c1430: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1c1430u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x8839A8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8839A8u, _value); } while (0);
    // 0x1c1434: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1c1434u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1438: 0xac8039a0  sw          $zero, 0x39A0($a0)
    ctx->pc = 0x1c1438u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8839A0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x8839A0u, _value); } while (0);
    // 0x1c143c: 0x241003ff  addiu       $s0, $zero, 0x3FF
    ctx->pc = 0x1c143cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1c1440: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1440u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1444: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x1c1444u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x8839A4u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8839A4u, _value); } while (0);
    // 0x1c1448: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1448u;
    SET_GPR_U32(ctx, 31, 0x1C1450u);
    ctx->pc = 0x1C144Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1448u;
    // 0x1c144c: 0xac60000c  sw          $zero, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1448u, 0x1C1450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1450u;
label_1c1450:
    // 0x1c1450: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1454: 0x14800018  bnez        $a0, . + 4 + (0x18 << 2)
    ctx->pc = 0x1C1454u;
    {
        const bool branch_taken_0x1c1454 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C1458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1454u;
        // 0x1c1458: 0xafb00000  sw          $s0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1454) {
            ctx->pc = 0x1C14B8u;
            goto label_1c14b8;
        }
    }
    ctx->pc = 0x1C145Cu;
    // 0x1c145c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c145cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c1460: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1460u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1464: 0x24a501d0  addiu       $a1, $a1, 0x1D0
    ctx->pc = 0x1c1464u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 464));
    // 0x1c1468: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1468u;
    SET_GPR_U32(ctx, 31, 0x1C1470u);
    ctx->pc = 0x1C146Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1468u;
    // 0x1c146c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1468u, 0x1C1470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1470u;
label_1c1470:
    // 0x1c1470: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c1470u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1474: 0x54800011  bnel        $a0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x1C1474u;
    {
        const bool branch_taken_0x1c1474 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c1474) {
            ctx->pc = 0x1C1478u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C1474u;
            // 0x1c1478: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C14BCu;
            goto label_1c14bc;
        }
    }
    ctx->pc = 0x1C147Cu;
    // 0x1c147c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c147cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c1480: 0x1050000d  beq         $v0, $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1C1480u;
    {
        const bool branch_taken_0x1c1480 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 16));
        ctx->pc = 0x1C1484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1480u;
        // 0x1c1484: 0x3c100011  lui         $s0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1480) {
            ctx->pc = 0x1C14B8u;
            goto label_1c14b8;
        }
    }
    ctx->pc = 0x1C1488u;
label_1c1488:
    // 0x1c1488: 0x1480000b  bnez        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x1C1488u;
    {
        const bool branch_taken_0x1c1488 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C148Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1488u;
        // 0x1c148c: 0x26057330  addiu       $a1, $s0, 0x7330 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 29488));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1488) {
            ctx->pc = 0x1C14B8u;
            goto label_1c14b8;
        }
    }
    ctx->pc = 0x1C1490u;
    // 0x1c1490: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c1490u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1494: 0x262639a0  addiu       $a2, $s1, 0x39A0
    ctx->pc = 0x1c1494u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 14752));
    // 0x1c1498: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1498u;
    SET_GPR_U32(ctx, 31, 0x1C14A0u);
    ctx->pc = 0x1C149Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1498u;
    // 0x1c149c: 0x27a70004  addiu       $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1498u, 0x1C14A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C14A0u;
label_1c14a0:
    // 0x1c14a0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x1c14a0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14a4: 0x14800004  bnez        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1C14A4u;
    {
        const bool branch_taken_0x1c14a4 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C14A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C14A4u;
        // 0x1c14a8: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c14a4) {
            ctx->pc = 0x1C14B8u;
            goto label_1c14b8;
        }
    }
    ctx->pc = 0x1C14ACu;
    // 0x1c14ac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1c14acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c14b0: 0x1462fff5  bne         $v1, $v0, . + 4 + (-0xB << 2)
    ctx->pc = 0x1C14B0u;
    {
        const bool branch_taken_0x1c14b0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x1c14b0) {
            ctx->pc = 0x1C1488u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c1488;
        }
    }
    ctx->pc = 0x1C14B8u;
label_1c14b8:
    // 0x1c14b8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1c14b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_1c14bc:
    // 0x1c14bc: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x1c14bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c14c0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1c14c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c14c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1c14c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c14c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C14C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C14CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C14C8u;
        // 0x1c14cc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C14C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C14D0u;
}
