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

// Function: sub_0036F2F0
// Address: 0x36f2f0 - 0x36f620
void sub_0036F2F0_0x36f2f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036F2F0_0x36f2f0");
#endif

    switch (ctx->pc) {
        case 0x36f2f0u: goto label_36f2f0;
        case 0x36f2f4u: goto label_36f2f4;
        case 0x36f2f8u: goto label_36f2f8;
        case 0x36f2fcu: goto label_36f2fc;
        case 0x36f300u: goto label_36f300;
        case 0x36f304u: goto label_36f304;
        case 0x36f308u: goto label_36f308;
        case 0x36f30cu: goto label_36f30c;
        case 0x36f310u: goto label_36f310;
        case 0x36f314u: goto label_36f314;
        case 0x36f318u: goto label_36f318;
        case 0x36f31cu: goto label_36f31c;
        case 0x36f320u: goto label_36f320;
        case 0x36f324u: goto label_36f324;
        case 0x36f328u: goto label_36f328;
        case 0x36f32cu: goto label_36f32c;
        case 0x36f330u: goto label_36f330;
        case 0x36f334u: goto label_36f334;
        case 0x36f338u: goto label_36f338;
        case 0x36f33cu: goto label_36f33c;
        case 0x36f340u: goto label_36f340;
        case 0x36f344u: goto label_36f344;
        case 0x36f348u: goto label_36f348;
        case 0x36f34cu: goto label_36f34c;
        case 0x36f350u: goto label_36f350;
        case 0x36f354u: goto label_36f354;
        case 0x36f358u: goto label_36f358;
        case 0x36f35cu: goto label_36f35c;
        case 0x36f360u: goto label_36f360;
        case 0x36f364u: goto label_36f364;
        case 0x36f368u: goto label_36f368;
        case 0x36f36cu: goto label_36f36c;
        case 0x36f370u: goto label_36f370;
        case 0x36f374u: goto label_36f374;
        case 0x36f378u: goto label_36f378;
        case 0x36f37cu: goto label_36f37c;
        case 0x36f380u: goto label_36f380;
        case 0x36f384u: goto label_36f384;
        case 0x36f388u: goto label_36f388;
        case 0x36f38cu: goto label_36f38c;
        case 0x36f390u: goto label_36f390;
        case 0x36f394u: goto label_36f394;
        case 0x36f398u: goto label_36f398;
        case 0x36f39cu: goto label_36f39c;
        case 0x36f3a0u: goto label_36f3a0;
        case 0x36f3a4u: goto label_36f3a4;
        case 0x36f3a8u: goto label_36f3a8;
        case 0x36f3acu: goto label_36f3ac;
        case 0x36f3b0u: goto label_36f3b0;
        case 0x36f3b4u: goto label_36f3b4;
        case 0x36f3b8u: goto label_36f3b8;
        case 0x36f3bcu: goto label_36f3bc;
        case 0x36f3c0u: goto label_36f3c0;
        case 0x36f3c4u: goto label_36f3c4;
        case 0x36f3c8u: goto label_36f3c8;
        case 0x36f3ccu: goto label_36f3cc;
        case 0x36f3d0u: goto label_36f3d0;
        case 0x36f3d4u: goto label_36f3d4;
        case 0x36f3d8u: goto label_36f3d8;
        case 0x36f3dcu: goto label_36f3dc;
        case 0x36f3e0u: goto label_36f3e0;
        case 0x36f3e4u: goto label_36f3e4;
        case 0x36f3e8u: goto label_36f3e8;
        case 0x36f3ecu: goto label_36f3ec;
        case 0x36f3f0u: goto label_36f3f0;
        case 0x36f3f4u: goto label_36f3f4;
        case 0x36f3f8u: goto label_36f3f8;
        case 0x36f3fcu: goto label_36f3fc;
        case 0x36f400u: goto label_36f400;
        case 0x36f404u: goto label_36f404;
        case 0x36f408u: goto label_36f408;
        case 0x36f40cu: goto label_36f40c;
        case 0x36f410u: goto label_36f410;
        case 0x36f414u: goto label_36f414;
        case 0x36f418u: goto label_36f418;
        case 0x36f41cu: goto label_36f41c;
        case 0x36f420u: goto label_36f420;
        case 0x36f424u: goto label_36f424;
        case 0x36f428u: goto label_36f428;
        case 0x36f42cu: goto label_36f42c;
        case 0x36f430u: goto label_36f430;
        case 0x36f434u: goto label_36f434;
        case 0x36f438u: goto label_36f438;
        case 0x36f43cu: goto label_36f43c;
        case 0x36f440u: goto label_36f440;
        case 0x36f444u: goto label_36f444;
        case 0x36f448u: goto label_36f448;
        case 0x36f44cu: goto label_36f44c;
        case 0x36f450u: goto label_36f450;
        case 0x36f454u: goto label_36f454;
        case 0x36f458u: goto label_36f458;
        case 0x36f45cu: goto label_36f45c;
        case 0x36f460u: goto label_36f460;
        case 0x36f464u: goto label_36f464;
        case 0x36f468u: goto label_36f468;
        case 0x36f46cu: goto label_36f46c;
        case 0x36f470u: goto label_36f470;
        case 0x36f474u: goto label_36f474;
        case 0x36f478u: goto label_36f478;
        case 0x36f47cu: goto label_36f47c;
        case 0x36f480u: goto label_36f480;
        case 0x36f484u: goto label_36f484;
        case 0x36f488u: goto label_36f488;
        case 0x36f48cu: goto label_36f48c;
        case 0x36f490u: goto label_36f490;
        case 0x36f494u: goto label_36f494;
        case 0x36f498u: goto label_36f498;
        case 0x36f49cu: goto label_36f49c;
        case 0x36f4a0u: goto label_36f4a0;
        case 0x36f4a4u: goto label_36f4a4;
        case 0x36f4a8u: goto label_36f4a8;
        case 0x36f4acu: goto label_36f4ac;
        case 0x36f4b0u: goto label_36f4b0;
        case 0x36f4b4u: goto label_36f4b4;
        case 0x36f4b8u: goto label_36f4b8;
        case 0x36f4bcu: goto label_36f4bc;
        case 0x36f4c0u: goto label_36f4c0;
        case 0x36f4c4u: goto label_36f4c4;
        case 0x36f4c8u: goto label_36f4c8;
        case 0x36f4ccu: goto label_36f4cc;
        case 0x36f4d0u: goto label_36f4d0;
        case 0x36f4d4u: goto label_36f4d4;
        case 0x36f4d8u: goto label_36f4d8;
        case 0x36f4dcu: goto label_36f4dc;
        case 0x36f4e0u: goto label_36f4e0;
        case 0x36f4e4u: goto label_36f4e4;
        case 0x36f4e8u: goto label_36f4e8;
        case 0x36f4ecu: goto label_36f4ec;
        case 0x36f4f0u: goto label_36f4f0;
        case 0x36f4f4u: goto label_36f4f4;
        case 0x36f4f8u: goto label_36f4f8;
        case 0x36f4fcu: goto label_36f4fc;
        case 0x36f500u: goto label_36f500;
        case 0x36f504u: goto label_36f504;
        case 0x36f508u: goto label_36f508;
        case 0x36f50cu: goto label_36f50c;
        case 0x36f510u: goto label_36f510;
        case 0x36f514u: goto label_36f514;
        case 0x36f518u: goto label_36f518;
        case 0x36f51cu: goto label_36f51c;
        case 0x36f520u: goto label_36f520;
        case 0x36f524u: goto label_36f524;
        case 0x36f528u: goto label_36f528;
        case 0x36f52cu: goto label_36f52c;
        case 0x36f530u: goto label_36f530;
        case 0x36f534u: goto label_36f534;
        case 0x36f538u: goto label_36f538;
        case 0x36f53cu: goto label_36f53c;
        case 0x36f540u: goto label_36f540;
        case 0x36f544u: goto label_36f544;
        case 0x36f548u: goto label_36f548;
        case 0x36f54cu: goto label_36f54c;
        case 0x36f550u: goto label_36f550;
        case 0x36f554u: goto label_36f554;
        case 0x36f558u: goto label_36f558;
        case 0x36f55cu: goto label_36f55c;
        case 0x36f560u: goto label_36f560;
        case 0x36f564u: goto label_36f564;
        case 0x36f568u: goto label_36f568;
        case 0x36f56cu: goto label_36f56c;
        case 0x36f570u: goto label_36f570;
        case 0x36f574u: goto label_36f574;
        case 0x36f578u: goto label_36f578;
        case 0x36f57cu: goto label_36f57c;
        case 0x36f580u: goto label_36f580;
        case 0x36f584u: goto label_36f584;
        case 0x36f588u: goto label_36f588;
        case 0x36f58cu: goto label_36f58c;
        case 0x36f590u: goto label_36f590;
        case 0x36f594u: goto label_36f594;
        case 0x36f598u: goto label_36f598;
        case 0x36f59cu: goto label_36f59c;
        case 0x36f5a0u: goto label_36f5a0;
        case 0x36f5a4u: goto label_36f5a4;
        case 0x36f5a8u: goto label_36f5a8;
        case 0x36f5acu: goto label_36f5ac;
        case 0x36f5b0u: goto label_36f5b0;
        case 0x36f5b4u: goto label_36f5b4;
        case 0x36f5b8u: goto label_36f5b8;
        case 0x36f5bcu: goto label_36f5bc;
        case 0x36f5c0u: goto label_36f5c0;
        case 0x36f5c4u: goto label_36f5c4;
        case 0x36f5c8u: goto label_36f5c8;
        case 0x36f5ccu: goto label_36f5cc;
        case 0x36f5d0u: goto label_36f5d0;
        case 0x36f5d4u: goto label_36f5d4;
        case 0x36f5d8u: goto label_36f5d8;
        case 0x36f5dcu: goto label_36f5dc;
        case 0x36f5e0u: goto label_36f5e0;
        case 0x36f5e4u: goto label_36f5e4;
        case 0x36f5e8u: goto label_36f5e8;
        case 0x36f5ecu: goto label_36f5ec;
        case 0x36f5f0u: goto label_36f5f0;
        case 0x36f5f4u: goto label_36f5f4;
        case 0x36f5f8u: goto label_36f5f8;
        case 0x36f5fcu: goto label_36f5fc;
        case 0x36f600u: goto label_36f600;
        case 0x36f604u: goto label_36f604;
        case 0x36f608u: goto label_36f608;
        case 0x36f60cu: goto label_36f60c;
        case 0x36f610u: goto label_36f610;
        case 0x36f614u: goto label_36f614;
        case 0x36f618u: goto label_36f618;
        case 0x36f61cu: goto label_36f61c;
        default: break;
    }

    ctx->pc = 0x36f2f0u;

