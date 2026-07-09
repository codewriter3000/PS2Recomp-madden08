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

// Function: FUN_001db288
// Address: 0x1db288 - 0x1dba58
void FUN_001db288_0x1db288(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001db288_0x1db288");
#endif

    switch (ctx->pc) {
        case 0x1db2c8u: goto label_1db2c8;
        case 0x1db2ecu: goto label_1db2ec;
        case 0x1db308u: goto label_1db308;
        case 0x1db324u: goto label_1db324;
        case 0x1db340u: goto label_1db340;
        case 0x1db35cu: goto label_1db35c;
        case 0x1db378u: goto label_1db378;
        case 0x1db398u: goto label_1db398;
        case 0x1db3c0u: goto label_1db3c0;
        case 0x1db3e8u: goto label_1db3e8;
        case 0x1db428u: goto label_1db428;
        case 0x1db448u: goto label_1db448;
        case 0x1db460u: goto label_1db460;
        case 0x1db488u: goto label_1db488;
        case 0x1db49cu: goto label_1db49c;
        case 0x1db4b4u: goto label_1db4b4;
        case 0x1db4e4u: goto label_1db4e4;
        case 0x1db518u: goto label_1db518;
        case 0x1db560u: goto label_1db560;
        case 0x1db57cu: goto label_1db57c;
        case 0x1db590u: goto label_1db590;
        case 0x1db5acu: goto label_1db5ac;
        case 0x1db604u: goto label_1db604;
        case 0x1db61cu: goto label_1db61c;
        case 0x1db64cu: goto label_1db64c;
        case 0x1db66cu: goto label_1db66c;
        case 0x1db694u: goto label_1db694;
        case 0x1db6c0u: goto label_1db6c0;
        case 0x1db700u: goto label_1db700;
        case 0x1db73cu: goto label_1db73c;
        case 0x1db7f8u: goto label_1db7f8;
        case 0x1db828u: goto label_1db828;
        case 0x1db840u: goto label_1db840;
        case 0x1db858u: goto label_1db858;
        case 0x1db878u: goto label_1db878;
        case 0x1db8acu: goto label_1db8ac;
        case 0x1db8f4u: goto label_1db8f4;
        case 0x1db908u: goto label_1db908;
        case 0x1db924u: goto label_1db924;
        case 0x1db948u: goto label_1db948;
        case 0x1db9a0u: goto label_1db9a0;
        case 0x1db9b8u: goto label_1db9b8;
        case 0x1db9d8u: goto label_1db9d8;
        case 0x1db9fcu: goto label_1db9fc;
        case 0x1dba20u: goto label_1dba20;
        default: break;
    }

    ctx->pc = 0x1db288u;

    // 0x1db288: 0x27bdfed0  addiu       $sp, $sp, -0x130
    ctx->pc = 0x1db288u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966992));
    // 0x1db28c: 0x7fb00120  sq          $s0, 0x120($sp)
    ctx->pc = 0x1db28cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 16));
    // 0x1db290: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x1db290u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1db294: 0x7fb10110  sq          $s1, 0x110($sp)
    ctx->pc = 0x1db294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 17));
    // 0x1db298: 0x7fb20100  sq          $s2, 0x100($sp)
    ctx->pc = 0x1db298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 18));
    // 0x1db29c: 0x7fb300f0  sq          $s3, 0xF0($sp)
    ctx->pc = 0x1db29cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 19));
    // 0x1db2a0: 0x7fb400e0  sq          $s4, 0xE0($sp)
    ctx->pc = 0x1db2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 20));
    // 0x1db2a4: 0x7fb500d0  sq          $s5, 0xD0($sp)
    ctx->pc = 0x1db2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 21));
    // 0x1db2a8: 0x7fb600c0  sq          $s6, 0xC0($sp)
    ctx->pc = 0x1db2a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 22));
    // 0x1db2ac: 0x7fb700b0  sq          $s7, 0xB0($sp)
    ctx->pc = 0x1db2acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 23));
    // 0x1db2b0: 0x7fbe00a0  sq          $fp, 0xA0($sp)
    ctx->pc = 0x1db2b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 30));
    // 0x1db2b4: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x1db2b4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x1db2b8: 0xa3a00057  sb          $zero, 0x57($sp)
    ctx->pc = 0x1db2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 87), (uint8_t)GPR_U32(ctx, 0));
    // 0x1db2bc: 0xa3a00050  sb          $zero, 0x50($sp)
    ctx->pc = 0x1db2bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x1db2c0: 0xc065e1e  jal         func_197878
    ctx->pc = 0x1DB2C0u;
    SET_GPR_U32(ctx, 31, 0x1DB2C8u);
    ctx->pc = 0x1DB2C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB2C0u;
    // 0x1db2c4: 0xafa00080  sw          $zero, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x197878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x197878u, 0x1DB2C0u, 0x1DB2C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB2C8u;
label_1db2c8:
    // 0x1db2c8: 0x93a30050  lbu         $v1, 0x50($sp)
    ctx->pc = 0x1db2c8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db2cc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db2ccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db2d0: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x1db2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x1db2d4: 0x10600029  beqz        $v1, . + 4 + (0x29 << 2)
    ctx->pc = 0x1DB2D4u;
    {
        const bool branch_taken_0x1db2d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB2D4u;
        // 0x1db2d8: 0xafa00088  sw          $zero, 0x88($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db2d4) {
            ctx->pc = 0x1DB37Cu;
            goto label_1db37c;
        }
    }
    ctx->pc = 0x1DB2DCu;
    // 0x1db2dc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1db2dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1db2e0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db2e0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db2e4: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1DB2E4u;
    SET_GPR_U32(ctx, 31, 0x1DB2ECu);
    ctx->pc = 0x1DB2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB2E4u;
    // 0x1db2e8: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1DB2E4u, 0x1DB2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB2ECu;
label_1db2ec:
    // 0x1db2ec: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB2ECu;
    {
        const bool branch_taken_0x1db2ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB2F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB2ECu;
        // 0x1db2f0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db2ec) {
            ctx->pc = 0x1DB30Cu;
            goto label_1db30c;
        }
    }
    ctx->pc = 0x1DB2F4u;
    // 0x1db2f4: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1db2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1db2f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db2fc: 0x34a54952  ori         $a1, $a1, 0x4952
    ctx->pc = 0x1db2fcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    // 0x1db300: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1DB300u;
    SET_GPR_U32(ctx, 31, 0x1DB308u);
    ctx->pc = 0x1DB304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB300u;
    // 0x1db304: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1DB300u, 0x1DB308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB308u;
label_1db308:
    // 0x1db308: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db308u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1db30c:
    // 0x1db30c: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x1db30cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db310: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x1DB310u;
    {
        const bool branch_taken_0x1db310 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB310u;
        // 0x1db314: 0x3c054d50  lui         $a1, 0x4D50 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db310) {
            ctx->pc = 0x1DB37Cu;
            goto label_1db37c;
        }
    }
    ctx->pc = 0x1DB318u;
    // 0x1db318: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db31c: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1DB31Cu;
    SET_GPR_U32(ctx, 31, 0x1DB324u);
    ctx->pc = 0x1DB320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB31Cu;
    // 0x1db320: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1DB31Cu, 0x1DB324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB324u;
label_1db324:
    // 0x1db324: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB324u;
    {
        const bool branch_taken_0x1db324 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB324u;
        // 0x1db328: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db324) {
            ctx->pc = 0x1DB344u;
            goto label_1db344;
        }
    }
    ctx->pc = 0x1DB32Cu;
    // 0x1db32c: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1db32cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1db330: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db330u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db334: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1db334u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x1db338: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1DB338u;
    SET_GPR_U32(ctx, 31, 0x1DB340u);
    ctx->pc = 0x1DB33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB338u;
    // 0x1db33c: 0xafa20084  sw          $v0, 0x84($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1DB338u, 0x1DB340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB340u;
label_1db340:
    // 0x1db340: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db340u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1db344:
    // 0x1db344: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x1db344u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db348: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DB348u;
    {
        const bool branch_taken_0x1db348 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB348u;
        // 0x1db34c: 0x3c054d54  lui         $a1, 0x4D54 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db348) {
            ctx->pc = 0x1DB37Cu;
            goto label_1db37c;
        }
    }
    ctx->pc = 0x1DB350u;
    // 0x1db350: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db350u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db354: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x1DB354u;
    SET_GPR_U32(ctx, 31, 0x1DB35Cu);
    ctx->pc = 0x1DB358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB354u;
    // 0x1db358: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x1DB354u, 0x1DB35Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB35Cu;
