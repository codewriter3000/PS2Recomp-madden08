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

// Function: sub_00483280
// Address: 0x483280 - 0x483bc8
void sub_00483280_0x483280(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00483280_0x483280");
#endif

    switch (ctx->pc) {
        case 0x4832b0u: goto label_4832b0;
        case 0x4832ccu: goto label_4832cc;
        case 0x4832e8u: goto label_4832e8;
        case 0x483304u: goto label_483304;
        case 0x483320u: goto label_483320;
        case 0x48333cu: goto label_48333c;
        case 0x483358u: goto label_483358;
        case 0x483374u: goto label_483374;
        case 0x483394u: goto label_483394;
        case 0x4833a4u: goto label_4833a4;
        case 0x4833b4u: goto label_4833b4;
        case 0x4833c4u: goto label_4833c4;
        case 0x4833d4u: goto label_4833d4;
        case 0x4833e4u: goto label_4833e4;
        case 0x4833f4u: goto label_4833f4;
        case 0x483404u: goto label_483404;
        case 0x483430u: goto label_483430;
        case 0x483450u: goto label_483450;
        case 0x483470u: goto label_483470;
        case 0x483490u: goto label_483490;
        case 0x4834b0u: goto label_4834b0;
        case 0x4834d0u: goto label_4834d0;
        case 0x4834f0u: goto label_4834f0;
        case 0x483510u: goto label_483510;
        case 0x483534u: goto label_483534;
        case 0x483554u: goto label_483554;
        case 0x48359cu: goto label_48359c;
        case 0x4835b4u: goto label_4835b4;
        case 0x4835c8u: goto label_4835c8;
        case 0x4835d0u: goto label_4835d0;
        case 0x483604u: goto label_483604;
        case 0x483634u: goto label_483634;
        case 0x483648u: goto label_483648;
        case 0x483694u: goto label_483694;
        case 0x4836d0u: goto label_4836d0;
        case 0x48376cu: goto label_48376c;
        case 0x483774u: goto label_483774;
        case 0x483798u: goto label_483798;
        case 0x4837a0u: goto label_4837a0;
        case 0x4837ccu: goto label_4837cc;
        case 0x483820u: goto label_483820;
        case 0x483828u: goto label_483828;
        case 0x483848u: goto label_483848;
        case 0x483874u: goto label_483874;
        case 0x4838c4u: goto label_4838c4;
        case 0x4838d4u: goto label_4838d4;
        case 0x4838e4u: goto label_4838e4;
        case 0x4838f4u: goto label_4838f4;
        case 0x483918u: goto label_483918;
        case 0x483944u: goto label_483944;
        case 0x4839a4u: goto label_4839a4;
        case 0x4839d0u: goto label_4839d0;
        case 0x483a20u: goto label_483a20;
        case 0x483a4cu: goto label_483a4c;
        case 0x483a70u: goto label_483a70;
        case 0x483ab8u: goto label_483ab8;
        case 0x483ac0u: goto label_483ac0;
        case 0x483ad4u: goto label_483ad4;
        case 0x483adcu: goto label_483adc;
        case 0x483ae4u: goto label_483ae4;
        case 0x483b1cu: goto label_483b1c;
        case 0x483b68u: goto label_483b68;
        case 0x483b94u: goto label_483b94;
        case 0x483bb8u: goto label_483bb8;
        default: break;
    }

    ctx->pc = 0x483280u;

label_483280:
    // 0x483280: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x483280u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x483284: 0x3402ffff  ori         $v0, $zero, 0xFFFF
    ctx->pc = 0x483284u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x483288: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x483288u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x48328c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x48328cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x483290: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x483290u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x483294: 0x14a2005b  bne         $a1, $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x483294u;
    {
        const bool branch_taken_0x483294 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x483298u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483294u;
        // 0x483298: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483294) {
            ctx->pc = 0x483404u;
            goto label_483404;
        }
    }
    ctx->pc = 0x48329Cu;
    // 0x48329c: 0x10800039  beqz        $a0, . + 4 + (0x39 << 2)
    ctx->pc = 0x48329Cu;
    {
        const bool branch_taken_0x48329c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4832A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48329Cu;
        // 0x4832a0: 0x3c100091  lui         $s0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48329c) {
            ctx->pc = 0x483384u;
            goto label_483384;
        }
    }
    ctx->pc = 0x4832A4u;
    // 0x4832a4: 0x26104260  addiu       $s0, $s0, 0x4260
    ctx->pc = 0x4832a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 16992));
    // 0x4832a8: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4832A8u;
    SET_GPR_U32(ctx, 31, 0x4832B0u);
    ctx->pc = 0x4832ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4832A8u;
    // 0x4832ac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4832A8u, 0x4832B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4832B0u;
label_4832b0:
    // 0x4832b0: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4832b0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4832b4: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4832b4u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4832b8: 0x26314270  addiu       $s1, $s1, 0x4270
    ctx->pc = 0x4832b8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17008));
    // 0x4832bc: 0x246390c8  addiu       $v1, $v1, -0x6F38
    ctx->pc = 0x4832bcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938824));
    // 0x4832c0: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4832c0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4832c4: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4832C4u;
    SET_GPR_U32(ctx, 31, 0x4832CCu);
    ctx->pc = 0x4832C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4832C4u;
    // 0x4832c8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4832C4u, 0x4832CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4832CCu;
label_4832cc:
    // 0x4832cc: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4832ccu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4832d0: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x4832d0u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x4832d4: 0x26104280  addiu       $s0, $s0, 0x4280
    ctx->pc = 0x4832d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17024));
    // 0x4832d8: 0x24639060  addiu       $v1, $v1, -0x6FA0
    ctx->pc = 0x4832d8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938720));
    // 0x4832dc: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x4832dcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x4832e0: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4832E0u;
    SET_GPR_U32(ctx, 31, 0x4832E8u);
    ctx->pc = 0x4832E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4832E0u;
    // 0x4832e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4832E0u, 0x4832E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4832E8u;
label_4832e8:
    // 0x4832e8: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x4832e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x4832ec: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x4832ecu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x4832f0: 0x26314290  addiu       $s1, $s1, 0x4290
    ctx->pc = 0x4832f0u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17040));
    // 0x4832f4: 0x24638ff8  addiu       $v1, $v1, -0x7008
    ctx->pc = 0x4832f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938616));
    // 0x4832f8: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x4832f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x4832fc: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x4832FCu;
    SET_GPR_U32(ctx, 31, 0x483304u);
    ctx->pc = 0x483300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4832FCu;
    // 0x483300: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x4832FCu, 0x483304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483304u;