label_36f2f0:
    // 0x36f2f0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x36f2f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_36f2f4:
    // 0x36f2f4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x36f2f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_36f2f8:
    // 0x36f2f8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x36f2f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_36f2fc:
    // 0x36f2fc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36f2fcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36f300:
    // 0x36f300: 0xc0ddb94  jal         func_376E50
label_36f304:
    if (ctx->pc == 0x36F304u) {
        ctx->pc = 0x36F304u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F300u;
        // 0x36f304: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F308u;
        goto label_36f308;
    }
    ctx->pc = 0x36F300u;
    SET_GPR_U32(ctx, 31, 0x36F308u);
    ctx->pc = 0x36F304u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F300u;
    // 0x36f304: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376E50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376E50u, 0x36F300u, 0x36F308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F308u;
label_36f308:
    // 0x36f308: 0x26110054  addiu       $s1, $s0, 0x54
    ctx->pc = 0x36f308u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
label_36f30c:
    // 0x36f30c: 0xc0dce94  jal         func_373A50
label_36f310:
    if (ctx->pc == 0x36F310u) {
        ctx->pc = 0x36F310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F30Cu;
        // 0x36f310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F314u;
        goto label_36f314;
    }
    ctx->pc = 0x36F30Cu;
    SET_GPR_U32(ctx, 31, 0x36F314u);
    ctx->pc = 0x36F310u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F30Cu;
    // 0x36f310: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373A50u, 0x36F30Cu, 0x36F314u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F314u;
