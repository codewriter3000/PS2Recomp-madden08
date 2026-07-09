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

// Function: FUN_0034d320
// Address: 0x34d320 - 0x34d578
void FUN_0034d320_0x34d320(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0034d320_0x34d320");
#endif

    switch (ctx->pc) {
        case 0x34d320u: goto label_34d320;
        case 0x34d324u: goto label_34d324;
        case 0x34d328u: goto label_34d328;
        case 0x34d32cu: goto label_34d32c;
        case 0x34d330u: goto label_34d330;
        case 0x34d334u: goto label_34d334;
        case 0x34d338u: goto label_34d338;
        case 0x34d33cu: goto label_34d33c;
        case 0x34d340u: goto label_34d340;
        case 0x34d344u: goto label_34d344;
        case 0x34d348u: goto label_34d348;
        case 0x34d34cu: goto label_34d34c;
        case 0x34d350u: goto label_34d350;
        case 0x34d354u: goto label_34d354;
        case 0x34d358u: goto label_34d358;
        case 0x34d35cu: goto label_34d35c;
        case 0x34d360u: goto label_34d360;
        case 0x34d364u: goto label_34d364;
        case 0x34d368u: goto label_34d368;
        case 0x34d36cu: goto label_34d36c;
        case 0x34d370u: goto label_34d370;
        case 0x34d374u: goto label_34d374;
        case 0x34d378u: goto label_34d378;
        case 0x34d37cu: goto label_34d37c;
        case 0x34d380u: goto label_34d380;
        case 0x34d384u: goto label_34d384;
        case 0x34d388u: goto label_34d388;
        case 0x34d38cu: goto label_34d38c;
        case 0x34d390u: goto label_34d390;
        case 0x34d394u: goto label_34d394;
        case 0x34d398u: goto label_34d398;
        case 0x34d39cu: goto label_34d39c;
        case 0x34d3a0u: goto label_34d3a0;
        case 0x34d3a4u: goto label_34d3a4;
        case 0x34d3a8u: goto label_34d3a8;
        case 0x34d3acu: goto label_34d3ac;
        case 0x34d3b0u: goto label_34d3b0;
        case 0x34d3b4u: goto label_34d3b4;
        case 0x34d3b8u: goto label_34d3b8;
        case 0x34d3bcu: goto label_34d3bc;
        case 0x34d3c0u: goto label_34d3c0;
        case 0x34d3c4u: goto label_34d3c4;
        case 0x34d3c8u: goto label_34d3c8;
        case 0x34d3ccu: goto label_34d3cc;
        case 0x34d3d0u: goto label_34d3d0;
        case 0x34d3d4u: goto label_34d3d4;
        case 0x34d3d8u: goto label_34d3d8;
        case 0x34d3dcu: goto label_34d3dc;
        case 0x34d3e0u: goto label_34d3e0;
        case 0x34d3e4u: goto label_34d3e4;
        case 0x34d3e8u: goto label_34d3e8;
        case 0x34d3ecu: goto label_34d3ec;
        case 0x34d3f0u: goto label_34d3f0;
        case 0x34d3f4u: goto label_34d3f4;
        case 0x34d3f8u: goto label_34d3f8;
        case 0x34d3fcu: goto label_34d3fc;
        case 0x34d400u: goto label_34d400;
        case 0x34d404u: goto label_34d404;
        case 0x34d408u: goto label_34d408;
        case 0x34d40cu: goto label_34d40c;
        case 0x34d410u: goto label_34d410;
        case 0x34d414u: goto label_34d414;
        case 0x34d418u: goto label_34d418;
        case 0x34d41cu: goto label_34d41c;
        case 0x34d420u: goto label_34d420;
        case 0x34d424u: goto label_34d424;
        case 0x34d428u: goto label_34d428;
        case 0x34d42cu: goto label_34d42c;
        case 0x34d430u: goto label_34d430;
        case 0x34d434u: goto label_34d434;
        case 0x34d438u: goto label_34d438;
        case 0x34d43cu: goto label_34d43c;
        case 0x34d440u: goto label_34d440;
        case 0x34d444u: goto label_34d444;
        case 0x34d448u: goto label_34d448;
        case 0x34d44cu: goto label_34d44c;
        case 0x34d450u: goto label_34d450;
        case 0x34d454u: goto label_34d454;
        case 0x34d458u: goto label_34d458;
        case 0x34d45cu: goto label_34d45c;
        case 0x34d460u: goto label_34d460;
        case 0x34d464u: goto label_34d464;
        case 0x34d468u: goto label_34d468;
        case 0x34d46cu: goto label_34d46c;
        case 0x34d470u: goto label_34d470;
        case 0x34d474u: goto label_34d474;
        case 0x34d478u: goto label_34d478;
        case 0x34d47cu: goto label_34d47c;
        case 0x34d480u: goto label_34d480;
        case 0x34d484u: goto label_34d484;
        case 0x34d488u: goto label_34d488;
        case 0x34d48cu: goto label_34d48c;
        case 0x34d490u: goto label_34d490;
        case 0x34d494u: goto label_34d494;
        case 0x34d498u: goto label_34d498;
        case 0x34d49cu: goto label_34d49c;
        case 0x34d4a0u: goto label_34d4a0;
        case 0x34d4a4u: goto label_34d4a4;
        case 0x34d4a8u: goto label_34d4a8;
        case 0x34d4acu: goto label_34d4ac;
        case 0x34d4b0u: goto label_34d4b0;
        case 0x34d4b4u: goto label_34d4b4;
        case 0x34d4b8u: goto label_34d4b8;
        case 0x34d4bcu: goto label_34d4bc;
        case 0x34d4c0u: goto label_34d4c0;
        case 0x34d4c4u: goto label_34d4c4;
        case 0x34d4c8u: goto label_34d4c8;
        case 0x34d4ccu: goto label_34d4cc;
        case 0x34d4d0u: goto label_34d4d0;
        case 0x34d4d4u: goto label_34d4d4;
        case 0x34d4d8u: goto label_34d4d8;
        case 0x34d4dcu: goto label_34d4dc;
        case 0x34d4e0u: goto label_34d4e0;
        case 0x34d4e4u: goto label_34d4e4;
        case 0x34d4e8u: goto label_34d4e8;
        case 0x34d4ecu: goto label_34d4ec;
        case 0x34d4f0u: goto label_34d4f0;
        case 0x34d4f4u: goto label_34d4f4;
        case 0x34d4f8u: goto label_34d4f8;
        case 0x34d4fcu: goto label_34d4fc;
        case 0x34d500u: goto label_34d500;
        case 0x34d504u: goto label_34d504;
        case 0x34d508u: goto label_34d508;
        case 0x34d50cu: goto label_34d50c;
        case 0x34d510u: goto label_34d510;
        case 0x34d514u: goto label_34d514;
        case 0x34d518u: goto label_34d518;
        case 0x34d51cu: goto label_34d51c;
        case 0x34d520u: goto label_34d520;
        case 0x34d524u: goto label_34d524;
        case 0x34d528u: goto label_34d528;
        case 0x34d52cu: goto label_34d52c;
        case 0x34d530u: goto label_34d530;
        case 0x34d534u: goto label_34d534;
        case 0x34d538u: goto label_34d538;
        case 0x34d53cu: goto label_34d53c;
        case 0x34d540u: goto label_34d540;
        case 0x34d544u: goto label_34d544;
        case 0x34d548u: goto label_34d548;
        case 0x34d54cu: goto label_34d54c;
        case 0x34d550u: goto label_34d550;
        case 0x34d554u: goto label_34d554;
        case 0x34d558u: goto label_34d558;
        case 0x34d55cu: goto label_34d55c;
        case 0x34d560u: goto label_34d560;
        case 0x34d564u: goto label_34d564;
        case 0x34d568u: goto label_34d568;
        case 0x34d56cu: goto label_34d56c;
        case 0x34d570u: goto label_34d570;
        case 0x34d574u: goto label_34d574;
        default: break;
    }

    ctx->pc = 0x34d320u;

label_34d320:
    // 0x34d320: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x34d320u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_34d324:
    // 0x34d324: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x34d324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_34d328:
    // 0x34d328: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x34d328u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_34d32c:
    // 0x34d32c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x34d32cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34d330:
    // 0x34d330: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x34d330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_34d334:
    // 0x34d334: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x34d334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_34d338:
    // 0x34d338: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x34d338u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34d33c:
    // 0x34d33c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x34d33cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
label_34d340:
    // 0x34d340: 0x8e250044  lw          $a1, 0x44($s1)
    ctx->pc = 0x34d340u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_34d344:
    // 0x34d344: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x34d344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_34d348:
    // 0x34d348: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34d348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34d34c:
    // 0x34d34c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34d34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34d350:
    // 0x34d350: 0x40f809  jalr        $v0
label_34d354:
    if (ctx->pc == 0x34D354u) {
        ctx->pc = 0x34D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D350u;
        // 0x34d354: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D358u;
        goto label_34d358;
    }
    ctx->pc = 0x34D350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D358u);
        ctx->pc = 0x34D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D350u;
        // 0x34d354: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D350u, 0x34D358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D358u;
