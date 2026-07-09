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

// Function: sub_0035D300
// Address: 0x35d300 - 0x35d590
void sub_0035D300_0x35d300(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0035D300_0x35d300");
#endif

    switch (ctx->pc) {
        case 0x35d300u: goto label_35d300;
        case 0x35d304u: goto label_35d304;
        case 0x35d308u: goto label_35d308;
        case 0x35d30cu: goto label_35d30c;
        case 0x35d310u: goto label_35d310;
        case 0x35d314u: goto label_35d314;
        case 0x35d318u: goto label_35d318;
        case 0x35d31cu: goto label_35d31c;
        case 0x35d320u: goto label_35d320;
        case 0x35d324u: goto label_35d324;
        case 0x35d328u: goto label_35d328;
        case 0x35d32cu: goto label_35d32c;
        case 0x35d330u: goto label_35d330;
        case 0x35d334u: goto label_35d334;
        case 0x35d338u: goto label_35d338;
        case 0x35d33cu: goto label_35d33c;
        case 0x35d340u: goto label_35d340;
        case 0x35d344u: goto label_35d344;
        case 0x35d348u: goto label_35d348;
        case 0x35d34cu: goto label_35d34c;
        case 0x35d350u: goto label_35d350;
        case 0x35d354u: goto label_35d354;
        case 0x35d358u: goto label_35d358;
        case 0x35d35cu: goto label_35d35c;
        case 0x35d360u: goto label_35d360;
        case 0x35d364u: goto label_35d364;
        case 0x35d368u: goto label_35d368;
        case 0x35d36cu: goto label_35d36c;
        case 0x35d370u: goto label_35d370;
        case 0x35d374u: goto label_35d374;
        case 0x35d378u: goto label_35d378;
        case 0x35d37cu: goto label_35d37c;
        case 0x35d380u: goto label_35d380;
        case 0x35d384u: goto label_35d384;
        case 0x35d388u: goto label_35d388;
        case 0x35d38cu: goto label_35d38c;
        case 0x35d390u: goto label_35d390;
        case 0x35d394u: goto label_35d394;
        case 0x35d398u: goto label_35d398;
        case 0x35d39cu: goto label_35d39c;
        case 0x35d3a0u: goto label_35d3a0;
        case 0x35d3a4u: goto label_35d3a4;
        case 0x35d3a8u: goto label_35d3a8;
        case 0x35d3acu: goto label_35d3ac;
        case 0x35d3b0u: goto label_35d3b0;
        case 0x35d3b4u: goto label_35d3b4;
        case 0x35d3b8u: goto label_35d3b8;
        case 0x35d3bcu: goto label_35d3bc;
        case 0x35d3c0u: goto label_35d3c0;
        case 0x35d3c4u: goto label_35d3c4;
        case 0x35d3c8u: goto label_35d3c8;
        case 0x35d3ccu: goto label_35d3cc;
        case 0x35d3d0u: goto label_35d3d0;
        case 0x35d3d4u: goto label_35d3d4;
        case 0x35d3d8u: goto label_35d3d8;
        case 0x35d3dcu: goto label_35d3dc;
        case 0x35d3e0u: goto label_35d3e0;
        case 0x35d3e4u: goto label_35d3e4;
        case 0x35d3e8u: goto label_35d3e8;
        case 0x35d3ecu: goto label_35d3ec;
        case 0x35d3f0u: goto label_35d3f0;
        case 0x35d3f4u: goto label_35d3f4;
        case 0x35d3f8u: goto label_35d3f8;
        case 0x35d3fcu: goto label_35d3fc;
        case 0x35d400u: goto label_35d400;
        case 0x35d404u: goto label_35d404;
        case 0x35d408u: goto label_35d408;
        case 0x35d40cu: goto label_35d40c;
        case 0x35d410u: goto label_35d410;
        case 0x35d414u: goto label_35d414;
        case 0x35d418u: goto label_35d418;
        case 0x35d41cu: goto label_35d41c;
        case 0x35d420u: goto label_35d420;
        case 0x35d424u: goto label_35d424;
        case 0x35d428u: goto label_35d428;
        case 0x35d42cu: goto label_35d42c;
        case 0x35d430u: goto label_35d430;
        case 0x35d434u: goto label_35d434;
        case 0x35d438u: goto label_35d438;
        case 0x35d43cu: goto label_35d43c;
        case 0x35d440u: goto label_35d440;
        case 0x35d444u: goto label_35d444;
        case 0x35d448u: goto label_35d448;
        case 0x35d44cu: goto label_35d44c;
        case 0x35d450u: goto label_35d450;
        case 0x35d454u: goto label_35d454;
        case 0x35d458u: goto label_35d458;
        case 0x35d45cu: goto label_35d45c;
        case 0x35d460u: goto label_35d460;
        case 0x35d464u: goto label_35d464;
        case 0x35d468u: goto label_35d468;
        case 0x35d46cu: goto label_35d46c;
        case 0x35d470u: goto label_35d470;
        case 0x35d474u: goto label_35d474;
        case 0x35d478u: goto label_35d478;
        case 0x35d47cu: goto label_35d47c;
        case 0x35d480u: goto label_35d480;
        case 0x35d484u: goto label_35d484;
        case 0x35d488u: goto label_35d488;
        case 0x35d48cu: goto label_35d48c;
        case 0x35d490u: goto label_35d490;
        case 0x35d494u: goto label_35d494;
        case 0x35d498u: goto label_35d498;
        case 0x35d49cu: goto label_35d49c;
        case 0x35d4a0u: goto label_35d4a0;
        case 0x35d4a4u: goto label_35d4a4;
        case 0x35d4a8u: goto label_35d4a8;
        case 0x35d4acu: goto label_35d4ac;
        case 0x35d4b0u: goto label_35d4b0;
        case 0x35d4b4u: goto label_35d4b4;
        case 0x35d4b8u: goto label_35d4b8;
        case 0x35d4bcu: goto label_35d4bc;
        case 0x35d4c0u: goto label_35d4c0;
        case 0x35d4c4u: goto label_35d4c4;
        case 0x35d4c8u: goto label_35d4c8;
        case 0x35d4ccu: goto label_35d4cc;
        case 0x35d4d0u: goto label_35d4d0;
        case 0x35d4d4u: goto label_35d4d4;
        case 0x35d4d8u: goto label_35d4d8;
        case 0x35d4dcu: goto label_35d4dc;
        case 0x35d4e0u: goto label_35d4e0;
        case 0x35d4e4u: goto label_35d4e4;
        case 0x35d4e8u: goto label_35d4e8;
        case 0x35d4ecu: goto label_35d4ec;
        case 0x35d4f0u: goto label_35d4f0;
        case 0x35d4f4u: goto label_35d4f4;
        case 0x35d4f8u: goto label_35d4f8;
        case 0x35d4fcu: goto label_35d4fc;
        case 0x35d500u: goto label_35d500;
        case 0x35d504u: goto label_35d504;
        case 0x35d508u: goto label_35d508;
        case 0x35d50cu: goto label_35d50c;
        case 0x35d510u: goto label_35d510;
        case 0x35d514u: goto label_35d514;
        case 0x35d518u: goto label_35d518;
        case 0x35d51cu: goto label_35d51c;
        case 0x35d520u: goto label_35d520;
        case 0x35d524u: goto label_35d524;
        case 0x35d528u: goto label_35d528;
        case 0x35d52cu: goto label_35d52c;
        case 0x35d530u: goto label_35d530;
        case 0x35d534u: goto label_35d534;
        case 0x35d538u: goto label_35d538;
        case 0x35d53cu: goto label_35d53c;
        case 0x35d540u: goto label_35d540;
        case 0x35d544u: goto label_35d544;
        case 0x35d548u: goto label_35d548;
        case 0x35d54cu: goto label_35d54c;
        case 0x35d550u: goto label_35d550;
        case 0x35d554u: goto label_35d554;
        case 0x35d558u: goto label_35d558;
        case 0x35d55cu: goto label_35d55c;
        case 0x35d560u: goto label_35d560;
        case 0x35d564u: goto label_35d564;
        case 0x35d568u: goto label_35d568;
        case 0x35d56cu: goto label_35d56c;
        case 0x35d570u: goto label_35d570;
        case 0x35d574u: goto label_35d574;
        case 0x35d578u: goto label_35d578;
        case 0x35d57cu: goto label_35d57c;
        case 0x35d580u: goto label_35d580;
        case 0x35d584u: goto label_35d584;
        case 0x35d588u: goto label_35d588;
        case 0x35d58cu: goto label_35d58c;
        default: break;
    }

    ctx->pc = 0x35d300u;

label_35d300:
    // 0x35d300: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35d300u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35d304:
    // 0x35d304: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35d304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d308:
    // 0x35d308: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d30c:
    // 0x35d30c: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35d30cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35d310:
    // 0x35d310: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x35d310u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_35d314:
    // 0x35d314: 0xc0fa538  jal         func_3E94E0
label_35d318:
    if (ctx->pc == 0x35D318u) {
        ctx->pc = 0x35D318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D314u;
        // 0x35d318: 0x8ca400ac  lw          $a0, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D31Cu;
        goto label_35d31c;
    }
    ctx->pc = 0x35D314u;
    SET_GPR_U32(ctx, 31, 0x35D31Cu);
    ctx->pc = 0x35D318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D314u;
    // 0x35d318: 0x8ca400ac  lw          $a0, 0xAC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E94E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E94E0u, 0x35D314u, 0x35D31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D31Cu;
label_35d31c:
    // 0x35d31c: 0x21027  nor         $v0, $zero, $v0
    ctx->pc = 0x35d31cu;
    SET_GPR_U64(ctx, 2, ~(GPR_U64(ctx, 0) | GPR_U64(ctx, 2)));
label_35d320:
    // 0x35d320: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d320u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d324:
    // 0x35d324: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x35d324u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_35d328:
    // 0x35d328: 0x3e00008  jr          $ra
label_35d32c:
    if (ctx->pc == 0x35D32Cu) {
        ctx->pc = 0x35D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D328u;
        // 0x35d32c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D330u;
        goto label_35d330;
    }
    ctx->pc = 0x35D328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D32Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D328u;
        // 0x35d32c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D330u;
label_35d330:
    // 0x35d330: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x35d330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
label_35d334:
    // 0x35d334: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x35d334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
label_35d338:
    // 0x35d338: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x35d338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
label_35d33c:
    // 0x35d33c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x35d33cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35d340:
    // 0x35d340: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x35d340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
label_35d344:
    // 0x35d344: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x35d344u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_35d348:
    // 0x35d348: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x35d348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
label_35d34c:
    // 0x35d34c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d34cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d350:
    // 0x35d350: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x35d350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
label_35d354:
    // 0x35d354: 0x8e72005c  lw          $s2, 0x5C($s3)
    ctx->pc = 0x35d354u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 92)));