label_1db35c:
    // 0x1db35c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB35Cu;
    {
        const bool branch_taken_0x1db35c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB35Cu;
        // 0x1db360: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db35c) {
            ctx->pc = 0x1DB37Cu;
            goto label_1db37c;
        }
    }
    ctx->pc = 0x1DB364u;
    // 0x1db364: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1db364u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x1db368: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db368u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db36c: 0x34a54c52  ori         $a1, $a1, 0x4C52
    ctx->pc = 0x1db36cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    // 0x1db370: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x1DB370u;
    SET_GPR_U32(ctx, 31, 0x1DB378u);
    ctx->pc = 0x1DB374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB370u;
    // 0x1db374: 0xafa20088  sw          $v0, 0x88($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x1DB370u, 0x1DB378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB378u;
label_1db378:
    // 0x1db378: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db378u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1db37c:
    // 0x1db37c: 0x1600001b  bnez        $s0, . + 4 + (0x1B << 2)
    ctx->pc = 0x1DB37Cu;
    {
        const bool branch_taken_0x1db37c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB37Cu;
        // 0x1db380: 0xa3a00051  sb          $zero, 0x51($sp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 29), 81), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db37c) {
            ctx->pc = 0x1DB3ECu;
            goto label_1db3ec;
        }
    }
    ctx->pc = 0x1DB384u;
    // 0x1db384: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x1db384u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x1db388: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db38c: 0x24a57e10  addiu       $a1, $a1, 0x7E10
    ctx->pc = 0x1db38cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 32272));
    // 0x1db390: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB390u;
    SET_GPR_U32(ctx, 31, 0x1DB398u);
    ctx->pc = 0x1DB394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB390u;
    // 0x1db394: 0x27a60051  addiu       $a2, $sp, 0x51 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 81));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB390u, 0x1DB398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB398u;
label_1db398:
    // 0x1db398: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db398u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db39c: 0x16000186  bnez        $s0, . + 4 + (0x186 << 2)
    ctx->pc = 0x1DB39Cu;
    {
        const bool branch_taken_0x1db39c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB39Cu;
        // 0x1db3a0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db39c) {
            ctx->pc = 0x1DB9B8u;
            goto label_1db9b8;
        }
    }
    ctx->pc = 0x1DB3A4u;
    // 0x1db3a4: 0x27b10054  addiu       $s1, $sp, 0x54
    ctx->pc = 0x1db3a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x1db3a8: 0x3c055452  lui         $a1, 0x5452
    ctx->pc = 0x1db3a8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21586 << 16));
    // 0x1db3ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db3acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db3b0: 0x34a54c50  ori         $a1, $a1, 0x4C50
    ctx->pc = 0x1db3b0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    // 0x1db3b4: 0x27a60052  addiu       $a2, $sp, 0x52
    ctx->pc = 0x1db3b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 82));
    // 0x1db3b8: 0xc1fe528  jal         func_7F94A0
    ctx->pc = 0x1DB3B8u;
    SET_GPR_U32(ctx, 31, 0x1DB3C0u);
    ctx->pc = 0x1DB3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB3B8u;
    // 0x1db3bc: 0x220382d  daddu       $a3, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F94A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F94A0u, 0x1DB3B8u, 0x1DB3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB3C0u;
label_1db3c0:
    // 0x1db3c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db3c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db3c4: 0x1600017c  bnez        $s0, . + 4 + (0x17C << 2)
    ctx->pc = 0x1DB3C4u;
    {
        const bool branch_taken_0x1db3c4 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB3C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB3C4u;
        // 0x1db3c8: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db3c4) {
            ctx->pc = 0x1DB9B8u;
            goto label_1db9b8;
        }
    }
    ctx->pc = 0x1DB3CCu;
    // 0x1db3cc: 0x93a20052  lbu         $v0, 0x52($sp)
    ctx->pc = 0x1db3ccu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 82)));
    // 0x1db3d0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x1DB3D0u;
    {
        const bool branch_taken_0x1db3d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB3D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB3D0u;
        // 0x1db3d4: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db3d0) {
            ctx->pc = 0x1DB3ECu;
            goto label_1db3ec;
        }
    }
    ctx->pc = 0x1DB3D8u;
    // 0x1db3d8: 0x3c055452  lui         $a1, 0x5452
    ctx->pc = 0x1db3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21586 << 16));
    // 0x1db3dc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db3dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db3e0: 0xc1fe84a  jal         func_7FA128
    ctx->pc = 0x1DB3E0u;
    SET_GPR_U32(ctx, 31, 0x1DB3E8u);
    ctx->pc = 0x1DB3E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB3E0u;
    // 0x1db3e4: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FA128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FA128u, 0x1DB3E0u, 0x1DB3E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB3E8u;
label_1db3e8:
    // 0x1db3e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db3e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1db3ec:
    // 0x1db3ec: 0x16000172  bnez        $s0, . + 4 + (0x172 << 2)
    ctx->pc = 0x1DB3ECu;
    {
        const bool branch_taken_0x1db3ec = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB3ECu;
        // 0x1db3f0: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db3ec) {
            ctx->pc = 0x1DB9B8u;
            goto label_1db9b8;
        }
    }
    ctx->pc = 0x1DB3F4u;
    // 0x1db3f4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1db3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1db3f8: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1db3f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x1db3fc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1db3fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1db400: 0x24a58440  addiu       $a1, $a1, -0x7BC0
    ctx->pc = 0x1db400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935616));
    // 0x1db404: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1db404u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1db408: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db408u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db40c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1db40cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1db410: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1db410u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1db414: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x1db414u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x1db418: 0x240700dd  addiu       $a3, $zero, 0xDD
    ctx->pc = 0x1db418u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 221));
    // 0x1db41c: 0xafa0002c  sw          $zero, 0x2C($sp)
    ctx->pc = 0x1db41cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    // 0x1db420: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB420u;
    SET_GPR_U32(ctx, 31, 0x1DB428u);
    ctx->pc = 0x1DB424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB420u;
    // 0x1db424: 0x240800e5  addiu       $t0, $zero, 0xE5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 229));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB420u, 0x1DB428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB428u;
label_1db428:
    // 0x1db428: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db428u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db42c: 0x16000064  bnez        $s0, . + 4 + (0x64 << 2)
    ctx->pc = 0x1DB42Cu;
    {
        const bool branch_taken_0x1db42c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB42Cu;
        // 0x1db430: 0x3c16ffff  lui         $s6, 0xFFFF (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)65535 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db42c) {
            ctx->pc = 0x1DB5C0u;
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB434u;
    // 0x1db434: 0x3c150013  lui         $s5, 0x13
    ctx->pc = 0x1db434u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)19 << 16));
    // 0x1db438: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x1db438u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x1db43c: 0x3c120013  lui         $s2, 0x13
    ctx->pc = 0x1db43cu;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)19 << 16));
    // 0x1db440: 0x3c110013  lui         $s1, 0x13
    ctx->pc = 0x1db440u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)19 << 16));
    // 0x1db444: 0x0  nop
    ctx->pc = 0x1db444u;
    // NOP
label_1db448:
    // 0x1db448: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db448u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db44c: 0x26a58498  addiu       $a1, $s5, -0x7B68
    ctx->pc = 0x1db44cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294935704));
    // 0x1db450: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1db450u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1db454: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x1db454u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1db458: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB458u;
    SET_GPR_U32(ctx, 31, 0x1DB460u);
    ctx->pc = 0x1DB45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB458u;
    // 0x1db45c: 0x27a8005c  addiu       $t0, $sp, 0x5C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 92));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB458u, 0x1DB460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB460u;