label_483304:
    // 0x483304: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483304u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483308: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x483308u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x48330c: 0x261042a0  addiu       $s0, $s0, 0x42A0
    ctx->pc = 0x48330cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17056));
    // 0x483310: 0x24638f90  addiu       $v1, $v1, -0x7070
    ctx->pc = 0x483310u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938512));
    // 0x483314: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x483314u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x483318: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483318u;
    SET_GPR_U32(ctx, 31, 0x483320u);
    ctx->pc = 0x48331Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483318u;
    // 0x48331c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483318u, 0x483320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483320u;
label_483320:
    // 0x483320: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483320u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483324: 0x3c110091  lui         $s1, 0x91
    ctx->pc = 0x483324u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)145 << 16));
    // 0x483328: 0x263142b0  addiu       $s1, $s1, 0x42B0
    ctx->pc = 0x483328u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 17072));
    // 0x48332c: 0x24638f28  addiu       $v1, $v1, -0x70D8
    ctx->pc = 0x48332cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938408));
    // 0x483330: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x483330u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
    // 0x483334: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483334u;
    SET_GPR_U32(ctx, 31, 0x48333Cu);
    ctx->pc = 0x483338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483334u;
    // 0x483338: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483334u, 0x48333Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48333Cu;
label_48333c:
    // 0x48333c: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x48333cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483340: 0x3c120091  lui         $s2, 0x91
    ctx->pc = 0x483340u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)145 << 16));
    // 0x483344: 0x265242c0  addiu       $s2, $s2, 0x42C0
    ctx->pc = 0x483344u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 17088));
    // 0x483348: 0x24638ec0  addiu       $v1, $v1, -0x7140
    ctx->pc = 0x483348u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938304));
    // 0x48334c: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x48334cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x483350: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x483350u;
    SET_GPR_U32(ctx, 31, 0x483358u);
    ctx->pc = 0x483354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483350u;
    // 0x483354: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x483350u, 0x483358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483358u;
label_483358:
    // 0x483358: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483358u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x48335c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x48335cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x483360: 0x261042d0  addiu       $s0, $s0, 0x42D0
    ctx->pc = 0x483360u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 17104));
    // 0x483364: 0x24638e58  addiu       $v1, $v1, -0x71A8
    ctx->pc = 0x483364u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938200));
    // 0x483368: 0xae43000c  sw          $v1, 0xC($s2)
    ctx->pc = 0x483368u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 3));
    // 0x48336c: 0xc1eefbe  jal         func_7BBEF8
    ctx->pc = 0x48336Cu;
    SET_GPR_U32(ctx, 31, 0x483374u);
    ctx->pc = 0x483370u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48336Cu;
    // 0x483370: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBEF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBEF8u, 0x48336Cu, 0x483374u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483374u;
label_483374:
    // 0x483374: 0x3c03008b  lui         $v1, 0x8B
    ctx->pc = 0x483374u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)139 << 16));
    // 0x483378: 0x24638df0  addiu       $v1, $v1, -0x7210
    ctx->pc = 0x483378u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938096));
    // 0x48337c: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x48337Cu;
    {
        const bool branch_taken_0x48337c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x483380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48337Cu;
        // 0x483380: 0xae03000c  sw          $v1, 0xC($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48337c) {
            ctx->pc = 0x483404u;
            goto label_483404;
        }
    }
    ctx->pc = 0x483384u;
label_483384:
    // 0x483384: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483384u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483388: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483388u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48338c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48338Cu;
    SET_GPR_U32(ctx, 31, 0x483394u);
    ctx->pc = 0x483390u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48338Cu;
    // 0x483390: 0x248442d0  addiu       $a0, $a0, 0x42D0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48338Cu, 0x483394u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483394u;
label_483394:
    // 0x483394: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x483394u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x483398: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x483398u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48339c: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x48339Cu;
    SET_GPR_U32(ctx, 31, 0x4833A4u);
    ctx->pc = 0x4833A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48339Cu;
    // 0x4833a0: 0x248442c0  addiu       $a0, $a0, 0x42C0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x48339Cu, 0x4833A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4833A4u;
label_4833a4:
    // 0x4833a4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4833a4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4833a8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4833a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4833ac: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4833ACu;
    SET_GPR_U32(ctx, 31, 0x4833B4u);
    ctx->pc = 0x4833B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4833ACu;
    // 0x4833b0: 0x248442b0  addiu       $a0, $a0, 0x42B0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4833ACu, 0x4833B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4833B4u;
label_4833b4:
    // 0x4833b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4833b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4833b8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4833b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4833bc: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4833BCu;
    SET_GPR_U32(ctx, 31, 0x4833C4u);
    ctx->pc = 0x4833C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4833BCu;
    // 0x4833c0: 0x248442a0  addiu       $a0, $a0, 0x42A0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17056));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4833BCu, 0x4833C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4833C4u;
label_4833c4:
    // 0x4833c4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4833c4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4833c8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4833c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4833cc: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4833CCu;
    SET_GPR_U32(ctx, 31, 0x4833D4u);
    ctx->pc = 0x4833D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4833CCu;
    // 0x4833d0: 0x24844290  addiu       $a0, $a0, 0x4290 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17040));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4833CCu, 0x4833D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4833D4u;
label_4833d4:
    // 0x4833d4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4833d4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4833d8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4833d8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4833dc: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4833DCu;
    SET_GPR_U32(ctx, 31, 0x4833E4u);
    ctx->pc = 0x4833E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4833DCu;
    // 0x4833e0: 0x24844280  addiu       $a0, $a0, 0x4280 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17024));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4833DCu, 0x4833E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4833E4u;
label_4833e4:
    // 0x4833e4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4833e4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4833e8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4833e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4833ec: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4833ECu;
    SET_GPR_U32(ctx, 31, 0x4833F4u);
    ctx->pc = 0x4833F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4833ECu;
    // 0x4833f0: 0x24844270  addiu       $a0, $a0, 0x4270 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 17008));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4833ECu, 0x4833F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4833F4u;
label_4833f4:
    // 0x4833f4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4833f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4833f8: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x4833f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4833fc: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4833FCu;
    SET_GPR_U32(ctx, 31, 0x483404u);
    ctx->pc = 0x483400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4833FCu;
    // 0x483400: 0x24844260  addiu       $a0, $a0, 0x4260 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4833FCu, 0x483404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483404u;
