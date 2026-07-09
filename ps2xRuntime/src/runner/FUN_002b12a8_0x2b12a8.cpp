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

// Function: FUN_002b12a8
// Address: 0x2b12a8 - 0x2b1450
void FUN_002b12a8_0x2b12a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b12a8_0x2b12a8");
#endif

    switch (ctx->pc) {
        case 0x2b12d8u: goto label_2b12d8;
        case 0x2b1310u: goto label_2b1310;
        case 0x2b1330u: goto label_2b1330;
        case 0x2b13d0u: goto label_2b13d0;
        case 0x2b13ecu: goto label_2b13ec;
        case 0x2b1418u: goto label_2b1418;
        default: break;
    }

    ctx->pc = 0x2b12a8u;

    // 0x2b12a8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2b12a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2b12ac: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b12acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b12b0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2b12b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2b12b4: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2b12b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2b12b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2b12b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b12bc: 0x27b30020  addiu       $s3, $sp, 0x20
    ctx->pc = 0x2b12bcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x2b12c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2b12c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2b12c4: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2b12c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2b12c8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b12c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b12cc: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2b12ccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2b12d0: 0x260182d  daddu       $v1, $s3, $zero
    ctx->pc = 0x2b12d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b12d4: 0xa3a00040  sb          $zero, 0x40($sp)
    ctx->pc = 0x2b12d4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 0));
label_2b12d8:
    // 0x2b12d8: 0xac600000  sw          $zero, 0x0($v1)
    ctx->pc = 0x2b12d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    // 0x2b12dc: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b12dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b12e0: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x2b12e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b12e4: 0x0  nop
    ctx->pc = 0x2b12e4u;
    // NOP
    // 0x2b12e8: 0x0  nop
    ctx->pc = 0x2b12e8u;
    // NOP
    // 0x2b12ec: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B12ECu;
    {
        const bool branch_taken_0x2b12ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B12F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B12ECu;
        // 0x2b12f0: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b12ec) {
            ctx->pc = 0x2B12D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b12d8;
        }
    }
    ctx->pc = 0x2B12F4u;
    // 0x2b12f4: 0x8f820228  lw          $v0, 0x228($gp)
    ctx->pc = 0x2b12f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 552)));
    // 0x2b12f8: 0x10400020  beqz        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x2B12F8u;
    {
        const bool branch_taken_0x2b12f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B12FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B12F8u;
        // 0x2b12fc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b12f8) {
            ctx->pc = 0x2B137Cu;
            goto label_2b137c;
        }
    }
    ctx->pc = 0x2B1300u;
    // 0x2b1300: 0x3c110017  lui         $s1, 0x17
    ctx->pc = 0x2b1300u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)23 << 16));
    // 0x2b1304: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x2b1304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1308: 0x244262c8  addiu       $v0, $v0, 0x62C8
    ctx->pc = 0x2b1308u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25288));
    // 0x2b130c: 0xa4400004  sh          $zero, 0x4($v0)
    ctx->pc = 0x2b130cu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 0));
label_2b1310:
    // 0x2b1310: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b1310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1314: 0x26251620  addiu       $a1, $s1, 0x1620
    ctx->pc = 0x2b1314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 5664));
    // 0x2b1318: 0x260662c8  addiu       $a2, $s0, 0x62C8
    ctx->pc = 0x2b1318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 25288));
    // 0x2b131c: 0x27a7000c  addiu       $a3, $sp, 0xC
    ctx->pc = 0x2b131cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 12));
    // 0x2b1320: 0x27a80008  addiu       $t0, $sp, 0x8
    ctx->pc = 0x2b1320u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 8));
    // 0x2b1324: 0x3a0482d  daddu       $t1, $sp, $zero
    ctx->pc = 0x2b1324u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1328: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B1328u;
    SET_GPR_U32(ctx, 31, 0x2B1330u);
    ctx->pc = 0x2B132Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B1328u;
    // 0x2b132c: 0x27aa0004  addiu       $t2, $sp, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B1328u, 0x2B1330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B1330u;