label_1db460:
    // 0x1db460: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db464: 0x16000056  bnez        $s0, . + 4 + (0x56 << 2)
    ctx->pc = 0x1DB464u;
    {
        const bool branch_taken_0x1db464 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB464u;
        // 0x1db468: 0x8faa0058  lw          $t2, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db464) {
            ctx->pc = 0x1DB5C0u;
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB46Cu;
    // 0x1db46c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db470: 0x268584c8  addiu       $a1, $s4, -0x7B38
    ctx->pc = 0x1db470u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 4294935752));
    // 0x1db474: 0x27a60060  addiu       $a2, $sp, 0x60
    ctx->pc = 0x1db474u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1db478: 0x27a70064  addiu       $a3, $sp, 0x64
    ctx->pc = 0x1db478u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1db47c: 0x27a80068  addiu       $t0, $sp, 0x68
    ctx->pc = 0x1db47cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    // 0x1db480: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB480u;
    SET_GPR_U32(ctx, 31, 0x1DB488u);
    ctx->pc = 0x1DB484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB480u;
    // 0x1db484: 0x27a90056  addiu       $t1, $sp, 0x56 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB480u, 0x1DB488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB488u;
label_1db488:
    // 0x1db488: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db488u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db48c: 0x1600004c  bnez        $s0, . + 4 + (0x4C << 2)
    ctx->pc = 0x1DB48Cu;
    {
        const bool branch_taken_0x1db48c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db48c) {
            ctx->pc = 0x1DB5C0u;
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB494u;
    // 0x1db494: 0xc076964  jal         func_1DA590
    ctx->pc = 0x1DB494u;
    SET_GPR_U32(ctx, 31, 0x1DB49Cu);
    ctx->pc = 0x1DB498u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB494u;
    // 0x1db498: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA590u, 0x1DB494u, 0x1DB49Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB49Cu;
label_1db49c:
    // 0x1db49c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db49cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db4a0: 0x16000047  bnez        $s0, . + 4 + (0x47 << 2)
    ctx->pc = 0x1DB4A0u;
    {
        const bool branch_taken_0x1db4a0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB4A0u;
        // 0x1db4a4: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db4a0) {
            ctx->pc = 0x1DB5C0u;
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB4A8u;
    // 0x1db4a8: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x1db4a8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x1db4ac: 0xc06a7ae  jal         func_1A9EB8
    ctx->pc = 0x1DB4ACu;
    SET_GPR_U32(ctx, 31, 0x1DB4B4u);
    ctx->pc = 0x1DB4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB4ACu;
    // 0x1db4b0: 0x8fa50058  lw          $a1, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9EB8u, 0x1DB4ACu, 0x1DB4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB4B4u;
label_1db4b4:
    // 0x1db4b4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db4b4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db4b8: 0x16000041  bnez        $s0, . + 4 + (0x41 << 2)
    ctx->pc = 0x1DB4B8u;
    {
        const bool branch_taken_0x1db4b8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB4B8u;
        // 0x1db4bc: 0x93a30051  lbu         $v1, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db4b8) {
            ctx->pc = 0x1DB5C0u;
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB4C0u;
    // 0x1db4c0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1db4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db4c4: 0x14620027  bne         $v1, $v0, . + 4 + (0x27 << 2)
    ctx->pc = 0x1DB4C4u;
    {
        const bool branch_taken_0x1db4c4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DB4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB4C4u;
        // 0x1db4c8: 0x8fa2006c  lw          $v0, 0x6C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db4c4) {
            ctx->pc = 0x1DB564u;
            goto label_1db564;
        }
    }
    ctx->pc = 0x1DB4CCu;
    // 0x1db4cc: 0x97a30058  lhu         $v1, 0x58($sp)
    ctx->pc = 0x1db4ccu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1db4d0: 0x561024  and         $v0, $v0, $s6
    ctx->pc = 0x1db4d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x1db4d4: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x1db4d4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db4d8: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x1db4d8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x1db4dc: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1DB4DCu;
    SET_GPR_U32(ctx, 31, 0x1DB4E4u);
    ctx->pc = 0x1DB4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB4DCu;
    // 0x1db4e0: 0xafa2006c  sw          $v0, 0x6C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1DB4DCu, 0x1DB4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB4E4u;
label_1db4e4:
    // 0x1db4e4: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x1db4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1db4e8: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x1db4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x1db4ec: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1db4ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1db4f0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1db4f0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1db4f4: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1db4f4u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1db4f8: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1db4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1db4fc: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x1db4fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1db500: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x1db500u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db504: 0xafa4006c  sw          $a0, 0x6C($sp)
    ctx->pc = 0x1db504u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 4));
    // 0x1db508: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1db508u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1db50c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db50cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db510: 0xc19a944  jal         func_66A510
    ctx->pc = 0x1DB510u;
    SET_GPR_U32(ctx, 31, 0x1DB518u);
    ctx->pc = 0x1DB514u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB510u;
    // 0x1db514: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x1DB510u, 0x1DB518u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB518u;
label_1db518:
    // 0x1db518: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db518u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db51c: 0x16000028  bnez        $s0, . + 4 + (0x28 << 2)
    ctx->pc = 0x1DB51Cu;
    {
        const bool branch_taken_0x1db51c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB520u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB51Cu;
        // 0x1db520: 0x8fa90060  lw          $t1, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db51c) {
            ctx->pc = 0x1DB5C0u;
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB524u;
    // 0x1db524: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1db524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1db528: 0x8fa80058  lw          $t0, 0x58($sp)
    ctx->pc = 0x1db528u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1db52c: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1db52cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1db530: 0x8fa20064  lw          $v0, 0x64($sp)
    ctx->pc = 0x1db530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db534: 0x8fa30068  lw          $v1, 0x68($sp)
    ctx->pc = 0x1db534u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1db538: 0x93a60056  lbu         $a2, 0x56($sp)
    ctx->pc = 0x1db538u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
    // 0x1db53c: 0x8fa7005c  lw          $a3, 0x5C($sp)
    ctx->pc = 0x1db53cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 92)));
    // 0x1db540: 0xafa90030  sw          $t1, 0x30($sp)
    ctx->pc = 0x1db540u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 9));
    // 0x1db544: 0xafa80034  sw          $t0, 0x34($sp)
    ctx->pc = 0x1db544u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 8));
    // 0x1db548: 0xafa20038  sw          $v0, 0x38($sp)
    ctx->pc = 0x1db548u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 2));
    // 0x1db54c: 0xafa3003c  sw          $v1, 0x3C($sp)
    ctx->pc = 0x1db54cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 3));
    // 0x1db550: 0xa3a60040  sb          $a2, 0x40($sp)
    ctx->pc = 0x1db550u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 6));
    // 0x1db554: 0xafa70044  sw          $a3, 0x44($sp)
    ctx->pc = 0x1db554u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 7));
    // 0x1db558: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1DB558u;
    SET_GPR_U32(ctx, 31, 0x1DB560u);
    ctx->pc = 0x1DB55Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB558u;
    // 0x1db55c: 0xa3a00041  sb          $zero, 0x41($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1DB558u, 0x1DB560u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB560u;
label_1db560:
    // 0x1db560: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db560u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1db564:
    // 0x1db564: 0x16000016  bnez        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x1DB564u;
    {
        const bool branch_taken_0x1db564 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB564u;
        // 0x1db568: 0x8fa60058  lw          $a2, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db564) {
            ctx->pc = 0x1DB5C0u;
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB56Cu;
    // 0x1db56c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db56cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db570: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x1db570u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db574: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB574u;
    SET_GPR_U32(ctx, 31, 0x1DB57Cu);
    ctx->pc = 0x1DB578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB574u;
    // 0x1db578: 0x26458538  addiu       $a1, $s2, -0x7AC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 4294935864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB574u, 0x1DB57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB57Cu;
label_1db57c:
    // 0x1db57c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db57cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db580: 0x1600000f  bnez        $s0, . + 4 + (0xF << 2)
    ctx->pc = 0x1DB580u;
    {
        const bool branch_taken_0x1db580 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db580) {
            ctx->pc = 0x1DB5C0u;
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB588u;
    // 0x1db588: 0xc084146  jal         func_210518
    ctx->pc = 0x1DB588u;
    SET_GPR_U32(ctx, 31, 0x1DB590u);
    ctx->pc = 0x1DB58Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB588u;
    // 0x1db58c: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210518u, 0x1DB588u, 0x1DB590u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB590u;
label_1db590:
    // 0x1db590: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db590u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db594: 0x1600000a  bnez        $s0, . + 4 + (0xA << 2)
    ctx->pc = 0x1DB594u;
    {
        const bool branch_taken_0x1db594 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB594u;
        // 0x1db598: 0x8fa70058  lw          $a3, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db594) {
            ctx->pc = 0x1DB5C0u;
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB59Cu;
    // 0x1db59c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db59cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db5a0: 0x26258570  addiu       $a1, $s1, -0x7A90
    ctx->pc = 0x1db5a0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 4294935920));
    // 0x1db5a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB5A4u;
    SET_GPR_U32(ctx, 31, 0x1DB5ACu);
    ctx->pc = 0x1DB5A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5A4u;
    // 0x1db5a8: 0x240603f6  addiu       $a2, $zero, 0x3F6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB5A4u, 0x1DB5ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB5ACu;
label_1db5ac:
    // 0x1db5ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db5acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db5b0: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB5B0u;
    {
        const bool branch_taken_0x1db5b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB5B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5B0u;
        // 0x1db5b4: 0x26620001  addiu       $v0, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db5b0) {
            ctx->pc = 0x1DB5C0u;
            goto label_1db5c0;
        }
    }
    ctx->pc = 0x1DB5B8u;
    // 0x1db5b8: 0x1000ffa3  b           . + 4 + (-0x5D << 2)
    ctx->pc = 0x1DB5B8u;
    {
        const bool branch_taken_0x1db5b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB5BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5B8u;
        // 0x1db5bc: 0x3053ffff  andi        $s3, $v0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db5b8) {
            ctx->pc = 0x1DB448u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1db448;
        }
    }
    ctx->pc = 0x1DB5C0u;
