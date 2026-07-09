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

// Function: sub_002F1318
// Address: 0x2f1318 - 0x2f13d0
void sub_002F1318_0x2f1318(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002F1318_0x2f1318");
#endif

    switch (ctx->pc) {
        case 0x2f1318u: goto label_2f1318;
        case 0x2f131cu: goto label_2f131c;
        case 0x2f1320u: goto label_2f1320;
        case 0x2f1324u: goto label_2f1324;
        case 0x2f1328u: goto label_2f1328;
        case 0x2f132cu: goto label_2f132c;
        case 0x2f1330u: goto label_2f1330;
        case 0x2f1334u: goto label_2f1334;
        case 0x2f1338u: goto label_2f1338;
        case 0x2f133cu: goto label_2f133c;
        case 0x2f1340u: goto label_2f1340;
        case 0x2f1344u: goto label_2f1344;
        case 0x2f1348u: goto label_2f1348;
        case 0x2f134cu: goto label_2f134c;
        case 0x2f1350u: goto label_2f1350;
        case 0x2f1354u: goto label_2f1354;
        case 0x2f1358u: goto label_2f1358;
        case 0x2f135cu: goto label_2f135c;
        case 0x2f1360u: goto label_2f1360;
        case 0x2f1364u: goto label_2f1364;
        case 0x2f1368u: goto label_2f1368;
        case 0x2f136cu: goto label_2f136c;
        case 0x2f1370u: goto label_2f1370;
        case 0x2f1374u: goto label_2f1374;
        case 0x2f1378u: goto label_2f1378;
        case 0x2f137cu: goto label_2f137c;
        case 0x2f1380u: goto label_2f1380;
        case 0x2f1384u: goto label_2f1384;
        case 0x2f1388u: goto label_2f1388;
        case 0x2f138cu: goto label_2f138c;
        case 0x2f1390u: goto label_2f1390;
        case 0x2f1394u: goto label_2f1394;
        case 0x2f1398u: goto label_2f1398;
        case 0x2f139cu: goto label_2f139c;
        case 0x2f13a0u: goto label_2f13a0;
        case 0x2f13a4u: goto label_2f13a4;
        case 0x2f13a8u: goto label_2f13a8;
        case 0x2f13acu: goto label_2f13ac;
        case 0x2f13b0u: goto label_2f13b0;
        case 0x2f13b4u: goto label_2f13b4;
        case 0x2f13b8u: goto label_2f13b8;
        case 0x2f13bcu: goto label_2f13bc;
        case 0x2f13c0u: goto label_2f13c0;
        case 0x2f13c4u: goto label_2f13c4;
        case 0x2f13c8u: goto label_2f13c8;
        case 0x2f13ccu: goto label_2f13cc;
        default: break;
    }

    ctx->pc = 0x2f1318u;

label_2f1318:
    // 0x2f1318: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x2f1318u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_2f131c:
    // 0x2f131c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x2f131cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_2f1320:
    // 0x2f1320: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2f1320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_2f1324:
    // 0x2f1324: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2f1324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2f1328:
    // 0x2f1328: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x2f1328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_2f132c:
    // 0x2f132c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2f132cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2f1330:
    // 0x2f1330: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2f1330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_2f1334:
    // 0x2f1334: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2f1334u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_2f1338:
    // 0x2f1338: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x2f1338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_2f133c:
    // 0x2f133c: 0x600001b  bltz        $s0, . + 4 + (0x1B << 2)
label_2f1340:
    if (ctx->pc == 0x2F1340u) {
        ctx->pc = 0x2F1340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F133Cu;
        // 0x2f1340: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1344u;
        goto label_2f1344;
    }
    ctx->pc = 0x2F133Cu;
    {
        const bool branch_taken_0x2f133c = (GPR_S32(ctx, 16) < 0);
        ctx->pc = 0x2F1340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F133Cu;
        // 0x2f1340: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2f133c) {
            ctx->pc = 0x2F13ACu;
            goto label_2f13ac;
        }
    }
    ctx->pc = 0x2F1344u;
label_2f1344:
    // 0x2f1344: 0x26130001  addiu       $s3, $s0, 0x1
    ctx->pc = 0x2f1344u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_2f1348:
    // 0x2f1348: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x2f1348u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_2f134c:
    // 0x2f134c: 0xc0bc48a  jal         func_2F1228
label_2f1350:
    if (ctx->pc == 0x2F1350u) {
        ctx->pc = 0x2F1350u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F134Cu;
        // 0x2f1350: 0x10a080  sll         $s4, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1354u;
        goto label_2f1354;
    }
    ctx->pc = 0x2F134Cu;
    SET_GPR_U32(ctx, 31, 0x2F1354u);
    ctx->pc = 0x2F1350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2F134Cu;
    // 0x2f1350: 0x10a080  sll         $s4, $s0, 2 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2F1228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2F1228u, 0x2F134Cu, 0x2F1354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2F1354u;
