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

// Function: FUN_004ab280
// Address: 0x4ab280 - 0x4ab408
void FUN_004ab280_0x4ab280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004ab280_0x4ab280");
#endif

    switch (ctx->pc) {
        case 0x4ab2bcu: goto label_4ab2bc;
        case 0x4ab2e8u: goto label_4ab2e8;
        case 0x4ab2fcu: goto label_4ab2fc;
        case 0x4ab358u: goto label_4ab358;
        case 0x4ab374u: goto label_4ab374;
        case 0x4ab37cu: goto label_4ab37c;
        case 0x4ab398u: goto label_4ab398;
        case 0x4ab3a0u: goto label_4ab3a0;
        case 0x4ab3dcu: goto label_4ab3dc;
        default: break;
    }

    ctx->pc = 0x4ab280u;

    // 0x4ab280: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4ab280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4ab284: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4ab284u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab288: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4ab288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4ab28c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4ab28cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab290: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x4ab290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x4ab294: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x4ab294u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ab298: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4ab298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4ab29c: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4ab29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4ab2a0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4ab2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4ab2a4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4ab2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4ab2a8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4ab2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4ab2ac: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4ab2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4ab2b0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4ab2b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4ab2b4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4AB2B4u;
    SET_GPR_U32(ctx, 31, 0x4AB2BCu);
    ctx->pc = 0x4AB2B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB2B4u;
    // 0x4ab2b8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4AB2B4u, 0x4AB2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB2BCu;
label_4ab2bc:
    // 0x4ab2bc: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4ab2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4ab2c0: 0x2404ffff  addiu       $a0, $zero, -0x1
    ctx->pc = 0x4ab2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x4ab2c4: 0x8c6285c8  lw          $v0, -0x7A38($v1)
    ctx->pc = 0x4ab2c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9185C8u));
    // 0x4ab2c8: 0x10440044  beq         $v0, $a0, . + 4 + (0x44 << 2)
    ctx->pc = 0x4AB2C8u;
    {
        const bool branch_taken_0x4ab2c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 4));
        ctx->pc = 0x4AB2CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB2C8u;
        // 0x4ab2cc: 0x60b82d  daddu       $s7, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab2c8) {
            ctx->pc = 0x4AB3DCu;
            goto label_4ab3dc;
        }
    }
    ctx->pc = 0x4AB2D0u;
    // 0x4ab2d0: 0x26f285c8  addiu       $s2, $s7, -0x7A38
    ctx->pc = 0x4ab2d0u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936008));
    // 0x4ab2d4: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4ab2d4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab2d8: 0x26560018  addiu       $s6, $s2, 0x18
    ctx->pc = 0x4ab2d8u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 24));
    // 0x4ab2dc: 0x241500ff  addiu       $s5, $zero, 0xFF
    ctx->pc = 0x4ab2dcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ab2e0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4ab2e0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ab2e4: 0x2368021  addu        $s0, $s1, $s6
    ctx->pc = 0x4ab2e4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
label_4ab2e8:
    // 0x4ab2e8: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4ab2e8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4ab2ec: 0x50550012  beql        $v0, $s5, . + 4 + (0x12 << 2)
    ctx->pc = 0x4AB2ECu;
    {
        const bool branch_taken_0x4ab2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        if (branch_taken_0x4ab2ec) {
            ctx->pc = 0x4AB2F0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB2ECu;
            // 0x4ab2f0: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB338u;
            goto label_4ab338;
        }
    }
    ctx->pc = 0x4AB2F4u;
    // 0x4ab2f4: 0xc12981e  jal         func_4A6078
    ctx->pc = 0x4AB2F4u;
    SET_GPR_U32(ctx, 31, 0x4AB2FCu);
    ctx->pc = 0x4AB2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB2F4u;
    // 0x4ab2f8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6078u, 0x4AB2F4u, 0x4AB2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB2FCu;