label_1db5c0:
    // 0x1db5c0: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB5C0u;
    {
        const bool branch_taken_0x1db5c0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB5C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5C0u;
        // 0x1db5c4: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db5c0) {
            ctx->pc = 0x1DB5E4u;
            goto label_1db5e4;
        }
    }
    ctx->pc = 0x1DB5C8u;
    // 0x1db5c8: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1db5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1db5cc: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB5CCu;
    {
        const bool branch_taken_0x1db5cc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DB5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5CCu;
        // 0x1db5d0: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db5cc) {
            ctx->pc = 0x1DB5E4u;
            goto label_1db5e4;
        }
    }
    ctx->pc = 0x1DB5D4u;
    // 0x1db5d4: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB5D4u;
    {
        const bool branch_taken_0x1db5d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DB5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5D4u;
        // 0x1db5d8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db5d4) {
            ctx->pc = 0x1DB5E4u;
            goto label_1db5e4;
        }
    }
    ctx->pc = 0x1DB5DCu;
    // 0x1db5dc: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB5DCu;
    {
        const bool branch_taken_0x1db5dc = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DB5E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5DCu;
        // 0x1db5e0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db5dc) {
            ctx->pc = 0x1DB5ECu;
            goto label_1db5ec;
        }
    }
    ctx->pc = 0x1DB5E4u;
label_1db5e4:
    // 0x1db5e4: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1db5e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db5e8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1db5e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1db5ec:
    // 0x1db5ec: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB5ECu;
    {
        const bool branch_taken_0x1db5ec = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DB5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5ECu;
        // 0x1db5f0: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db5ec) {
            ctx->pc = 0x1DB60Cu;
            goto label_1db60c;
        }
    }
    ctx->pc = 0x1DB5F4u;
    // 0x1db5f4: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DB5F4u;
    {
        const bool branch_taken_0x1db5f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB5F4u;
        // 0x1db5f8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db5f4) {
            ctx->pc = 0x1DB61Cu;
            goto label_1db61c;
        }
    }
    ctx->pc = 0x1DB5FCu;
    // 0x1db5fc: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DB5FCu;
    SET_GPR_U32(ctx, 31, 0x1DB604u);
    ctx->pc = 0x1DB600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB5FCu;
    // 0x1db600: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DB5FCu, 0x1DB604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB604u;
label_1db604:
    // 0x1db604: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB604u;
    {
        const bool branch_taken_0x1db604 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB604u;
        // 0x1db608: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db604) {
            ctx->pc = 0x1DB61Cu;
            goto label_1db61c;
        }
    }
    ctx->pc = 0x1DB60Cu;
label_1db60c:
    // 0x1db60c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB60Cu;
    {
        const bool branch_taken_0x1db60c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db60c) {
            ctx->pc = 0x1DB61Cu;
            goto label_1db61c;
        }
    }
    ctx->pc = 0x1DB614u;
    // 0x1db614: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DB614u;
    SET_GPR_U32(ctx, 31, 0x1DB61Cu);
    ctx->pc = 0x1DB618u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB614u;
    // 0x1db618: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DB614u, 0x1DB61Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB61Cu;
label_1db61c:
    // 0x1db61c: 0x160000e7  bnez        $s0, . + 4 + (0xE7 << 2)
    ctx->pc = 0x1DB61Cu;
    {
        const bool branch_taken_0x1db61c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB61Cu;
        // 0x1db620: 0x93a20050  lbu         $v0, 0x50($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db61c) {
            ctx->pc = 0x1DB9BCu;
            goto label_1db9bc;
        }
    }
    ctx->pc = 0x1DB624u;
    // 0x1db624: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1db624u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1db628: 0x24037fff  addiu       $v1, $zero, 0x7FFF
    ctx->pc = 0x1db628u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x1db62c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1db62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1db630: 0xafa30058  sw          $v1, 0x58($sp)
    ctx->pc = 0x1db630u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 3));
    // 0x1db634: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x1db634u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x1db638: 0x27a40057  addiu       $a0, $sp, 0x57
    ctx->pc = 0x1db638u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 87));
    // 0x1db63c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1db63cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1db640: 0xa7a00024  sh          $zero, 0x24($sp)
    ctx->pc = 0x1db640u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 0));
    // 0x1db644: 0xc19e570  jal         func_6795C0
    ctx->pc = 0x1DB644u;
    SET_GPR_U32(ctx, 31, 0x1DB64Cu);
    ctx->pc = 0x1DB648u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB644u;
    // 0x1db648: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6795C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6795C0u, 0x1DB644u, 0x1DB64Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB64Cu;
label_1db64c:
    // 0x1db64c: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB64Cu;
    {
        const bool branch_taken_0x1db64c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB64Cu;
        // 0x1db650: 0x3c050013  lui         $a1, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db64c) {
            ctx->pc = 0x1DB670u;
            goto label_1db670;
        }
    }
    ctx->pc = 0x1DB654u;
    // 0x1db654: 0x93a20057  lbu         $v0, 0x57($sp)
    ctx->pc = 0x1db654u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 87)));
    // 0x1db658: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB658u;
    {
        const bool branch_taken_0x1db658 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB65Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB658u;
        // 0x1db65c: 0x27a40058  addiu       $a0, $sp, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db658) {
            ctx->pc = 0x1DB670u;
            goto label_1db670;
        }
    }
    ctx->pc = 0x1DB660u;
    // 0x1db660: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x1db660u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db664: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x1DB664u;
    SET_GPR_U32(ctx, 31, 0x1DB66Cu);
    ctx->pc = 0x1DB668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB664u;
    // 0x1db668: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x1DB664u, 0x1DB66Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB66Cu;
label_1db66c:
    // 0x1db66c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x1db66cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
label_1db670:
    // 0x1db670: 0x8fab0058  lw          $t3, 0x58($sp)
    ctx->pc = 0x1db670u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1db674: 0x24a585a8  addiu       $a1, $a1, -0x7A58
    ctx->pc = 0x1db674u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935976));
    // 0x1db678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db67c: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1db67cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1db680: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x1db680u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db684: 0x240803e0  addiu       $t0, $zero, 0x3E0
    ctx->pc = 0x1db684u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x1db688: 0x240903f1  addiu       $t1, $zero, 0x3F1
    ctx->pc = 0x1db688u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1db68c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB68Cu;
    SET_GPR_U32(ctx, 31, 0x1DB694u);
    ctx->pc = 0x1DB690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB68Cu;
    // 0x1db690: 0x240a0002  addiu       $t2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB68Cu, 0x1DB694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB694u;