label_35d358:
    // 0x35d358: 0x12400018  beqz        $s2, . + 4 + (0x18 << 2)
label_35d35c:
    if (ctx->pc == 0x35D35Cu) {
        ctx->pc = 0x35D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D358u;
        // 0x35d35c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D360u;
        goto label_35d360;
    }
    ctx->pc = 0x35D358u;
    {
        const bool branch_taken_0x35d358 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D358u;
        // 0x35d35c: 0xa0a02d  daddu       $s4, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d358) {
            ctx->pc = 0x35D3BCu;
            goto label_35d3bc;
        }
    }
    ctx->pc = 0x35D360u;
label_35d360:
    // 0x35d360: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x35d360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d364:
    // 0x35d364: 0x0  nop
    ctx->pc = 0x35d364u;
    // NOP
label_35d368:
    // 0x35d368: 0xc116efa  jal         func_45BBE8
label_35d36c:
    if (ctx->pc == 0x35D36Cu) {
        ctx->pc = 0x35D36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D368u;
        // 0x35d36c: 0x26640050  addiu       $a0, $s3, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D370u;
        goto label_35d370;
    }
    ctx->pc = 0x35D368u;
    SET_GPR_U32(ctx, 31, 0x35D370u);
    ctx->pc = 0x35D36Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D368u;
    // 0x35d36c: 0x26640050  addiu       $a0, $s3, 0x50 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), 80));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35D368u, 0x35D370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D370u;
