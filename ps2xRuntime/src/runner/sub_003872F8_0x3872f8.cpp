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

// Function: sub_003872F8
// Address: 0x3872f8 - 0x3874b8
void sub_003872F8_0x3872f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003872F8_0x3872f8");
#endif

    switch (ctx->pc) {
        case 0x3872f8u: goto label_3872f8;
        case 0x3872fcu: goto label_3872fc;
        case 0x387300u: goto label_387300;
        case 0x387304u: goto label_387304;
        case 0x387308u: goto label_387308;
        case 0x38730cu: goto label_38730c;
        case 0x387310u: goto label_387310;
        case 0x387314u: goto label_387314;
        case 0x387318u: goto label_387318;
        case 0x38731cu: goto label_38731c;
        case 0x387320u: goto label_387320;
        case 0x387324u: goto label_387324;
        case 0x387328u: goto label_387328;
        case 0x38732cu: goto label_38732c;
        case 0x387330u: goto label_387330;
        case 0x387334u: goto label_387334;
        case 0x387338u: goto label_387338;
        case 0x38733cu: goto label_38733c;
        case 0x387340u: goto label_387340;
        case 0x387344u: goto label_387344;
        case 0x387348u: goto label_387348;
        case 0x38734cu: goto label_38734c;
        case 0x387350u: goto label_387350;
        case 0x387354u: goto label_387354;
        case 0x387358u: goto label_387358;
        case 0x38735cu: goto label_38735c;
        case 0x387360u: goto label_387360;
        case 0x387364u: goto label_387364;
        case 0x387368u: goto label_387368;
        case 0x38736cu: goto label_38736c;
        case 0x387370u: goto label_387370;
        case 0x387374u: goto label_387374;
        case 0x387378u: goto label_387378;
        case 0x38737cu: goto label_38737c;
        case 0x387380u: goto label_387380;
        case 0x387384u: goto label_387384;
        case 0x387388u: goto label_387388;
        case 0x38738cu: goto label_38738c;
        case 0x387390u: goto label_387390;
        case 0x387394u: goto label_387394;
        case 0x387398u: goto label_387398;
        case 0x38739cu: goto label_38739c;
        case 0x3873a0u: goto label_3873a0;
        case 0x3873a4u: goto label_3873a4;
        case 0x3873a8u: goto label_3873a8;
        case 0x3873acu: goto label_3873ac;
        case 0x3873b0u: goto label_3873b0;
        case 0x3873b4u: goto label_3873b4;
        case 0x3873b8u: goto label_3873b8;
        case 0x3873bcu: goto label_3873bc;
        case 0x3873c0u: goto label_3873c0;
        case 0x3873c4u: goto label_3873c4;
        case 0x3873c8u: goto label_3873c8;
        case 0x3873ccu: goto label_3873cc;
        case 0x3873d0u: goto label_3873d0;
        case 0x3873d4u: goto label_3873d4;
        case 0x3873d8u: goto label_3873d8;
        case 0x3873dcu: goto label_3873dc;
        case 0x3873e0u: goto label_3873e0;
        case 0x3873e4u: goto label_3873e4;
        case 0x3873e8u: goto label_3873e8;
        case 0x3873ecu: goto label_3873ec;
        case 0x3873f0u: goto label_3873f0;
        case 0x3873f4u: goto label_3873f4;
        case 0x3873f8u: goto label_3873f8;
        case 0x3873fcu: goto label_3873fc;
        case 0x387400u: goto label_387400;
        case 0x387404u: goto label_387404;
        case 0x387408u: goto label_387408;
        case 0x38740cu: goto label_38740c;
        case 0x387410u: goto label_387410;
        case 0x387414u: goto label_387414;
        case 0x387418u: goto label_387418;
        case 0x38741cu: goto label_38741c;
        case 0x387420u: goto label_387420;
        case 0x387424u: goto label_387424;
        case 0x387428u: goto label_387428;
        case 0x38742cu: goto label_38742c;
        case 0x387430u: goto label_387430;
        case 0x387434u: goto label_387434;
        case 0x387438u: goto label_387438;
        case 0x38743cu: goto label_38743c;
        case 0x387440u: goto label_387440;
        case 0x387444u: goto label_387444;
        case 0x387448u: goto label_387448;
        case 0x38744cu: goto label_38744c;
        case 0x387450u: goto label_387450;
        case 0x387454u: goto label_387454;
        case 0x387458u: goto label_387458;
        case 0x38745cu: goto label_38745c;
        case 0x387460u: goto label_387460;
        case 0x387464u: goto label_387464;
        case 0x387468u: goto label_387468;
        case 0x38746cu: goto label_38746c;
        case 0x387470u: goto label_387470;
        case 0x387474u: goto label_387474;
        case 0x387478u: goto label_387478;
        case 0x38747cu: goto label_38747c;
        case 0x387480u: goto label_387480;
        case 0x387484u: goto label_387484;
        case 0x387488u: goto label_387488;
        case 0x38748cu: goto label_38748c;
        case 0x387490u: goto label_387490;
        case 0x387494u: goto label_387494;
        case 0x387498u: goto label_387498;
        case 0x38749cu: goto label_38749c;
        case 0x3874a0u: goto label_3874a0;
        case 0x3874a4u: goto label_3874a4;
        case 0x3874a8u: goto label_3874a8;
        case 0x3874acu: goto label_3874ac;
        case 0x3874b0u: goto label_3874b0;
        case 0x3874b4u: goto label_3874b4;
        default: break;
    }

    ctx->pc = 0x3872f8u;