label_34d358:
    // 0x34d358: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x34d358u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d35c:
    // 0x34d35c: 0x1240007f  beqz        $s2, . + 4 + (0x7F << 2)
label_34d360:
    if (ctx->pc == 0x34D360u) {
        ctx->pc = 0x34D360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D35Cu;
        // 0x34d360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D364u;
        goto label_34d364;
    }
    ctx->pc = 0x34D35Cu;
    {
        const bool branch_taken_0x34d35c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D360u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D35Cu;
        // 0x34d360: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d35c) {
            ctx->pc = 0x34D55Cu;
            goto label_34d55c;
        }
    }
    ctx->pc = 0x34D364u;
label_34d364:
    // 0x34d364: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34d364u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34d368:
    // 0x34d368: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34d368u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34d36c:
    // 0x34d36c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34d36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34d370:
    // 0x34d370: 0x40f809  jalr        $v0
label_34d374:
    if (ctx->pc == 0x34D374u) {
        ctx->pc = 0x34D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D370u;
        // 0x34d374: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D378u;
        goto label_34d378;
    }
    ctx->pc = 0x34D370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D378u);
        ctx->pc = 0x34D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D370u;
        // 0x34d374: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D370u, 0x34D378u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D378u;
label_34d378:
    // 0x34d378: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d378u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d37c:
    // 0x34d37c: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x34d37cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_34d380:
    // 0x34d380: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x34d380u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_34d384:
    // 0x34d384: 0xa0f809  jalr        $a1