label_2b1330:
    // 0x2b1330: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b1330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1334: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B1334u;
    {
        const bool branch_taken_0x2b1334 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1334u;
        // 0x2b1338: 0x8fa3002c  lw          $v1, 0x2C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1334) {
            ctx->pc = 0x2B137Cu;
            goto label_2b137c;
        }
    }
    ctx->pc = 0x2B133Cu;
    // 0x2b133c: 0x8fa40028  lw          $a0, 0x28($sp)
    ctx->pc = 0x2b133cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x2b1340: 0x8fa50020  lw          $a1, 0x20($sp)
    ctx->pc = 0x2b1340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x2b1344: 0x8fa60024  lw          $a2, 0x24($sp)
    ctx->pc = 0x2b1344u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 36)));
    // 0x2b1348: 0x8fa2000c  lw          $v0, 0xC($sp)
    ctx->pc = 0x2b1348u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 12)));
    // 0x2b134c: 0x8fa70008  lw          $a3, 0x8($sp)
    ctx->pc = 0x2b134cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x2b1350: 0x8fa80000  lw          $t0, 0x0($sp)
    ctx->pc = 0x2b1350u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b1354: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2b1354u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2b1358: 0x8fa90004  lw          $t1, 0x4($sp)
    ctx->pc = 0x2b1358u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b135c: 0x872021  addu        $a0, $a0, $a3
    ctx->pc = 0x2b135cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x2b1360: 0xa82821  addu        $a1, $a1, $t0
    ctx->pc = 0x2b1360u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 8)));
    // 0x2b1364: 0xafa3002c  sw          $v1, 0x2C($sp)
    ctx->pc = 0x2b1364u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 3));
    // 0x2b1368: 0xc93021  addu        $a2, $a2, $t1
    ctx->pc = 0x2b1368u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 9)));
    // 0x2b136c: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x2b136cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x2b1370: 0xafa50020  sw          $a1, 0x20($sp)
    ctx->pc = 0x2b1370u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 5));
    // 0x2b1374: 0x1000ffe6  b           . + 4 + (-0x1A << 2)
    ctx->pc = 0x2B1374u;
    {
        const bool branch_taken_0x2b1374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1374u;
        // 0x2b1378: 0xafa60024  sw          $a2, 0x24($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1374) {
            ctx->pc = 0x2B1310u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1310;
        }
    }
    ctx->pc = 0x2B137Cu;
label_2b137c:
    // 0x2b137c: 0x10800008  beqz        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2B137Cu;
    {
        const bool branch_taken_0x2b137c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B137Cu;
        // 0x2b1380: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b137c) {
            ctx->pc = 0x2B13A0u;
            goto label_2b13a0;
        }
    }
    ctx->pc = 0x2B1384u;
    // 0x2b1384: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x2b1384u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x2b1388: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x2B1388u;
    {
        const bool branch_taken_0x2b1388 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1388u;
        // 0x2b138c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1388) {
            ctx->pc = 0x2B13A0u;
            goto label_2b13a0;
        }
    }
    ctx->pc = 0x2B1390u;
    // 0x2b1390: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B1390u;
    {
        const bool branch_taken_0x2b1390 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x2B1394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1390u;
        // 0x2b1394: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1390) {
            ctx->pc = 0x2B13A0u;
            goto label_2b13a0;
        }
    }
    ctx->pc = 0x2B1398u;
    // 0x2b1398: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B1398u;
    {
        const bool branch_taken_0x2b1398 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B139Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1398u;
        // 0x2b139c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1398) {
            ctx->pc = 0x2B13A8u;
            goto label_2b13a8;
        }
    }
    ctx->pc = 0x2B13A0u;