label_35d370:
    // 0x35d370: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35d370u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d374:
    // 0x35d374: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x35d374u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_35d378:
    // 0x35d378: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x35d378u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_35d37c:
    // 0x35d37c: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x35d37cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_35d380:
    // 0x35d380: 0x40f809  jalr        $v0
label_35d384:
    if (ctx->pc == 0x35D384u) {
        ctx->pc = 0x35D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D380u;
        // 0x35d384: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D388u;
        goto label_35d388;
    }
    ctx->pc = 0x35D380u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D388u);
        ctx->pc = 0x35D384u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D380u;
        // 0x35d384: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D380u, 0x35D388u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D388u;
label_35d388:
    // 0x35d388: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x35d388u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_35d38c:
    // 0x35d38c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x35d38cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_35d390:
    // 0x35d390: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x35d390u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_35d394:
    // 0x35d394: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x35d394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_35d398:
    // 0x35d398: 0xc0f809  jalr        $a2
label_35d39c:
    if (ctx->pc == 0x35D39Cu) {
        ctx->pc = 0x35D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D398u;
        // 0x35d39c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D3A0u;
        goto label_35d3a0;
    }
    ctx->pc = 0x35D398u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x35D3A0u);
        ctx->pc = 0x35D39Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D398u;
        // 0x35d39c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D398u, 0x35D3A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D3A0u;