label_483404:
    // 0x483404: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x483404u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x483408: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x483408u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x48340c: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x48340cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x483410: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483410u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483414: 0x3e00008  jr          $ra
    ctx->pc = 0x483414u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483414u;
        // 0x483418: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483414u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48341Cu;
    // 0x48341c: 0x0  nop
    ctx->pc = 0x48341cu;
    // NOP
    // 0x483420: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483420u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483424: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483424u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483428: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483428u;
    SET_GPR_U32(ctx, 31, 0x483430u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483428u, 0x483430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483430u;
label_483430:
    // 0x483430: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483430u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483434: 0x3e00008  jr          $ra
    ctx->pc = 0x483434u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483434u;
        // 0x483438: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483434u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48343Cu;
    // 0x48343c: 0x0  nop
    ctx->pc = 0x48343cu;
    // NOP
    // 0x483440: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483440u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483444: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483444u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483448: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483448u;
    SET_GPR_U32(ctx, 31, 0x483450u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483448u, 0x483450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483450u;
label_483450:
    // 0x483450: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483450u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483454: 0x3e00008  jr          $ra
    ctx->pc = 0x483454u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483454u;
        // 0x483458: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483454u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48345Cu;
    // 0x48345c: 0x0  nop
    ctx->pc = 0x48345cu;
    // NOP
    // 0x483460: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483460u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483468: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483468u;
    SET_GPR_U32(ctx, 31, 0x483470u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483468u, 0x483470u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483470u;
label_483470:
    // 0x483470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483474: 0x3e00008  jr          $ra
    ctx->pc = 0x483474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483474u;
        // 0x483478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48347Cu;
    // 0x48347c: 0x0  nop
    ctx->pc = 0x48347cu;
    // NOP
    // 0x483480: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483480u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483484: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483484u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483488: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483488u;
    SET_GPR_U32(ctx, 31, 0x483490u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483488u, 0x483490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483490u;
label_483490:
    // 0x483490: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483490u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483494: 0x3e00008  jr          $ra
    ctx->pc = 0x483494u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483494u;
        // 0x483498: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483494u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48349Cu;
    // 0x48349c: 0x0  nop
    ctx->pc = 0x48349cu;
    // NOP
    // 0x4834a0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4834a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4834a4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4834a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4834a8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4834A8u;
    SET_GPR_U32(ctx, 31, 0x4834B0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4834A8u, 0x4834B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4834B0u;
label_4834b0:
    // 0x4834b0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4834b0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4834b4: 0x3e00008  jr          $ra
    ctx->pc = 0x4834B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4834B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4834B4u;
        // 0x4834b8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4834B4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4834BCu;
    // 0x4834bc: 0x0  nop
    ctx->pc = 0x4834bcu;
    // NOP
    // 0x4834c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4834c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4834c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4834c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4834c8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4834C8u;
    SET_GPR_U32(ctx, 31, 0x4834D0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4834C8u, 0x4834D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4834D0u;
label_4834d0:
    // 0x4834d0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4834d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4834d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4834D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4834D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4834D4u;
        // 0x4834d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4834D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4834DCu;
    // 0x4834dc: 0x0  nop
    ctx->pc = 0x4834dcu;
    // NOP
    // 0x4834e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4834e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4834e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4834e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4834e8: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x4834E8u;
    SET_GPR_U32(ctx, 31, 0x4834F0u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x4834E8u, 0x4834F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4834F0u;
label_4834f0:
    // 0x4834f0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4834f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4834f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4834F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4834F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4834F4u;
        // 0x4834f8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4834F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4834FCu;
    // 0x4834fc: 0x0  nop
    ctx->pc = 0x4834fcu;
    // NOP
    // 0x483500: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483500u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483504: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483504u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483508: 0xc1eefce  jal         func_7BBF38
    ctx->pc = 0x483508u;
    SET_GPR_U32(ctx, 31, 0x483510u);
    ctx->pc = 0x7BBF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BBF38u, 0x483508u, 0x483510u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483510u;
label_483510:
    // 0x483510: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483510u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483514: 0x3e00008  jr          $ra
    ctx->pc = 0x483514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483514u;
        // 0x483518: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48351Cu;
    // 0x48351c: 0x0  nop
    ctx->pc = 0x48351cu;
    // NOP
    // 0x483520: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483520u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483524: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x483524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483528: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483528u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48352c: 0xc120ca0  jal         func_483280
    ctx->pc = 0x48352Cu;
    SET_GPR_U32(ctx, 31, 0x483534u);
    ctx->pc = 0x483530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48352Cu;
    // 0x483530: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x483280u;
    goto label_483280;
    ctx->pc = 0x483534u;
label_483534:
    // 0x483534: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483534u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483538: 0x3e00008  jr          $ra
    ctx->pc = 0x483538u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48353Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483538u;
        // 0x48353c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483538u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483540u;
    // 0x483540: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483540u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x483544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483548: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483548u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x48354c: 0xc120ca0  jal         func_483280
    ctx->pc = 0x48354Cu;
    SET_GPR_U32(ctx, 31, 0x483554u);
    ctx->pc = 0x483550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48354Cu;
    // 0x483550: 0x3405ffff  ori         $a1, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x483280u;
    goto label_483280;
    ctx->pc = 0x483554u;
label_483554:
    // 0x483554: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483558: 0x3e00008  jr          $ra
    ctx->pc = 0x483558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48355Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483558u;
        // 0x48355c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483560u;
    // 0x483560: 0x27828428  addiu       $v0, $gp, -0x7BD8
    ctx->pc = 0x483560u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935592));
    // 0x483564: 0x3e00008  jr          $ra
    ctx->pc = 0x483564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48356Cu;
    // 0x48356c: 0x0  nop
    ctx->pc = 0x48356cu;
    // NOP
    // 0x483570: 0x3e00008  jr          $ra
    ctx->pc = 0x483570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483570u;
        // 0x483574: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483578u;
    // 0x483578: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x483578u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x48357c: 0x3e00008  jr          $ra
    ctx->pc = 0x48357Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48357Cu;
        // 0x483580: 0x24425ba0  addiu       $v0, $v0, 0x5BA0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23456));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48357Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483584u;
    // 0x483584: 0x0  nop
    ctx->pc = 0x483584u;
    // NOP
    // 0x483588: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x483588u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x48358c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x48358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x483590: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483590u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483594: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x483594u;
    SET_GPR_U32(ctx, 31, 0x48359Cu);
    ctx->pc = 0x483598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483594u;
    // 0x483598: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x483594u, 0x48359Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48359Cu;
label_48359c:
    // 0x48359c: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x48359cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x4835a0: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x4835a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x4835a4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4835a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4835a8: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x4835a8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x4835ac: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x4835ACu;
    SET_GPR_U32(ctx, 31, 0x4835B4u);
    ctx->pc = 0x4835B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4835ACu;
    // 0x4835b0: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x4835ACu, 0x4835B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4835B4u;
label_4835b4:
    // 0x4835b4: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x4835b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x4835b8: 0x3c054b42  lui         $a1, 0x4B42
    ctx->pc = 0x4835b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19266 << 16));
    // 0x4835bc: 0x34a54d54  ori         $a1, $a1, 0x4D54
    ctx->pc = 0x4835bcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    // 0x4835c0: 0xc19bb3a  jal         func_66ECE8
    ctx->pc = 0x4835C0u;
    SET_GPR_U32(ctx, 31, 0x4835C8u);
    ctx->pc = 0x4835C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4835C0u;
    // 0x4835c4: 0x34844f47  ori         $a0, $a0, 0x4F47 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECE8u, 0x4835C0u, 0x4835C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4835C8u;
label_4835c8:
    // 0x4835c8: 0xc19bb32  jal         func_66ECC8
    ctx->pc = 0x4835C8u;
    SET_GPR_U32(ctx, 31, 0x4835D0u);
    ctx->pc = 0x4835CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4835C8u;
    // 0x4835cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ECC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ECC8u, 0x4835C8u, 0x4835D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4835D0u;
label_4835d0:
    // 0x4835d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4835d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4835d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4835d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4835d8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4835d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4835dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4835DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4835E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4835DCu;
        // 0x4835e0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4835DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4835E4u;
    // 0x4835e4: 0x0  nop
    ctx->pc = 0x4835e4u;
    // NOP
    // 0x4835e8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4835e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4835ec: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4835ecu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4835f0: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4835f0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4835f4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4835f4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4835f8: 0x24a55b90  addiu       $a1, $a1, 0x5B90
    ctx->pc = 0x4835f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23440));
    // 0x4835fc: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4835FCu;
    SET_GPR_U32(ctx, 31, 0x483604u);
    ctx->pc = 0x483600u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4835FCu;
    // 0x483600: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4835FCu, 0x483604u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483604u;
label_483604:
    // 0x483604: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483604u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483608: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x483608u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x48360c: 0x3e00008  jr          $ra
    ctx->pc = 0x48360Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483610u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48360Cu;
        // 0x483610: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48360Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483614u;
    // 0x483614: 0x0  nop
    ctx->pc = 0x483614u;
    // NOP
    // 0x483618: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483618u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48361c: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x48361cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x483620: 0x3c054b42  lui         $a1, 0x4B42
    ctx->pc = 0x483620u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19266 << 16));
    // 0x483624: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483624u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483628: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x483628u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x48362c: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x48362Cu;
    SET_GPR_U32(ctx, 31, 0x483634u);
    ctx->pc = 0x483630u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48362Cu;
    // 0x483630: 0x34a54d54  ori         $a1, $a1, 0x4D54 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19796);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x48362Cu, 0x483634u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483634u;