label_4ab2fc:
    // 0x4ab2fc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4ab2fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ab300: 0x8e43000c  lw          $v1, 0xC($s2)
    ctx->pc = 0x4ab300u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x4ab304: 0x8c820004  lw          $v0, 0x4($a0)
    ctx->pc = 0x4ab304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4ab308: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB308u;
    {
        const bool branch_taken_0x4ab308 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AB30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB308u;
        // 0x4ab30c: 0x3b11021  addu        $v0, $sp, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab308) {
            ctx->pc = 0x4AB320u;
            goto label_4ab320;
        }
    }
    ctx->pc = 0x4AB310u;
    // 0x4ab310: 0x8c830000  lw          $v1, 0x0($a0)
    ctx->pc = 0x4ab310u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4ab314: 0x8e420008  lw          $v0, 0x8($s2)
    ctx->pc = 0x4ab314u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 8)));
    // 0x4ab318: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AB318u;
    {
        const bool branch_taken_0x4ab318 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AB31Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB318u;
        // 0x4ab31c: 0x3b11021  addu        $v0, $sp, $s1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 17)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab318) {
            ctx->pc = 0x4AB328u;
            goto label_4ab328;
        }
    }
    ctx->pc = 0x4AB320u;
label_4ab320:
    // 0x4ab320: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4AB320u;
    {
        const bool branch_taken_0x4ab320 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB320u;
        // 0x4ab324: 0xa0540000  sb          $s4, 0x0($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 0), (uint8_t)GPR_U32(ctx, 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab320) {
            ctx->pc = 0x4AB334u;
            goto label_4ab334;
        }
    }
    ctx->pc = 0x4AB328u;
label_4ab328:
    // 0x4ab328: 0x92020000  lbu         $v0, 0x0($s0)
    ctx->pc = 0x4ab328u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4ab32c: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x4ab32cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ab330: 0xa2420004  sb          $v0, 0x4($s2)
    ctx->pc = 0x4ab330u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 4), (uint8_t)GPR_U32(ctx, 2));
label_4ab334:
    // 0x4ab334: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x4ab334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_4ab338:
    // 0x4ab338: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x4ab338u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4ab33c: 0x2e230002  sltiu       $v1, $s1, 0x2
    ctx->pc = 0x4ab33cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ab340: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x4AB340u;
    {
        const bool branch_taken_0x4ab340 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB340u;
        // 0x4ab344: 0x2368021  addu        $s0, $s1, $s6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab340) {
            ctx->pc = 0x4AB2E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4ab2e8;
        }
    }
    ctx->pc = 0x4AB348u;
    // 0x4ab348: 0x16600025  bnez        $s3, . + 4 + (0x25 << 2)
    ctx->pc = 0x4AB348u;
    {
        const bool branch_taken_0x4ab348 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB348u;
        // 0x4ab34c: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab348) {
            ctx->pc = 0x4AB3E0u;
            goto label_4ab3e0;
        }
    }
    ctx->pc = 0x4AB350u;
    // 0x4ab350: 0xc12a468  jal         func_4A91A0
    ctx->pc = 0x4AB350u;
    SET_GPR_U32(ctx, 31, 0x4AB358u);
    ctx->pc = 0x4A91A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A91A0u, 0x4AB350u, 0x4AB358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB358u;
label_4ab358:
    // 0x4ab358: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4ab358u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ab35c: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB35Cu;
    {
        const bool branch_taken_0x4ab35c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB35Cu;
        // 0x4ab360: 0x93a20001  lbu         $v0, 0x1($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab35c) {
            ctx->pc = 0x4AB374u;
            goto label_4ab374;
        }
    }
    ctx->pc = 0x4AB364u;
    // 0x4ab364: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AB364u;
    {
        const bool branch_taken_0x4ab364 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ab364) {
            ctx->pc = 0x4AB374u;
            goto label_4ab374;
        }
    }
    ctx->pc = 0x4AB36Cu;
    // 0x4ab36c: 0xc12ac42  jal         func_4AB108
    ctx->pc = 0x4AB36Cu;
    SET_GPR_U32(ctx, 31, 0x4AB374u);
    ctx->pc = 0x4AB370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB36Cu;
    // 0x4ab370: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB108u, 0x4AB36Cu, 0x4AB374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB374u;
label_4ab374:
    // 0x4ab374: 0xc12a468  jal         func_4A91A0
    ctx->pc = 0x4AB374u;
    SET_GPR_U32(ctx, 31, 0x4AB37Cu);
    ctx->pc = 0x4A91A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A91A0u, 0x4AB374u, 0x4AB37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB37Cu;