label_36f314:
    // 0x36f314: 0xc0dcea6  jal         func_373A98
label_36f318:
    if (ctx->pc == 0x36F318u) {
        ctx->pc = 0x36F318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F314u;
        // 0x36f318: 0x26040058  addiu       $a0, $s0, 0x58 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F31Cu;
        goto label_36f31c;
    }
    ctx->pc = 0x36F314u;
    SET_GPR_U32(ctx, 31, 0x36F31Cu);
    ctx->pc = 0x36F318u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F314u;
    // 0x36f318: 0x26040058  addiu       $a0, $s0, 0x58 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373A98u, 0x36F314u, 0x36F31Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F31Cu;
label_36f31c:
    // 0x36f31c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36f31cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36f320:
    // 0x36f320: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36f320u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36f324:
    // 0x36f324: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x36f324u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_36f328:
    // 0x36f328: 0x2463b7d8  addiu       $v1, $v1, -0x4828
    ctx->pc = 0x36f328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948824));
label_36f32c:
    // 0x36f32c: 0x2484b808  addiu       $a0, $a0, -0x47F8
    ctx->pc = 0x36f32cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294948872));
label_36f330:
    // 0x36f330: 0x2442b7b0  addiu       $v0, $v0, -0x4850
    ctx->pc = 0x36f330u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948784));
label_36f334:
    // 0x36f334: 0xae030054  sw          $v1, 0x54($s0)
    ctx->pc = 0x36f334u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 84), GPR_U32(ctx, 3));
label_36f338:
    // 0x36f338: 0xae040004  sw          $a0, 0x4($s0)
    ctx->pc = 0x36f338u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
label_36f33c:
    // 0x36f33c: 0xc115ad6  jal         func_456B58
label_36f340:
    if (ctx->pc == 0x36F340u) {
        ctx->pc = 0x36F340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F33Cu;
        // 0x36f340: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F344u;
        goto label_36f344;
    }
    ctx->pc = 0x36F33Cu;
    SET_GPR_U32(ctx, 31, 0x36F344u);
    ctx->pc = 0x36F340u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F33Cu;
    // 0x36f340: 0xae020058  sw          $v0, 0x58($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 88), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36F33Cu, 0x36F344u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F344u;