label_2b13a0:
    // 0x2b13a0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x2b13a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x2b13a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b13a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b13a8:
    // 0x2b13a8: 0x14620011  bne         $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B13A8u;
    {
        const bool branch_taken_0x2b13a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x2B13ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B13A8u;
        // 0x2b13ac: 0x3c050017  lui         $a1, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b13a8) {
            ctx->pc = 0x2B13F0u;
            goto label_2b13f0;
        }
    }
    ctx->pc = 0x2B13B0u;
    // 0x2b13b0: 0x8f8a0230  lw          $t2, 0x230($gp)
    ctx->pc = 0x2b13b0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 560)));
    // 0x2b13b4: 0x24a51690  addiu       $a1, $a1, 0x1690
    ctx->pc = 0x2b13b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5776));
    // 0x2b13b8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b13b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b13bc: 0x27a6003c  addiu       $a2, $sp, 0x3C
    ctx->pc = 0x2b13bcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x2b13c0: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x2b13c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x2b13c4: 0x27a80040  addiu       $t0, $sp, 0x40
    ctx->pc = 0x2b13c4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2b13c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B13C8u;
    SET_GPR_U32(ctx, 31, 0x2B13D0u);
    ctx->pc = 0x2B13CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B13C8u;
    // 0x2b13cc: 0x27a90030  addiu       $t1, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B13C8u, 0x2B13D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B13D0u;
label_2b13d0:
    // 0x2b13d0: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x2B13D0u;
    {
        const bool branch_taken_0x2b13d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B13D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B13D0u;
        // 0x2b13d4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b13d0) {
            ctx->pc = 0x2B1438u;
            goto label_2b1438;
        }
    }
    ctx->pc = 0x2B13D8u;
    // 0x2b13d8: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b13d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b13dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b13dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b13e0: 0x24a51700  addiu       $a1, $a1, 0x1700
    ctx->pc = 0x2b13e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 5888));
    // 0x2b13e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B13E4u;
    SET_GPR_U32(ctx, 31, 0x2B13ECu);
    ctx->pc = 0x2B13E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B13E4u;
    // 0x2b13e8: 0x27a60038  addiu       $a2, $sp, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B13E4u, 0x2B13ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B13ECu;
label_2b13ec:
    // 0x2b13ec: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2b13ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_2b13f0:
    // 0x2b13f0: 0x14800011  bnez        $a0, . + 4 + (0x11 << 2)
    ctx->pc = 0x2B13F0u;
    {
        const bool branch_taken_0x2b13f0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B13F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B13F0u;
        // 0x2b13f4: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b13f0) {
            ctx->pc = 0x2B1438u;
            goto label_2b1438;
        }
    }
    ctx->pc = 0x2B13F8u;
    // 0x2b13f8: 0x93a20040  lbu         $v0, 0x40($sp)
    ctx->pc = 0x2b13f8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x2b13fc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2B13FCu;
    {
        const bool branch_taken_0x2b13fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2b13fc) {
            ctx->pc = 0x2B1400u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2B13FCu;
            // 0x2b1400: 0xafa0003c  sw          $zero, 0x3C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2B1404u;
            goto label_2b1404;
        }
    }
    ctx->pc = 0x2B1404u;
label_2b1404:
    // 0x2b1404: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x2B1404u;
    {
        const bool branch_taken_0x2b1404 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B1408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1404u;
        // 0x2b1408: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b1404) {
            ctx->pc = 0x2B1438u;
            goto label_2b1438;
        }
    }
    ctx->pc = 0x2B140Cu;
    // 0x2b140c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b140cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1410: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2b1410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b1414: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b1414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_2b1418:
    // 0x2b1418: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x2b1418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x2b141c: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x2b141cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b1420: 0x24a50004  addiu       $a1, $a1, 0x4
    ctx->pc = 0x2b1420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    // 0x2b1424: 0x2cc20008  sltiu       $v0, $a2, 0x8
    ctx->pc = 0x2b1424u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x2b1428: 0xac830000  sw          $v1, 0x0($a0)
    ctx->pc = 0x2b1428u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 3));
    // 0x2b142c: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x2B142Cu;
    {
        const bool branch_taken_0x2b142c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B1430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B142Cu;
        // 0x2b1430: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b142c) {
            ctx->pc = 0x2B1418u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b1418;
        }
    }
    ctx->pc = 0x2B1434u;
    // 0x2b1434: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x2b1434u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_2b1438:
    // 0x2b1438: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x2b1438u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x2b143c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x2b143cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x2b1440: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x2b1440u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x2b1444: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x2b1444u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x2b1448: 0x3e00008  jr          $ra
    ctx->pc = 0x2B1448u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B144Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B1448u;
        // 0x2b144c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B1448u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B1450u;
}