label_4ab37c:
    // 0x4ab37c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4ab37cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4ab380: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB380u;
    {
        const bool branch_taken_0x4ab380 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4AB384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB380u;
        // 0x4ab384: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab380) {
            ctx->pc = 0x4AB398u;
            goto label_4ab398;
        }
    }
    ctx->pc = 0x4AB388u;
    // 0x4ab388: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AB388u;
    {
        const bool branch_taken_0x4ab388 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4ab388) {
            ctx->pc = 0x4AB398u;
            goto label_4ab398;
        }
    }
    ctx->pc = 0x4AB390u;
    // 0x4ab390: 0xc12ac42  jal         func_4AB108
    ctx->pc = 0x4AB390u;
    SET_GPR_U32(ctx, 31, 0x4AB398u);
    ctx->pc = 0x4AB394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AB390u;
    // 0x4ab394: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AB108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB108u, 0x4AB390u, 0x4AB398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB398u;
label_4ab398:
    // 0x4ab398: 0xc12a468  jal         func_4A91A0
    ctx->pc = 0x4AB398u;
    SET_GPR_U32(ctx, 31, 0x4AB3A0u);
    ctx->pc = 0x4A91A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A91A0u, 0x4AB398u, 0x4AB3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB3A0u;
label_4ab3a0:
    // 0x4ab3a0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4ab3a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4ab3a4: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x4AB3A4u;
    {
        const bool branch_taken_0x4ab3a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AB3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB3A4u;
        // 0x4ab3a8: 0x26e385c8  addiu       $v1, $s7, -0x7A38 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 23), 4294936008));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab3a4) {
            ctx->pc = 0x4AB3DCu;
            goto label_4ab3dc;
        }
    }
    ctx->pc = 0x4AB3ACu;
    // 0x4ab3ac: 0x240400ff  addiu       $a0, $zero, 0xFF
    ctx->pc = 0x4ab3acu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x4ab3b0: 0x90620019  lbu         $v0, 0x19($v1)
    ctx->pc = 0x4ab3b0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 25)));
    // 0x4ab3b4: 0x54440005  bnel        $v0, $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4AB3B4u;
    {
        const bool branch_taken_0x4ab3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        if (branch_taken_0x4ab3b4) {
            ctx->pc = 0x4AB3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AB3B4u;
            // 0x4ab3b8: 0x90620018  lbu         $v0, 0x18($v1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AB3CCu;
            goto label_4ab3cc;
        }
    }
    ctx->pc = 0x4AB3BCu;
    // 0x4ab3bc: 0x90620018  lbu         $v0, 0x18($v1)
    ctx->pc = 0x4ab3bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
    // 0x4ab3c0: 0xa0640018  sb          $a0, 0x18($v1)
    ctx->pc = 0x4ab3c0u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 24), (uint8_t)GPR_U32(ctx, 4));
    // 0x4ab3c4: 0xa0620019  sb          $v0, 0x19($v1)
    ctx->pc = 0x4ab3c4u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 25), (uint8_t)GPR_U32(ctx, 2));
    // 0x4ab3c8: 0x90620018  lbu         $v0, 0x18($v1)
    ctx->pc = 0x4ab3c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 24)));
label_4ab3cc:
    // 0x4ab3cc: 0x14440004  bne         $v0, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AB3CCu;
    {
        const bool branch_taken_0x4ab3cc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x4AB3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB3CCu;
        // 0x4ab3d0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ab3cc) {
            ctx->pc = 0x4AB3E0u;
            goto label_4ab3e0;
        }
    }
    ctx->pc = 0x4AB3D4u;
    // 0x4ab3d4: 0xc12ac60  jal         func_4AB180
    ctx->pc = 0x4AB3D4u;
    SET_GPR_U32(ctx, 31, 0x4AB3DCu);
    ctx->pc = 0x4AB180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AB180u, 0x4AB3D4u, 0x4AB3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AB3DCu;
label_4ab3dc:
    // 0x4ab3dc: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4ab3dcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_4ab3e0:
    // 0x4ab3e0: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4ab3e0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ab3e4: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4ab3e4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ab3e8: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4ab3e8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ab3ec: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4ab3ecu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ab3f0: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4ab3f0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ab3f4: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4ab3f4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ab3f8: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x4ab3f8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ab3fc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4ab3fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ab400: 0x3e00008  jr          $ra
    ctx->pc = 0x4AB400u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AB404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AB400u;
        // 0x4ab404: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AB400u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AB408u;
}