label_36f344:
    // 0x36f344: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36f344u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f348:
    // 0x36f348: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36f348u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36f34c:
    // 0x36f34c: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x36f34cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36f350:
    // 0x36f350: 0xa0f809  jalr        $a1
label_36f354:
    if (ctx->pc == 0x36F354u) {
        ctx->pc = 0x36F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F350u;
        // 0x36f354: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F358u;
        goto label_36f358;
    }
    ctx->pc = 0x36F350u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F358u);
        ctx->pc = 0x36F354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F350u;
        // 0x36f354: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F350u, 0x36F358u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F358u;
label_36f358:
    // 0x36f358: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x36f358u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_36f35c:
    // 0x36f35c: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x36f35cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
label_36f360:
    // 0x36f360: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x36f360u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_36f364:
    // 0x36f364: 0xc117028  jal         func_45C0A0
label_36f368:
    if (ctx->pc == 0x36F368u) {
        ctx->pc = 0x36F368u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F364u;
        // 0x36f368: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F36Cu;
        goto label_36f36c;
    }
    ctx->pc = 0x36F364u;
    SET_GPR_U32(ctx, 31, 0x36F36Cu);
    ctx->pc = 0x36F368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F364u;
    // 0x36f368: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x36F364u, 0x36F36Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F36Cu;
label_36f36c:
    // 0x36f36c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x36f36cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36f370:
    // 0x36f370: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x36f370u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f374:
    // 0x36f374: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x36f374u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f378:
    // 0x36f378: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36f378u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36f37c:
    // 0x36f37c: 0x3e00008  jr          $ra
label_36f380:
    if (ctx->pc == 0x36F380u) {
        ctx->pc = 0x36F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F37Cu;
        // 0x36f380: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F384u;
        goto label_36f384;
    }
    ctx->pc = 0x36F37Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F37Cu;
        // 0x36f380: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F37Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F384u;
label_36f384:
    // 0x36f384: 0x0  nop
    ctx->pc = 0x36f384u;
    // NOP
label_36f388:
    // 0x36f388: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x36f388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
label_36f38c:
    // 0x36f38c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36f38cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_36f390:
    // 0x36f390: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x36f390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
label_36f394:
    // 0x36f394: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x36f394u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36f398:
    // 0x36f398: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x36f398u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
label_36f39c:
    // 0x36f39c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x36f39cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
label_36f3a0:
    // 0x36f3a0: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x36f3a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
label_36f3a4:
    // 0x36f3a4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x36f3a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f3a8:
    // 0x36f3a8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x36f3a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_36f3ac:
    // 0x36f3ac: 0x24c6b808  addiu       $a2, $a2, -0x47F8
    ctx->pc = 0x36f3acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948872));
label_36f3b0:
    // 0x36f3b0: 0x2463b7b0  addiu       $v1, $v1, -0x4850
    ctx->pc = 0x36f3b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294948784));
label_36f3b4:
    // 0x36f3b4: 0x2442b7d8  addiu       $v0, $v0, -0x4828
    ctx->pc = 0x36f3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294948824));
label_36f3b8:
    // 0x36f3b8: 0xae460004  sw          $a2, 0x4($s2)
    ctx->pc = 0x36f3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 6));
label_36f3bc:
    // 0x36f3bc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36f3bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36f3c0:
    // 0x36f3c0: 0xae430058  sw          $v1, 0x58($s2)
    ctx->pc = 0x36f3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 88), GPR_U32(ctx, 3));
label_36f3c4:
    // 0x36f3c4: 0x26510054  addiu       $s1, $s2, 0x54
    ctx->pc = 0x36f3c4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 84));
label_36f3c8:
    // 0x36f3c8: 0xc115ad6  jal         func_456B58
label_36f3cc:
    if (ctx->pc == 0x36F3CCu) {
        ctx->pc = 0x36F3CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F3C8u;
        // 0x36f3cc: 0xae420054  sw          $v0, 0x54($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F3D0u;
        goto label_36f3d0;
    }
    ctx->pc = 0x36F3C8u;
    SET_GPR_U32(ctx, 31, 0x36F3D0u);
    ctx->pc = 0x36F3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F3C8u;
    // 0x36f3cc: 0xae420054  sw          $v0, 0x54($s2) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 18), 84), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36F3C8u, 0x36F3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F3D0u;
label_36f3d0:
    // 0x36f3d0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36f3d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f3d4:
    // 0x36f3d4: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x36f3d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_36f3d8:
    // 0x36f3d8: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x36f3d8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_36f3dc:
    // 0x36f3dc: 0xa0f809  jalr        $a1
label_36f3e0:
    if (ctx->pc == 0x36F3E0u) {
        ctx->pc = 0x36F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F3DCu;
        // 0x36f3e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F3E4u;
        goto label_36f3e4;
    }
    ctx->pc = 0x36F3DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F3E4u);
        ctx->pc = 0x36F3E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F3DCu;
        // 0x36f3e0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F3DCu, 0x36F3E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F3E4u;