label_483634:
    // 0x483634: 0x3c044144  lui         $a0, 0x4144
    ctx->pc = 0x483634u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)16708 << 16));
    // 0x483638: 0x3c054b53  lui         $a1, 0x4B53
    ctx->pc = 0x483638u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19283 << 16));
    // 0x48363c: 0x34844f47  ori         $a0, $a0, 0x4F47
    ctx->pc = 0x48363cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)20295);
    // 0x483640: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x483640u;
    SET_GPR_U32(ctx, 31, 0x483648u);
    ctx->pc = 0x483644u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483640u;
    // 0x483644: 0x34a54346  ori         $a1, $a1, 0x4346 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)17222);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x483640u, 0x483648u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483648u;
label_483648:
    // 0x483648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48364c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48364cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483650: 0x3e00008  jr          $ra
    ctx->pc = 0x483650u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483650u;
        // 0x483654: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483650u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483658u;
    // 0x483658: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x483658u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48365c: 0x3e00008  jr          $ra
    ctx->pc = 0x48365Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48365Cu;
        // 0x483660: 0x24429470  addiu       $v0, $v0, -0x6B90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939760));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48365Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483664u;
    // 0x483664: 0x0  nop
    ctx->pc = 0x483664u;
    // NOP
    // 0x483668: 0x3e00008  jr          $ra
    ctx->pc = 0x483668u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48366Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483668u;
        // 0x48366c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483668u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483670u;
    // 0x483670: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x483670u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x483674: 0x3e00008  jr          $ra
    ctx->pc = 0x483674u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483678u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483674u;
        // 0x483678: 0x24425ba8  addiu       $v0, $v0, 0x5BA8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23464));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483674u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48367Cu;
    // 0x48367c: 0x0  nop
    ctx->pc = 0x48367cu;
    // NOP
    // 0x483680: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x483680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x483684: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x483684u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x483688: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x483688u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x48368c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x48368Cu;
    SET_GPR_U32(ctx, 31, 0x483694u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x48368Cu, 0x483694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483694u;
label_483694:
    // 0x483694: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x483694u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483698: 0x2c62001a  sltiu       $v0, $v1, 0x1A
    ctx->pc = 0x483698u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)26) ? 1 : 0);
    // 0x48369c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x48369Cu;
    {
        const bool branch_taken_0x48369c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4836A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48369Cu;
        // 0x4836a0: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48369c) {
            ctx->pc = 0x4836C4u;
            goto label_4836c4;
        }
    }
    ctx->pc = 0x4836A4u;
    // 0x4836a4: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4836a4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4836a8: 0x24429130  addiu       $v0, $v0, -0x6ED0
    ctx->pc = 0x4836a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938928));
    // 0x4836ac: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4836acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4836b0: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4836b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4836b4: 0x800008  jr          $a0
    ctx->pc = 0x4836B4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4836BCu: goto label_4836bc;
            case 0x4836C4u: goto label_4836c4;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4836B4u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4836BCu;
label_4836bc:
    // 0x4836bc: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4836BCu;
    {
        const bool branch_taken_0x4836bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4836C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4836BCu;
        // 0x4836c0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4836bc) {
            ctx->pc = 0x4836C8u;
            goto label_4836c8;
        }
    }
    ctx->pc = 0x4836C4u;
label_4836c4:
    // 0x4836c4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4836c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4836c8:
    // 0x4836c8: 0xc11aed6  jal         func_46BB58
    ctx->pc = 0x4836C8u;
    SET_GPR_U32(ctx, 31, 0x4836D0u);
    ctx->pc = 0x4836CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4836C8u;
    // 0x4836cc: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46BB58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46BB58u, 0x4836C8u, 0x4836D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4836D0u;