label_1db694:
    // 0x1db694: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db694u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db698: 0x160000b0  bnez        $s0, . + 4 + (0xB0 << 2)
    ctx->pc = 0x1DB698u;
    {
        const bool branch_taken_0x1db698 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB69Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB698u;
        // 0x1db69c: 0x97a20054  lhu         $v0, 0x54($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db698) {
            ctx->pc = 0x1DB95Cu;
            goto label_1db95c;
        }
    }
    ctx->pc = 0x1DB6A0u;
    // 0x1db6a0: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1db6a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1db6a4: 0x104000ad  beqz        $v0, . + 4 + (0xAD << 2)
    ctx->pc = 0x1DB6A4u;
    {
        const bool branch_taken_0x1db6a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB6A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB6A4u;
        // 0x1db6a8: 0x27a6007c  addiu       $a2, $sp, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db6a4) {
            ctx->pc = 0x1DB95Cu;
            goto label_1db95c;
        }
    }
    ctx->pc = 0x1DB6ACu;
    // 0x1db6ac: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x1db6acu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db6b0: 0x24140064  addiu       $s4, $zero, 0x64
    ctx->pc = 0x1db6b0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1db6b4: 0x241503f1  addiu       $s5, $zero, 0x3F1
    ctx->pc = 0x1db6b4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 1009));
    // 0x1db6b8: 0x3c1e0013  lui         $fp, 0x13
    ctx->pc = 0x1db6b8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)19 << 16));
    // 0x1db6bc: 0x3c170013  lui         $s7, 0x13
    ctx->pc = 0x1db6bcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)19 << 16));
label_1db6c0:
    // 0x1db6c0: 0x27a70056  addiu       $a3, $sp, 0x56
    ctx->pc = 0x1db6c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 86));
    // 0x1db6c4: 0x27a20074  addiu       $v0, $sp, 0x74
    ctx->pc = 0x1db6c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 116));
    // 0x1db6c8: 0x27a30078  addiu       $v1, $sp, 0x78
    ctx->pc = 0x1db6c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 120));
    // 0x1db6cc: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1db6ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1db6d0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db6d4: 0xafa70018  sw          $a3, 0x18($sp)
    ctx->pc = 0x1db6d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 7));
    // 0x1db6d8: 0x27c58648  addiu       $a1, $fp, -0x79B8
    ctx->pc = 0x1db6d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 4294936136));
    // 0x1db6dc: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1db6dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1db6e0: 0x27a60020  addiu       $a2, $sp, 0x20
    ctx->pc = 0x1db6e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x1db6e4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1db6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1db6e8: 0x27a70058  addiu       $a3, $sp, 0x58
    ctx->pc = 0x1db6e8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 88));
    // 0x1db6ec: 0x27a80060  addiu       $t0, $sp, 0x60
    ctx->pc = 0x1db6ecu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x1db6f0: 0x27a90070  addiu       $t1, $sp, 0x70
    ctx->pc = 0x1db6f0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x1db6f4: 0x27aa0064  addiu       $t2, $sp, 0x64
    ctx->pc = 0x1db6f4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 100));
    // 0x1db6f8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB6F8u;
    SET_GPR_U32(ctx, 31, 0x1DB700u);
    ctx->pc = 0x1DB6FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB6F8u;
    // 0x1db6fc: 0x27ab0068  addiu       $t3, $sp, 0x68 (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB6F8u, 0x1DB700u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB700u;
label_1db700:
    // 0x1db700: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db700u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db704: 0x1600008e  bnez        $s0, . + 4 + (0x8E << 2)
    ctx->pc = 0x1DB704u;
    {
        const bool branch_taken_0x1db704 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB704u;
        // 0x1db708: 0x8fa30070  lw          $v1, 0x70($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db704) {
            ctx->pc = 0x1DB940u;
            goto label_1db940;
        }
    }
    ctx->pc = 0x1DB70Cu;
    // 0x1db70c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x1db70cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x1db710: 0x2451f2f0  addiu       $s1, $v0, -0xD10
    ctx->pc = 0x1db710u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963952));
    // 0x1db714: 0x8fa40074  lw          $a0, 0x74($sp)
    ctx->pc = 0x1db714u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1db718: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x1db718u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x1db71c: 0x711821  addu        $v1, $v1, $s1
    ctx->pc = 0x1db71cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 17)));
    // 0x1db720: 0x90620000  lbu         $v0, 0x0($v1)
    ctx->pc = 0x1db720u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x1db724: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x1db724u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1db728: 0x14400036  bnez        $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x1DB728u;
    {
        const bool branch_taken_0x1db728 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB72Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB728u;
        // 0x1db72c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db728) {
            ctx->pc = 0x1DB804u;
            goto label_1db804;
        }
    }
    ctx->pc = 0x1DB730u;
    // 0x1db730: 0x8fa50078  lw          $a1, 0x78($sp)
    ctx->pc = 0x1db730u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 120)));
    // 0x1db734: 0xc18e64e  jal         func_639938
    ctx->pc = 0x1DB734u;
    SET_GPR_U32(ctx, 31, 0x1DB73Cu);
    ctx->pc = 0x1DB738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB734u;
    // 0x1db738: 0x2c0902d  daddu       $s2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x639938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x639938u, 0x1DB734u, 0x1DB73Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB73Cu;
label_1db73c:
    // 0x1db73c: 0x2c430012  sltiu       $v1, $v0, 0x12
    ctx->pc = 0x1db73cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x1db740: 0x3900b  movn        $s2, $zero, $v1
    ctx->pc = 0x1db740u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 18, GPR_VEC(ctx, 0));
    // 0x1db744: 0x1640002f  bnez        $s2, . + 4 + (0x2F << 2)
    ctx->pc = 0x1DB744u;
    {
        const bool branch_taken_0x1db744 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB744u;
        // 0x1db748: 0xafa20078  sw          $v0, 0x78($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db744) {
            ctx->pc = 0x1DB804u;
            goto label_1db804;
        }
    }
    ctx->pc = 0x1DB74Cu;
    // 0x1db74c: 0x8fa40070  lw          $a0, 0x70($sp)
    ctx->pc = 0x1db74cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1db750: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DB750u;
    {
        const bool branch_taken_0x1db750 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db750) {
            ctx->pc = 0x1DB754u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB750u;
            // 0x1db754: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB758u;
            goto label_1db758;
        }
    }
    ctx->pc = 0x1DB758u;
label_1db758:
    // 0x1db758: 0x8fa60074  lw          $a2, 0x74($sp)
    ctx->pc = 0x1db758u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 116)));
    // 0x1db75c: 0x24080064  addiu       $t0, $zero, 0x64
    ctx->pc = 0x1db75cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x1db760: 0x42040  sll         $a0, $a0, 1
    ctx->pc = 0x1db760u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 1));
    // 0x1db764: 0x8fa70064  lw          $a3, 0x64($sp)
    ctx->pc = 0x1db764u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db768: 0x912821  addu        $a1, $a0, $s1
    ctx->pc = 0x1db768u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 17)));
    // 0x1db76c: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x1db76cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1db770: 0x2242021  addu        $a0, $s1, $a0
    ctx->pc = 0x1db770u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
    // 0x1db774: 0x90820001  lbu         $v0, 0x1($a0)
    ctx->pc = 0x1db774u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 1)));
    // 0x1db778: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1db778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1db77c: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x1db77cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db780: 0xc33023  subu        $a2, $a2, $v1
    ctx->pc = 0x1db780u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x1db784: 0x461018  mult        $v0, $v0, $a2
    ctx->pc = 0x1db784u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1db788: 0x1021023  subu        $v0, $t0, $v0
    ctx->pc = 0x1db788u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1db78c: 0x471018  mult        $v0, $v0, $a3
    ctx->pc = 0x1db78cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1db790: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x1db790u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1db794: 0x1012  mflo        $v0
    ctx->pc = 0x1db794u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1db798: 0x14b50008  bne         $a1, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB798u;
    {
        const bool branch_taken_0x1db798 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 21));
        ctx->pc = 0x1DB79Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB798u;
        // 0x1db79c: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db798) {
            ctx->pc = 0x1DB7BCu;
            goto label_1db7bc;
        }
    }
    ctx->pc = 0x1DB7A0u;
    // 0x1db7a0: 0x2402005f  addiu       $v0, $zero, 0x5F
    ctx->pc = 0x1db7a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 95));
    // 0x1db7a4: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DB7A4u;
    {
        const bool branch_taken_0x1db7a4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db7a4) {
            ctx->pc = 0x1DB7A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB7A4u;
            // 0x1db7a8: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB7ACu;
            goto label_1db7ac;
        }
    }
    ctx->pc = 0x1DB7ACu;