label_3872f8:
    // 0x3872f8: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x3872f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
label_3872fc:
    // 0x3872fc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x3872fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
label_387300:
    // 0x387300: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x387300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
label_387304:
    // 0x387304: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x387304u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_387308:
    // 0x387308: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x387308u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
label_38730c:
    // 0x38730c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x38730cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
label_387310:
    // 0x387310: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x387310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
label_387314:
    // 0x387314: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x387314u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
label_387318:
    // 0x387318: 0xa0b02d  daddu       $s6, $a1, $zero
    ctx->pc = 0x387318u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38731c:
    // 0x38731c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x38731cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
label_387320:
    // 0x387320: 0x80b82d  daddu       $s7, $a0, $zero
    ctx->pc = 0x387320u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_387324:
    // 0x387324: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x387324u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
label_387328:
    // 0x387328: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x387328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38732c:
    // 0x38732c: 0x8ee60030  lw          $a2, 0x30($s7)
    ctx->pc = 0x38732cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 48)));
label_387330:
    // 0x387330: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x387330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_387334:
    // 0x387334: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x387334u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_387338:
    // 0x387338: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x387338u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38733c:
    // 0x38733c: 0x40f809  jalr        $v0
label_387340:
    if (ctx->pc == 0x387340u) {
        ctx->pc = 0x387340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38733Cu;
        // 0x387340: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387344u;
        goto label_387344;
    }
    ctx->pc = 0x38733Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x387344u);
        ctx->pc = 0x387340u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38733Cu;
        // 0x387340: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38733Cu, 0x387344u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387344u;
label_387344:
    // 0x387344: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x387344u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387348:
    // 0x387348: 0xc0e1ba6  jal         func_386E98
label_38734c:
    if (ctx->pc == 0x38734Cu) {
        ctx->pc = 0x38734Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387348u;
        // 0x38734c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387350u;
        goto label_387350;
    }
    ctx->pc = 0x387348u;
    SET_GPR_U32(ctx, 31, 0x387350u);
    ctx->pc = 0x38734Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387348u;
    // 0x38734c: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x386E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x386E98u, 0x387348u, 0x387350u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387350u;
label_387350:
    // 0x387350: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x387350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387354:
    // 0x387354: 0x8e320014  lw          $s2, 0x14($s1)
    ctx->pc = 0x387354u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_387358:
    // 0x387358: 0x5a400014  blezl       $s2, . + 4 + (0x14 << 2)
label_38735c:
    if (ctx->pc == 0x38735Cu) {
        ctx->pc = 0x38735Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387358u;
        // 0x38735c: 0x8ee5002c  lw          $a1, 0x2C($s7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387360u;
        goto label_387360;
    }
    ctx->pc = 0x387358u;
    {
        const bool branch_taken_0x387358 = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x387358) {
            ctx->pc = 0x38735Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387358u;
            // 0x38735c: 0x8ee5002c  lw          $a1, 0x2C($s7) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3873ACu;
            goto label_3873ac;
        }
    }
    ctx->pc = 0x387360u;
label_387360:
    // 0x387360: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x387360u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_387364:
    // 0x387364: 0x0  nop
    ctx->pc = 0x387364u;
    // NOP
label_387368:
    // 0x387368: 0xc116efa  jal         func_45BBE8