label_4836d0:
    // 0x4836d0: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x4836d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4836d4: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x4836d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4836d8: 0x6844000f  ldl         $a0, 0xF($v0)
    ctx->pc = 0x4836d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x4836dc: 0x6c440008  ldr         $a0, 0x8($v0)
    ctx->pc = 0x4836dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x4836e0: 0x68450017  ldl         $a1, 0x17($v0)
    ctx->pc = 0x4836e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x4836e4: 0x6c450010  ldr         $a1, 0x10($v0)
    ctx->pc = 0x4836e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x4836e8: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x4836e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4836ec: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x4836ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4836f0: 0xb3a4000f  sdl         $a0, 0xF($sp)
    ctx->pc = 0x4836f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4836f4: 0xb7a40008  sdr         $a0, 0x8($sp)
    ctx->pc = 0x4836f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4836f8: 0xb3a50017  sdl         $a1, 0x17($sp)
    ctx->pc = 0x4836f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4836fc: 0x12000009  beqz        $s0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4836FCu;
    {
        const bool branch_taken_0x4836fc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x483700u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4836FCu;
        // 0x483700: 0xb7a50010  sdr         $a1, 0x10($sp) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4836fc) {
            ctx->pc = 0x483724u;
            goto label_483724;
        }
    }
    ctx->pc = 0x483704u;
    // 0x483704: 0x3c020036  lui         $v0, 0x36
    ctx->pc = 0x483704u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)54 << 16));
    // 0x483708: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x483708u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x48370c: 0x3c040047  lui         $a0, 0x47
    ctx->pc = 0x48370cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)71 << 16));
    // 0x483710: 0x34423600  ori         $v0, $v0, 0x3600
    ctx->pc = 0x483710u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)13824);
    // 0x483714: 0x24670000  addiu       $a3, $v1, 0x0
    ctx->pc = 0x483714u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 0));
    // 0x483718: 0x2485a480  addiu       $a1, $a0, -0x5B80
    ctx->pc = 0x483718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943872));
    // 0x48371c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x48371Cu;
    {
        const bool branch_taken_0x48371c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x483720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48371Cu;
        // 0x483720: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x48371c) {
            ctx->pc = 0x483740u;
            goto label_483740;
        }
    }
    ctx->pc = 0x483724u;
label_483724:
    // 0x483724: 0x3c02002b  lui         $v0, 0x2B
    ctx->pc = 0x483724u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)43 << 16));
    // 0x483728: 0x3c040011  lui         $a0, 0x11
    ctx->pc = 0x483728u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)17 << 16));
    // 0x48372c: 0x34428000  ori         $v0, $v0, 0x8000
    ctx->pc = 0x48372cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
    // 0x483730: 0x3c03003d  lui         $v1, 0x3D
    ctx->pc = 0x483730u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)61 << 16));
    // 0x483734: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x483734u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    // 0x483738: 0x24872c80  addiu       $a3, $a0, 0x2C80
    ctx->pc = 0x483738u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 11392));
    // 0x48373c: 0x24651f00  addiu       $a1, $v1, 0x1F00
    ctx->pc = 0x48373cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 7936));
label_483740:
    // 0x483740: 0x8fa20010  lw          $v0, 0x10($sp)
    ctx->pc = 0x483740u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x483744: 0xa72023  subu        $a0, $a1, $a3
    ctx->pc = 0x483744u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
    // 0x483748: 0x24420800  addiu       $v0, $v0, 0x800
    ctx->pc = 0x483748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2048));
    // 0x48374c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x48374cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x483750: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x483750u;
    {
        const bool branch_taken_0x483750 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x483754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483750u;
        // 0x483754: 0x2482f800  addiu       $v0, $a0, -0x800 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294965248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x483750) {
            ctx->pc = 0x48375Cu;
            goto label_48375c;
        }
    }
    ctx->pc = 0x483758u;
    // 0x483758: 0xafa20010  sw          $v0, 0x10($sp)
    ctx->pc = 0x483758u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
label_48375c:
    // 0x48375c: 0x8fa60010  lw          $a2, 0x10($sp)
    ctx->pc = 0x48375cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x483760: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x483760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483764: 0xc1d3b46  jal         func_74ED18
    ctx->pc = 0x483764u;
    SET_GPR_U32(ctx, 31, 0x48376Cu);
    ctx->pc = 0x483768u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483764u;
    // 0x483768: 0xafa7000c  sw          $a3, 0xC($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 12), GPR_U32(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x74ED18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74ED18u, 0x483764u, 0x48376Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x48376Cu;
label_48376c:
    // 0x48376c: 0xc1f1a3c  jal         func_7C68F0
    ctx->pc = 0x48376Cu;
    SET_GPR_U32(ctx, 31, 0x483774u);
    ctx->pc = 0x483770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48376Cu;
    // 0x483770: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C68F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C68F0u, 0x48376Cu, 0x483774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483774u;
label_483774:
    // 0x483774: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x483774u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x483778: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483778u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x48377c: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x48377cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x483780: 0x3e00008  jr          $ra
    ctx->pc = 0x483780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483780u;
        // 0x483784: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483788u;
    // 0x483788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48378c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48378cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483790: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x483790u;
    SET_GPR_U32(ctx, 31, 0x483798u);
    ctx->pc = 0x483794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483790u;
    // 0x483794: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x483790u, 0x483798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483798u;
label_483798:
    // 0x483798: 0xc1d3b14  jal         func_74EC50
    ctx->pc = 0x483798u;
    SET_GPR_U32(ctx, 31, 0x4837A0u);
    ctx->pc = 0x74EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x74EC50u, 0x483798u, 0x4837A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4837A0u;
label_4837a0:
    // 0x4837a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4837a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4837a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4837a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4837a8: 0x3e00008  jr          $ra
    ctx->pc = 0x4837A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4837ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4837A8u;
        // 0x4837ac: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4837A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4837B0u;
    // 0x4837b0: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x4837b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4837b4: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4837b4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4837b8: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x4837b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x4837bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4837bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4837c0: 0x24a55b90  addiu       $a1, $a1, 0x5B90
    ctx->pc = 0x4837c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23440));
    // 0x4837c4: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x4837C4u;
    SET_GPR_U32(ctx, 31, 0x4837CCu);
    ctx->pc = 0x4837C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4837C4u;
    // 0x4837c8: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x4837C4u, 0x4837CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4837CCu;
label_4837cc:
    // 0x4837cc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4837ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4837d0: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4837d0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4837d4: 0x3e00008  jr          $ra
    ctx->pc = 0x4837D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4837D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4837D4u;
        // 0x4837d8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4837D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4837DCu;
    // 0x4837dc: 0x0  nop
    ctx->pc = 0x4837dcu;
    // NOP
    // 0x4837e0: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x4837e0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x4837e4: 0x3e00008  jr          $ra
    ctx->pc = 0x4837E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4837E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4837E4u;
        // 0x4837e8: 0x24429480  addiu       $v0, $v0, -0x6B80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939776));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4837E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4837ECu;
    // 0x4837ec: 0x0  nop
    ctx->pc = 0x4837ecu;
    // NOP
    // 0x4837f0: 0x27828440  addiu       $v0, $gp, -0x7BC0
    ctx->pc = 0x4837f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935616));
    // 0x4837f4: 0x3e00008  jr          $ra
    ctx->pc = 0x4837F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4837F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4837FCu;
    // 0x4837fc: 0x0  nop
    ctx->pc = 0x4837fcu;
    // NOP
    // 0x483800: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x483800u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x483804: 0x3e00008  jr          $ra
    ctx->pc = 0x483804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483804u;
        // 0x483808: 0x24429198  addiu       $v0, $v0, -0x6E68 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939032));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48380Cu;
    // 0x48380c: 0x0  nop
    ctx->pc = 0x48380cu;
    // NOP
    // 0x483810: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483814: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483814u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483818: 0xc16a28a  jal         func_5A8A28
    ctx->pc = 0x483818u;
    SET_GPR_U32(ctx, 31, 0x483820u);
    ctx->pc = 0x5A8A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8A28u, 0x483818u, 0x483820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483820u;