label_34d388:
    if (ctx->pc == 0x34D388u) {
        ctx->pc = 0x34D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D384u;
        // 0x34d388: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D38Cu;
        goto label_34d38c;
    }
    ctx->pc = 0x34D384u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D38Cu);
        ctx->pc = 0x34D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D384u;
        // 0x34d388: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D384u, 0x34D38Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D38Cu;
label_34d38c:
    // 0x34d38c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d390:
    // 0x34d390: 0x84640070  lh          $a0, 0x70($v1)
    ctx->pc = 0x34d390u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 112)));
label_34d394:
    // 0x34d394: 0x8c650074  lw          $a1, 0x74($v1)
    ctx->pc = 0x34d394u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 116)));
label_34d398:
    // 0x34d398: 0xa0f809  jalr        $a1
label_34d39c:
    if (ctx->pc == 0x34D39Cu) {
        ctx->pc = 0x34D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D398u;
        // 0x34d39c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D3A0u;
        goto label_34d3a0;
    }
    ctx->pc = 0x34D398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D3A0u);
        ctx->pc = 0x34D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D398u;
        // 0x34d39c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D398u, 0x34D3A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D3A0u;
label_34d3a0:
    // 0x34d3a0: 0xc117170  jal         func_45C5C0
label_34d3a4:
    if (ctx->pc == 0x34D3A4u) {
        ctx->pc = 0x34D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D3A0u;
        // 0x34d3a4: 0x2450012c  addiu       $s0, $v0, 0x12C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 300));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D3A8u;
        goto label_34d3a8;
    }
    ctx->pc = 0x34D3A0u;
    SET_GPR_U32(ctx, 31, 0x34D3A8u);
    ctx->pc = 0x34D3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D3A0u;
    // 0x34d3a4: 0x2450012c  addiu       $s0, $v0, 0x12C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 300));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x34D3A0u, 0x34D3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D3A8u;