label_1db7ac:
    // 0x1db7ac: 0x621018  mult        $v0, $v1, $v0
    ctx->pc = 0x1db7acu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1db7b0: 0x48001a  div         $zero, $v0, $t0
    ctx->pc = 0x1db7b0u;
    { int32_t divisor = GPR_S32(ctx, 8);    int32_t dividend = GPR_S32(ctx, 2);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
    // 0x1db7b4: 0x1012  mflo        $v0
    ctx->pc = 0x1db7b4u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1db7b8: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1db7b8u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1db7bc:
    // 0x1db7bc: 0x2862002e  slti        $v0, $v1, 0x2E
    ctx->pc = 0x1db7bcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)46) ? 1 : 0);
    // 0x1db7c0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DB7C0u;
    {
        const bool branch_taken_0x1db7c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB7C0u;
        // 0x1db7c4: 0x8fa2007c  lw          $v0, 0x7C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 124)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db7c0) {
            ctx->pc = 0x1DB804u;
            goto label_1db804;
        }
    }
    ctx->pc = 0x1DB7C8u;
    // 0x1db7c8: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x1db7c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x1db7cc: 0x52800001  beql        $s4, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DB7CCu;
    {
        const bool branch_taken_0x1db7cc = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x1db7cc) {
            ctx->pc = 0x1DB7D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB7CCu;
            // 0x1db7d0: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB7D4u;
            goto label_1db7d4;
        }
    }
    ctx->pc = 0x1DB7D4u;
label_1db7d4:
    // 0x1db7d4: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x1db7d4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1db7d8: 0x48001b  divu        $zero, $v0, $t0
    ctx->pc = 0x1db7d8u;
    { uint32_t divisor = GPR_U32(ctx, 8); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 2) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,2); } }
    // 0x1db7dc: 0x1012  mflo        $v0
    ctx->pc = 0x1db7dcu;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x1db7e0: 0x2c420056  sltiu       $v0, $v0, 0x56
    ctx->pc = 0x1db7e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)86) ? 1 : 0);
    // 0x1db7e4: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB7E4u;
    {
        const bool branch_taken_0x1db7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db7e4) {
            ctx->pc = 0x1DB7E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB7E4u;
            // 0x1db7e8: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB804u;
            goto label_1db804;
        }
    }
    ctx->pc = 0x1DB7ECu;
    // 0x1db7ec: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1db7ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db7f0: 0xc19b6d2  jal         func_66DB48
    ctx->pc = 0x1DB7F0u;
    SET_GPR_U32(ctx, 31, 0x1DB7F8u);
    ctx->pc = 0x1DB7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB7F0u;
    // 0x1db7f4: 0x24050065  addiu       $a1, $zero, 0x65 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 101));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DB48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DB48u, 0x1DB7F0u, 0x1DB7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB7F8u;
label_1db7f8:
    // 0x1db7f8: 0x2c420051  sltiu       $v0, $v0, 0x51
    ctx->pc = 0x1db7f8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)81) ? 1 : 0);
    // 0x1db7fc: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1DB7FCu;
    {
        const bool branch_taken_0x1db7fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db7fc) {
            ctx->pc = 0x1DB800u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1DB7FCu;
            // 0x1db800: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1DB804u;
            goto label_1db804;
        }
    }
    ctx->pc = 0x1DB804u;
label_1db804:
    // 0x1db804: 0x1656004e  bne         $s2, $s6, . + 4 + (0x4E << 2)
    ctx->pc = 0x1DB804u;
    {
        const bool branch_taken_0x1db804 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        ctx->pc = 0x1DB808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB804u;
        // 0x1db808: 0x8fa20060  lw          $v0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db804) {
            ctx->pc = 0x1DB940u;
            goto label_1db940;
        }
    }
    ctx->pc = 0x1DB80Cu;
    // 0x1db80c: 0x14550008  bne         $v0, $s5, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB80Cu;
    {
        const bool branch_taken_0x1db80c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x1DB810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB80Cu;
        // 0x1db810: 0x3c020013  lui         $v0, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)19 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db80c) {
            ctx->pc = 0x1DB830u;
            goto label_1db830;
        }
    }
    ctx->pc = 0x1DB814u;
    // 0x1db814: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x1db814u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1db818: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db818u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db81c: 0x24458570  addiu       $a1, $v0, -0x7A90
    ctx->pc = 0x1db81cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935920));
    // 0x1db820: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB820u;
    SET_GPR_U32(ctx, 31, 0x1DB828u);
    ctx->pc = 0x1DB824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB820u;
    // 0x1db824: 0x240603f6  addiu       $a2, $zero, 0x3F6 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB820u, 0x1DB828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB828u;
label_1db828:
    // 0x1db828: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x1DB828u;
    {
        const bool branch_taken_0x1db828 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB828u;
        // 0x1db82c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db828) {
            ctx->pc = 0x1DB8F8u;
            goto label_1db8f8;
        }
    }
    ctx->pc = 0x1DB830u;
label_1db830:
    // 0x1db830: 0x16000043  bnez        $s0, . + 4 + (0x43 << 2)
    ctx->pc = 0x1DB830u;
    {
        const bool branch_taken_0x1db830 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db830) {
            ctx->pc = 0x1DB940u;
            goto label_1db940;
        }
    }
    ctx->pc = 0x1DB838u;
    // 0x1db838: 0xc076964  jal         func_1DA590
    ctx->pc = 0x1DB838u;
    SET_GPR_U32(ctx, 31, 0x1DB840u);
    ctx->pc = 0x1DB83Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB838u;
    // 0x1db83c: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1DA590u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1DA590u, 0x1DB838u, 0x1DB840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB840u;
label_1db840:
    // 0x1db840: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db840u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db844: 0x1600003e  bnez        $s0, . + 4 + (0x3E << 2)
    ctx->pc = 0x1DB844u;
    {
        const bool branch_taken_0x1db844 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB844u;
        // 0x1db848: 0x8fa40060  lw          $a0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db844) {
            ctx->pc = 0x1DB940u;
            goto label_1db940;
        }
    }
    ctx->pc = 0x1DB84Cu;
    // 0x1db84c: 0x240603f6  addiu       $a2, $zero, 0x3F6
    ctx->pc = 0x1db84cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1014));
    // 0x1db850: 0xc06a7ae  jal         func_1A9EB8
    ctx->pc = 0x1DB850u;
    SET_GPR_U32(ctx, 31, 0x1DB858u);
    ctx->pc = 0x1DB854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB850u;
    // 0x1db854: 0x8fa50058  lw          $a1, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1A9EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1A9EB8u, 0x1DB850u, 0x1DB858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB858u;
label_1db858:
    // 0x1db858: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db858u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db85c: 0x16000038  bnez        $s0, . + 4 + (0x38 << 2)
    ctx->pc = 0x1DB85Cu;
    {
        const bool branch_taken_0x1db85c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB860u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB85Cu;
        // 0x1db860: 0x93b10051  lbu         $s1, 0x51($sp) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db85c) {
            ctx->pc = 0x1DB940u;
            goto label_1db940;
        }
    }
    ctx->pc = 0x1DB864u;
    // 0x1db864: 0x16320024  bne         $s1, $s2, . + 4 + (0x24 << 2)
    ctx->pc = 0x1DB864u;
    {
        const bool branch_taken_0x1db864 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 18));
        ctx->pc = 0x1DB868u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB864u;
        // 0x1db868: 0x97a20058  lhu         $v0, 0x58($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db864) {
            ctx->pc = 0x1DB8F8u;
            goto label_1db8f8;
        }
    }
    ctx->pc = 0x1DB86Cu;
    // 0x1db86c: 0x8fa40060  lw          $a0, 0x60($sp)
    ctx->pc = 0x1db86cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db870: 0xc19471a  jal         func_651C68
    ctx->pc = 0x1DB870u;
    SET_GPR_U32(ctx, 31, 0x1DB878u);
    ctx->pc = 0x1DB874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB870u;
    // 0x1db874: 0xa7a2006c  sh          $v0, 0x6C($sp) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 29), 108), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C68u, 0x1DB870u, 0x1DB878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB878u;