label_38736c:
    if (ctx->pc == 0x38736Cu) {
        ctx->pc = 0x38736Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387368u;
        // 0x38736c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387370u;
        goto label_387370;
    }
    ctx->pc = 0x387368u;
    SET_GPR_U32(ctx, 31, 0x387370u);
    ctx->pc = 0x38736Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387368u;
    // 0x38736c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387368u, 0x387370u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387370u;
label_387370:
    // 0x387370: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x387370u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387374:
    // 0x387374: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x387374u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_387378:
    // 0x387378: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x387378u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38737c:
    // 0x38737c: 0xa0f809  jalr        $a1
label_387380:
    if (ctx->pc == 0x387380u) {
        ctx->pc = 0x387380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38737Cu;
        // 0x387380: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387384u;
        goto label_387384;
    }
    ctx->pc = 0x38737Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x387384u);
        ctx->pc = 0x387380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38737Cu;
        // 0x387380: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38737Cu, 0x387384u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387384u;
label_387384:
    // 0x387384: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x387384u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387388:
    // 0x387388: 0xc0d9d72  jal         func_3675C8
label_38738c:
    if (ctx->pc == 0x38738Cu) {
        ctx->pc = 0x38738Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387388u;
        // 0x38738c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387390u;
        goto label_387390;
    }
    ctx->pc = 0x387388u;
    SET_GPR_U32(ctx, 31, 0x387390u);
    ctx->pc = 0x38738Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387388u;
    // 0x38738c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x387388u, 0x387390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387390u;
label_387390:
    // 0x387390: 0x5440003a  bnel        $v0, $zero, . + 4 + (0x3A << 2)
label_387394:
    if (ctx->pc == 0x387394u) {
        ctx->pc = 0x387394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387390u;
        // 0x387394: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387398u;
        goto label_387398;
    }
    ctx->pc = 0x387390u;
    {
        const bool branch_taken_0x387390 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x387390) {
            ctx->pc = 0x387394u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387390u;
            // 0x387394: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38747Cu;
            goto label_38747c;
        }
    }
    ctx->pc = 0x387398u;
label_387398:
    // 0x387398: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x387398u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_38739c:
    // 0x38739c: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x38739cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_3873a0:
    // 0x3873a0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_3873a4:
    if (ctx->pc == 0x3873A4u) {
        ctx->pc = 0x3873A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3873A0u;
        // 0x3873a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3873A8u;
        goto label_3873a8;
    }
    ctx->pc = 0x3873A0u;
    {
        const bool branch_taken_0x3873a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3873A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3873A0u;
        // 0x3873a4: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3873a0) {
            ctx->pc = 0x387368u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_387368;
        }
    }
    ctx->pc = 0x3873A8u;
label_3873a8:
    // 0x3873a8: 0x8ee5002c  lw          $a1, 0x2C($s7)
    ctx->pc = 0x3873a8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 44)));
label_3873ac:
    // 0x3873ac: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x3873acu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3873b0:
    // 0x3873b0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3873b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3873b4:
    // 0x3873b4: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3873b4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3873b8:
    // 0x3873b8: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3873b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3873bc:
    // 0x3873bc: 0x40f809  jalr        $v0
label_3873c0:
    if (ctx->pc == 0x3873C0u) {
        ctx->pc = 0x3873C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3873BCu;
        // 0x3873c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3873C4u;
        goto label_3873c4;
    }
    ctx->pc = 0x3873BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3873C4u);
        ctx->pc = 0x3873C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3873BCu;
        // 0x3873c0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3873BCu, 0x3873C4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3873C4u;
label_3873c4:
    // 0x3873c4: 0x8c550014  lw          $s5, 0x14($v0)
    ctx->pc = 0x3873c4u;
    SET_GPR_S32(ctx, 21, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3873c8:
    // 0x3873c8: 0x5aa0002c  blezl       $s5, . + 4 + (0x2C << 2)
label_3873cc:
    if (ctx->pc == 0x3873CCu) {
        ctx->pc = 0x3873CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3873C8u;
        // 0x3873cc: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3873D0u;
        goto label_3873d0;
    }
    ctx->pc = 0x3873C8u;
    {
        const bool branch_taken_0x3873c8 = (GPR_S32(ctx, 21) <= 0);
        if (branch_taken_0x3873c8) {
            ctx->pc = 0x3873CCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3873C8u;
            // 0x3873cc: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38747Cu;
            goto label_38747c;
        }
    }
    ctx->pc = 0x3873D0u;
label_3873d0:
    // 0x3873d0: 0x8ee5002c  lw          $a1, 0x2C($s7)
    ctx->pc = 0x3873d0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 44)));
