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

// Function: FUN_006c12b8
// Address: 0x6c12b8 - 0x6c1408
void FUN_006c12b8_0x6c12b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c12b8_0x6c12b8");
#endif

    switch (ctx->pc) {
        case 0x6c12f4u: goto label_6c12f4;
        case 0x6c1340u: goto label_6c1340;
        case 0x6c1348u: goto label_6c1348;
        case 0x6c1368u: goto label_6c1368;
        case 0x6c1388u: goto label_6c1388;
        case 0x6c13a8u: goto label_6c13a8;
        case 0x6c13c4u: goto label_6c13c4;
        default: break;
    }

    ctx->pc = 0x6c12b8u;

    // 0x6c12b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x6c12b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x6c12bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x6c12bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x6c12c0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x6c12c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x6c12c4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x6c12c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c12c8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x6c12c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x6c12cc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x6c12ccu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c12d0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x6c12d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x6c12d4: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x6c12d4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c12d8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x6c12d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x6c12dc: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x6c12dcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c12e0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x6c12e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x6c12e4: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x6c12e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x6c12e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c12e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c12ec: 0xc1ba784  jal         func_6E9E10
    ctx->pc = 0x6C12ECu;
    SET_GPR_U32(ctx, 31, 0x6C12F4u);
    ctx->pc = 0x6C12F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C12ECu;
    // 0x6c12f0: 0x100b02d  daddu       $s6, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E9E10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E9E10u, 0x6C12ECu, 0x6C12F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C12F4u;
label_6c12f4:
    // 0x6c12f4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x6c12f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c12f8: 0x12200034  beqz        $s1, . + 4 + (0x34 << 2)
    ctx->pc = 0x6C12F8u;
    {
        const bool branch_taken_0x6c12f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C12FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C12F8u;
        // 0x6c12fc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c12f8) {
            ctx->pc = 0x6C13CCu;
            goto label_6c13cc;
        }
    }
    ctx->pc = 0x6C1300u;
    // 0x6c1300: 0x92230000  lbu         $v1, 0x0($s1)
    ctx->pc = 0x6c1300u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x6c1304: 0x54620032  bnel        $v1, $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x6C1304u;
    {
        const bool branch_taken_0x6c1304 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6c1304) {
            ctx->pc = 0x6C1308u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6C1304u;
            // 0x6c1308: 0xa2c00000  sb          $zero, 0x0($s6) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6C13D0u;
            goto label_6c13d0;
        }
    }
    ctx->pc = 0x6C130Cu;
    // 0x6c130c: 0x96230006  lhu         $v1, 0x6($s1)
    ctx->pc = 0x6c130cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
    // 0x6c1310: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6c1310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1314: 0x8e220008  lw          $v0, 0x8($s1)
    ctx->pc = 0x6c1314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x6c1318: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6c1318u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6c131c: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x6c131cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x6c1320: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6c1320u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6c1324: 0x94700000  lhu         $s0, 0x0($v1)
    ctx->pc = 0x6c1324u;
    SET_GPR_U32(ctx, 16, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6c1328: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6c1328u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6c132c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6c132cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6c1330: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6c1330u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c1334: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6c1334u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6c1338: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6C1338u;
    SET_GPR_U32(ctx, 31, 0x6C1340u);
    ctx->pc = 0x6C133Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1338u;
    // 0x6c133c: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6C1338u, 0x6C1340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1340u;
label_6c1340:
    // 0x6c1340: 0xc1eba38  jal         func_7AE8E0
    ctx->pc = 0x6C1340u;
    SET_GPR_U32(ctx, 31, 0x6C1348u);
    ctx->pc = 0x6C1344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1340u;
    // 0x6c1344: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8E0u, 0x6C1340u, 0x6C1348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1348u;
label_6c1348:
    // 0x6c1348: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x6c1348u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x6c134c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6c134cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6c1350: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6c1350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1354: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6c1354u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c1358: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6c1358u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6c135c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6c135cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6c1360: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6C1360u;
    SET_GPR_U32(ctx, 31, 0x6C1368u);
    ctx->pc = 0x6C1364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1360u;
    // 0x6c1364: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6C1360u, 0x6C1368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1368u;
label_6c1368:
    // 0x6c1368: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x6c1368u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x6c136c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6c136cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6c1370: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6c1370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1374: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6c1374u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c1378: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6c1378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6c137c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6c137cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6c1380: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6C1380u;
    SET_GPR_U32(ctx, 31, 0x6C1388u);
    ctx->pc = 0x6C1384u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C1380u;
    // 0x6c1384: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6C1380u, 0x6C1388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C1388u;
label_6c1388:
    // 0x6c1388: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x6c1388u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x6c138c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x6c138cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6c1390: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6c1390u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c1394: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x6c1394u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x6c1398: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x6c1398u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x6c139c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x6c139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6c13a0: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6C13A0u;
    SET_GPR_U32(ctx, 31, 0x6C13A8u);
    ctx->pc = 0x6C13A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C13A0u;
    // 0x6c13a4: 0x8c650008  lw          $a1, 0x8($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6C13A0u, 0x6C13A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C13A8u;
label_6c13a8:
    // 0x6c13a8: 0x8e230014  lw          $v1, 0x14($s1)
    ctx->pc = 0x6c13a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x6c13ac: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x6c13acu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6c13b0: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6c13b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c13b4: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x6c13b4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x6c13b8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x6c13b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x6c13bc: 0xc1eb8d2  jal         func_7AE348
    ctx->pc = 0x6C13BCu;
    SET_GPR_U32(ctx, 31, 0x6C13C4u);
    ctx->pc = 0x6C13C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C13BCu;
    // 0x6c13c0: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE348u, 0x6C13BCu, 0x6C13C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C13C4u;
label_6c13c4:
    // 0x6c13c4: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6C13C4u;
    {
        const bool branch_taken_0x6c13c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C13C4u;
        // 0x6c13c8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c13c4) {
            ctx->pc = 0x6C13E4u;
            goto label_6c13e4;
        }
    }
    ctx->pc = 0x6C13CCu;
label_6c13cc:
    // 0x6c13cc: 0xa2c00000  sb          $zero, 0x0($s6)
    ctx->pc = 0x6c13ccu;
    WRITE8(ADD32(GPR_U32(ctx, 22), 0), (uint8_t)GPR_U32(ctx, 0));
label_6c13d0:
    // 0x6c13d0: 0xa2a00000  sb          $zero, 0x0($s5)
    ctx->pc = 0x6c13d0u;
    WRITE8(ADD32(GPR_U32(ctx, 21), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c13d4: 0xa2800000  sb          $zero, 0x0($s4)
    ctx->pc = 0x6c13d4u;
    WRITE8(ADD32(GPR_U32(ctx, 20), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c13d8: 0xa2600000  sb          $zero, 0x0($s3)
    ctx->pc = 0x6c13d8u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c13dc: 0xa2400000  sb          $zero, 0x0($s2)
    ctx->pc = 0x6c13dcu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x6c13e0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x6c13e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_6c13e4:
    // 0x6c13e4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x6c13e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x6c13e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x6c13e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6c13ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x6c13ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6c13f0: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x6c13f0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6c13f4: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x6c13f4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6c13f8: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x6c13f8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6c13fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c13fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c1400: 0x3e00008  jr          $ra
    ctx->pc = 0x6C1400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C1404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C1400u;
        // 0x6c1404: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C1400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C1408u;
}