label_35d3a0:
    // 0x35d3a0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
label_35d3a4:
    if (ctx->pc == 0x35D3A4u) {
        ctx->pc = 0x35D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3A0u;
        // 0x35d3a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D3A8u;
        goto label_35d3a8;
    }
    ctx->pc = 0x35D3A0u;
    {
        const bool branch_taken_0x35d3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3A0u;
        // 0x35d3a4: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d3a0) {
            ctx->pc = 0x35D3B0u;
            goto label_35d3b0;
        }
    }
    ctx->pc = 0x35D3A8u;
label_35d3a8:
    // 0x35d3a8: 0x10000005  b           . + 4 + (0x5 << 2)
label_35d3ac:
    if (ctx->pc == 0x35D3ACu) {
        ctx->pc = 0x35D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3A8u;
        // 0x35d3ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D3B0u;
        goto label_35d3b0;
    }
    ctx->pc = 0x35D3A8u;
    {
        const bool branch_taken_0x35d3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3A8u;
        // 0x35d3ac: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d3a8) {
            ctx->pc = 0x35D3C0u;
            goto label_35d3c0;
        }
    }
    ctx->pc = 0x35D3B0u;
label_35d3b0:
    // 0x35d3b0: 0x232102b  sltu        $v0, $s1, $s2
    ctx->pc = 0x35d3b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 18)) ? 1 : 0);
label_35d3b4:
    // 0x35d3b4: 0x1440ffec  bnez        $v0, . + 4 + (-0x14 << 2)
label_35d3b8:
    if (ctx->pc == 0x35D3B8u) {
        ctx->pc = 0x35D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3B4u;
        // 0x35d3b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D3BCu;
        goto label_35d3bc;
    }
    ctx->pc = 0x35D3B4u;
    {
        const bool branch_taken_0x35d3b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D3B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3B4u;
        // 0x35d3b8: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d3b4) {
            ctx->pc = 0x35D368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35d368;
        }
    }
    ctx->pc = 0x35D3BCu;
label_35d3bc:
    // 0x35d3bc: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x35d3bcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35d3c0:
    // 0x35d3c0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x35d3c0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35d3c4:
    // 0x35d3c4: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x35d3c4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35d3c8:
    // 0x35d3c8: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x35d3c8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35d3cc:
    // 0x35d3cc: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x35d3ccu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35d3d0:
    // 0x35d3d0: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x35d3d0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d3d4:
    // 0x35d3d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d3d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d3d8:
    // 0x35d3d8: 0x3e00008  jr          $ra