label_34d3a8:
    // 0x34d3a8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34d3a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34d3ac:
    // 0x34d3ac: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34d3acu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d3b0:
    // 0x34d3b0: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x34d3b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34d3b4:
    // 0x34d3b4: 0xc11600c  jal         func_458030
label_34d3b8:
    if (ctx->pc == 0x34D3B8u) {
        ctx->pc = 0x34D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D3B4u;
        // 0x34d3b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D3BCu;
        goto label_34d3bc;
    }
    ctx->pc = 0x34D3B4u;
    SET_GPR_U32(ctx, 31, 0x34D3BCu);
    ctx->pc = 0x34D3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D3B4u;
    // 0x34d3b8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458030u, 0x34D3B4u, 0x34D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D3BCu;
label_34d3bc:
    // 0x34d3bc: 0xc0d3ae0  jal         func_34EB80
label_34d3c0:
    if (ctx->pc == 0x34D3C0u) {
        ctx->pc = 0x34D3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D3BCu;
        // 0x34d3c0: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D3C4u;
        goto label_34d3c4;
    }
    ctx->pc = 0x34D3BCu;
    SET_GPR_U32(ctx, 31, 0x34D3C4u);
    ctx->pc = 0x34D3C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D3BCu;
    // 0x34d3c0: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EB80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EB80u, 0x34D3BCu, 0x34D3C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D3C4u;
label_34d3c4:
    // 0x34d3c4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34d3c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34d3c8:
    // 0x34d3c8: 0xc116332  jal         func_458CC8
label_34d3cc:
    if (ctx->pc == 0x34D3CCu) {
        ctx->pc = 0x34D3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D3C8u;
        // 0x34d3cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D3D0u;
        goto label_34d3d0;
    }
    ctx->pc = 0x34D3C8u;
    SET_GPR_U32(ctx, 31, 0x34D3D0u);
    ctx->pc = 0x34D3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D3C8u;
    // 0x34d3cc: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458CC8u, 0x34D3C8u, 0x34D3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D3D0u;
label_34d3d0:
    // 0x34d3d0: 0xc1171ac  jal         func_45C6B0
label_34d3d4:
    if (ctx->pc == 0x34D3D4u) {
        ctx->pc = 0x34D3D8u;
        goto label_34d3d8;
    }
    ctx->pc = 0x34D3D0u;
    SET_GPR_U32(ctx, 31, 0x34D3D8u);
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34D3D0u, 0x34D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D3D8u;
label_34d3d8:
    // 0x34d3d8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34d3d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d3dc:
    // 0x34d3dc: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34d3dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34d3e0:
    // 0x34d3e0: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34d3e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34d3e4:
    // 0x34d3e4: 0xa0f809  jalr        $a1
label_34d3e8:
    if (ctx->pc == 0x34D3E8u) {
        ctx->pc = 0x34D3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D3E4u;
        // 0x34d3e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D3ECu;
        goto label_34d3ec;
    }
    ctx->pc = 0x34D3E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D3ECu);
        ctx->pc = 0x34D3E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D3E4u;
        // 0x34d3e8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D3E4u, 0x34D3ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D3ECu;
label_34d3ec:
    // 0x34d3ec: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x34d3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34d3f0:
    // 0x34d3f0: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
