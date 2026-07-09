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

// Function: FUN_001c1298
// Address: 0x1c1298 - 0x1c13d0
void FUN_001c1298_0x1c1298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c1298_0x1c1298");
#endif

    switch (ctx->pc) {
        case 0x1c12c0u: goto label_1c12c0;
        case 0x1c12e0u: goto label_1c12e0;
        case 0x1c12fcu: goto label_1c12fc;
        case 0x1c1308u: goto label_1c1308;
        case 0x1c1358u: goto label_1c1358;
        case 0x1c1378u: goto label_1c1378;
        case 0x1c1390u: goto label_1c1390;
        case 0x1c13b8u: goto label_1c13b8;
        default: break;
    }

    ctx->pc = 0x1c1298u;

    // 0x1c1298: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1c1298u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1c129c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1c129cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1c12a0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1c12a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1c12a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1c12a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12a8: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1c12a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1c12ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1c12acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12b0: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1c12b0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c12b4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1c12b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1c12b8: 0xc19df72  jal         func_677DC8
    ctx->pc = 0x1C12B8u;
    SET_GPR_U32(ctx, 31, 0x1C12C0u);
    ctx->pc = 0x1C12BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C12B8u;
    // 0x1c12bc: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x677DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x677DC8u, 0x1C12B8u, 0x1C12C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12C0u;
label_1c12c0:
    // 0x1c12c0: 0x8f88d798  lw          $t0, -0x2868($gp)
    ctx->pc = 0x1c12c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
    // 0x1c12c4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c12c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c12c8: 0x27a60054  addiu       $a2, $sp, 0x54
    ctx->pc = 0x1c12c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1c12cc: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x1c12ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1c12d0: 0x24a50d08  addiu       $a1, $a1, 0xD08
    ctx->pc = 0x1c12d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3336));
    // 0x1c12d4: 0x220482d  daddu       $t1, $s1, $zero
    ctx->pc = 0x1c12d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12d8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C12D8u;
    SET_GPR_U32(ctx, 31, 0x1C12E0u);
    ctx->pc = 0x1C12DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C12D8u;
    // 0x1c12dc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C12D8u, 0x1C12E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12E0u;
label_1c12e0:
    // 0x1c12e0: 0x8f86d798  lw          $a2, -0x2868($gp)
    ctx->pc = 0x1c12e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
    // 0x1c12e4: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c12e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c12e8: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1c12e8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12ec: 0x24a50d48  addiu       $a1, $a1, 0xD48
    ctx->pc = 0x1c12ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3400));
    // 0x1c12f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c12f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c12f4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C12F4u;
    SET_GPR_U32(ctx, 31, 0x1C12FCu);
    ctx->pc = 0x1C12F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C12F4u;
    // 0x1c12f8: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C12F4u, 0x1C12FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C12FCu;
label_1c12fc:
    // 0x1c12fc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x1c12fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1300: 0xc0709da  jal         func_1C2768
    ctx->pc = 0x1C1300u;
    SET_GPR_U32(ctx, 31, 0x1C1308u);
    ctx->pc = 0x1C1304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1300u;
    // 0x1c1304: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1C2768u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1C2768u, 0x1C1300u, 0x1C1308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1308u;