label_35d3dc:
    if (ctx->pc == 0x35D3DCu) {
        ctx->pc = 0x35D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3D8u;
        // 0x35d3dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D3E0u;
        goto label_35d3e0;
    }
    ctx->pc = 0x35D3D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D3DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D3D8u;
        // 0x35d3dc: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D3D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D3E0u;
label_35d3e0:
    // 0x35d3e0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x35d3e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_35d3e4:
    // 0x35d3e4: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35d3e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d3e8:
    // 0x35d3e8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x35d3e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_35d3ec:
    // 0x35d3ec: 0x3c056761  lui         $a1, 0x6761
    ctx->pc = 0x35d3ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)26465 << 16));
label_35d3f0:
    // 0x35d3f0: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x35d3f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_35d3f4:
    // 0x35d3f4: 0x34a56d65  ori         $a1, $a1, 0x6D65
    ctx->pc = 0x35d3f4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)28005);
label_35d3f8:
    // 0x35d3f8: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x35d3f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_35d3fc:
    // 0x35d3fc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x35d3fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35d400:
    // 0x35d400: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x35d400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
label_35d404:
    // 0x35d404: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x35d404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_35d408:
    // 0x35d408: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x35d408u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_35d40c:
    // 0x35d40c: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x35d40cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_35d410:
    // 0x35d410: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d410u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d414:
    // 0x35d414: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35d414u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35d418:
    // 0x35d418: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x35d418u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_35d41c:
    // 0x35d41c: 0xc0d48b2  jal         func_3522C8
label_35d420:
    if (ctx->pc == 0x35D420u) {
        ctx->pc = 0x35D420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D41Cu;
        // 0x35d420: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D424u;
        goto label_35d424;
    }
    ctx->pc = 0x35D41Cu;
    SET_GPR_U32(ctx, 31, 0x35D424u);
    ctx->pc = 0x35D420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D41Cu;
    // 0x35d420: 0x8c44002c  lw          $a0, 0x2C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3522C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3522C8u, 0x35D41Cu, 0x35D424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D424u;
label_35d424:
    // 0x35d424: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x35d424u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d428:
    // 0x35d428: 0x8e930014  lw          $s3, 0x14($s4)
    ctx->pc = 0x35d428u;
    SET_GPR_S32(ctx, 19, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 20)));
label_35d42c:
    // 0x35d42c: 0x12600023  beqz        $s3, . + 4 + (0x23 << 2)
label_35d430:
    if (ctx->pc == 0x35D430u) {
        ctx->pc = 0x35D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D42Cu;
        // 0x35d430: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D434u;
        goto label_35d434;
    }
    ctx->pc = 0x35D42Cu;
    {
        const bool branch_taken_0x35d42c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D42Cu;
        // 0x35d430: 0x2a0102d  daddu       $v0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d42c) {
            ctx->pc = 0x35D4BCu;
            goto label_35d4bc;
        }
    }
    ctx->pc = 0x35D434u;
label_35d434:
    // 0x35d434: 0x26840008  addiu       $a0, $s4, 0x8
    ctx->pc = 0x35d434u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
label_35d438:
    // 0x35d438: 0xc116efa  jal         func_45BBE8
label_35d43c:
    if (ctx->pc == 0x35D43Cu) {
        ctx->pc = 0x35D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D438u;
        // 0x35d43c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D440u;
        goto label_35d440;
    }
    ctx->pc = 0x35D438u;
    SET_GPR_U32(ctx, 31, 0x35D440u);
    ctx->pc = 0x35D43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D438u;
    // 0x35d43c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x35D438u, 0x35D440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D440u;
label_35d440:
    // 0x35d440: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x35d440u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d444:
    // 0x35d444: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x35d444u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_35d448:
    // 0x35d448: 0x26110008  addiu       $s1, $s0, 0x8
    ctx->pc = 0x35d448u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_35d44c:
    // 0x35d44c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35d44cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35d450:
    // 0x35d450: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x35d450u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35d454:
    // 0x35d454: 0x40f809  jalr        $v0