label_2f1354:
    // 0x2f1354: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x2f1354u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_2f1358:
    // 0x2f1358: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2f1358u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f135c:
    // 0x2f135c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x2f135cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_2f1360:
    // 0x2f1360: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2f1360u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2f1364:
    // 0x2f1364: 0x8c65000c  lw          $a1, 0xC($v1)
    ctx->pc = 0x2f1364u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_2f1368:
    // 0x2f1368: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x2f1368u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_2f136c:
    // 0x2f136c: 0xa0f809  jalr        $a1
label_2f1370:
    if (ctx->pc == 0x2F1370u) {
        ctx->pc = 0x2F1370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F136Cu;
        // 0x2f1370: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1374u;
        goto label_2f1374;
    }
    ctx->pc = 0x2F136Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2F1374u);
        ctx->pc = 0x2F1370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F136Cu;
        // 0x2f1370: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F136Cu, 0x2F1374u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1374u;
label_2f1374:
    // 0x2f1374: 0x52000007  beql        $s0, $zero, . + 4 + (0x7 << 2)
label_2f1378:
    if (ctx->pc == 0x2F1378u) {
        ctx->pc = 0x2F1378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1374u;
        // 0x2f1378: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F137Cu;
        goto label_2f137c;
    }
    ctx->pc = 0x2F1374u;
    {
        const bool branch_taken_0x2f1374 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2f1374) {
            ctx->pc = 0x2F1378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2F1374u;
            // 0x2f1378: 0x8e22001c  lw          $v0, 0x1C($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2F1394u;
            goto label_2f1394;
        }
    }
    ctx->pc = 0x2F137Cu;
label_2f137c:
    // 0x2f137c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x2f137cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_2f1380:
    // 0x2f1380: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x2f1380u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_2f1384:
    // 0x2f1384: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x2f1384u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_2f1388:
    // 0x2f1388: 0x60f809  jalr        $v1
label_2f138c:
    if (ctx->pc == 0x2F138Cu) {
        ctx->pc = 0x2F138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1388u;
        // 0x2f138c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F1390u;
        goto label_2f1390;
    }
    ctx->pc = 0x2F1388u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2F1390u);
        ctx->pc = 0x2F138Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F1388u;
        // 0x2f138c: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F1388u, 0x2F1390u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2F1390u;
label_2f1390:
    // 0x2f1390: 0x8e22001c  lw          $v0, 0x1C($s1)
    ctx->pc = 0x2f1390u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_2f1394:
    // 0x2f1394: 0x2821021  addu        $v0, $s4, $v0
    ctx->pc = 0x2f1394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), GPR_U32(ctx, 2)));
label_2f1398:
    // 0x2f1398: 0xac520000  sw          $s2, 0x0($v0)
    ctx->pc = 0x2f1398u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 18));
label_2f139c:
    // 0x2f139c: 0x8e230024  lw          $v1, 0x24($s1)
    ctx->pc = 0x2f139cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
label_2f13a0:
    // 0x2f13a0: 0x73102a  slt         $v0, $v1, $s3
    ctx->pc = 0x2f13a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 19)) ? 1 : 0);
label_2f13a4:
    // 0x2f13a4: 0x262180b  movn        $v1, $s3, $v0
    ctx->pc = 0x2f13a4u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 19));
label_2f13a8:
    // 0x2f13a8: 0xae230024  sw          $v1, 0x24($s1)
    ctx->pc = 0x2f13a8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 3));
label_2f13ac:
    // 0x2f13ac: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x2f13acu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_2f13b0:
    // 0x2f13b0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x2f13b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2f13b4:
    // 0x2f13b4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x2f13b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_2f13b8:
    // 0x2f13b8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x2f13b8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2f13bc:
    // 0x2f13bc: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x2f13bcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2f13c0:
    // 0x2f13c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2f13c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2f13c4:
    // 0x2f13c4: 0x3e00008  jr          $ra
label_2f13c8:
    if (ctx->pc == 0x2F13C8u) {
        ctx->pc = 0x2F13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F13C4u;
        // 0x2f13c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2F13CCu;
        goto label_2f13cc;
    }
    ctx->pc = 0x2F13C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2F13C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2F13C4u;
        // 0x2f13c8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2F13C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2F13CCu;
label_2f13cc:
    // 0x2f13cc: 0x0  nop
    ctx->pc = 0x2f13ccu;
    // NOP
}