label_1db878:
    // 0x1db878: 0x8fa4006c  lw          $a0, 0x6C($sp)
    ctx->pc = 0x1db878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 108)));
    // 0x1db87c: 0x3c03ffe0  lui         $v1, 0xFFE0
    ctx->pc = 0x1db87cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65504 << 16));
    // 0x1db880: 0x3042001f  andi        $v0, $v0, 0x1F
    ctx->pc = 0x1db880u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)31);
    // 0x1db884: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x1db884u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x1db888: 0x832024  and         $a0, $a0, $v1
    ctx->pc = 0x1db888u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 3));
    // 0x1db88c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x1db88cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x1db890: 0x822025  or          $a0, $a0, $v0
    ctx->pc = 0x1db890u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | GPR_U64(ctx, 2));
    // 0x1db894: 0x8fa50060  lw          $a1, 0x60($sp)
    ctx->pc = 0x1db894u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db898: 0xafa4006c  sw          $a0, 0x6C($sp)
    ctx->pc = 0x1db898u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 108), GPR_U32(ctx, 4));
    // 0x1db89c: 0x27a6006c  addiu       $a2, $sp, 0x6C
    ctx->pc = 0x1db89cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 108));
    // 0x1db8a0: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x1db8a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db8a4: 0xc19a944  jal         func_66A510
    ctx->pc = 0x1DB8A4u;
    SET_GPR_U32(ctx, 31, 0x1DB8ACu);
    ctx->pc = 0x1DB8A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB8A4u;
    // 0x1db8a8: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66A510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66A510u, 0x1DB8A4u, 0x1DB8ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8ACu;
label_1db8ac:
    // 0x1db8ac: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db8acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db8b0: 0x16000023  bnez        $s0, . + 4 + (0x23 << 2)
    ctx->pc = 0x1DB8B0u;
    {
        const bool branch_taken_0x1db8b0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB8B0u;
        // 0x1db8b4: 0x8fa80060  lw          $t0, 0x60($sp) (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db8b0) {
            ctx->pc = 0x1DB940u;
            goto label_1db940;
        }
    }
    ctx->pc = 0x1DB8B8u;
    // 0x1db8b8: 0x240900ff  addiu       $t1, $zero, 0xFF
    ctx->pc = 0x1db8b8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x1db8bc: 0x8fa70058  lw          $a3, 0x58($sp)
    ctx->pc = 0x1db8bcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    // 0x1db8c0: 0x24040027  addiu       $a0, $zero, 0x27
    ctx->pc = 0x1db8c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 39));
    // 0x1db8c4: 0x8fa60064  lw          $a2, 0x64($sp)
    ctx->pc = 0x1db8c4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 100)));
    // 0x1db8c8: 0x27a50030  addiu       $a1, $sp, 0x30
    ctx->pc = 0x1db8c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1db8cc: 0x8fa20068  lw          $v0, 0x68($sp)
    ctx->pc = 0x1db8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 104)));
    // 0x1db8d0: 0x93a30056  lbu         $v1, 0x56($sp)
    ctx->pc = 0x1db8d0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 86)));
    // 0x1db8d4: 0xafa80030  sw          $t0, 0x30($sp)
    ctx->pc = 0x1db8d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 8));
    // 0x1db8d8: 0xafa70034  sw          $a3, 0x34($sp)
    ctx->pc = 0x1db8d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 7));
    // 0x1db8dc: 0xafa60038  sw          $a2, 0x38($sp)
    ctx->pc = 0x1db8dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 6));
    // 0x1db8e0: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1db8e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1db8e4: 0xa3a30040  sb          $v1, 0x40($sp)
    ctx->pc = 0x1db8e4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 64), (uint8_t)GPR_U32(ctx, 3));
    // 0x1db8e8: 0xa3b10041  sb          $s1, 0x41($sp)
    ctx->pc = 0x1db8e8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 65), (uint8_t)GPR_U32(ctx, 17));
    // 0x1db8ec: 0xc197a10  jal         func_65E840
    ctx->pc = 0x1DB8ECu;
    SET_GPR_U32(ctx, 31, 0x1DB8F4u);
    ctx->pc = 0x1DB8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB8ECu;
    // 0x1db8f0: 0xafa90044  sw          $t1, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x65E840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x65E840u, 0x1DB8ECu, 0x1DB8F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB8F4u;
label_1db8f4:
    // 0x1db8f4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db8f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1db8f8:
    // 0x1db8f8: 0x16000011  bnez        $s0, . + 4 + (0x11 << 2)
    ctx->pc = 0x1DB8F8u;
    {
        const bool branch_taken_0x1db8f8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        if (branch_taken_0x1db8f8) {
            ctx->pc = 0x1DB940u;
            goto label_1db940;
        }
    }
    ctx->pc = 0x1DB900u;
    // 0x1db900: 0xc084146  jal         func_210518
    ctx->pc = 0x1DB900u;
    SET_GPR_U32(ctx, 31, 0x1DB908u);
    ctx->pc = 0x1DB904u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB900u;
    // 0x1db904: 0x8fa40058  lw          $a0, 0x58($sp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x210518u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x210518u, 0x1DB900u, 0x1DB908u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB908u;
label_1db908:
    // 0x1db908: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db908u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db90c: 0x1600000c  bnez        $s0, . + 4 + (0xC << 2)
    ctx->pc = 0x1DB90Cu;
    {
        const bool branch_taken_0x1db90c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB910u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB90Cu;
        // 0x1db910: 0x8fa60058  lw          $a2, 0x58($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 88)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db90c) {
            ctx->pc = 0x1DB940u;
            goto label_1db940;
        }
    }
    ctx->pc = 0x1DB914u;
    // 0x1db914: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1db914u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db918: 0x8fa70060  lw          $a3, 0x60($sp)
    ctx->pc = 0x1db918u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1db91c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1DB91Cu;
    SET_GPR_U32(ctx, 31, 0x1DB924u);
    ctx->pc = 0x1DB920u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB91Cu;
    // 0x1db920: 0x26e58538  addiu       $a1, $s7, -0x7AC8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 23), 4294935864));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1DB91Cu, 0x1DB924u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB924u;
label_1db924:
    // 0x1db924: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db924u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1db928: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB928u;
    {
        const bool branch_taken_0x1db928 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB92Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB928u;
        // 0x1db92c: 0x97a30024  lhu         $v1, 0x24($sp) (Delay Slot)
        SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db928) {
            ctx->pc = 0x1DB940u;
            goto label_1db940;
        }
    }
    ctx->pc = 0x1DB930u;
    // 0x1db930: 0x26620001  addiu       $v0, $s3, 0x1
    ctx->pc = 0x1db930u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
    // 0x1db934: 0x3053ffff  andi        $s3, $v0, 0xFFFF
    ctx->pc = 0x1db934u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x1db938: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x1db938u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x1db93c: 0xa7a30024  sh          $v1, 0x24($sp)
    ctx->pc = 0x1db93cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 3));
label_1db940:
    // 0x1db940: 0xc19b5a0  jal         func_66D680
    ctx->pc = 0x1DB940u;
    SET_GPR_U32(ctx, 31, 0x1DB948u);
    ctx->pc = 0x66D680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D680u, 0x1DB940u, 0x1DB948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB948u;
label_1db948:
    // 0x1db948: 0x16000004  bnez        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DB948u;
    {
        const bool branch_taken_0x1db948 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB94Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB948u;
        // 0x1db94c: 0x97a20054  lhu         $v0, 0x54($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 84)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db948) {
            ctx->pc = 0x1DB95Cu;
            goto label_1db95c;
        }
    }
    ctx->pc = 0x1DB950u;
    // 0x1db950: 0x262102b  sltu        $v0, $s3, $v0
    ctx->pc = 0x1db950u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x1db954: 0x1440ff5a  bnez        $v0, . + 4 + (-0xA6 << 2)
    ctx->pc = 0x1DB954u;
    {
        const bool branch_taken_0x1db954 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1DB958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB954u;
        // 0x1db958: 0x27a6007c  addiu       $a2, $sp, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db954) {
            ctx->pc = 0x1DB6C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1db6c0;
        }
    }
    ctx->pc = 0x1DB95Cu;