label_34d3f4:
    if (ctx->pc == 0x34D3F4u) {
        ctx->pc = 0x34D3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D3F0u;
        // 0x34d3f4: 0x8e230044  lw          $v1, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D3F8u;
        goto label_34d3f8;
    }
    ctx->pc = 0x34D3F0u;
    {
        const bool branch_taken_0x34d3f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x34d3f0) {
            ctx->pc = 0x34D3F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34D3F0u;
            // 0x34d3f4: 0x8e230044  lw          $v1, 0x44($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34D404u;
            goto label_34d404;
        }
    }
    ctx->pc = 0x34D3F8u;
label_34d3f8:
    // 0x34d3f8: 0xc0d3b02  jal         func_34EC08
label_34d3fc:
    if (ctx->pc == 0x34D3FCu) {
        ctx->pc = 0x34D3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D3F8u;
        // 0x34d3fc: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D400u;
        goto label_34d400;
    }
    ctx->pc = 0x34D3F8u;
    SET_GPR_U32(ctx, 31, 0x34D400u);
    ctx->pc = 0x34D3FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D3F8u;
    // 0x34d3fc: 0x8e240044  lw          $a0, 0x44($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EC08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EC08u, 0x34D3F8u, 0x34D400u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D400u;
label_34d400:
    // 0x34d400: 0x8e230044  lw          $v1, 0x44($s1)
    ctx->pc = 0x34d400u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_34d404:
    // 0x34d404: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x34d404u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
label_34d408:
    // 0x34d408: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_34d40c:
    if (ctx->pc == 0x34D40Cu) {
        ctx->pc = 0x34D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D408u;
        // 0x34d40c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D410u;
        goto label_34d410;
    }
    ctx->pc = 0x34D408u;
    {
        const bool branch_taken_0x34d408 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x34D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D408u;
        // 0x34d40c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x34d408) {
            ctx->pc = 0x34D440u;
            goto label_34d440;
        }
    }
    ctx->pc = 0x34D410u;
label_34d410:
    // 0x34d410: 0xc115ad6  jal         func_456B58
label_34d414:
    if (ctx->pc == 0x34D414u) {
        ctx->pc = 0x34D418u;
        goto label_34d418;
    }
    ctx->pc = 0x34D410u;
    SET_GPR_U32(ctx, 31, 0x34D418u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x34D410u, 0x34D418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D418u;
label_34d418:
    // 0x34d418: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34d418u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d41c:
    // 0x34d41c: 0x84640088  lh          $a0, 0x88($v1)
    ctx->pc = 0x34d41cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 136)));
label_34d420:
    // 0x34d420: 0x8c65008c  lw          $a1, 0x8C($v1)
    ctx->pc = 0x34d420u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 140)));
label_34d424:
    // 0x34d424: 0xa0f809  jalr        $a1
label_34d428:
    if (ctx->pc == 0x34D428u) {
        ctx->pc = 0x34D428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D424u;
        // 0x34d428: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D42Cu;
        goto label_34d42c;
    }
    ctx->pc = 0x34D424u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D42Cu);
        ctx->pc = 0x34D428u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D424u;
        // 0x34d428: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D424u, 0x34D42Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D42Cu;
label_34d42c:
    // 0x34d42c: 0xc116c7a  jal         func_45B1E8
label_34d430:
    if (ctx->pc == 0x34D430u) {
        ctx->pc = 0x34D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D42Cu;
        // 0x34d430: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D434u;
        goto label_34d434;
    }
    ctx->pc = 0x34D42Cu;
    SET_GPR_U32(ctx, 31, 0x34D434u);
    ctx->pc = 0x34D430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D42Cu;
    // 0x34d430: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45B1E8u, 0x34D42Cu, 0x34D434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D434u;
label_34d434:
    // 0x34d434: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x34d434u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34d438:
    // 0x34d438: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x34d438u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_34d43c:
    // 0x34d43c: 0x62300b  movn        $a2, $v1, $v0
    ctx->pc = 0x34d43cu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 3));