label_36f3e4:
    // 0x36f3e4: 0x24440040  addiu       $a0, $v0, 0x40
    ctx->pc = 0x36f3e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
label_36f3e8:
    // 0x36f3e8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x36f3e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_36f3ec:
    // 0x36f3ec: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x36f3ecu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_36f3f0:
    // 0x36f3f0: 0xc11703a  jal         func_45C0E8
label_36f3f4:
    if (ctx->pc == 0x36F3F4u) {
        ctx->pc = 0x36F3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F3F0u;
        // 0x36f3f4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F3F8u;
        goto label_36f3f8;
    }
    ctx->pc = 0x36F3F0u;
    SET_GPR_U32(ctx, 31, 0x36F3F8u);
    ctx->pc = 0x36F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F3F0u;
    // 0x36f3f4: 0xafb10000  sw          $s1, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x36F3F0u, 0x36F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F3F8u;
label_36f3f8:
    // 0x36f3f8: 0x26440058  addiu       $a0, $s2, 0x58
    ctx->pc = 0x36f3f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 88));
label_36f3fc:
    // 0x36f3fc: 0xc0dceac  jal         func_373AB0
label_36f400:
    if (ctx->pc == 0x36F400u) {
        ctx->pc = 0x36F400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F3FCu;
        // 0x36f400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F404u;
        goto label_36f404;
    }
    ctx->pc = 0x36F3FCu;
    SET_GPR_U32(ctx, 31, 0x36F404u);
    ctx->pc = 0x36F400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F3FCu;
    // 0x36f400: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373AB0u, 0x36F3FCu, 0x36F404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F404u;
label_36f404:
    // 0x36f404: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36f404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f408:
    // 0x36f408: 0xc0dce9a  jal         func_373A68
label_36f40c:
    if (ctx->pc == 0x36F40Cu) {
        ctx->pc = 0x36F40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F408u;
        // 0x36f40c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F410u;
        goto label_36f410;
    }
    ctx->pc = 0x36F408u;
    SET_GPR_U32(ctx, 31, 0x36F410u);
    ctx->pc = 0x36F40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F408u;
    // 0x36f40c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x373A68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x373A68u, 0x36F408u, 0x36F410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F410u;
label_36f410:
    // 0x36f410: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x36f410u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_36f414:
    // 0x36f414: 0xc0ddbba  jal         func_376EE8
label_36f418:
    if (ctx->pc == 0x36F418u) {
        ctx->pc = 0x36F418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F414u;
        // 0x36f418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F41Cu;
        goto label_36f41c;
    }
    ctx->pc = 0x36F414u;
    SET_GPR_U32(ctx, 31, 0x36F41Cu);
    ctx->pc = 0x36F418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F414u;
    // 0x36f418: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376EE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376EE8u, 0x36F414u, 0x36F41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F41Cu;
label_36f41c:
    // 0x36f41c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36f41cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
label_36f420:
    // 0x36f420: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
label_36f424:
    if (ctx->pc == 0x36F424u) {
        ctx->pc = 0x36F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F420u;
        // 0x36f424: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F428u;
        goto label_36f428;
    }
    ctx->pc = 0x36F420u;
    {
        const bool branch_taken_0x36f420 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F420u;
        // 0x36f424: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f420) {
            ctx->pc = 0x36F434u;
            goto label_36f434;
        }
    }
    ctx->pc = 0x36F428u;
label_36f428:
    // 0x36f428: 0xc115cfa  jal         func_4573E8
label_36f42c:
    if (ctx->pc == 0x36F42Cu) {
        ctx->pc = 0x36F42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F428u;
        // 0x36f42c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F430u;
        goto label_36f430;
    }
    ctx->pc = 0x36F428u;
    SET_GPR_U32(ctx, 31, 0x36F430u);
    ctx->pc = 0x36F42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F428u;
    // 0x36f42c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36F428u, 0x36F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F430u;
label_36f430:
    // 0x36f430: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x36f430u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36f434:
    // 0x36f434: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x36f434u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f438:
    // 0x36f438: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x36f438u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f43c:
    // 0x36f43c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x36f43cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_36f440:
    // 0x36f440: 0x3e00008  jr          $ra
label_36f444:
    if (ctx->pc == 0x36F444u) {
        ctx->pc = 0x36F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F440u;
        // 0x36f444: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F448u;
        goto label_36f448;
    }
    ctx->pc = 0x36F440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F440u;
        // 0x36f444: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F440u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F448u;
label_36f448:
    // 0x36f448: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x36f448u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
label_36f44c:
    // 0x36f44c: 0x24c2ffc4  addiu       $v0, $a2, -0x3C
    ctx->pc = 0x36f44cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967236));
label_36f450:
    // 0x36f450: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x36f450u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