label_483820:
    // 0x483820: 0xc16a2a4  jal         func_5A8A90
    ctx->pc = 0x483820u;
    SET_GPR_U32(ctx, 31, 0x483828u);
    ctx->pc = 0x5A8A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8A90u, 0x483820u, 0x483828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483828u;
label_483828:
    // 0x483828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48382c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48382cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483830: 0x3e00008  jr          $ra
    ctx->pc = 0x483830u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483830u;
        // 0x483834: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483830u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483838u;
    // 0x483838: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483838u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48383c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48383cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483840: 0xc16a3ea  jal         func_5A8FA8
    ctx->pc = 0x483840u;
    SET_GPR_U32(ctx, 31, 0x483848u);
    ctx->pc = 0x483844u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483840u;
    // 0x483844: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8FA8u, 0x483840u, 0x483848u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483848u;
label_483848:
    // 0x483848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48384c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48384cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483850: 0x3e00008  jr          $ra
    ctx->pc = 0x483850u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483854u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483850u;
        // 0x483854: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483850u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483858u;
    // 0x483858: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x483858u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48385c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48385cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483860: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x483860u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x483864: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483864u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483868: 0x24a591a8  addiu       $a1, $a1, -0x6E58
    ctx->pc = 0x483868u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939048));
    // 0x48386c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48386Cu;
    SET_GPR_U32(ctx, 31, 0x483874u);
    ctx->pc = 0x483870u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48386Cu;
    // 0x483870: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48386Cu, 0x483874u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483874u;
label_483874:
    // 0x483874: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483874u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483878: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x483878u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x48387c: 0x3e00008  jr          $ra
    ctx->pc = 0x48387Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483880u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48387Cu;
        // 0x483880: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48387Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483884u;
    // 0x483884: 0x0  nop
    ctx->pc = 0x483884u;
    // NOP
    // 0x483888: 0x27828448  addiu       $v0, $gp, -0x7BB8
    ctx->pc = 0x483888u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935624));
    // 0x48388c: 0x3e00008  jr          $ra
    ctx->pc = 0x48388Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48388Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483894u;
    // 0x483894: 0x0  nop
    ctx->pc = 0x483894u;
    // NOP
    // 0x483898: 0x3e00008  jr          $ra
    ctx->pc = 0x483898u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48389Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483898u;
        // 0x48389c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483898u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4838A0u;
    // 0x4838a0: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4838a0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4838a4: 0x3e00008  jr          $ra
    ctx->pc = 0x4838A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4838A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4838A4u;
        // 0x4838a8: 0x24425bc0  addiu       $v0, $v0, 0x5BC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23488));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4838A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4838ACu;
    // 0x4838ac: 0x0  nop
    ctx->pc = 0x4838acu;
    // NOP
    // 0x4838b0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4838b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4838b4: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x4838b4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x4838b8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4838b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4838bc: 0xc1209c6  jal         func_482718
    ctx->pc = 0x4838BCu;
    SET_GPR_U32(ctx, 31, 0x4838C4u);
    ctx->pc = 0x4838C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4838BCu;
    // 0x4838c0: 0x24844198  addiu       $a0, $a0, 0x4198 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x482718u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x482718u, 0x4838BCu, 0x4838C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4838C4u;
label_4838c4:
    // 0x4838c4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4838C4u;
    {
        const bool branch_taken_0x4838c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4838c4) {
            ctx->pc = 0x4838DCu;
            goto label_4838dc;
        }
    }
    ctx->pc = 0x4838CCu;
    // 0x4838cc: 0xc1c0732  jal         func_701CC8
    ctx->pc = 0x4838CCu;
    SET_GPR_U32(ctx, 31, 0x4838D4u);
    ctx->pc = 0x701CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701CC8u, 0x4838CCu, 0x4838D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4838D4u;
label_4838d4:
    // 0x4838d4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4838D4u;
    {
        const bool branch_taken_0x4838d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4838d4) {
            ctx->pc = 0x4838ECu;
            goto label_4838ec;
        }
    }
    ctx->pc = 0x4838DCu;
label_4838dc:
    // 0x4838dc: 0xc1c4010  jal         func_710040
    ctx->pc = 0x4838DCu;
    SET_GPR_U32(ctx, 31, 0x4838E4u);
    ctx->pc = 0x4838E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4838DCu;
    // 0x4838e0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710040u, 0x4838DCu, 0x4838E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4838E4u;
label_4838e4:
    // 0x4838e4: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4838E4u;
    {
        const bool branch_taken_0x4838e4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4838E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4838E4u;
        // 0x4838e8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4838e4) {
            ctx->pc = 0x4838F8u;
            goto label_4838f8;
        }
    }
    ctx->pc = 0x4838ECu;
label_4838ec:
    // 0x4838ec: 0xc1c4010  jal         func_710040
    ctx->pc = 0x4838ECu;
    SET_GPR_U32(ctx, 31, 0x4838F4u);
    ctx->pc = 0x4838F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4838ECu;
    // 0x4838f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x710040u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710040u, 0x4838ECu, 0x4838F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4838F4u;
label_4838f4:
    // 0x4838f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4838f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_4838f8:
    // 0x4838f8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4838f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4838fc: 0x3e00008  jr          $ra
    ctx->pc = 0x4838FCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4838FCu;
        // 0x483900: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4838FCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483904u;
    // 0x483904: 0x0  nop
    ctx->pc = 0x483904u;
    // NOP
    // 0x483908: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483908u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x48390c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x48390cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483910: 0xc1c42a0  jal         func_710A80
    ctx->pc = 0x483910u;
    SET_GPR_U32(ctx, 31, 0x483918u);
    ctx->pc = 0x710A80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x710A80u, 0x483910u, 0x483918u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483918u;
label_483918:
    // 0x483918: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483918u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x48391c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x48391cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483920: 0x3e00008  jr          $ra
    ctx->pc = 0x483920u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483924u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483920u;
        // 0x483924: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483920u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483928u;
    // 0x483928: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x483928u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48392c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48392cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483930: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x483930u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x483934: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483934u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483938: 0x24a55b90  addiu       $a1, $a1, 0x5B90
    ctx->pc = 0x483938u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23440));
    // 0x48393c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48393Cu;
    SET_GPR_U32(ctx, 31, 0x483944u);
    ctx->pc = 0x483940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48393Cu;
    // 0x483940: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48393Cu, 0x483944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483944u;