label_3873d4:
    // 0x3873d4: 0x0  nop
    ctx->pc = 0x3873d4u;
    // NOP
label_3873d8:
    // 0x3873d8: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x3873d8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3873dc:
    // 0x3873dc: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3873dcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3873e0:
    // 0x3873e0: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3873e0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3873e4:
    // 0x3873e4: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3873e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3873e8:
    // 0x3873e8: 0x40f809  jalr        $v0
label_3873ec:
    if (ctx->pc == 0x3873ECu) {
        ctx->pc = 0x3873ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3873E8u;
        // 0x3873ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3873F0u;
        goto label_3873f0;
    }
    ctx->pc = 0x3873E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3873F0u);
        ctx->pc = 0x3873ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3873E8u;
        // 0x3873ec: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3873E8u, 0x3873F0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3873F0u;
label_3873f0:
    // 0x3873f0: 0x24440008  addiu       $a0, $v0, 0x8
    ctx->pc = 0x3873f0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
label_3873f4:
    // 0x3873f4: 0xc116efa  jal         func_45BBE8
label_3873f8:
    if (ctx->pc == 0x3873F8u) {
        ctx->pc = 0x3873F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3873F4u;
        // 0x3873f8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3873FCu;
        goto label_3873fc;
    }
    ctx->pc = 0x3873F4u;
    SET_GPR_U32(ctx, 31, 0x3873FCu);
    ctx->pc = 0x3873F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3873F4u;
    // 0x3873f8: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3873F4u, 0x3873FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3873FCu;
label_3873fc:
    // 0x3873fc: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3873fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387400:
    // 0x387400: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x387400u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_387404:
    // 0x387404: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x387404u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_387408:
    // 0x387408: 0x8c660014  lw          $a2, 0x14($v1)
    ctx->pc = 0x387408u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38740c:
    // 0x38740c: 0xc0f809  jalr        $a2
label_387410:
    if (ctx->pc == 0x387410u) {
        ctx->pc = 0x387410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38740Cu;
        // 0x387410: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387414u;
        goto label_387414;
    }
    ctx->pc = 0x38740Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 6);
        SET_GPR_U32(ctx, 31, 0x387414u);
        ctx->pc = 0x387410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38740Cu;
        // 0x387410: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38740Cu, 0x387414u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387414u;
label_387414:
    // 0x387414: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x387414u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387418:
    // 0x387418: 0x8e320014  lw          $s2, 0x14($s1)
    ctx->pc = 0x387418u;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_38741c:
    // 0x38741c: 0x5a400013  blezl       $s2, . + 4 + (0x13 << 2)
label_387420:
    if (ctx->pc == 0x387420u) {
        ctx->pc = 0x387420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38741Cu;
        // 0x387420: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387424u;
        goto label_387424;
    }
    ctx->pc = 0x38741Cu;
    {
        const bool branch_taken_0x38741c = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x38741c) {
            ctx->pc = 0x387420u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x38741Cu;
            // 0x387420: 0x26730001  addiu       $s3, $s3, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38746Cu;
            goto label_38746c;
        }
    }
    ctx->pc = 0x387424u;
label_387424:
    // 0x387424: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x387424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_387428:
    // 0x387428: 0xc116efa  jal         func_45BBE8
label_38742c:
    if (ctx->pc == 0x38742Cu) {
        ctx->pc = 0x38742Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387428u;
        // 0x38742c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387430u;
        goto label_387430;
    }
    ctx->pc = 0x387428u;
    SET_GPR_U32(ctx, 31, 0x387430u);
    ctx->pc = 0x38742Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387428u;
    // 0x38742c: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x387428u, 0x387430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387430u;
label_387430:
    // 0x387430: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x387430u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387434:
    // 0x387434: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x387434u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_387438:
    // 0x387438: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x387438u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38743c:
    // 0x38743c: 0xa0f809  jalr        $a1
label_387440:
    if (ctx->pc == 0x387440u) {
        ctx->pc = 0x387440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38743Cu;
        // 0x387440: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387444u;
        goto label_387444;
    }
    ctx->pc = 0x38743Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x387444u);
        ctx->pc = 0x387440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38743Cu;
        // 0x387440: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38743Cu, 0x387444u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387444u;
label_387444:
    // 0x387444: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x387444u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_387448:
    // 0x387448: 0xc0d9d72  jal         func_3675C8
