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

// Function: FUN_002c14e0
// Address: 0x2c14e0 - 0x2c15d4
void FUN_002c14e0_0x2c14e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002c14e0_0x2c14e0");
#endif

    switch (ctx->pc) {
        case 0x2c1538u: goto label_2c1538;
        case 0x2c1558u: goto label_2c1558;
        case 0x2c1574u: goto label_2c1574;
        case 0x2c1584u: goto label_2c1584;
        default: break;
    }

    ctx->pc = 0x2c14e0u;

    // 0x2c14e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x2c14e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x2c14e4: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x2c14e4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c14e8: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x2c14e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x2c14ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x2c14ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x2c14f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2c14f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c14f4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x2c14f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x2c14f8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x2c14f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x2c14fc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x2c14fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x2c1500: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x2c1500u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x2c1504: 0x12200006  beqz        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x2C1504u;
    {
        const bool branch_taken_0x2c1504 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1504u;
        // 0x2c1508: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1504) {
            ctx->pc = 0x2C1520u;
            goto label_2c1520;
        }
    }
    ctx->pc = 0x2C150Cu;
    // 0x2c150c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2c150cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x2c1510: 0x3c024156  lui         $v0, 0x4156
    ctx->pc = 0x2c1510u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16726 << 16));
    // 0x2c1514: 0x34424154  ori         $v0, $v0, 0x4154
    ctx->pc = 0x2c1514u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16724);
    // 0x2c1518: 0x621826  xor         $v1, $v1, $v0
    ctx->pc = 0x2c1518u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ GPR_U64(ctx, 2));
    // 0x2c151c: 0x2c620001  sltiu       $v0, $v1, 0x1
    ctx->pc = 0x2c151cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_2c1520:
    // 0x2c1520: 0x10400023  beqz        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x2C1520u;
    {
        const bool branch_taken_0x2c1520 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2C1524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C1520u;
        // 0x2c1524: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c1520) {
            ctx->pc = 0x2C15B0u;
            goto label_2c15b0;
        }
    }
    ctx->pc = 0x2C1528u;
    // 0x2c1528: 0x3c13ffff  lui         $s3, 0xFFFF
    ctx->pc = 0x2c1528u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)65535 << 16));
    // 0x2c152c: 0x24150001  addiu       $s5, $zero, 0x1
    ctx->pc = 0x2c152cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2c1530: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x2c1530u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x2c1534: 0x3673fffe  ori         $s3, $s3, 0xFFFE
    ctx->pc = 0x2c1534u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)65534);
label_2c1538:
    // 0x2c1538: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c1538u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x2c153c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c153cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c1540: 0x90430008  lbu         $v1, 0x8($v0)
    ctx->pc = 0x2c1540u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x2c1544: 0x54750015  bnel        $v1, $s5, . + 4 + (0x15 << 2)
    ctx->pc = 0x2C1544u;
    {
        const bool branch_taken_0x2c1544 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 21));
        if (branch_taken_0x2c1544) {
            ctx->pc = 0x2C1548u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1544u;
            // 0x2c1548: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C159Cu;
            goto label_2c159c;
        }
    }
    ctx->pc = 0x2C154Cu;
    // 0x2c154c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2c154cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c1550: 0xc0b05fe  jal         func_2C17F8
    ctx->pc = 0x2C1550u;
    SET_GPR_U32(ctx, 31, 0x2C1558u);
    ctx->pc = 0x2C1554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C1550u;
    // 0x2c1554: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2C17F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C17F8u, 0x2C1550u, 0x2C1558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1558u;
label_2c1558:
    // 0x2c1558: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2c1558u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c155c: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c155cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c1560: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x2c1560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x2c1564: 0x5040000d  beql        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x2C1564u;
    {
        const bool branch_taken_0x2c1564 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2c1564) {
            ctx->pc = 0x2C1568u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2C1564u;
            // 0x2c1568: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2C159Cu;
            goto label_2c159c;
        }
    }
    ctx->pc = 0x2C156Cu;
    // 0x2c156c: 0xc0b1bb6  jal         func_2C6ED8
    ctx->pc = 0x2C156Cu;
    SET_GPR_U32(ctx, 31, 0x2C1574u);
    ctx->pc = 0x2C6ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2C6ED8u, 0x2C156Cu, 0x2C1574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1574u;
label_2c1574:
    // 0x2c1574: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x2c1574u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x2c1578: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2c1578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2c157c: 0xc1b6e6a  jal         func_6DB9A8
    ctx->pc = 0x2C157Cu;
    SET_GPR_U32(ctx, 31, 0x2C1584u);
    ctx->pc = 0x2C1580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2C157Cu;
    // 0x2c1580: 0x96060006  lhu         $a2, 0x6($s0) (Delay Slot)
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DB9A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DB9A8u, 0x2C157Cu, 0x2C1584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2C1584u;
label_2c1584:
    // 0x2c1584: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x2c1584u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x2c1588: 0xa614000a  sh          $s4, 0xA($s0)
    ctx->pc = 0x2c1588u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 10), (uint16_t)GPR_U32(ctx, 20));
    // 0x2c158c: 0x531024  and         $v0, $v0, $s3
    ctx->pc = 0x2c158cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 19));
    // 0x2c1590: 0xa6140006  sh          $s4, 0x6($s0)
    ctx->pc = 0x2c1590u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 20));
    // 0x2c1594: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x2c1594u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x2c1598: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2c1598u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2c159c:
    // 0x2c159c: 0x521021  addu        $v0, $v0, $s2
    ctx->pc = 0x2c159cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 18)));
    // 0x2c15a0: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x2c15a0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x2c15a4: 0x2e43001a  sltiu       $v1, $s2, 0x1A
    ctx->pc = 0x2c15a4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x2c15a8: 0x1460ffe3  bnez        $v1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x2C15A8u;
    {
        const bool branch_taken_0x2c15a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2C15ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C15A8u;
        // 0x2c15ac: 0xa0400008  sb          $zero, 0x8($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 8), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2c15a8) {
            ctx->pc = 0x2C1538u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2c1538;
        }
    }
    ctx->pc = 0x2C15B0u;
label_2c15b0:
    // 0x2c15b0: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x2c15b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2c15b4: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x2c15b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2c15b8: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x2c15b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2c15bc: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x2c15bcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2c15c0: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x2c15c0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2c15c4: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x2c15c4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2c15c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2c15c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2c15cc: 0x3e00008  jr          $ra
    ctx->pc = 0x2C15CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2C15D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2C15CCu;
        // 0x2c15d0: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2C15CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2C15D4u;
}