label_35d458:
    if (ctx->pc == 0x35D458u) {
        ctx->pc = 0x35D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D454u;
        // 0x35d458: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D45Cu;
        goto label_35d45c;
    }
    ctx->pc = 0x35D454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D45Cu);
        ctx->pc = 0x35D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D454u;
        // 0x35d458: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D454u, 0x35D45Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D45Cu;
label_35d45c:
    // 0x35d45c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x35d45cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_35d460:
    // 0x35d460: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x35d460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_35d464:
    // 0x35d464: 0x21382  srl         $v0, $v0, 14
    ctx->pc = 0x35d464u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 14));
label_35d468:
    // 0x35d468: 0x3042000f  andi        $v0, $v0, 0xF
    ctx->pc = 0x35d468u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)15);
label_35d46c:
    // 0x35d46c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
label_35d470:
    if (ctx->pc == 0x35D470u) {
        ctx->pc = 0x35D470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D46Cu;
        // 0x35d470: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D474u;
        goto label_35d474;
    }
    ctx->pc = 0x35D46Cu;
    {
        const bool branch_taken_0x35d46c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x35d46c) {
            ctx->pc = 0x35D470u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35D46Cu;
            // 0x35d470: 0x8e030008  lw          $v1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35D494u;
            goto label_35d494;
        }
    }
    ctx->pc = 0x35D474u;
label_35d474:
    // 0x35d474: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x35d474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_35d478:
    // 0x35d478: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x35d478u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_35d47c:
    // 0x35d47c: 0x8c62005c  lw          $v0, 0x5C($v1)
    ctx->pc = 0x35d47cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
label_35d480:
    // 0x35d480: 0x40f809  jalr        $v0
label_35d484:
    if (ctx->pc == 0x35D484u) {
        ctx->pc = 0x35D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D480u;
        // 0x35d484: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D488u;
        goto label_35d488;
    }
    ctx->pc = 0x35D480u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D488u);
        ctx->pc = 0x35D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D480u;
        // 0x35d484: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D480u, 0x35D488u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D488u;
label_35d488:
    // 0x35d488: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
label_35d48c:
    if (ctx->pc == 0x35D48Cu) {
        ctx->pc = 0x35D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D488u;
        // 0x35d48c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D490u;
        goto label_35d490;
    }
    ctx->pc = 0x35D488u;
    {
        const bool branch_taken_0x35d488 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D488u;
        // 0x35d48c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d488) {
            ctx->pc = 0x35D4ACu;
            goto label_35d4ac;
        }
    }
    ctx->pc = 0x35D490u;
label_35d490:
    // 0x35d490: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x35d490u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_35d494:
    // 0x35d494: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x35d494u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_35d498:
    // 0x35d498: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x35d498u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_35d49c:
    // 0x35d49c: 0x40f809  jalr        $v0
label_35d4a0:
    if (ctx->pc == 0x35D4A0u) {
        ctx->pc = 0x35D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D49Cu;
        // 0x35d4a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D4A4u;
        goto label_35d4a4;
    }
    ctx->pc = 0x35D49Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x35D4A4u);
        ctx->pc = 0x35D4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D49Cu;
        // 0x35d4a0: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D49Cu, 0x35D4A4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x35D4A4u;
label_35d4a4:
    // 0x35d4a4: 0x10000004  b           . + 4 + (0x4 << 2)
label_35d4a8:
    if (ctx->pc == 0x35D4A8u) {
        ctx->pc = 0x35D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4A4u;
        // 0x35d4a8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D4ACu;
        goto label_35d4ac;
    }
    ctx->pc = 0x35D4A4u;
    {
        const bool branch_taken_0x35d4a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D4A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4A4u;
        // 0x35d4a8: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d4a4) {
            ctx->pc = 0x35D4B8u;
            goto label_35d4b8;
        }
    }
    ctx->pc = 0x35D4ACu;
label_35d4ac:
    // 0x35d4ac: 0x253102b  sltu        $v0, $s2, $s3
    ctx->pc = 0x35d4acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
