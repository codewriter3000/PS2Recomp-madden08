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

// Function: sub_001F13D8
// Address: 0x1f13d8 - 0x1f1488
void sub_001F13D8_0x1f13d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001F13D8_0x1f13d8");
#endif

    switch (ctx->pc) {
        case 0x1f1424u: goto label_1f1424;
        case 0x1f146cu: goto label_1f146c;
        default: break;
    }

    ctx->pc = 0x1f13d8u;

    // 0x1f13d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x1f13d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x1f13dc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1f13dcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1f13e0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x1f13e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x1f13e4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1f13e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1f13e8: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x1f13e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x1f13ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1f13ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1f13f0: 0x26033fb8  addiu       $v1, $s0, 0x3FB8
    ctx->pc = 0x1f13f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 16312));
    // 0x1f13f4: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1f13f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1f13f8: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x1f13f8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x883FC0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883FC0u, _value); } while (0);
    // 0x1f13fc: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1f13fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1400: 0xae003fb8  sw          $zero, 0x3FB8($s0)
    ctx->pc = 0x1f1400u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883FB8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883FB8u, _value); } while (0);
    // 0x1f1404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1f1404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1408: 0xa4600004  sh          $zero, 0x4($v1)
    ctx->pc = 0x1f1408u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883FBCu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x883FBCu, _value); } while (0);
    // 0x1f140c: 0x24a5f920  addiu       $a1, $a1, -0x6E0
    ctx->pc = 0x1f140cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294965536));
    // 0x1f1410: 0xac60000c  sw          $zero, 0xC($v1)
    ctx->pc = 0x1f1410u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x883FC4u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x883FC4u, _value); } while (0);
    // 0x1f1414: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1f1414u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1418: 0x24080001  addiu       $t0, $zero, 0x1
    ctx->pc = 0x1f1418u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f141c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1F141Cu;
    SET_GPR_U32(ctx, 31, 0x1F1424u);
    ctx->pc = 0x1F1420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F141Cu;
    // 0x1f1420: 0x2409000b  addiu       $t1, $zero, 0xB (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1F141Cu, 0x1F1424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F1424u;
label_1f1424:
    // 0x1f1424: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f1424u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1428: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1F1428u;
    {
        const bool branch_taken_0x1f1428 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1F142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1428u;
        // 0x1f142c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1428) {
            ctx->pc = 0x1F144Cu;
            goto label_1f144c;
        }
    }
    ctx->pc = 0x1F1430u;
    // 0x1f1430: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1f1430u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1f1434: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1F1434u;
    {
        const bool branch_taken_0x1f1434 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F1438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1434u;
        // 0x1f1438: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1434) {
            ctx->pc = 0x1F144Cu;
            goto label_1f144c;
        }
    }
    ctx->pc = 0x1F143Cu;
    // 0x1f143c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F143Cu;
    {
        const bool branch_taken_0x1f143c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x1F1440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F143Cu;
        // 0x1f1440: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f143c) {
            ctx->pc = 0x1F144Cu;
            goto label_1f144c;
        }
    }
    ctx->pc = 0x1F1444u;
    // 0x1f1444: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1F1444u;
    {
        const bool branch_taken_0x1f1444 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1F1448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F1444u;
        // 0x1f1448: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1f1444) {
            ctx->pc = 0x1F1454u;
            goto label_1f1454;
        }
    }
    ctx->pc = 0x1F144Cu;
label_1f144c:
    // 0x1f144c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1f144cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1f1450: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1f1450u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1f1454:
    // 0x1f1454: 0x54820007  bnel        $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1F1454u;
    {
        const bool branch_taken_0x1f1454 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x1f1454) {
            ctx->pc = 0x1F1458u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1F1454u;
            // 0x1f1458: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1F1474u;
            goto label_1f1474;
        }
    }
    ctx->pc = 0x1F145Cu;
    // 0x1f145c: 0x8e043fb8  lw          $a0, 0x3FB8($s0)
    ctx->pc = 0x1f145cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16312)));
    // 0x1f1460: 0x3c05001f  lui         $a1, 0x1F
    ctx->pc = 0x1f1460u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)31 << 16));
    // 0x1f1464: 0xc1feb1e  jal         func_7FAC78
    ctx->pc = 0x1F1464u;
    SET_GPR_U32(ctx, 31, 0x1F146Cu);
    ctx->pc = 0x1F1468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1F1464u;
    // 0x1f1468: 0x24a51140  addiu       $a1, $a1, 0x1140 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4416));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FAC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FAC78u, 0x1F1464u, 0x1F146Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1F146Cu;
label_1f146c:
    // 0x1f146c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1f146cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1470: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x1f1470u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_1f1474:
    // 0x1f1474: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1f1474u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1f1478: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1f1478u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1f147c: 0x3e00008  jr          $ra
    ctx->pc = 0x1F147Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1F1480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1F147Cu;
        // 0x1f1480: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1F147Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1F1484u;
    // 0x1f1484: 0x0  nop
    ctx->pc = 0x1f1484u;
    // NOP
}
