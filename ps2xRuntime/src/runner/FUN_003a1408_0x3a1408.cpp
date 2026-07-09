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

// Function: FUN_003a1408
// Address: 0x3a1408 - 0x3a14a4
void FUN_003a1408_0x3a1408(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a1408_0x3a1408");
#endif

    switch (ctx->pc) {
        case 0x3a1428u: goto label_3a1428;
        case 0x3a1438u: goto label_3a1438;
        case 0x3a144cu: goto label_3a144c;
        case 0x3a1484u: goto label_3a1484;
        case 0x3a1490u: goto label_3a1490;
        default: break;
    }

    ctx->pc = 0x3a1408u;

    // 0x3a1408: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x3a1408u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x3a140c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a140cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a1410: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x3a1410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x3a1414: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x3a1414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x3a1418: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A1418u;
    {
        const bool branch_taken_0x3a1418 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A141Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1418u;
        // 0x3a141c: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1418) {
            ctx->pc = 0x3A1430u;
            goto label_3a1430;
        }
    }
    ctx->pc = 0x3A1420u;
    // 0x3a1420: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A1420u;
    SET_GPR_U32(ctx, 31, 0x3A1428u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A1420u, 0x3A1428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1428u;
label_3a1428:
    // 0x3a1428: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x3A1428u;
    {
        const bool branch_taken_0x3a1428 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A142Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A1428u;
        // 0x3a142c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a1428) {
            ctx->pc = 0x3A1494u;
            goto label_3a1494;
        }
    }
    ctx->pc = 0x3A1430u;
label_3a1430:
    // 0x3a1430: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A1430u;
    SET_GPR_U32(ctx, 31, 0x3A1438u);
    ctx->pc = 0x3A1434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1430u;
    // 0x3a1434: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A1430u, 0x3A1438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1438u;
label_3a1438:
    // 0x3a1438: 0x8f913dd8  lw          $s1, 0x3DD8($gp)
    ctx->pc = 0x3a1438u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15832)));
    // 0x3a143c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a143cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1440: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a1440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1444: 0xc0e3be6  jal         func_38EF98
    ctx->pc = 0x3A1444u;
    SET_GPR_U32(ctx, 31, 0x3A144Cu);
    ctx->pc = 0x3A1448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A1444u;
    // 0x3a1448: 0x8e240000  lw          $a0, 0x0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EF98u, 0x3A1444u, 0x3A144Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A144Cu;
label_3a144c:
    // 0x3a144c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3a144cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3a1450: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3A1450u;
    {
        const bool branch_taken_0x3a1450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x3a1450) {
            ctx->pc = 0x3A1454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3A1450u;
            // 0x3a1454: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3A1464u;
            goto label_3a1464;
        }
    }
    ctx->pc = 0x3A1458u;
    // 0x3a1458: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x3a1458u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x3a145c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x3A145Cu;
    {
        const bool branch_taken_0x3a145c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A1460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A145Cu;
        // 0x3a1460: 0x24441528  addiu       $a0, $v0, 0x1528 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 5416));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a145c) {
            ctx->pc = 0x3A1488u;
            goto label_3a1488;
        }
    }
    ctx->pc = 0x3A1464u;
label_3a1464:
    // 0x3a1464: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x3a1464u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1468: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x3a1468u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a146c: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x3a146cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1470: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x3a1470u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x3a1474: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x3a1474u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a1478: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x3a1478u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a147c: 0xc0e3bbe  jal         func_38EEF8
    ctx->pc = 0x3A147Cu;
    SET_GPR_U32(ctx, 31, 0x3A1484u);
    ctx->pc = 0x3A1480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A147Cu;
    // 0x3a1480: 0x24850018  addiu       $a1, $a0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38EEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38EEF8u, 0x3A147Cu, 0x3A1484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1484u;
label_3a1484:
    // 0x3a1484: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x3a1484u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_3a1488:
    // 0x3a1488: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A1488u;
    SET_GPR_U32(ctx, 31, 0x3A1490u);
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A1488u, 0x3A1490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A1490u;
label_3a1490:
    // 0x3a1490: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x3a1490u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3a1494:
    // 0x3a1494: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x3a1494u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3a1498: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3a1498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a149c: 0x3e00008  jr          $ra
    ctx->pc = 0x3A149Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A14A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A149Cu;
        // 0x3a14a0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A149Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A14A4u;
}