label_483944:
    // 0x483944: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483944u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483948: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x483948u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x48394c: 0x3e00008  jr          $ra
    ctx->pc = 0x48394Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48394Cu;
        // 0x483950: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48394Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483954u;
    // 0x483954: 0x0  nop
    ctx->pc = 0x483954u;
    // NOP
    // 0x483958: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x483958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x48395c: 0x3e00008  jr          $ra
    ctx->pc = 0x48395Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x48395Cu;
        // 0x483960: 0x24429490  addiu       $v0, $v0, -0x6B70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939792));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x48395Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483964u;
    // 0x483964: 0x0  nop
    ctx->pc = 0x483964u;
    // NOP
    // 0x483968: 0x3e00008  jr          $ra
    ctx->pc = 0x483968u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x48396Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483968u;
        // 0x48396c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483968u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483970u;
    // 0x483970: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x483970u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x483974: 0x3e00008  jr          $ra
    ctx->pc = 0x483974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483974u;
        // 0x483978: 0x24425bc8  addiu       $v0, $v0, 0x5BC8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23496));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483974u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x48397Cu;
    // 0x48397c: 0x0  nop
    ctx->pc = 0x48397cu;
    // NOP
    // 0x483980: 0x3e00008  jr          $ra
    ctx->pc = 0x483980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483980u;
        // 0x483984: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483988u;
    // 0x483988: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x483988u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x48398c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x48398cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483990: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x483990u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x483994: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483994u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483998: 0x24a55b90  addiu       $a1, $a1, 0x5B90
    ctx->pc = 0x483998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23440));
    // 0x48399c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x48399Cu;
    SET_GPR_U32(ctx, 31, 0x4839A4u);
    ctx->pc = 0x4839A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x48399Cu;
    // 0x4839a0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x48399Cu, 0x4839A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4839A4u;
label_4839a4:
    // 0x4839a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4839a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4839a8: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x4839a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x4839ac: 0x3e00008  jr          $ra
    ctx->pc = 0x4839ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4839B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4839ACu;
        // 0x4839b0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4839ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4839B4u;
    // 0x4839b4: 0x0  nop
    ctx->pc = 0x4839b4u;
    // NOP
    // 0x4839b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4839b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4839bc: 0x93828456  lbu         $v0, -0x7BAA($gp)
    ctx->pc = 0x4839bcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935638)));
    // 0x4839c0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4839C0u;
    {
        const bool branch_taken_0x4839c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4839C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4839C0u;
        // 0x4839c4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4839c0) {
            ctx->pc = 0x4839D4u;
            goto label_4839d4;
        }
    }
    ctx->pc = 0x4839C8u;
    // 0x4839c8: 0xc1f1b1c  jal         func_7C6C70
    ctx->pc = 0x4839C8u;
    SET_GPR_U32(ctx, 31, 0x4839D0u);
    ctx->pc = 0x4839CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4839C8u;
    // 0x4839cc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C6C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C6C70u, 0x4839C8u, 0x4839D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4839D0u;
label_4839d0:
    // 0x4839d0: 0xa3808456  sb          $zero, -0x7BAA($gp)
    ctx->pc = 0x4839d0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294935638), (uint8_t)GPR_U32(ctx, 0));
label_4839d4:
    // 0x4839d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4839d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4839d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4839d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4839dc: 0x3e00008  jr          $ra
    ctx->pc = 0x4839DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4839E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4839DCu;
        // 0x4839e0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4839DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4839E4u;
    // 0x4839e4: 0x0  nop
    ctx->pc = 0x4839e4u;
    // NOP
    // 0x4839e8: 0x27828460  addiu       $v0, $gp, -0x7BA0
    ctx->pc = 0x4839e8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935648));
    // 0x4839ec: 0x3e00008  jr          $ra
    ctx->pc = 0x4839ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4839ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4839F4u;
    // 0x4839f4: 0x0  nop
    ctx->pc = 0x4839f4u;
    // NOP
    // 0x4839f8: 0x3e00008  jr          $ra
    ctx->pc = 0x4839F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4839FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4839F8u;
        // 0x4839fc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4839F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483A00u;
    // 0x483a00: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x483a00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x483a04: 0x3e00008  jr          $ra
    ctx->pc = 0x483A04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483A04u;
        // 0x483a08: 0x24425bd8  addiu       $v0, $v0, 0x5BD8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23512));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483A04u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483A0Cu;
    // 0x483a0c: 0x0  nop
    ctx->pc = 0x483a0cu;
    // NOP
    // 0x483a10: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483a10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483a14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483a14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483a18: 0xc11be50  jal         func_46F940
    ctx->pc = 0x483A18u;
    SET_GPR_U32(ctx, 31, 0x483A20u);
    ctx->pc = 0x46F940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F940u, 0x483A18u, 0x483A20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483A20u;
label_483a20:
    // 0x483a20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483a20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483a24: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483a24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483a28: 0x3e00008  jr          $ra
    ctx->pc = 0x483A28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483A28u;
        // 0x483a2c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483A28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483A30u;
    // 0x483a30: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x483a30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483a34: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483a34u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483a38: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x483a38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x483a3c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483a3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483a40: 0x24a55b90  addiu       $a1, $a1, 0x5B90
    ctx->pc = 0x483a40u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23440));
    // 0x483a44: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x483A44u;
    SET_GPR_U32(ctx, 31, 0x483A4Cu);
    ctx->pc = 0x483A48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483A44u;
    // 0x483a48: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x483A44u, 0x483A4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483A4Cu;
label_483a4c:
    // 0x483a4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483a4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483a50: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x483a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x483a54: 0x3e00008  jr          $ra
    ctx->pc = 0x483A54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483A58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483A54u;
        // 0x483a58: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483A54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483A5Cu;
    // 0x483a5c: 0x0  nop
    ctx->pc = 0x483a5cu;
    // NOP
    // 0x483a60: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483a60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483a64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483a68: 0xc11be5e  jal         func_46F978
    ctx->pc = 0x483A68u;
    SET_GPR_U32(ctx, 31, 0x483A70u);
    ctx->pc = 0x46F978u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F978u, 0x483A68u, 0x483A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483A70u;
