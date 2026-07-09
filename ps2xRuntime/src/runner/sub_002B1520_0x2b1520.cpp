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

// Function: sub_002B1520
// Address: 0x2b1520 - 0x2b1668
void sub_002B1520_0x2b1520(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002B1520_0x2b1520");
#endif

    switch (ctx->pc) {
        case 0x2b1550u: goto label_2b1550;
        case 0x2b1578u: goto label_2b1578;
        case 0x2b15c0u: goto label_2b15c0;
        case 0x2b15c8u: goto label_2b15c8;
        case 0x2b15f8u: goto label_2b15f8;
        case 0x2b160cu: goto label_2b160c;
        case 0x2b1618u: goto label_2b1618;
        case 0x2b1648u: goto label_2b1648;
        default: break;
    }

    ctx->pc = 0x2b1520u;

    // 0x2b1520: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x2b1520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x2b1524: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x2b1524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x2b1528: 0x3a0182d  daddu       $v1, $sp, $zero
    ctx->pc = 0x2b1528u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b152c: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x2b152cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x2b1530: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x2b1530u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1534: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x2b1534u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x2b1538: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x2b1538u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b153c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x2b153cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x2b1540: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x2b1540u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1544: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x2b1544u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x2b1548: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2b1548u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b154c: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x2b154cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
label_2b1550:
    // 0x2b1550: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2b1550u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2b1554: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b1554u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b1558: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x2b1558u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b155c: 0x0  nop
    ctx->pc = 0x2b155cu;
    // NOP
    // 0x2b1560: 0x0  nop
    ctx->pc = 0x2b1560u;
    // NOP
    // 0x2b1564: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B1564u;
    {
        const bool branch_taken_0x2b1564 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1564u;
        // 0x2b1568: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1564) {
            ctx->pc = 0x2B1550u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1550;
        }
    }
    ctx->pc = 0x2B156Cu;
    // 0x2b156c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b156cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1570: 0x220182d  daddu       $v1, $s1, $zero
    ctx->pc = 0x2b1570u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1574: 0x0  nop
    ctx->pc = 0x2b1574u;
    // NOP
label_2b1578:
    // 0x2b1578: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2b1578u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2b157c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b157cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b1580: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x2b1580u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b1584: 0x0  nop
    ctx->pc = 0x2b1584u;
    // NOP
    // 0x2b1588: 0x0  nop
    ctx->pc = 0x2b1588u;
    // NOP
    // 0x2b158c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B158Cu;
    {
        const bool branch_taken_0x2b158c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B158Cu;
        // 0x2b1590: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b158c) {
            ctx->pc = 0x2B1578u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1578;
        }
    }
    ctx->pc = 0x2B1594u;
    // 0x2b1594: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x2b1594u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b1598: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B1598u;
    {
        const bool branch_taken_0x2b1598 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B159Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1598u;
        // 0x2b159c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1598) {
            ctx->pc = 0x2B15B0u;
            goto label_2b15b0;
        }
    }
    ctx->pc = 0x2B15A0u;
    // 0x2b15a0: 0x10820017  beq         $a0, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x2B15A0u;
    {
        const bool branch_taken_0x2b15a0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B15A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B15A0u;
        // 0x2b15a4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b15a0) {
            ctx->pc = 0x2B1600u;
            goto label_2b1600;
        }
    }
    ctx->pc = 0x2B15A8u;
    // 0x2b15a8: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2B15A8u;
    {
        const bool branch_taken_0x2b15a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B15ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B15A8u;
        // 0x2b15ac: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b15a8) {
            ctx->pc = 0x2B164Cu;
            goto label_2b164c;
        }
    }
    ctx->pc = 0x2B15B0u;
label_2b15b0:
    // 0x2b15b0: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x2b15b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x2b15b4: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x2b15b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2b15b8: 0xc0ac514  jal         func_2B1450
    ctx->pc = 0x2B15B8u;
    SET_GPR_U32(ctx, 31, 0x2B15C0u);
    ctx->pc = 0x2B15BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B15B8u;
    // 0x2b15bc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1450u, 0x2B15B8u, 0x2B15C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B15C0u;
label_2b15c0:
    // 0x2b15c0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b15c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b15c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b15c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2b15c8:
    // 0x2b15c8: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x2b15c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x2b15cc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b15ccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b15d0: 0x24840004  addiu       $a0, $a0, 0x4
    ctx->pc = 0x2b15d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x2b15d4: 0x2cc20004  sltiu       $v0, $a2, 0x4
    ctx->pc = 0x2b15d4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x2b15d8: 0x0  nop
    ctx->pc = 0x2b15d8u;
    // NOP
    // 0x2b15dc: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B15DCu;
    {
        const bool branch_taken_0x2b15dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B15E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B15DCu;
        // 0x2b15e0: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b15dc) {
            ctx->pc = 0x2B15C8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b15c8;
        }
    }
    ctx->pc = 0x2B15E4u;
    // 0x2b15e4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b15e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b15e8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b15e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b15ec: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b15ecu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b15f0: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B15F0u;
    SET_GPR_U32(ctx, 31, 0x2B15F8u);
    ctx->pc = 0x2B15F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B15F0u;
    // 0x2b15f4: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B15F0u, 0x2B15F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B15F8u;
label_2b15f8:
    // 0x2b15f8: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x2B15F8u;
    {
        const bool branch_taken_0x2b15f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B15FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B15F8u;
        // 0x2b15fc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b15f8) {
            ctx->pc = 0x2B164Cu;
            goto label_2b164c;
        }
    }
    ctx->pc = 0x2B1600u;
label_2b1600:
    // 0x2b1600: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x2b1600u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x2b1604: 0xc0ac514  jal         func_2B1450
    ctx->pc = 0x2B1604u;
    SET_GPR_U32(ctx, 31, 0x2B160Cu);
    ctx->pc = 0x2B1608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1604u;
    // 0x2b1608: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2B1450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2B1450u, 0x2B1604u, 0x2B160Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B160Cu;
label_2b160c:
    // 0x2b160c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2b160cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1610: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b1610u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1614: 0x0  nop
    ctx->pc = 0x2b1614u;
    // NOP
label_2b1618:
    // 0x2b1618: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b1618u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b161c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b161cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b1620: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2b1620u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2b1624: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x2b1624u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b1628: 0x0  nop
    ctx->pc = 0x2b1628u;
    // NOP
    // 0x2b162c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B162Cu;
    {
        const bool branch_taken_0x2b162c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1630u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B162Cu;
        // 0x2b1630: 0x2038021  addu        $s0, $s0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b162c) {
            ctx->pc = 0x2B1618u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1618;
        }
    }
    ctx->pc = 0x2B1634u;
    // 0x2b1634: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2b1634u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1638: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x2b1638u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b163c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b163cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1640: 0xc1b73e2  jal         func_6DCF88
    ctx->pc = 0x2B1640u;
    SET_GPR_U32(ctx, 31, 0x2B1648u);
    ctx->pc = 0x2B1644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1640u;
    // 0x2b1644: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DCF88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DCF88u, 0x2B1640u, 0x2B1648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1648u;
label_2b1648:
    // 0x2b1648: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x2b1648u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_2b164c:
    // 0x2b164c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x2b164cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b1650: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x2b1650u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b1654: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x2b1654u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b1658: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2b1658u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2b165c: 0x3e00008  jr          $ra
    ctx->pc = 0x2B165Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B1660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B165Cu;
        // 0x2b1660: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B165Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1664u;
    // 0x2b1664: 0x0  nop
    ctx->pc = 0x2b1664u;
    // NOP
}