label_34d440:
    // 0x34d440: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x34d440u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_34d444:
    // 0x34d444: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34d444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34d448:
    // 0x34d448: 0x24a5fc98  addiu       $a1, $a1, -0x368
    ctx->pc = 0x34d448u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294966424));
label_34d44c:
    // 0x34d44c: 0xc1161a0  jal         func_458680
label_34d450:
    if (ctx->pc == 0x34D450u) {
        ctx->pc = 0x34D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D44Cu;
        // 0x34d450: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D454u;
        goto label_34d454;
    }
    ctx->pc = 0x34D44Cu;
    SET_GPR_U32(ctx, 31, 0x34D454u);
    ctx->pc = 0x34D450u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D44Cu;
    // 0x34d450: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34D44Cu, 0x34D454u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D454u;
label_34d454:
    // 0x34d454: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x34d454u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_34d458:
    // 0x34d458: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x34d458u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_34d45c:
    // 0x34d45c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34d45cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34d460:
    // 0x34d460: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x34d460u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
label_34d464:
    // 0x34d464: 0x8c46000c  lw          $a2, 0xC($v0)
    ctx->pc = 0x34d464u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_34d468:
    // 0x34d468: 0xc1161a0  jal         func_458680
label_34d46c:
    if (ctx->pc == 0x34D46Cu) {
        ctx->pc = 0x34D46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D468u;
        // 0x34d46c: 0x24a5e7a0  addiu       $a1, $a1, -0x1860 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961056));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D470u;
        goto label_34d470;
    }
    ctx->pc = 0x34D468u;
    SET_GPR_U32(ctx, 31, 0x34D470u);
    ctx->pc = 0x34D46Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D468u;
    // 0x34d46c: 0x24a5e7a0  addiu       $a1, $a1, -0x1860 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294961056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34D468u, 0x34D470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D470u;
label_34d470:
    // 0x34d470: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x34d470u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_34d474:
    // 0x34d474: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x34d474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_34d478:
    // 0x34d478: 0x846400a0  lh          $a0, 0xA0($v1)
    ctx->pc = 0x34d478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 160)));
label_34d47c:
    // 0x34d47c: 0x8c6200a4  lw          $v0, 0xA4($v1)
    ctx->pc = 0x34d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 164)));
label_34d480:
    // 0x34d480: 0x40f809  jalr        $v0
label_34d484:
    if (ctx->pc == 0x34D484u) {
        ctx->pc = 0x34D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D480u;
        // 0x34d484: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D488u;
        goto label_34d488;
    }
    ctx->pc = 0x34D480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D488u);
        ctx->pc = 0x34D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D480u;
        // 0x34d484: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D480u, 0x34D488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D488u;
label_34d488:
    // 0x34d488: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d48c:
    // 0x34d48c: 0x8f852838  lw          $a1, 0x2838($gp)
    ctx->pc = 0x34d48cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10296)));
label_34d490:
    // 0x34d490: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x34d490u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_34d494:
    // 0x34d494: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x34d494u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_34d498:
    // 0x34d498: 0x8f86283c  lw          $a2, 0x283C($gp)
    ctx->pc = 0x34d498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 10300)));
label_34d49c:
    // 0x34d49c: 0xe0f809  jalr        $a3
label_34d4a0:
    if (ctx->pc == 0x34D4A0u) {
        ctx->pc = 0x34D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D49Cu;
        // 0x34d4a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D4A4u;
        goto label_34d4a4;
    }
    ctx->pc = 0x34D49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x34D4A4u);
        ctx->pc = 0x34D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D49Cu;
        // 0x34d4a0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D49Cu, 0x34D4A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D4A4u;
label_34d4a4:
    // 0x34d4a4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d4a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d4a8:
    // 0x34d4a8: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x34d4a8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
label_34d4ac:
    // 0x34d4ac: 0x2610fca0  addiu       $s0, $s0, -0x360
    ctx->pc = 0x34d4acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294966432));