label_35d4b0:
    // 0x35d4b0: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
label_35d4b4:
    if (ctx->pc == 0x35D4B4u) {
        ctx->pc = 0x35D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4B0u;
        // 0x35d4b4: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D4B8u;
        goto label_35d4b8;
    }
    ctx->pc = 0x35D4B0u;
    {
        const bool branch_taken_0x35d4b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x35D4B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4B0u;
        // 0x35d4b4: 0x26840008  addiu       $a0, $s4, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d4b0) {
            ctx->pc = 0x35D438u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_35d438;
        }
    }
    ctx->pc = 0x35D4B8u;
label_35d4b8:
    // 0x35d4b8: 0x2a0102d  daddu       $v0, $s5, $zero
    ctx->pc = 0x35d4b8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_35d4bc:
    // 0x35d4bc: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x35d4bcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_35d4c0:
    // 0x35d4c0: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x35d4c0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_35d4c4:
    // 0x35d4c4: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x35d4c4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_35d4c8:
    // 0x35d4c8: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x35d4c8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35d4cc:
    // 0x35d4cc: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x35d4ccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35d4d0:
    // 0x35d4d0: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x35d4d0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d4d4:
    // 0x35d4d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d4d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d4d8:
    // 0x35d4d8: 0x3e00008  jr          $ra
label_35d4dc:
    if (ctx->pc == 0x35D4DCu) {
        ctx->pc = 0x35D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4D8u;
        // 0x35d4dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D4E0u;
        goto label_35d4e0;
    }
    ctx->pc = 0x35D4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D4D8u;
        // 0x35d4dc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D4D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D4E0u;
label_35d4e0:
    // 0x35d4e0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x35d4e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_35d4e4:
    // 0x35d4e4: 0x8f8420f0  lw          $a0, 0x20F0($gp)
    ctx->pc = 0x35d4e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d4e8:
    // 0x35d4e8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x35d4e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_35d4ec:
    // 0x35d4ec: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x35d4ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_35d4f0:
    // 0x35d4f0: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35d4f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_35d4f4:
    // 0x35d4f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x35d4f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_35d4f8:
    // 0x35d4f8: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x35d4f8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_35d4fc:
    // 0x35d4fc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d4fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d500:
    // 0x35d500: 0x8c820018  lw          $v0, 0x18($a0)
    ctx->pc = 0x35d500u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 24)));
label_35d504:
    // 0x35d504: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x35d504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_35d508:
    // 0x35d508: 0x8c7000ac  lw          $s0, 0xAC($v1)
    ctx->pc = 0x35d508u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
label_35d50c:
    // 0x35d50c: 0xc0fa49a  jal         func_3E9268
label_35d510:
    if (ctx->pc == 0x35D510u) {
        ctx->pc = 0x35D510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D50Cu;
        // 0x35d510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D514u;
        goto label_35d514;
    }
    ctx->pc = 0x35D50Cu;
    SET_GPR_U32(ctx, 31, 0x35D514u);
    ctx->pc = 0x35D510u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D50Cu;
    // 0x35d510: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9268u, 0x35D50Cu, 0x35D514u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D514u;
label_35d514:
    // 0x35d514: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x35d514u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_35d518:
    // 0x35d518: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
label_35d51c:
    if (ctx->pc == 0x35D51Cu) {
        ctx->pc = 0x35D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D518u;
        // 0x35d51c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D520u;
        goto label_35d520;
    }
    ctx->pc = 0x35D518u;
    {
        const bool branch_taken_0x35d518 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x35D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D518u;
        // 0x35d51c: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d518) {
            ctx->pc = 0x35D53Cu;
            goto label_35d53c;
        }
    }
    ctx->pc = 0x35D520u;
label_35d520:
    // 0x35d520: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35d520u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_35d524:
    // 0x35d524: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x35d524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_35d528:
    // 0x35d528: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x35d528u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d52c:
    // 0x35d52c: 0xc0fab5e  jal         func_3EAD78