label_483a70:
    // 0x483a70: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483a74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483a74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483a78: 0x3e00008  jr          $ra
    ctx->pc = 0x483A78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483A78u;
        // 0x483a7c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483A78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483A80u;
    // 0x483a80: 0x27828470  addiu       $v0, $gp, -0x7B90
    ctx->pc = 0x483a80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935664));
    // 0x483a84: 0x3e00008  jr          $ra
    ctx->pc = 0x483A84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483A84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483A8Cu;
    // 0x483a8c: 0x0  nop
    ctx->pc = 0x483a8cu;
    // NOP
    // 0x483a90: 0x3e00008  jr          $ra
    ctx->pc = 0x483A90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483A94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483A90u;
        // 0x483a94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483A90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483A98u;
    // 0x483a98: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x483a98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x483a9c: 0x3e00008  jr          $ra
    ctx->pc = 0x483A9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483AA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483A9Cu;
        // 0x483aa0: 0x244291b8  addiu       $v0, $v0, -0x6E48 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939064));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483A9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483AA4u;
    // 0x483aa4: 0x0  nop
    ctx->pc = 0x483aa4u;
    // NOP
    // 0x483aa8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483aa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483aac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483aacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483ab0: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x483AB0u;
    SET_GPR_U32(ctx, 31, 0x483AB8u);
    ctx->pc = 0x483AB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483AB0u;
    // 0x483ab4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x483AB0u, 0x483AB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483AB8u;
label_483ab8:
    // 0x483ab8: 0xc1a0e20  jal         func_683880
    ctx->pc = 0x483AB8u;
    SET_GPR_U32(ctx, 31, 0x483AC0u);
    ctx->pc = 0x683880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683880u, 0x483AB8u, 0x483AC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483AC0u;
label_483ac0:
    // 0x483ac0: 0x3c013faa  lui         $at, 0x3FAA
    ctx->pc = 0x483ac0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16298 << 16));
    // 0x483ac4: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x483ac4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x483ac8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x483ac8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x483acc: 0xc1ebd08  jal         func_7AF420
    ctx->pc = 0x483ACCu;
    SET_GPR_U32(ctx, 31, 0x483AD4u);
    ctx->pc = 0x7AF420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF420u, 0x483ACCu, 0x483AD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483AD4u;
label_483ad4:
    // 0x483ad4: 0xc162a90  jal         func_58AA40
    ctx->pc = 0x483AD4u;
    SET_GPR_U32(ctx, 31, 0x483ADCu);
    ctx->pc = 0x483AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483AD4u;
    // 0x483ad8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58AA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58AA40u, 0x483AD4u, 0x483ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483ADCu;
label_483adc:
    // 0x483adc: 0xc160ae2  jal         func_582B88
    ctx->pc = 0x483ADCu;
    SET_GPR_U32(ctx, 31, 0x483AE4u);
    ctx->pc = 0x483AE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483ADCu;
    // 0x483ae0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x582B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x582B88u, 0x483ADCu, 0x483AE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483AE4u;
label_483ae4:
    // 0x483ae4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483ae4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483ae8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483ae8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483aec: 0x3e00008  jr          $ra
    ctx->pc = 0x483AECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483AECu;
        // 0x483af0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483AECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483AF4u;
    // 0x483af4: 0x0  nop
    ctx->pc = 0x483af4u;
    // NOP
    // 0x483af8: 0x3e00008  jr          $ra
    ctx->pc = 0x483AF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483AFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483AF8u;
        // 0x483afc: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483AF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483B00u;
    // 0x483b00: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x483b00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483b04: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483b04u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483b08: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x483b08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x483b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483b10: 0x24a591c8  addiu       $a1, $a1, -0x6E38
    ctx->pc = 0x483b10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939080));
    // 0x483b14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x483B14u;
    SET_GPR_U32(ctx, 31, 0x483B1Cu);
    ctx->pc = 0x483B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483B14u;
    // 0x483b18: 0x24060020  addiu       $a2, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x483B14u, 0x483B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483B1Cu;
label_483b1c:
    // 0x483b1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483b1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483b20: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x483b20u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483b24: 0x3e00008  jr          $ra
    ctx->pc = 0x483B24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483B28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483B24u;
        // 0x483b28: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483B24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483B2Cu;
    // 0x483b2c: 0x0  nop
    ctx->pc = 0x483b2cu;
    // NOP
    // 0x483b30: 0x27828478  addiu       $v0, $gp, -0x7B88
    ctx->pc = 0x483b30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294935672));
    // 0x483b34: 0x3e00008  jr          $ra
    ctx->pc = 0x483B34u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483B34u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483B3Cu;
    // 0x483b3c: 0x0  nop
    ctx->pc = 0x483b3cu;
    // NOP
    // 0x483b40: 0x3e00008  jr          $ra
    ctx->pc = 0x483B40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483B40u;
        // 0x483b44: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483B40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483B48u;
    // 0x483b48: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x483b48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x483b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x483B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483B4Cu;
        // 0x483b50: 0x244291d8  addiu       $v0, $v0, -0x6E28 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939096));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483B54u;
    // 0x483b54: 0x0  nop
    ctx->pc = 0x483b54u;
    // NOP
    // 0x483b58: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483b58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483b5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483b5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483b60: 0xc11bb36  jal         func_46ECD8
    ctx->pc = 0x483B60u;
    SET_GPR_U32(ctx, 31, 0x483B68u);
    ctx->pc = 0x46ECD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46ECD8u, 0x483B60u, 0x483B68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483B68u;
label_483b68:
    // 0x483b68: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483b6c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483b70: 0x3e00008  jr          $ra
    ctx->pc = 0x483B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483B70u;
        // 0x483b74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483B78u;
    // 0x483b78: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x483b78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x483b7c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483b7cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483b80: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x483b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x483b84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483b84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483b88: 0x24a55b90  addiu       $a1, $a1, 0x5B90
    ctx->pc = 0x483b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23440));
    // 0x483b8c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x483B8Cu;
    SET_GPR_U32(ctx, 31, 0x483B94u);
    ctx->pc = 0x483B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x483B8Cu;
    // 0x483b90: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x483B8Cu, 0x483B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483B94u;
label_483b94:
    // 0x483b94: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483b94u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483b98: 0x24020007  addiu       $v0, $zero, 0x7
    ctx->pc = 0x483b98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x483b9c: 0x3e00008  jr          $ra
    ctx->pc = 0x483B9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483B9Cu;
        // 0x483ba0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483B9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483BA4u;
    // 0x483ba4: 0x0  nop
    ctx->pc = 0x483ba4u;
    // NOP
    // 0x483ba8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x483ba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x483bac: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x483bacu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x483bb0: 0xc11bb44  jal         func_46ED10
    ctx->pc = 0x483BB0u;
    SET_GPR_U32(ctx, 31, 0x483BB8u);
    ctx->pc = 0x46ED10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46ED10u, 0x483BB0u, 0x483BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x483BB8u;
label_483bb8:
    // 0x483bb8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x483bb8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x483bbc: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x483bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x483bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x483BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x483BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x483BC0u;
        // 0x483bc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x483BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x483BC8u;
}