label_36f454:
    // 0x36f454: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x36f454u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
label_36f458:
    // 0x36f458: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x36f458u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f45c:
    // 0x36f45c: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x36f45cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
label_36f460:
    // 0x36f460: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x36f460u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f464:
    // 0x36f464: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x36f464u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
label_36f468:
    // 0x36f468: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x36f468u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f46c:
    // 0x36f46c: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x36f46cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
label_36f470:
    // 0x36f470: 0x26760008  addiu       $s6, $s3, 0x8
    ctx->pc = 0x36f470u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
label_36f474:
    // 0x36f474: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x36f474u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
label_36f478:
    // 0x36f478: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f478u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f47c:
    // 0x36f47c: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x36f47cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
label_36f480:
    // 0x36f480: 0x8ed5000c  lw          $s5, 0xC($s6)
    ctx->pc = 0x36f480u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 12)));
label_36f484:
    // 0x36f484: 0x12a00019  beqz        $s5, . + 4 + (0x19 << 2)
label_36f488:
    if (ctx->pc == 0x36F488u) {
        ctx->pc = 0x36F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F484u;
        // 0x36f488: 0x46a00b  movn        $s4, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F48Cu;
        goto label_36f48c;
    }
    ctx->pc = 0x36F484u;
    {
        const bool branch_taken_0x36f484 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F488u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F484u;
        // 0x36f488: 0x46a00b  movn        $s4, $v0, $a2 (Delay Slot)
        if (GPR_U64(ctx, 6) != 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f484) {
            ctx->pc = 0x36F4ECu;
            goto label_36f4ec;
        }
    }
    ctx->pc = 0x36F48Cu;
label_36f48c:
    // 0x36f48c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x36f48cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_36f490:
    // 0x36f490: 0xc117016  jal         func_45C058
label_36f494:
    if (ctx->pc == 0x36F494u) {
        ctx->pc = 0x36F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F490u;
        // 0x36f494: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F498u;
        goto label_36f498;
    }
    ctx->pc = 0x36F490u;
    SET_GPR_U32(ctx, 31, 0x36F498u);
    ctx->pc = 0x36F494u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F490u;
    // 0x36f494: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C058u, 0x36F490u, 0x36F498u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F498u;
label_36f498:
    // 0x36f498: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x36f498u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f49c:
    // 0x36f49c: 0x8e650004  lw          $a1, 0x4($s3)
    ctx->pc = 0x36f49cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
label_36f4a0:
    // 0x36f4a0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36f4a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36f4a4:
    // 0x36f4a4: 0x84a40010  lh          $a0, 0x10($a1)
    ctx->pc = 0x36f4a4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 16)));
label_36f4a8:
    // 0x36f4a8: 0x84430008  lh          $v1, 0x8($v0)
    ctx->pc = 0x36f4a8u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36f4ac:
    // 0x36f4ac: 0x24520008  addiu       $s2, $v0, 0x8
    ctx->pc = 0x36f4acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_36f4b0:
    // 0x36f4b0: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x36f4b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
label_36f4b4:
    // 0x36f4b4: 0x2642021  addu        $a0, $s3, $a0
    ctx->pc = 0x36f4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_36f4b8:
    // 0x36f4b8: 0x40f809  jalr        $v0
label_36f4bc:
    if (ctx->pc == 0x36F4BCu) {
        ctx->pc = 0x36F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4B8u;
        // 0x36f4bc: 0xc38821  addu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F4C0u;
        goto label_36f4c0;
    }
    ctx->pc = 0x36F4B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36F4C0u);
        ctx->pc = 0x36F4BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4B8u;
        // 0x36f4bc: 0xc38821  addu        $s1, $a2, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F4B8u, 0x36F4C0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F4C0u;
label_36f4c0:
    // 0x36f4c0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x36f4c0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_36f4c4:
    // 0x36f4c4: 0x12800002  beqz        $s4, . + 4 + (0x2 << 2)
label_36f4c8:
    if (ctx->pc == 0x36F4C8u) {
        ctx->pc = 0x36F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4C4u;
        // 0x36f4c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F4CCu;
        goto label_36f4cc;
    }
    ctx->pc = 0x36F4C4u;
    {
        const bool branch_taken_0x36f4c4 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        ctx->pc = 0x36F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4C4u;
        // 0x36f4c8: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f4c4) {
            ctx->pc = 0x36F4D0u;
            goto label_36f4d0;
        }
    }
    ctx->pc = 0x36F4CCu;
label_36f4cc:
    // 0x36f4cc: 0x8e860044  lw          $a2, 0x44($s4)
    ctx->pc = 0x36f4ccu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 68)));
label_36f4d0:
    // 0x36f4d0: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x36f4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_36f4d4:
    // 0x36f4d4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x36f4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f4d8:
    // 0x36f4d8: 0x40f809  jalr        $v0