label_35d530:
    if (ctx->pc == 0x35D530u) {
        ctx->pc = 0x35D530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D52Cu;
        // 0x35d530: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D534u;
        goto label_35d534;
    }
    ctx->pc = 0x35D52Cu;
    SET_GPR_U32(ctx, 31, 0x35D534u);
    ctx->pc = 0x35D530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D52Cu;
    // 0x35d530: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EAD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EAD78u, 0x35D52Cu, 0x35D534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D534u;
label_35d534:
    // 0x35d534: 0x10000006  b           . + 4 + (0x6 << 2)
label_35d538:
    if (ctx->pc == 0x35D538u) {
        ctx->pc = 0x35D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D534u;
        // 0x35d538: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D53Cu;
        goto label_35d53c;
    }
    ctx->pc = 0x35D534u;
    {
        const bool branch_taken_0x35d534 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x35D538u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D534u;
        // 0x35d538: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x35d534) {
            ctx->pc = 0x35D550u;
            goto label_35d550;
        }
    }
    ctx->pc = 0x35D53Cu;
label_35d53c:
    // 0x35d53c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x35d53cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_35d540:
    // 0x35d540: 0x24a5ff70  addiu       $a1, $a1, -0x90
    ctx->pc = 0x35d540u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967152));
label_35d544:
    // 0x35d544: 0xc117104  jal         func_45C410
label_35d548:
    if (ctx->pc == 0x35D548u) {
        ctx->pc = 0x35D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D544u;
        // 0x35d548: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D54Cu;
        goto label_35d54c;
    }
    ctx->pc = 0x35D544u;
    SET_GPR_U32(ctx, 31, 0x35D54Cu);
    ctx->pc = 0x35D548u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D544u;
    // 0x35d548: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C410u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C410u, 0x35D544u, 0x35D54Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D54Cu;
label_35d54c:
    // 0x35d54c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x35d54cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_35d550:
    // 0x35d550: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x35d550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35d554:
    // 0x35d554: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x35d554u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_35d558:
    // 0x35d558: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d558u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d55c:
    // 0x35d55c: 0x3e00008  jr          $ra
label_35d560:
    if (ctx->pc == 0x35D560u) {
        ctx->pc = 0x35D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D55Cu;
        // 0x35d560: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D564u;
        goto label_35d564;
    }
    ctx->pc = 0x35D55Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D560u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D55Cu;
        // 0x35d560: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D55Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D564u;
label_35d564:
    // 0x35d564: 0x0  nop
    ctx->pc = 0x35d564u;
    // NOP
label_35d568:
    // 0x35d568: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x35d568u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_35d56c:
    // 0x35d56c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x35d56cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_35d570:
    // 0x35d570: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d570u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_35d574:
    // 0x35d574: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x35d574u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_35d578:
    // 0x35d578: 0x8c650030  lw          $a1, 0x30($v1)
    ctx->pc = 0x35d578u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_35d57c:
    // 0x35d57c: 0xc0fa970  jal         func_3EA5C0
label_35d580:
    if (ctx->pc == 0x35D580u) {
        ctx->pc = 0x35D580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D57Cu;
        // 0x35d580: 0x8ca400ac  lw          $a0, 0xAC($a1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D584u;
        goto label_35d584;
    }
    ctx->pc = 0x35D57Cu;
    SET_GPR_U32(ctx, 31, 0x35D584u);
    ctx->pc = 0x35D580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D57Cu;
    // 0x35d580: 0x8ca400ac  lw          $a0, 0xAC($a1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA5C0u, 0x35D57Cu, 0x35D584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D584u;
label_35d584:
    // 0x35d584: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d584u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_35d588:
    // 0x35d588: 0x3e00008  jr          $ra
label_35d58c:
    if (ctx->pc == 0x35D58Cu) {
        ctx->pc = 0x35D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D588u;
        // 0x35d58c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x35D590u;
        goto label_fallthrough_0x35d588;
    }
    ctx->pc = 0x35D588u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D58Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D588u;
        // 0x35d58c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D588u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x35d588:
    ctx->pc = 0x35D590u;
}