label_34d4b0:
    // 0x34d4b0: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x34d4b0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_34d4b4:
    // 0x34d4b4: 0x8c65005c  lw          $a1, 0x5C($v1)
    ctx->pc = 0x34d4b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_34d4b8:
    // 0x34d4b8: 0xa0f809  jalr        $a1
label_34d4bc:
    if (ctx->pc == 0x34D4BCu) {
        ctx->pc = 0x34D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D4B8u;
        // 0x34d4bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D4C0u;
        goto label_34d4c0;
    }
    ctx->pc = 0x34D4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D4C0u);
        ctx->pc = 0x34D4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D4B8u;
        // 0x34d4bc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D4B8u, 0x34D4C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D4C0u;
label_34d4c0:
    // 0x34d4c0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34d4c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34d4c4:
    // 0x34d4c4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x34d4c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d4c8:
    // 0x34d4c8: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x34d4c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d4cc:
    // 0x34d4cc: 0xc1161a0  jal         func_458680
label_34d4d0:
    if (ctx->pc == 0x34D4D0u) {
        ctx->pc = 0x34D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D4CCu;
        // 0x34d4d0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D4D4u;
        goto label_34d4d4;
    }
    ctx->pc = 0x34D4CCu;
    SET_GPR_U32(ctx, 31, 0x34D4D4u);
    ctx->pc = 0x34D4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D4CCu;
    // 0x34d4d0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458680u, 0x34D4CCu, 0x34D4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D4D4u;
label_34d4d4:
    // 0x34d4d4: 0xc1171ac  jal         func_45C6B0
label_34d4d8:
    if (ctx->pc == 0x34D4D8u) {
        ctx->pc = 0x34D4DCu;
        goto label_34d4dc;
    }
    ctx->pc = 0x34D4D4u;
    SET_GPR_U32(ctx, 31, 0x34D4DCu);
    ctx->pc = 0x45C6B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C6B0u, 0x34D4D4u, 0x34D4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D4DCu;
label_34d4dc:
    // 0x34d4dc: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x34d4dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_34d4e0:
    // 0x34d4e0: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34d4e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34d4e4:
    // 0x34d4e4: 0x8c650024  lw          $a1, 0x24($v1)
    ctx->pc = 0x34d4e4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34d4e8:
    // 0x34d4e8: 0xa0f809  jalr        $a1
label_34d4ec:
    if (ctx->pc == 0x34D4ECu) {
        ctx->pc = 0x34D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D4E8u;
        // 0x34d4ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D4F0u;
        goto label_34d4f0;
    }
    ctx->pc = 0x34D4E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x34D4F0u);
        ctx->pc = 0x34D4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D4E8u;
        // 0x34d4ec: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D4E8u, 0x34D4F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D4F0u;
label_34d4f0:
    // 0x34d4f0: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_34d4f4:
    if (ctx->pc == 0x34D4F4u) {
        ctx->pc = 0x34D4F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D4F0u;
        // 0x34d4f4: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D4F8u;
        goto label_34d4f8;
    }
    ctx->pc = 0x34D4F0u;
    {
        const bool branch_taken_0x34d4f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34d4f0) {
            ctx->pc = 0x34D4F4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34D4F0u;
            // 0x34d4f4: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34D51Cu;
            goto label_34d51c;
        }
    }
    ctx->pc = 0x34D4F8u;
label_34d4f8:
    // 0x34d4f8: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x34d4f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_34d4fc:
    // 0x34d4fc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x34d4fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_34d500:
    // 0x34d500: 0x50600006  beql        $v1, $zero, . + 4 + (0x6 << 2)
label_34d504:
    if (ctx->pc == 0x34D504u) {
        ctx->pc = 0x34D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D500u;
        // 0x34d504: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D508u;
        goto label_34d508;
    }
    ctx->pc = 0x34D500u;
    {
        const bool branch_taken_0x34d500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x34d500) {
            ctx->pc = 0x34D504u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34D500u;
            // 0x34d504: 0x8e430004  lw          $v1, 0x4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34D51Cu;
            goto label_34d51c;
        }
    }
    ctx->pc = 0x34D508u;