label_38744c:
    if (ctx->pc == 0x38744Cu) {
        ctx->pc = 0x38744Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387448u;
        // 0x38744c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387450u;
        goto label_387450;
    }
    ctx->pc = 0x387448u;
    SET_GPR_U32(ctx, 31, 0x387450u);
    ctx->pc = 0x38744Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x387448u;
    // 0x38744c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3675C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3675C8u, 0x387448u, 0x387450u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387450u;
label_387450:
    // 0x387450: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
label_387454:
    if (ctx->pc == 0x387454u) {
        ctx->pc = 0x387454u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387450u;
        // 0x387454: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387458u;
        goto label_387458;
    }
    ctx->pc = 0x387450u;
    {
        const bool branch_taken_0x387450 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x387450) {
            ctx->pc = 0x387454u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387450u;
            // 0x387454: 0x8f845a58  lw          $a0, 0x5A58($gp) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x38747Cu;
            goto label_38747c;
        }
    }
    ctx->pc = 0x387458u;
label_387458:
    // 0x387458: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x387458u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_38745c:
    // 0x38745c: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x38745cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
label_387460:
    // 0x387460: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
label_387464:
    if (ctx->pc == 0x387464u) {
        ctx->pc = 0x387464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387460u;
        // 0x387464: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387468u;
        goto label_387468;
    }
    ctx->pc = 0x387460u;
    {
        const bool branch_taken_0x387460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x387464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387460u;
        // 0x387464: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x387460) {
            ctx->pc = 0x387428u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_387428;
        }
    }
    ctx->pc = 0x387468u;
label_387468:
    // 0x387468: 0x26730001  addiu       $s3, $s3, 0x1
    ctx->pc = 0x387468u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 1));
label_38746c:
    // 0x38746c: 0x275102a  slt         $v0, $s3, $s5
    ctx->pc = 0x38746cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
label_387470:
    // 0x387470: 0x5440ffd9  bnel        $v0, $zero, . + 4 + (-0x27 << 2)
label_387474:
    if (ctx->pc == 0x387474u) {
        ctx->pc = 0x387474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387470u;
        // 0x387474: 0x8ee5002c  lw          $a1, 0x2C($s7) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 44)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387478u;
        goto label_387478;
    }
    ctx->pc = 0x387470u;
    {
        const bool branch_taken_0x387470 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x387470) {
            ctx->pc = 0x387474u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x387470u;
            // 0x387474: 0x8ee5002c  lw          $a1, 0x2C($s7) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 44)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3873D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3873d8;
        }
    }
    ctx->pc = 0x387478u;
label_387478:
    // 0x387478: 0x8f845a58  lw          $a0, 0x5A58($gp)
    ctx->pc = 0x387478u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23128)));
label_38747c:
    // 0x38747c: 0xc115d5a  jal         func_457568
label_387480:
    if (ctx->pc == 0x387480u) {
        ctx->pc = 0x387480u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38747Cu;
        // 0x387480: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387484u;
        goto label_387484;
    }
    ctx->pc = 0x38747Cu;
    SET_GPR_U32(ctx, 31, 0x387484u);
    ctx->pc = 0x387480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38747Cu;
    // 0x387480: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x38747Cu, 0x387484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387484u;
label_387484:
    // 0x387484: 0xaf945a58  sw          $s4, 0x5A58($gp)
    ctx->pc = 0x387484u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23128), GPR_U32(ctx, 20));
label_387488:
    // 0x387488: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x387488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_38748c:
    // 0x38748c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x38748cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_387490:
    // 0x387490: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x387490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_387494:
    // 0x387494: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x387494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_387498:
    // 0x387498: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x387498u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_38749c:
    // 0x38749c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x38749cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_3874a0:
    // 0x3874a0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3874a0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3874a4:
    // 0x3874a4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x3874a4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3874a8:
    // 0x3874a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3874a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3874ac:
    // 0x3874ac: 0x3e00008  jr          $ra
label_3874b0:
    if (ctx->pc == 0x3874B0u) {
        ctx->pc = 0x3874B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3874ACu;
        // 0x3874b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3874B4u;
        goto label_3874b4;
    }
    ctx->pc = 0x3874ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3874B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3874ACu;
        // 0x3874b0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3874ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3874B4u;
label_3874b4:
    // 0x3874b4: 0x0  nop
    ctx->pc = 0x3874b4u;
    // NOP
}