label_36f4dc:
    if (ctx->pc == 0x36F4DCu) {
        ctx->pc = 0x36F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4D8u;
        // 0x36f4dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F4E0u;
        goto label_36f4e0;
    }
    ctx->pc = 0x36F4D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36F4E0u);
        ctx->pc = 0x36F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4D8u;
        // 0x36f4dc: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F4D8u, 0x36F4E0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F4E0u;
label_36f4e0:
    // 0x36f4e0: 0x215102b  sltu        $v0, $s0, $s5
    ctx->pc = 0x36f4e0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 21)) ? 1 : 0);
label_36f4e4:
    // 0x36f4e4: 0x1440ffea  bnez        $v0, . + 4 + (-0x16 << 2)
label_36f4e8:
    if (ctx->pc == 0x36F4E8u) {
        ctx->pc = 0x36F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4E4u;
        // 0x36f4e8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F4ECu;
        goto label_36f4ec;
    }
    ctx->pc = 0x36F4E4u;
    {
        const bool branch_taken_0x36f4e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36F4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F4E4u;
        // 0x36f4e8: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36f4e4) {
            ctx->pc = 0x36F490u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_36f490;
        }
    }
    ctx->pc = 0x36F4ECu;
label_36f4ec:
    // 0x36f4ec: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x36f4ecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_36f4f0:
    // 0x36f4f0: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x36f4f0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_36f4f4:
    // 0x36f4f4: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x36f4f4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_36f4f8:
    // 0x36f4f8: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x36f4f8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_36f4fc:
    // 0x36f4fc: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x36f4fcu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_36f500:
    // 0x36f500: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x36f500u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f504:
    // 0x36f504: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x36f504u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f508:
    // 0x36f508: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f50c:
    // 0x36f50c: 0x3e00008  jr          $ra
label_36f510:
    if (ctx->pc == 0x36F510u) {
        ctx->pc = 0x36F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F50Cu;
        // 0x36f510: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F514u;
        goto label_36f514;
    }
    ctx->pc = 0x36F50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F50Cu;
        // 0x36f510: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F514u;
label_36f514:
    // 0x36f514: 0x0  nop
    ctx->pc = 0x36f514u;
    // NOP
label_36f518:
    // 0x36f518: 0x3e00008  jr          $ra
label_36f51c:
    if (ctx->pc == 0x36F51Cu) {
        ctx->pc = 0x36F520u;
        goto label_36f520;
    }
    ctx->pc = 0x36F518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F520u;
label_36f520:
    // 0x36f520: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36f520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_36f524:
    // 0x36f524: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36f524u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_36f528:
    // 0x36f528: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36f528u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36f52c:
    // 0x36f52c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f52cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f530:
    // 0x36f530: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f530u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f534:
    // 0x36f534: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x36f534u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_36f538:
    // 0x36f538: 0xc115ad6  jal         func_456B58
label_36f53c:
    if (ctx->pc == 0x36F53Cu) {
        ctx->pc = 0x36F53Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F538u;
        // 0x36f53c: 0xae070028  sw          $a3, 0x28($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F540u;
        goto label_36f540;
    }
    ctx->pc = 0x36F538u;
    SET_GPR_U32(ctx, 31, 0x36F540u);
    ctx->pc = 0x36F53Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36F538u;
    // 0x36f53c: 0xae070028  sw          $a3, 0x28($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x36F538u, 0x36F540u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36F540u;
label_36f540:
    // 0x36f540: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x36f540u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_36f544:
    // 0x36f544: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x36f544u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_36f548:
    // 0x36f548: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x36f548u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_36f54c:
    // 0x36f54c: 0xa0f809  jalr        $a1
label_36f550:
    if (ctx->pc == 0x36F550u) {
        ctx->pc = 0x36F550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F54Cu;
        // 0x36f550: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F554u;
        goto label_36f554;
    }
    ctx->pc = 0x36F54Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F554u);
        ctx->pc = 0x36F550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F54Cu;
        // 0x36f550: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F54Cu, 0x36F554u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F554u;
label_36f554:
    // 0x36f554: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36f554u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36f558:
    // 0x36f558: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x36f558u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_36f55c:
    // 0x36f55c: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x36f55cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_36f560:
    // 0x36f560: 0xa0f809  jalr        $a1
label_36f564:
    if (ctx->pc == 0x36F564u) {
        ctx->pc = 0x36F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F560u;
        // 0x36f564: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F568u;
        goto label_36f568;
    }
    ctx->pc = 0x36F560u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x36F568u);
        ctx->pc = 0x36F564u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F560u;
        // 0x36f564: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F560u, 0x36F568u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F568u;
label_36f568:
    // 0x36f568: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x36f568u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_36f56c:
    // 0x36f56c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x36f56cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_36f570:
    // 0x36f570: 0x26060058  addiu       $a2, $s0, 0x58
    ctx->pc = 0x36f570u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
