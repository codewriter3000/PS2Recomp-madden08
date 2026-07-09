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

// Function: FUN_005a1348
// Address: 0x5a1348 - 0x5a1438
void FUN_005a1348_0x5a1348(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005a1348_0x5a1348");
#endif

    switch (ctx->pc) {
        case 0x5a1380u: goto label_5a1380;
        case 0x5a1394u: goto label_5a1394;
        case 0x5a13a4u: goto label_5a13a4;
        case 0x5a13acu: goto label_5a13ac;
        case 0x5a13bcu: goto label_5a13bc;
        case 0x5a13c4u: goto label_5a13c4;
        case 0x5a1414u: goto label_5a1414;
        default: break;
    }

    ctx->pc = 0x5a1348u;

    // 0x5a1348: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x5a1348u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x5a134c: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x5a134cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x5a1350: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x5a1350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x5a1354: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x5a1354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x5a1358: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5a1358u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a135c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x5a135cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x5a1360: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x5a1360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x5a1364: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x5a1364u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5a1368: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5a1368u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5a136c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x5a136cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x5a1370: 0x92510001  lbu         $s1, 0x1($s2)
    ctx->pc = 0x5a1370u;
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 1)));
    // 0x5a1374: 0x323000ff  andi        $s0, $s1, 0xFF
    ctx->pc = 0x5a1374u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x5a1378: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5A1378u;
    SET_GPR_U32(ctx, 31, 0x5A1380u);
    ctx->pc = 0x5A137Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A1378u;
    // 0x5a137c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5A1378u, 0x5A1380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1380u;
label_5a1380:
    // 0x5a1380: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5a1380u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1384: 0x92450002  lbu         $a1, 0x2($s2)
    ctx->pc = 0x5a1384u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2)));
    // 0x5a1388: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x5a1388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a138c: 0xc16805c  jal         func_5A0170
    ctx->pc = 0x5A138Cu;
    SET_GPR_U32(ctx, 31, 0x5A1394u);
    ctx->pc = 0x5A1390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A138Cu;
    // 0x5a1390: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0170u, 0x5A138Cu, 0x5A1394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1394u;
label_5a1394:
    // 0x5a1394: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5a1394u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1398: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5a1398u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a139c: 0xc168348  jal         func_5A0D20
    ctx->pc = 0x5A139Cu;
    SET_GPR_U32(ctx, 31, 0x5A13A4u);
    ctx->pc = 0x5A13A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A139Cu;
    // 0x5a13a0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A0D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A0D20u, 0x5A139Cu, 0x5A13A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A13A4u;
label_5a13a4:
    // 0x5a13a4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5A13A4u;
    SET_GPR_U32(ctx, 31, 0x5A13ACu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5A13A4u, 0x5A13ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A13ACu;
label_5a13ac:
    // 0x5a13ac: 0x1222000b  beq         $s1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x5A13ACu;
    {
        const bool branch_taken_0x5a13ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x5a13ac) {
            ctx->pc = 0x5A13DCu;
            goto label_5a13dc;
        }
    }
    ctx->pc = 0x5A13B4u;
    // 0x5a13b4: 0xc18726a  jal         func_61C9A8
    ctx->pc = 0x5A13B4u;
    SET_GPR_U32(ctx, 31, 0x5A13BCu);
    ctx->pc = 0x61C9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61C9A8u, 0x5A13B4u, 0x5A13BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A13BCu;
label_5a13bc:
    // 0x5a13bc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5A13BCu;
    SET_GPR_U32(ctx, 31, 0x5A13C4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5A13BCu, 0x5A13C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A13C4u;
label_5a13c4:
    // 0x5a13c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5A13C4u;
    {
        const bool branch_taken_0x5a13c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A13C4u;
        // 0x5a13c8: 0x3c030004  lui         $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a13c4) {
            ctx->pc = 0x5A13DCu;
            goto label_5a13dc;
        }
    }
    ctx->pc = 0x5A13CCu;
    // 0x5a13cc: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5a13ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5a13d0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5a13d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5a13d4: 0x431026  xor         $v0, $v0, $v1
    ctx->pc = 0x5a13d4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ GPR_U64(ctx, 3));
    // 0x5a13d8: 0x2a00a  movz        $s4, $zero, $v0
    ctx->pc = 0x5a13d8u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 0));
label_5a13dc:
    // 0x5a13dc: 0x1280000d  beqz        $s4, . + 4 + (0xD << 2)
    ctx->pc = 0x5A13DCu;
    {
        const bool branch_taken_0x5a13dc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x5A13E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A13DCu;
        // 0x5a13e0: 0x2405bfff  addiu       $a1, $zero, -0x4001 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294950911));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5a13dc) {
            ctx->pc = 0x5A1414u;
            goto label_5a1414;
        }
    }
    ctx->pc = 0x5A13E4u;
    // 0x5a13e4: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x5a13e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x5a13e8: 0x3c03fffb  lui         $v1, 0xFFFB
    ctx->pc = 0x5a13e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65531 << 16));
    // 0x5a13ec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x5a13ecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x5a13f0: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5a13f0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5a13f4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5a13f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a13f8: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x5a13f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x5a13fc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5a13fcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1400: 0x34420010  ori         $v0, $v0, 0x10
    ctx->pc = 0x5a1400u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
    // 0x5a1404: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x5a1404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5a1408: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x5a1408u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x5a140c: 0xc16826c  jal         func_5A09B0
    ctx->pc = 0x5A140Cu;
    SET_GPR_U32(ctx, 31, 0x5A1414u);
    ctx->pc = 0x5A1410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5A140Cu;
    // 0x5a1410: 0x9266156b  lbu         $a2, 0x156B($s3) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 5483)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A09B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A09B0u, 0x5A140Cu, 0x5A1414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5A1414u;
label_5a1414:
    // 0x5a1414: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x5a1414u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5a1418: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x5a1418u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5a141c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x5a141cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5a1420: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x5a1420u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5a1424: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x5a1424u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5a1428: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x5a1428u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5a142c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5a142cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5a1430: 0x3e00008  jr          $ra
    ctx->pc = 0x5A1430u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5A1434u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5A1430u;
        // 0x5a1434: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5A1430u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5A1438u;
}