label_1c1308:
    // 0x1c1308: 0x8fa80054  lw          $t0, 0x54($sp)
    ctx->pc = 0x1c1308u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
    // 0x1c130c: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x1c130cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x1c1310: 0x246339c0  addiu       $v1, $v1, 0x39C0
    ctx->pc = 0x1c1310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 14784));
    // 0x1c1314: 0x83080  sll         $a2, $t0, 2
    ctx->pc = 0x1c1314u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 8), 2));
    // 0x1c1318: 0x810c0  sll         $v0, $t0, 3
    ctx->pc = 0x1c1318u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 8), 3));
    // 0x1c131c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x1c131cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x1c1320: 0x3a62021  addu        $a0, $sp, $a2
    ctx->pc = 0x1c1320u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 6)));
    // 0x1c1324: 0x90450005  lbu         $a1, 0x5($v0)
    ctx->pc = 0x1c1324u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5)));
    // 0x1c1328: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x1c1328u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x1c132c: 0x1465000b  bne         $v1, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x1C132Cu;
    {
        const bool branch_taken_0x1c132c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 5));
        ctx->pc = 0x1C1330u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C132Cu;
        // 0x1c1330: 0x8fa90054  lw          $t1, 0x54($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c132c) {
            ctx->pc = 0x1C135Cu;
            goto label_1c135c;
        }
    }
    ctx->pc = 0x1C1334u;
    // 0x1c1334: 0x8fa20050  lw          $v0, 0x50($sp)
    ctx->pc = 0x1c1334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1c1338: 0x16020009  bne         $s0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1C1338u;
    {
        const bool branch_taken_0x1c1338 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1C133Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C1338u;
        // 0x1c133c: 0x3c050012  lui         $a1, 0x12 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c1338) {
            ctx->pc = 0x1C1360u;
            goto label_1c1360;
        }
    }
    ctx->pc = 0x1C1340u;
    // 0x1c1340: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c1340u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c1344: 0x8f86d798  lw          $a2, -0x2868($gp)
    ctx->pc = 0x1c1344u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294956952)));
    // 0x1c1348: 0x24a50d78  addiu       $a1, $a1, 0xD78
    ctx->pc = 0x1c1348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3448));
    // 0x1c134c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c134cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1350: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1350u;
    SET_GPR_U32(ctx, 31, 0x1C1358u);
    ctx->pc = 0x1C1354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1350u;
    // 0x1c1354: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1350u, 0x1C1358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1358u;
label_1c1358:
    // 0x1c1358: 0x8fa90054  lw          $t1, 0x54($sp)
    ctx->pc = 0x1c1358u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 84)));
label_1c135c:
    // 0x1c135c: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c135cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
label_1c1360:
    // 0x1c1360: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x1c1360u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1364: 0x24a50da8  addiu       $a1, $a1, 0xDA8
    ctx->pc = 0x1c1364u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3496));
    // 0x1c1368: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x1c1368u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c136c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x1c136cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1370: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1370u;
    SET_GPR_U32(ctx, 31, 0x1C1378u);
    ctx->pc = 0x1C1374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1370u;
    // 0x1c1374: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1370u, 0x1C1378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1378u;
label_1c1378:
    // 0x1c1378: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c1378u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c137c: 0x27a6005c  addiu       $a2, $sp, 0x5C
    ctx->pc = 0x1c137cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    // 0x1c1380: 0x24a50df8  addiu       $a1, $a1, 0xDF8
    ctx->pc = 0x1c1380u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3576));
    // 0x1c1384: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1c1384u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c1388: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C1388u;
    SET_GPR_U32(ctx, 31, 0x1C1390u);
    ctx->pc = 0x1C138Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C1388u;
    // 0x1c138c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C1388u, 0x1C1390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C1390u;
label_1c1390:
    // 0x1c1390: 0x8fa3005c  lw          $v1, 0x5C($sp)
    ctx->pc = 0x1c1390u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1c1394: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c1394u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c1398: 0x8fa20058  lw          $v0, 0x58($sp)
    ctx->pc = 0x1c1398u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1c139c: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x1c139cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c13a0: 0x24a50e30  addiu       $a1, $a1, 0xE30
    ctx->pc = 0x1c13a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3632));
    // 0x1c13a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c13a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c13a8: 0x621823  subu        $v1, $v1, $v0
    ctx->pc = 0x1c13a8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x1c13ac: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x1c13acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c13b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C13B0u;
    SET_GPR_U32(ctx, 31, 0x1C13B8u);
    ctx->pc = 0x1C13B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C13B0u;
    // 0x1c13b4: 0xafa3005c  sw          $v1, 0x5C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 92), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C13B0u, 0x1C13B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C13B8u;
label_1c13b8:
    // 0x1c13b8: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1c13b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c13bc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1c13bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c13c0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1c13c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c13c4: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1c13c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c13c8: 0x3e00008  jr          $ra
    ctx->pc = 0x1C13C8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C13CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C13C8u;
        // 0x1c13cc: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C13C8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C13D0u;
}