label_36f574:
    // 0x36f574: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x36f574u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_36f578:
    // 0x36f578: 0x8c670084  lw          $a3, 0x84($v1)
    ctx->pc = 0x36f578u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_36f57c:
    // 0x36f57c: 0xe0f809  jalr        $a3
label_36f580:
    if (ctx->pc == 0x36F580u) {
        ctx->pc = 0x36F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F57Cu;
        // 0x36f580: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F584u;
        goto label_36f584;
    }
    ctx->pc = 0x36F57Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x36F584u);
        ctx->pc = 0x36F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F57Cu;
        // 0x36f580: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F57Cu, 0x36F584u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F584u;
label_36f584:
    // 0x36f584: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36f584u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36f588:
    // 0x36f588: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36f588u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f58c:
    // 0x36f58c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f58cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f590:
    // 0x36f590: 0x3e00008  jr          $ra
label_36f594:
    if (ctx->pc == 0x36F594u) {
        ctx->pc = 0x36F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F590u;
        // 0x36f594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F598u;
        goto label_36f598;
    }
    ctx->pc = 0x36F590u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F594u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F590u;
        // 0x36f594: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F590u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F598u;
label_36f598:
    // 0x36f598: 0x3e00008  jr          $ra
label_36f59c:
    if (ctx->pc == 0x36F59Cu) {
        ctx->pc = 0x36F5A0u;
        goto label_36f5a0;
    }
    ctx->pc = 0x36F598u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F598u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F5A0u;
label_36f5a0:
    // 0x36f5a0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f5a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36f5a4:
    // 0x36f5a4: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x36f5a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
label_36f5a8:
    // 0x36f5a8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f5a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36f5ac:
    // 0x36f5ac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f5acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f5b0:
    // 0x36f5b0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f5b0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f5b4:
    // 0x36f5b4: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x36f5b4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36f5b8:
    // 0x36f5b8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36f5b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36f5bc:
    // 0x36f5bc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36f5bcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36f5c0:
    // 0x36f5c0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36f5c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36f5c4:
    // 0x36f5c4: 0x60f809  jalr        $v1
label_36f5c8:
    if (ctx->pc == 0x36F5C8u) {
        ctx->pc = 0x36F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F5C4u;
        // 0x36f5c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F5CCu;
        goto label_36f5cc;
    }
    ctx->pc = 0x36F5C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F5CCu);
        ctx->pc = 0x36F5C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F5C4u;
        // 0x36f5c8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F5C4u, 0x36F5CCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F5CCu;
label_36f5cc:
    // 0x36f5cc: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36f5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36f5d0:
    // 0x36f5d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36f5d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f5d4:
    // 0x36f5d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f5d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f5d8:
    // 0x36f5d8: 0x3e00008  jr          $ra
label_36f5dc:
    if (ctx->pc == 0x36F5DCu) {
        ctx->pc = 0x36F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F5D8u;
        // 0x36f5dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F5E0u;
        goto label_36f5e0;
    }
    ctx->pc = 0x36F5D8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F5D8u;
        // 0x36f5dc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F5D8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36F5E0u;
label_36f5e0:
    // 0x36f5e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x36f5e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_36f5e4:
    // 0x36f5e4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36f5e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36f5e8:
    // 0x36f5e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x36f5e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_36f5ec:
    // 0x36f5ec: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36f5ecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36f5f0:
    // 0x36f5f0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36f5f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_36f5f4:
    // 0x36f5f4: 0x8e060028  lw          $a2, 0x28($s0)
    ctx->pc = 0x36f5f4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
label_36f5f8:
    // 0x36f5f8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x36f5f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_36f5fc:
    // 0x36f5fc: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36f5fcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36f600:
    // 0x36f600: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36f600u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36f604:
    // 0x36f604: 0x60f809  jalr        $v1
label_36f608:
    if (ctx->pc == 0x36F608u) {
        ctx->pc = 0x36F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F604u;
        // 0x36f608: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F60Cu;
        goto label_36f60c;
    }
    ctx->pc = 0x36F604u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36F60Cu);
        ctx->pc = 0x36F608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F604u;
        // 0x36f608: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F604u, 0x36F60Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36F60Cu;
label_36f60c:
    // 0x36f60c: 0xae000028  sw          $zero, 0x28($s0)
    ctx->pc = 0x36f60cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 40), GPR_U32(ctx, 0));
label_36f610:
    // 0x36f610: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x36f610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_36f614:
    // 0x36f614: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36f614u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36f618:
    // 0x36f618: 0x3e00008  jr          $ra
label_36f61c:
    if (ctx->pc == 0x36F61Cu) {
        ctx->pc = 0x36F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F618u;
        // 0x36f61c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36F620u;
        goto label_fallthrough_0x36f618;
    }
    ctx->pc = 0x36F618u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36F61Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36F618u;
        // 0x36f61c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36F618u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36f618:
    ctx->pc = 0x36F620u;
}