label_34d508:
    // 0x34d508: 0xc0d355e  jal         func_34D578
label_34d50c:
    if (ctx->pc == 0x34D50Cu) {
        ctx->pc = 0x34D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D508u;
        // 0x34d50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D510u;
        goto label_34d510;
    }
    ctx->pc = 0x34D508u;
    SET_GPR_U32(ctx, 31, 0x34D510u);
    ctx->pc = 0x34D50Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D508u;
    // 0x34d50c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34D578u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34D578u, 0x34D508u, 0x34D510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D510u;
label_34d510:
    // 0x34d510: 0x8e220044  lw          $v0, 0x44($s1)
    ctx->pc = 0x34d510u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 68)));
label_34d514:
    // 0x34d514: 0xac400014  sw          $zero, 0x14($v0)
    ctx->pc = 0x34d514u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 0));
label_34d518:
    // 0x34d518: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x34d518u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_34d51c:
    // 0x34d51c: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x34d51cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_34d520:
    // 0x34d520: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x34d520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_34d524:
    // 0x34d524: 0x40f809  jalr        $v0
label_34d528:
    if (ctx->pc == 0x34D528u) {
        ctx->pc = 0x34D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D524u;
        // 0x34d528: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D52Cu;
        goto label_34d52c;
    }
    ctx->pc = 0x34D524u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34D52Cu);
        ctx->pc = 0x34D528u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D524u;
        // 0x34d528: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D524u, 0x34D52Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D52Cu;
label_34d52c:
    // 0x34d52c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x34d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_34d530:
    // 0x34d530: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x34d530u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34d534:
    // 0x34d534: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x34d534u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_34d538:
    // 0x34d538: 0x84640020  lh          $a0, 0x20($v1)
    ctx->pc = 0x34d538u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 32)));
label_34d53c:
    // 0x34d53c: 0x8c670024  lw          $a3, 0x24($v1)
    ctx->pc = 0x34d53cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
label_34d540:
    // 0x34d540: 0xe0f809  jalr        $a3
label_34d544:
    if (ctx->pc == 0x34D544u) {
        ctx->pc = 0x34D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D540u;
        // 0x34d544: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D548u;
        goto label_34d548;
    }
    ctx->pc = 0x34D540u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x34D548u);
        ctx->pc = 0x34D544u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D540u;
        // 0x34d544: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D540u, 0x34D548u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34D548u;
label_34d548:
    // 0x34d548: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x34d548u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_34d54c:
    // 0x34d54c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x34d54cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_34d550:
    // 0x34d550: 0xc11608c  jal         func_458230
label_34d554:
    if (ctx->pc == 0x34D554u) {
        ctx->pc = 0x34D554u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D550u;
        // 0x34d554: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D558u;
        goto label_34d558;
    }
    ctx->pc = 0x34D550u;
    SET_GPR_U32(ctx, 31, 0x34D558u);
    ctx->pc = 0x34D554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34D550u;
    // 0x34d554: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x458230u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x458230u, 0x34D550u, 0x34D558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34D558u;
label_34d558:
    // 0x34d558: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x34d558u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34d55c:
    // 0x34d55c: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x34d55cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_34d560:
    // 0x34d560: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x34d560u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_34d564:
    // 0x34d564: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x34d564u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_34d568:
    // 0x34d568: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x34d568u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_34d56c:
    // 0x34d56c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x34d56cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
label_34d570:
    // 0x34d570: 0x3e00008  jr          $ra
label_34d574:
    if (ctx->pc == 0x34D574u) {
        ctx->pc = 0x34D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D570u;
        // 0x34d574: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34D578u;
        goto label_fallthrough_0x34d570;
    }
    ctx->pc = 0x34D570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34D574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34D570u;
        // 0x34d574: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34D570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x34d570:
    ctx->pc = 0x34D578u;
}