label_1db95c:
    // 0x1db95c: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
    ctx->pc = 0x1DB95Cu;
    {
        const bool branch_taken_0x1db95c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB95Cu;
        // 0x1db960: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db95c) {
            ctx->pc = 0x1DB980u;
            goto label_1db980;
        }
    }
    ctx->pc = 0x1DB964u;
    // 0x1db964: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x1db964u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x1db968: 0x12020005  beq         $s0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB968u;
    {
        const bool branch_taken_0x1db968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DB96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB968u;
        // 0x1db96c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db968) {
            ctx->pc = 0x1DB980u;
            goto label_1db980;
        }
    }
    ctx->pc = 0x1DB970u;
    // 0x1db970: 0x12020003  beq         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB970u;
    {
        const bool branch_taken_0x1db970 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x1DB974u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB970u;
        // 0x1db974: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db970) {
            ctx->pc = 0x1DB980u;
            goto label_1db980;
        }
    }
    ctx->pc = 0x1DB978u;
    // 0x1db978: 0x16020003  bne         $s0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1DB978u;
    {
        const bool branch_taken_0x1db978 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DB97Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB978u;
        // 0x1db97c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db978) {
            ctx->pc = 0x1DB988u;
            goto label_1db988;
        }
    }
    ctx->pc = 0x1DB980u;
label_1db980:
    // 0x1db980: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x1db980u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1db984: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1db984u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_1db988:
    // 0x1db988: 0x14620007  bne         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DB988u;
    {
        const bool branch_taken_0x1db988 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1DB98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB988u;
        // 0x1db98c: 0x8fa20020  lw          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db988) {
            ctx->pc = 0x1DB9A8u;
            goto label_1db9a8;
        }
    }
    ctx->pc = 0x1DB990u;
    // 0x1db990: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x1DB990u;
    {
        const bool branch_taken_0x1db990 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB994u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB990u;
        // 0x1db994: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db990) {
            ctx->pc = 0x1DB9B8u;
            goto label_1db9b8;
        }
    }
    ctx->pc = 0x1DB998u;
    // 0x1db998: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DB998u;
    SET_GPR_U32(ctx, 31, 0x1DB9A0u);
    ctx->pc = 0x1DB99Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB998u;
    // 0x1db99c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DB998u, 0x1DB9A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB9A0u;
label_1db9a0:
    // 0x1db9a0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB9A0u;
    {
        const bool branch_taken_0x1db9a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB9A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB9A0u;
        // 0x1db9a4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db9a0) {
            ctx->pc = 0x1DB9B8u;
            goto label_1db9b8;
        }
    }
    ctx->pc = 0x1DB9A8u;
label_1db9a8:
    // 0x1db9a8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1DB9A8u;
    {
        const bool branch_taken_0x1db9a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB9ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB9A8u;
        // 0x1db9ac: 0x93a20050  lbu         $v0, 0x50($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db9a8) {
            ctx->pc = 0x1DB9BCu;
            goto label_1db9bc;
        }
    }
    ctx->pc = 0x1DB9B0u;
    // 0x1db9b0: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1DB9B0u;
    SET_GPR_U32(ctx, 31, 0x1DB9B8u);
    ctx->pc = 0x1DB9B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB9B0u;
    // 0x1db9b4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1DB9B0u, 0x1DB9B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB9B8u;
label_1db9b8:
    // 0x1db9b8: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x1db9b8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
label_1db9bc:
    // 0x1db9bc: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x1DB9BCu;
    {
        const bool branch_taken_0x1db9bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB9C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB9BCu;
        // 0x1db9c0: 0x8fa20080  lw          $v0, 0x80($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db9bc) {
            ctx->pc = 0x1DBA24u;
            goto label_1dba24;
        }
    }
    ctx->pc = 0x1DB9C4u;
    // 0x1db9c4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB9C4u;
    {
        const bool branch_taken_0x1db9c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB9C4u;
        // 0x1db9c8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db9c4) {
            ctx->pc = 0x1DB9DCu;
            goto label_1db9dc;
        }
    }
    ctx->pc = 0x1DB9CCu;
    // 0x1db9cc: 0x3c05464e  lui         $a1, 0x464E
    ctx->pc = 0x1db9ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17998 << 16));
    // 0x1db9d0: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1DB9D0u;
    SET_GPR_U32(ctx, 31, 0x1DB9D8u);
    ctx->pc = 0x1DB9D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB9D0u;
    // 0x1db9d4: 0x34a54952  ori         $a1, $a1, 0x4952 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)18770);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1DB9D0u, 0x1DB9D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB9D8u;
label_1db9d8:
    // 0x1db9d8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db9d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1db9dc:
    // 0x1db9dc: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x1db9dcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1db9e0: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x1DB9E0u;
    {
        const bool branch_taken_0x1db9e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB9E0u;
        // 0x1db9e4: 0x8fa20084  lw          $v0, 0x84($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db9e0) {
            ctx->pc = 0x1DBA24u;
            goto label_1dba24;
        }
    }
    ctx->pc = 0x1DB9E8u;
    // 0x1db9e8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DB9E8u;
    {
        const bool branch_taken_0x1db9e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DB9ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DB9E8u;
        // 0x1db9ec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1db9e8) {
            ctx->pc = 0x1DBA00u;
            goto label_1dba00;
        }
    }
    ctx->pc = 0x1DB9F0u;
    // 0x1db9f0: 0x3c054d50  lui         $a1, 0x4D50
    ctx->pc = 0x1db9f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19792 << 16));
    // 0x1db9f4: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1DB9F4u;
    SET_GPR_U32(ctx, 31, 0x1DB9FCu);
    ctx->pc = 0x1DB9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DB9F4u;
    // 0x1db9f8: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1DB9F4u, 0x1DB9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DB9FCu;
label_1db9fc:
    // 0x1db9fc: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1db9fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dba00:
    // 0x1dba00: 0x93a20050  lbu         $v0, 0x50($sp)
    ctx->pc = 0x1dba00u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1dba04: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x1DBA04u;
    {
        const bool branch_taken_0x1dba04 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBA08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBA04u;
        // 0x1dba08: 0x8fa20088  lw          $v0, 0x88($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dba04) {
            ctx->pc = 0x1DBA24u;
            goto label_1dba24;
        }
    }
    ctx->pc = 0x1DBA0Cu;
    // 0x1dba0c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x1DBA0Cu;
    {
        const bool branch_taken_0x1dba0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1DBA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBA0Cu;
        // 0x1dba10: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1dba0c) {
            ctx->pc = 0x1DBA24u;
            goto label_1dba24;
        }
    }
    ctx->pc = 0x1DBA14u;
    // 0x1dba14: 0x3c054d54  lui         $a1, 0x4D54
    ctx->pc = 0x1dba14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19796 << 16));
    // 0x1dba18: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x1DBA18u;
    SET_GPR_U32(ctx, 31, 0x1DBA20u);
    ctx->pc = 0x1DBA1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1DBA18u;
    // 0x1dba1c: 0x34a54c52  ori         $a1, $a1, 0x4C52 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19538);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x1DBA18u, 0x1DBA20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1DBA20u;
label_1dba20:
    // 0x1dba20: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1dba20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1dba24:
    // 0x1dba24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1dba24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1dba28: 0x7bb10110  lq          $s1, 0x110($sp)
    ctx->pc = 0x1dba28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x1dba2c: 0x7bb00120  lq          $s0, 0x120($sp)
    ctx->pc = 0x1dba2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x1dba30: 0x7bb20100  lq          $s2, 0x100($sp)
    ctx->pc = 0x1dba30u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x1dba34: 0x7bb300f0  lq          $s3, 0xF0($sp)
    ctx->pc = 0x1dba34u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x1dba38: 0x7bb400e0  lq          $s4, 0xE0($sp)
    ctx->pc = 0x1dba38u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x1dba3c: 0x7bb500d0  lq          $s5, 0xD0($sp)
    ctx->pc = 0x1dba3cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x1dba40: 0x7bb600c0  lq          $s6, 0xC0($sp)
    ctx->pc = 0x1dba40u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x1dba44: 0x7bb700b0  lq          $s7, 0xB0($sp)
    ctx->pc = 0x1dba44u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x1dba48: 0x7bbe00a0  lq          $fp, 0xA0($sp)
    ctx->pc = 0x1dba48u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x1dba4c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x1dba4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1dba50: 0x3e00008  jr          $ra
    ctx->pc = 0x1DBA50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1DBA54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1DBA50u;
        // 0x1dba54: 0x27bd0130  addiu       $sp, $sp, 0x130 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 304));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1DBA50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1DBA58u;
}
