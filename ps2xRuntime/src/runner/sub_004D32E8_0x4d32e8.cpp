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

// Function: sub_004D32E8
// Address: 0x4d32e8 - 0x4d3f38
void sub_004D32E8_0x4d32e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004D32E8_0x4d32e8");
#endif

    switch (ctx->pc) {
        case 0x4d3324u: goto label_4d3324;
        case 0x4d3354u: goto label_4d3354;
        case 0x4d3360u: goto label_4d3360;
        case 0x4d336cu: goto label_4d336c;
        case 0x4d3390u: goto label_4d3390;
        case 0x4d33d4u: goto label_4d33d4;
        case 0x4d33ecu: goto label_4d33ec;
        case 0x4d3404u: goto label_4d3404;
        case 0x4d341cu: goto label_4d341c;
        case 0x4d3434u: goto label_4d3434;
        case 0x4d344cu: goto label_4d344c;
        case 0x4d3464u: goto label_4d3464;
        case 0x4d3484u: goto label_4d3484;
        case 0x4d35a8u: goto label_4d35a8;
        case 0x4d35c4u: goto label_4d35c4;
        case 0x4d35ecu: goto label_4d35ec;
        case 0x4d35fcu: goto label_4d35fc;
        case 0x4d3688u: goto label_4d3688;
        case 0x4d36dcu: goto label_4d36dc;
        case 0x4d3720u: goto label_4d3720;
        case 0x4d3798u: goto label_4d3798;
        case 0x4d3820u: goto label_4d3820;
        case 0x4d387cu: goto label_4d387c;
        case 0x4d38d4u: goto label_4d38d4;
        case 0x4d3924u: goto label_4d3924;
        case 0x4d3938u: goto label_4d3938;
        case 0x4d3940u: goto label_4d3940;
        case 0x4d3990u: goto label_4d3990;
        case 0x4d3a24u: goto label_4d3a24;
        case 0x4d3ab0u: goto label_4d3ab0;
        case 0x4d3ad0u: goto label_4d3ad0;
        case 0x4d3adcu: goto label_4d3adc;
        case 0x4d3afcu: goto label_4d3afc;
        case 0x4d3b6cu: goto label_4d3b6c;
        case 0x4d3bc4u: goto label_4d3bc4;
        case 0x4d3c18u: goto label_4d3c18;
        case 0x4d3d40u: goto label_4d3d40;
        case 0x4d3d54u: goto label_4d3d54;
        case 0x4d3d60u: goto label_4d3d60;
        case 0x4d3db8u: goto label_4d3db8;
        case 0x4d3ddcu: goto label_4d3ddc;
        case 0x4d3de8u: goto label_4d3de8;
        case 0x4d3e78u: goto label_4d3e78;
        case 0x4d3e8cu: goto label_4d3e8c;
        default: break;
    }

    ctx->pc = 0x4d32e8u;

    // 0x4d32e8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x4d32e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x4d32ec: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x4d32ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x4d32f0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x4d32f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x4d32f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4d32f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d32f8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x4d32f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x4d32fc: 0x26110150  addiu       $s1, $s0, 0x150
    ctx->pc = 0x4d32fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 336));
    // 0x4d3300: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x4d3300u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x4d3304: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4d3304u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3308: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4d3308u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4d330c: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4d330cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4d3310: 0xa2200021  sb          $zero, 0x21($s1)
    ctx->pc = 0x4d3310u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d3314: 0x264501b0  addiu       $a1, $s2, 0x1B0
    ctx->pc = 0x4d3314u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4d3318: 0x260601b0  addiu       $a2, $s0, 0x1B0
    ctx->pc = 0x4d3318u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x4d331c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4D331Cu;
    SET_GPR_U32(ctx, 31, 0x4D3324u);
    ctx->pc = 0x4D3320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D331Cu;
    // 0x4d3320: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4D331Cu, 0x4D3324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3324u;
label_4d3324:
    // 0x4d3324: 0x8e42031c  lw          $v0, 0x31C($s2)
    ctx->pc = 0x4d3324u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    // 0x4d3328: 0x24030038  addiu       $v1, $zero, 0x38
    ctx->pc = 0x4d3328u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    // 0x4d332c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4d332cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d3330: 0x10830003  beq         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3330u;
    {
        const bool branch_taken_0x4d3330 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D3334u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3330u;
        // 0x4d3334: 0x24020035  addiu       $v0, $zero, 0x35 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 53));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3330) {
            ctx->pc = 0x4D3340u;
            goto label_4d3340;
        }
    }
    ctx->pc = 0x4D3338u;
    // 0x4d3338: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3338u;
    {
        const bool branch_taken_0x4d3338 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D333Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3338u;
        // 0x4d333c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3338) {
            ctx->pc = 0x4D3348u;
            goto label_4d3348;
        }
    }
    ctx->pc = 0x4D3340u;
label_4d3340:
    // 0x4d3340: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x4D3340u;
    {
        const bool branch_taken_0x4d3340 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3340u;
        // 0x4d3344: 0xae200010  sw          $zero, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3340) {
            ctx->pc = 0x4D3550u;
            goto label_4d3550;
        }
    }
    ctx->pc = 0x4D3348u;
label_4d3348:
    // 0x4d3348: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3348u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d334c: 0xc134aac  jal         func_4D2AB0
    ctx->pc = 0x4D334Cu;
    SET_GPR_U32(ctx, 31, 0x4D3354u);
    ctx->pc = 0x4D3350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D334Cu;
    // 0x4d3350: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D2AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D2AB0u, 0x4D334Cu, 0x4D3354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3354u;
label_4d3354:
    // 0x4d3354: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3358: 0xc134afa  jal         func_4D2BE8
    ctx->pc = 0x4D3358u;
    SET_GPR_U32(ctx, 31, 0x4D3360u);
    ctx->pc = 0x4D335Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3358u;
    // 0x4d335c: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D2BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D2BE8u, 0x4D3358u, 0x4D3360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3360u;
label_4d3360:
    // 0x4d3360: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3360u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3364: 0xc134b62  jal         func_4D2D88
    ctx->pc = 0x4D3364u;
    SET_GPR_U32(ctx, 31, 0x4D336Cu);
    ctx->pc = 0x4D3368u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3364u;
    // 0x4d3368: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D2D88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D2D88u, 0x4D3364u, 0x4D336Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D336Cu;
label_4d336c:
    // 0x4d336c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d336cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3370: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x4d3370u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x4d3374: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x4d3374u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x4d3378: 0xe7a00008  swc1        $f0, 0x8($sp)
    ctx->pc = 0x4d3378u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    // 0x4d337c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D337Cu;
    {
        const bool branch_taken_0x4d337c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D337Cu;
        // 0x4d3380: 0xe7a00004  swc1        $f0, 0x4($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d337c) {
            ctx->pc = 0x4D3394u;
            goto label_4d3394;
        }
    }
    ctx->pc = 0x4D3384u;
    // 0x4d3384: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3384u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3388: 0xc134bfa  jal         func_4D2FE8
    ctx->pc = 0x4D3388u;
    SET_GPR_U32(ctx, 31, 0x4D3390u);
    ctx->pc = 0x4D338Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3388u;
    // 0x4d338c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D2FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D2FE8u, 0x4D3388u, 0x4D3390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3390u;
label_4d3390:
    // 0x4d3390: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x4d3390u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4d3394:
    // 0x4d3394: 0x52600039  beql        $s3, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x4D3394u;
    {
        const bool branch_taken_0x4d3394 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d3394) {
            ctx->pc = 0x4D3398u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3394u;
            // 0x4d3398: 0xa220001e  sb          $zero, 0x1E($s1) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 17), 30), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D347Cu;
            goto label_4d347c;
        }
    }
    ctx->pc = 0x4D339Cu;
    // 0x4d339c: 0x92230023  lbu         $v1, 0x23($s1)
    ctx->pc = 0x4d339cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 35)));
    // 0x4d33a0: 0x2c620008  sltiu       $v0, $v1, 0x8
    ctx->pc = 0x4d33a0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
    // 0x4d33a4: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x4D33A4u;
    {
        const bool branch_taken_0x4d33a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D33A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D33A4u;
        // 0x4d33a8: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d33a4) {
            ctx->pc = 0x4D347Cu;
            goto label_4d347c;
        }
    }
    ctx->pc = 0x4D33ACu;
    // 0x4d33ac: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x4d33acu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x4d33b0: 0x24420f70  addiu       $v0, $v0, 0xF70
    ctx->pc = 0x4d33b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3952));
    // 0x4d33b4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4d33b4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4d33b8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x4d33b8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4d33bc: 0x800008  jr          $a0
    ctx->pc = 0x4D33BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x4D33C4u: goto label_4d33c4;
            case 0x4D33DCu: goto label_4d33dc;
            case 0x4D33F4u: goto label_4d33f4;
            case 0x4D340Cu: goto label_4d340c;
            case 0x4D3424u: goto label_4d3424;
            case 0x4D343Cu: goto label_4d343c;
            case 0x4D3454u: goto label_4d3454;
            case 0x4D346Cu: goto label_4d346c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D33BCu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x4D33C4u;
label_4d33c4:
    // 0x4d33c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d33c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d33c8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d33c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d33cc: 0xc1341be  jal         func_4D06F8
    ctx->pc = 0x4D33CCu;
    SET_GPR_U32(ctx, 31, 0x4D33D4u);
    ctx->pc = 0x4D33D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D33CCu;
    // 0x4d33d0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D06F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D06F8u, 0x4D33CCu, 0x4D33D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D33D4u;
label_4d33d4:
    // 0x4d33d4: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x4D33D4u;
    {
        const bool branch_taken_0x4d33d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d33d4) {
            ctx->pc = 0x4D347Cu;
            goto label_4d347c;
        }
    }
    ctx->pc = 0x4D33DCu;
label_4d33dc:
    // 0x4d33dc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d33dcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d33e0: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d33e0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d33e4: 0xc134370  jal         func_4D0DC0
    ctx->pc = 0x4D33E4u;
    SET_GPR_U32(ctx, 31, 0x4D33ECu);
    ctx->pc = 0x4D33E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D33E4u;
    // 0x4d33e8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D0DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D0DC0u, 0x4D33E4u, 0x4D33ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D33ECu;
label_4d33ec:
    // 0x4d33ec: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x4D33ECu;
    {
        const bool branch_taken_0x4d33ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d33ec) {
            ctx->pc = 0x4D347Cu;
            goto label_4d347c;
        }
    }
    ctx->pc = 0x4D33F4u;
label_4d33f4:
    // 0x4d33f4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d33f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d33f8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d33f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d33fc: 0xc1344be  jal         func_4D12F8
    ctx->pc = 0x4D33FCu;
    SET_GPR_U32(ctx, 31, 0x4D3404u);
    ctx->pc = 0x4D3400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D33FCu;
    // 0x4d3400: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D12F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D12F8u, 0x4D33FCu, 0x4D3404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3404u;
label_4d3404:
    // 0x4d3404: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x4D3404u;
    {
        const bool branch_taken_0x4d3404 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d3404) {
            ctx->pc = 0x4D347Cu;
            goto label_4d347c;
        }
    }
    ctx->pc = 0x4D340Cu;
label_4d340c:
    // 0x4d340c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d340cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3410: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d3410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3414: 0xc13458a  jal         func_4D1628
    ctx->pc = 0x4D3414u;
    SET_GPR_U32(ctx, 31, 0x4D341Cu);
    ctx->pc = 0x4D3418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3414u;
    // 0x4d3418: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D1628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D1628u, 0x4D3414u, 0x4D341Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D341Cu;
label_4d341c:
    // 0x4d341c: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4D341Cu;
    {
        const bool branch_taken_0x4d341c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d341c) {
            ctx->pc = 0x4D347Cu;
            goto label_4d347c;
        }
    }
    ctx->pc = 0x4D3424u;
label_4d3424:
    // 0x4d3424: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3424u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3428: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d3428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d342c: 0xc134786  jal         func_4D1E18
    ctx->pc = 0x4D342Cu;
    SET_GPR_U32(ctx, 31, 0x4D3434u);
    ctx->pc = 0x4D3430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D342Cu;
    // 0x4d3430: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D1E18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D1E18u, 0x4D342Cu, 0x4D3434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3434u;
label_4d3434:
    // 0x4d3434: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4D3434u;
    {
        const bool branch_taken_0x4d3434 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d3434) {
            ctx->pc = 0x4D347Cu;
            goto label_4d347c;
        }
    }
    ctx->pc = 0x4D343Cu;
label_4d343c:
    // 0x4d343c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d343cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3440: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d3440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3444: 0xc13486e  jal         func_4D21B8
    ctx->pc = 0x4D3444u;
    SET_GPR_U32(ctx, 31, 0x4D344Cu);
    ctx->pc = 0x4D3448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3444u;
    // 0x4d3448: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D21B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D21B8u, 0x4D3444u, 0x4D344Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D344Cu;
label_4d344c:
    // 0x4d344c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4D344Cu;
    {
        const bool branch_taken_0x4d344c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d344c) {
            ctx->pc = 0x4D347Cu;
            goto label_4d347c;
        }
    }
    ctx->pc = 0x4D3454u;
label_4d3454:
    // 0x4d3454: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3454u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3458: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4d3458u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d345c: 0xc1348d8  jal         func_4D2360
    ctx->pc = 0x4D345Cu;
    SET_GPR_U32(ctx, 31, 0x4D3464u);
    ctx->pc = 0x4D3460u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D345Cu;
    // 0x4d3460: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4D2360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4D2360u, 0x4D345Cu, 0x4D3464u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3464u;
label_4d3464:
    // 0x4d3464: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3464u;
    {
        const bool branch_taken_0x4d3464 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d3464) {
            ctx->pc = 0x4D347Cu;
            goto label_4d347c;
        }
    }
    ctx->pc = 0x4D346Cu;
label_4d346c:
    // 0x4d346c: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x4d346cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4d3470: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4d3470u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4d3474: 0x8e0301c8  lw          $v1, 0x1C8($s0)
    ctx->pc = 0x4d3474u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x4d3478: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x4d3478u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_4d347c:
    // 0x4d347c: 0xc133e36  jal         func_4CF8D8
    ctx->pc = 0x4D347Cu;
    SET_GPR_U32(ctx, 31, 0x4D3484u);
    ctx->pc = 0x4D3480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D347Cu;
    // 0x4d3480: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4CF8D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4CF8D8u, 0x4D347Cu, 0x4D3484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3484u;
label_4d3484:
    // 0x4d3484: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x4d3484u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4d3488: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d3488u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d348c: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x4d348cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x4d3490: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d3490u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d3494: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x4d3494u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4d3498: 0xa22824  and         $a1, $a1, $v0
    ctx->pc = 0x4d3498u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) & GPR_U64(ctx, 2));
    // 0x4d349c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x4d349cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x4d34a0: 0xae25000c  sw          $a1, 0xC($s1)
    ctx->pc = 0x4d34a0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 5));
    // 0x4d34a4: 0x2c84002d  sltiu       $a0, $a0, 0x2D
    ctx->pc = 0x4d34a4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)45) ? 1 : 0);
    // 0x4d34a8: 0x10800024  beqz        $a0, . + 4 + (0x24 << 2)
    ctx->pc = 0x4D34A8u;
    {
        const bool branch_taken_0x4d34a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D34ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D34A8u;
        // 0x4d34ac: 0xae230008  sw          $v1, 0x8($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d34a8) {
            ctx->pc = 0x4D353Cu;
            goto label_4d353c;
        }
    }
    ctx->pc = 0x4D34B0u;
    // 0x4d34b0: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d34b0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d34b4: 0x90620001  lbu         $v0, 0x1($v1)
    ctx->pc = 0x4d34b4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 1)));
    // 0x4d34b8: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x4d34b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x4d34bc: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4d34bcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4d34c0: 0x5040001f  beql        $v0, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x4D34C0u;
    {
        const bool branch_taken_0x4d34c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d34c0) {
            ctx->pc = 0x4D34C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D34C0u;
            // 0x4d34c4: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3540u;
            goto label_4d3540;
        }
    }
    ctx->pc = 0x4D34C8u;
    // 0x4d34c8: 0x8e420414  lw          $v0, 0x414($s2)
    ctx->pc = 0x4d34c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1044)));
    // 0x4d34cc: 0x1040001b  beqz        $v0, . + 4 + (0x1B << 2)
    ctx->pc = 0x4D34CCu;
    {
        const bool branch_taken_0x4d34cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D34D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D34CCu;
        // 0x4d34d0: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d34cc) {
            ctx->pc = 0x4D353Cu;
            goto label_4d353c;
        }
    }
    ctx->pc = 0x4D34D4u;
    // 0x4d34d4: 0x92040b30  lbu         $a0, 0xB30($s0)
    ctx->pc = 0x4d34d4u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x4d34d8: 0x1082000e  beq         $a0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4D34D8u;
    {
        const bool branch_taken_0x4d34d8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D34DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D34D8u;
        // 0x4d34dc: 0x28820010  slti        $v0, $a0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)16) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d34d8) {
            ctx->pc = 0x4D3514u;
            goto label_4d3514;
        }
    }
    ctx->pc = 0x4D34E0u;
    // 0x4d34e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D34E0u;
    {
        const bool branch_taken_0x4d34e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D34E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D34E0u;
        // 0x4d34e4: 0x2402000d  addiu       $v0, $zero, 0xD (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d34e0) {
            ctx->pc = 0x4D34F8u;
            goto label_4d34f8;
        }
    }
    ctx->pc = 0x4D34E8u;
    // 0x4d34e8: 0x1082000a  beq         $a0, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4D34E8u;
    {
        const bool branch_taken_0x4d34e8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x4d34e8) {
            ctx->pc = 0x4D3514u;
            goto label_4d3514;
        }
    }
    ctx->pc = 0x4D34F0u;
    // 0x4d34f0: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x4D34F0u;
    {
        const bool branch_taken_0x4d34f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D34F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D34F0u;
        // 0x4d34f4: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d34f0) {
            ctx->pc = 0x4D3540u;
            goto label_4d3540;
        }
    }
    ctx->pc = 0x4D34F8u;
label_4d34f8:
    // 0x4d34f8: 0x28820013  slti        $v0, $a0, 0x13
    ctx->pc = 0x4d34f8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)19) ? 1 : 0);
    // 0x4d34fc: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4D34FCu;
    {
        const bool branch_taken_0x4d34fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D34FCu;
        // 0x4d3500: 0x28820011  slti        $v0, $a0, 0x11 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)17) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d34fc) {
            ctx->pc = 0x4D353Cu;
            goto label_4d353c;
        }
    }
    ctx->pc = 0x4D3504u;
    // 0x4d3504: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x4D3504u;
    {
        const bool branch_taken_0x4d3504 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d3504) {
            ctx->pc = 0x4D3508u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3504u;
            // 0x4d3508: 0xc6200010  lwc1        $f0, 0x10($s1) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3540u;
            goto label_4d3540;
        }
    }
    ctx->pc = 0x4D350Cu;
    // 0x4d350c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D350Cu;
    {
        const bool branch_taken_0x4d350c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d350c) {
            ctx->pc = 0x4D3528u;
            goto label_4d3528;
        }
    }
    ctx->pc = 0x4D3514u;
label_4d3514:
    // 0x4d3514: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4d3514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4d3518: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4d3518u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4d351c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d351cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3520: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3520u;
    {
        const bool branch_taken_0x4d3520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3520u;
        // 0x4d3524: 0xe6200010  swc1        $f0, 0x10($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3520) {
            ctx->pc = 0x4D353Cu;
            goto label_4d353c;
        }
    }
    ctx->pc = 0x4D3528u;
label_4d3528:
    // 0x4d3528: 0x3c013ee6  lui         $at, 0x3EE6
    ctx->pc = 0x4d3528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16102 << 16));
    // 0x4d352c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4d352cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4d3530: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3534: 0x0  nop
    ctx->pc = 0x4d3534u;
    // NOP
    // 0x4d3538: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x4d3538u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_4d353c:
    // 0x4d353c: 0xc6200010  lwc1        $f0, 0x10($s1)
    ctx->pc = 0x4d353cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d3540:
    // 0x4d3540: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x4d3540u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d3544: 0x0  nop
    ctx->pc = 0x4d3544u;
    // NOP
    // 0x4d3548: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x4d3548u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x4d354c: 0xe6200010  swc1        $f0, 0x10($s1)
    ctx->pc = 0x4d354cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 16), bits); }
label_4d3550:
    // 0x4d3550: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x4d3550u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d3554: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x4d3554u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d3558: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x4d3558u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d355c: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x4d355cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d3560: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4d3560u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d3564: 0x3e00008  jr          $ra
    ctx->pc = 0x4D3564u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D3568u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3564u;
        // 0x4d3568: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D3564u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D356Cu;
    // 0x4d356c: 0x0  nop
    ctx->pc = 0x4d356cu;
    // NOP
    // 0x4d3570: 0x3e00008  jr          $ra
    ctx->pc = 0x4D3570u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D3574u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3570u;
        // 0x4d3574: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D3570u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D3578u;
    // 0x4d3578: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x4d3578u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x4d357c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4d357cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4d3580: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4d3580u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4d3584: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d3584u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3588: 0x26920150  addiu       $s2, $s4, 0x150
    ctx->pc = 0x4d3588u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    // 0x4d358c: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4d358cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4d3590: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4d3590u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4d3594: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4d3594u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4d3598: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4d3598u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4d359c: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x4d359cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x4d35a0: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D35A0u;
    SET_GPR_U32(ctx, 31, 0x4D35A8u);
    ctx->pc = 0x4D35A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D35A0u;
    // 0x4d35a4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D35A0u, 0x4D35A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D35A8u;
label_4d35a8:
    // 0x4d35a8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d35a8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d35ac: 0x12000129  beqz        $s0, . + 4 + (0x129 << 2)
    ctx->pc = 0x4D35ACu;
    {
        const bool branch_taken_0x4d35ac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D35B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D35ACu;
        // 0x4d35b0: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d35ac) {
            ctx->pc = 0x4D3A54u;
            goto label_4d3a54;
        }
    }
    ctx->pc = 0x4D35B4u;
    // 0x4d35b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d35b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d35b8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4d35b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d35bc: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4D35BCu;
    SET_GPR_U32(ctx, 31, 0x4D35C4u);
    ctx->pc = 0x4D35C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D35BCu;
    // 0x4d35c0: 0x268601b0  addiu       $a2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4D35BCu, 0x4D35C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D35C4u;
label_4d35c4:
    // 0x4d35c4: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4d35c4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d35c8: 0x3c01c020  lui         $at, 0xC020
    ctx->pc = 0x4d35c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49184 << 16));
    // 0x4d35cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d35ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d35d0: 0x0  nop
    ctx->pc = 0x4d35d0u;
    // NOP
    // 0x4d35d4: 0x460c0034  c.lt.s      $f0, $f12
    ctx->pc = 0x4d35d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[12])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d35d8: 0x0  nop
    ctx->pc = 0x4d35d8u;
    // NOP
    // 0x4d35dc: 0x4501011e  bc1t        . + 4 + (0x11E << 2)
    ctx->pc = 0x4D35DCu;
    {
        const bool branch_taken_0x4d35dc = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D35E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D35DCu;
        // 0x4d35e0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d35dc) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D35E4u;
    // 0x4d35e4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D35E4u;
    SET_GPR_U32(ctx, 31, 0x4D35ECu);
    ctx->pc = 0x4D35E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D35E4u;
    // 0x4d35e8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D35E4u, 0x4D35ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D35ECu;
label_4d35ec:
    // 0x4d35ec: 0x3c050080  lui         $a1, 0x80
    ctx->pc = 0x4d35ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    // 0x4d35f0: 0x8e0401d0  lw          $a0, 0x1D0($s0)
    ctx->pc = 0x4d35f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4d35f4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D35F4u;
    SET_GPR_U32(ctx, 31, 0x4D35FCu);
    ctx->pc = 0x4D35F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D35F4u;
    // 0x4d35f8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D35F4u, 0x4D35FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D35FCu;
label_4d35fc:
    // 0x4d35fc: 0x3c03001c  lui         $v1, 0x1C
    ctx->pc = 0x4d35fcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)28 << 16));
    // 0x4d3600: 0x346371c7  ori         $v1, $v1, 0x71C7
    ctx->pc = 0x4d3600u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)29127);
    // 0x4d3604: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3604u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d3608: 0x10600059  beqz        $v1, . + 4 + (0x59 << 2)
    ctx->pc = 0x4D3608u;
    {
        const bool branch_taken_0x4d3608 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D360Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3608u;
        // 0x4d360c: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3608) {
            ctx->pc = 0x4D3770u;
            goto label_4d3770;
        }
    }
    ctx->pc = 0x4D3610u;
    // 0x4d3610: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d3610u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d3614: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d3614u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d3618: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3618u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d361c: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x4d361cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3620: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d3620u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d3624: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4d3624u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4d3628: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4d3628u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4d362c: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d362cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d3630: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4d3630u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4d3634: 0x46001834  c.lt.s      $f3, $f0
    ctx->pc = 0x4d3634u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3638: 0x0  nop
    ctx->pc = 0x4d3638u;
    // NOP
    // 0x4d363c: 0x4500004c  bc1f        . + 4 + (0x4C << 2)
    ctx->pc = 0x4D363Cu;
    {
        const bool branch_taken_0x4d363c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D363Cu;
        // 0x4d3640: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d363c) {
            ctx->pc = 0x4D3770u;
            goto label_4d3770;
        }
    }
    ctx->pc = 0x4D3644u;
    // 0x4d3644: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d3644u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3648: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4d3648u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4d364c: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4d364cu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d3650: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3650u;
    {
        const bool branch_taken_0x4d3650 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D3654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3650u;
        // 0x4d3654: 0x90510004  lbu         $s1, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3650) {
            ctx->pc = 0x4D366Cu;
            goto label_4d366c;
        }
    }
    ctx->pc = 0x4D3658u;
    // 0x4d3658: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x4d3658u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4d365c: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D365Cu;
    {
        const bool branch_taken_0x4d365c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D3660u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D365Cu;
        // 0x4d3660: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d365c) {
            ctx->pc = 0x4D366Cu;
            goto label_4d366c;
        }
    }
    ctx->pc = 0x4D3664u;
    // 0x4d3664: 0x14820023  bne         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4D3664u;
    {
        const bool branch_taken_0x4d3664 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d3664) {
            ctx->pc = 0x4D36F4u;
            goto label_4d36f4;
        }
    }
    ctx->pc = 0x4D366Cu;
label_4d366c:
    // 0x4d366c: 0xc6000150  lwc1        $f0, 0x150($s0)
    ctx->pc = 0x4d366cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3670: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4d3670u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3674: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4d3674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4d3678: 0xe7a00020  swc1        $f0, 0x20($sp)
    ctx->pc = 0x4d3678u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x4d367c: 0xc6010154  lwc1        $f1, 0x154($s0)
    ctx->pc = 0x4d367cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3680: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D3680u;
    SET_GPR_U32(ctx, 31, 0x4D3688u);
    ctx->pc = 0x4D3684u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3680u;
    // 0x4d3684: 0xe7a10024  swc1        $f1, 0x24($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D3680u, 0x4D3688u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3688u;
label_4d3688:
    // 0x4d3688: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4d3688u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4d368c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d368cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d3690: 0x0  nop
    ctx->pc = 0x4d3690u;
    // NOP
    // 0x4d3694: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3694u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3698: 0x0  nop
    ctx->pc = 0x4d3698u;
    // NOP
    // 0x4d369c: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4D369Cu;
    {
        const bool branch_taken_0x4d369c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D36A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D369Cu;
        // 0x4d36a0: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d369c) {
            ctx->pc = 0x4D36F4u;
            goto label_4d36f4;
        }
    }
    ctx->pc = 0x4D36A4u;
    // 0x4d36a4: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D36A4u;
    {
        const bool branch_taken_0x4d36a4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D36A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D36A4u;
        // 0x4d36a8: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d36a4) {
            ctx->pc = 0x4D36BCu;
            goto label_4d36bc;
        }
    }
    ctx->pc = 0x4D36ACu;
    // 0x4d36ac: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D36ACu;
    {
        const bool branch_taken_0x4d36ac = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D36B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D36ACu;
        // 0x4d36b0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d36ac) {
            ctx->pc = 0x4D36BCu;
            goto label_4d36bc;
        }
    }
    ctx->pc = 0x4D36B4u;
    // 0x4d36b4: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4D36B4u;
    {
        const bool branch_taken_0x4d36b4 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D36B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D36B4u;
        // 0x4d36b8: 0x3a220014  xori        $v0, $s1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d36b4) {
            ctx->pc = 0x4D36F0u;
            goto label_4d36f0;
        }
    }
    ctx->pc = 0x4D36BCu;
label_4d36bc:
    // 0x4d36bc: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d36bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d36c0: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d36c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d36c4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d36c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d36c8: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d36c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d36cc: 0x90640006  lbu         $a0, 0x6($v1)
    ctx->pc = 0x4d36ccu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x4d36d0: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x4d36d0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x4d36d4: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D36D4u;
    SET_GPR_U32(ctx, 31, 0x4D36DCu);
    ctx->pc = 0x4D36D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D36D4u;
    // 0x4d36d8: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D36D4u, 0x4D36DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D36DCu;
label_4d36dc:
    // 0x4d36dc: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d36dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d36e0: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4d36e0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4d36e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d36e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d36e8: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D36E8u;
    {
        const bool branch_taken_0x4d36e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D36ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D36E8u;
        // 0x4d36ec: 0x38730001  xori        $s3, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d36e8) {
            ctx->pc = 0x4D36F4u;
            goto label_4d36f4;
        }
    }
    ctx->pc = 0x4D36F0u;
label_4d36f0:
    // 0x4d36f0: 0x2c530001  sltiu       $s3, $v0, 0x1
    ctx->pc = 0x4d36f0u;
    SET_GPR_U64(ctx, 19, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4d36f4:
    // 0x4d36f4: 0x5260000c  beql        $s3, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x4D36F4u;
    {
        const bool branch_taken_0x4d36f4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d36f4) {
            ctx->pc = 0x4D36F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D36F4u;
            // 0x4d36f8: 0xc68001b0  lwc1        $f0, 0x1B0($s4) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3728u;
            goto label_4d3728;
        }
    }
    ctx->pc = 0x4D36FCu;
    // 0x4d36fc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d36fcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3700: 0x0  nop
    ctx->pc = 0x4d3700u;
    // NOP
    // 0x4d3704: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4d3704u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4d3708: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4d3708u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4d370c: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4d370cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4d3710: 0xc60101d8  lwc1        $f1, 0x1D8($s0)
    ctx->pc = 0x4d3710u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3714: 0x46000b46  mov.s       $f13, $f1
    ctx->pc = 0x4d3714u;
    ctx->f[13] = FPU_MOV_S(ctx->f[1]);
    // 0x4d3718: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D3718u;
    SET_GPR_U32(ctx, 31, 0x4D3720u);
    ctx->pc = 0x4D371Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3718u;
    // 0x4d371c: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D3718u, 0x4D3720u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3720u;
label_4d3720:
    // 0x4d3720: 0xae42000c  sw          $v0, 0xC($s2)
    ctx->pc = 0x4d3720u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 2));
    // 0x4d3724: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4d3724u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_4d3728:
    // 0x4d3728: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4d3728u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d372c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4d372cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4d3730: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3730u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d3734: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d3734u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d3738: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d3738u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d373c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d373cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3740: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d3740u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d3744: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3744u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3748: 0x45020005  bc1fl       . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3748u;
    {
        const bool branch_taken_0x4d3748 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3748) {
            ctx->pc = 0x4D374Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3748u;
            // 0x4d374c: 0xe6400010  swc1        $f0, 0x10($s2) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3760u;
            goto label_4d3760;
        }
    }
    ctx->pc = 0x4D3750u;
    // 0x4d3750: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d3750u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d3754: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3754u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3758: 0x0  nop
    ctx->pc = 0x4d3758u;
    // NOP
    // 0x4d375c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x4d375cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
label_4d3760:
    // 0x4d3760: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x4d3760u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x4d3764: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x4d3764u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3768: 0x100000bb  b           . + 4 + (0xBB << 2)
    ctx->pc = 0x4D3768u;
    {
        const bool branch_taken_0x4d3768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D376Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3768u;
        // 0x4d376c: 0xae430008  sw          $v1, 0x8($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3768) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3770u;
label_4d3770:
    // 0x4d3770: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d3770u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d3774: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3774u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3778: 0x24030014  addiu       $v1, $zero, 0x14
    ctx->pc = 0x4d3778u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d377c: 0xe6400010  swc1        $f0, 0x10($s2)
    ctx->pc = 0x4d377cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 16), bits); }
    // 0x4d3780: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d3780u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3784: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x4d3784u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d3788: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3788u;
    {
        const bool branch_taken_0x4d3788 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x4D378Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3788u;
        // 0x4d378c: 0x2442ffcd  addiu       $v0, $v0, -0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967245));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3788) {
            ctx->pc = 0x4D37A0u;
            goto label_4d37a0;
        }
    }
    ctx->pc = 0x4D3790u;
    // 0x4d3790: 0xc13ea38  jal         func_4FA8E0
    ctx->pc = 0x4D3790u;
    SET_GPR_U32(ctx, 31, 0x4D3798u);
    ctx->pc = 0x4D3794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3790u;
    // 0x4d3794: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8E0u, 0x4D3790u, 0x4D3798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3798u;
label_4d3798:
    // 0x4d3798: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3798u;
    {
        const bool branch_taken_0x4d3798 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3798u;
        // 0x4d379c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3798) {
            ctx->pc = 0x4D37B4u;
            goto label_4d37b4;
        }
    }
    ctx->pc = 0x4D37A0u;
label_4d37a0:
    // 0x4d37a0: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4d37a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4d37a4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d37a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d37a8: 0x50400002  beql        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D37A8u;
    {
        const bool branch_taken_0x4d37a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d37a8) {
            ctx->pc = 0x4D37ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D37A8u;
            // 0x4d37ac: 0x8e1001d0  lw          $s0, 0x1D0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D37B4u;
            goto label_4d37b4;
        }
    }
    ctx->pc = 0x4D37B0u;
    // 0x4d37b0: 0x8e1001c8  lw          $s0, 0x1C8($s0)
    ctx->pc = 0x4d37b0u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_4d37b4:
    // 0x4d37b4: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4d37b4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4d37b8: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4d37b8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4d37bc: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D37BCu;
    {
        const bool branch_taken_0x4d37bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D37C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D37BCu;
        // 0x4d37c0: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d37bc) {
            ctx->pc = 0x4D37C8u;
            goto label_4d37c8;
        }
    }
    ctx->pc = 0x4D37C4u;
    // 0x4d37c4: 0x508023  subu        $s0, $v0, $s0
    ctx->pc = 0x4d37c4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_4d37c8:
    // 0x4d37c8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x4d37c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d37cc: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x4d37ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x4d37d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d37d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d37d4: 0x0  nop
    ctx->pc = 0x4d37d4u;
    // NOP
    // 0x4d37d8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d37d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d37dc: 0x0  nop
    ctx->pc = 0x4d37dcu;
    // NOP
    // 0x4d37e0: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D37E0u;
    {
        const bool branch_taken_0x4d37e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D37E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D37E0u;
        // 0x4d37e4: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d37e0) {
            ctx->pc = 0x4D37F0u;
            goto label_4d37f0;
        }
    }
    ctx->pc = 0x4D37E8u;
    // 0x4d37e8: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x4D37E8u;
    {
        const bool branch_taken_0x4d37e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D37ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D37E8u;
        // 0x4d37ec: 0x3c150070  lui         $s5, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)112 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d37e8) {
            ctx->pc = 0x4D3874u;
            goto label_4d3874;
        }
    }
    ctx->pc = 0x4D37F0u;
label_4d37f0:
    // 0x4d37f0: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d37f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d37f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d37f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d37f8: 0x0  nop
    ctx->pc = 0x4d37f8u;
    // NOP
    // 0x4d37fc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d37fcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3800: 0x0  nop
    ctx->pc = 0x4d3800u;
    // NOP
    // 0x4d3804: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3804u;
    {
        const bool branch_taken_0x4d3804 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3804u;
        // 0x4d3808: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3804) {
            ctx->pc = 0x4D3814u;
            goto label_4d3814;
        }
    }
    ctx->pc = 0x4D380Cu;
    // 0x4d380c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4D380Cu;
    {
        const bool branch_taken_0x4d380c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D380Cu;
        // 0x4d3810: 0x3c150010  lui         $s5, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)16 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d380c) {
            ctx->pc = 0x4D3874u;
            goto label_4d3874;
        }
    }
    ctx->pc = 0x4D3814u;
label_4d3814:
    // 0x4d3814: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3814u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3818: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3818u;
    SET_GPR_U32(ctx, 31, 0x4D3820u);
    ctx->pc = 0x4D381Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3818u;
    // 0x4d381c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3818u, 0x4D3820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3820u;
label_4d3820:
    // 0x4d3820: 0x3c03000a  lui         $v1, 0xA
    ctx->pc = 0x4d3820u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)10 << 16));
    // 0x4d3824: 0x3463aaaa  ori         $v1, $v1, 0xAAAA
    ctx->pc = 0x4d3824u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)43690);
    // 0x4d3828: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3828u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d382c: 0x1460000b  bnez        $v1, . + 4 + (0xB << 2)
    ctx->pc = 0x4D382Cu;
    {
        const bool branch_taken_0x4d382c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D3830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D382Cu;
        // 0x4d3830: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d382c) {
            ctx->pc = 0x4D385Cu;
            goto label_4d385c;
        }
    }
    ctx->pc = 0x4D3834u;
    // 0x4d3834: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d3834u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3838: 0x3c01c0c0  lui         $at, 0xC0C0
    ctx->pc = 0x4d3838u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49344 << 16));
    // 0x4d383c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d383cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3840: 0x0  nop
    ctx->pc = 0x4d3840u;
    // NOP
    // 0x4d3844: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3844u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3848: 0x0  nop
    ctx->pc = 0x4d3848u;
    // NOP
    // 0x4d384c: 0x45000009  bc1f        . + 4 + (0x9 << 2)
    ctx->pc = 0x4D384Cu;
    {
        const bool branch_taken_0x4d384c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D384Cu;
        // 0x4d3850: 0x3c150040  lui         $s5, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d384c) {
            ctx->pc = 0x4D3874u;
            goto label_4d3874;
        }
    }
    ctx->pc = 0x4D3854u;
    // 0x4d3854: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x4D3854u;
    {
        const bool branch_taken_0x4d3854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3854u;
        // 0x4d3858: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3854) {
            ctx->pc = 0x4D3874u;
            goto label_4d3874;
        }
    }
    ctx->pc = 0x4D385Cu;
label_4d385c:
    // 0x4d385c: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x4d385cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x4d3860: 0x3c150070  lui         $s5, 0x70
    ctx->pc = 0x4d3860u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)112 << 16));
    // 0x4d3864: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d3864u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d3868: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x4d3868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x4d386c: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4d386cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4d3870: 0x62a80a  movz        $s5, $v1, $v0
    ctx->pc = 0x4d3870u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 3));
label_4d3874:
    // 0x4d3874: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4D3874u;
    SET_GPR_U32(ctx, 31, 0x4D387Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4D3874u, 0x4D387Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D387Cu;
label_4d387c:
    // 0x4d387c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4d387cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4d3880: 0x3c014100  lui         $at, 0x4100
    ctx->pc = 0x4d3880u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16640 << 16));
    // 0x4d3884: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3884u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d3888: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4d3888u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4d388c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4d388cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4d3890: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x4d3890u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x4d3894: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x4d3894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x4d3898: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4d3898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d389c: 0xc68101b4  lwc1        $f1, 0x1B4($s4)
    ctx->pc = 0x4d389cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d38a0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4d38a0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4d38a4: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d38a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d38a8: 0x0  nop
    ctx->pc = 0x4d38a8u;
    // NOP
    // 0x4d38ac: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D38ACu;
    {
        const bool branch_taken_0x4d38ac = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D38B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38ACu;
        // 0x4d38b0: 0x24030001  addiu       $v1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38ac) {
            ctx->pc = 0x4D38B8u;
            goto label_4d38b8;
        }
    }
    ctx->pc = 0x4D38B4u;
    // 0x4d38b4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x4d38b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d38b8:
    // 0x4d38b8: 0x1060004f  beqz        $v1, . + 4 + (0x4F << 2)
    ctx->pc = 0x4D38B8u;
    {
        const bool branch_taken_0x4d38b8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D38BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38B8u;
        // 0x4d38bc: 0x24130002  addiu       $s3, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38b8) {
            ctx->pc = 0x4D39F8u;
            goto label_4d39f8;
        }
    }
    ctx->pc = 0x4D38C0u;
    // 0x4d38c0: 0x16330010  bne         $s1, $s3, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D38C0u;
    {
        const bool branch_taken_0x4d38c0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 19));
        ctx->pc = 0x4D38C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38C0u;
        // 0x4d38c4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38c0) {
            ctx->pc = 0x4D3904u;
            goto label_4d3904;
        }
    }
    ctx->pc = 0x4D38C8u;
    // 0x4d38c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d38c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d38cc: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D38CCu;
    SET_GPR_U32(ctx, 31, 0x4D38D4u);
    ctx->pc = 0x4D38D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D38CCu;
    // 0x4d38d0: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D38CCu, 0x4D38D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D38D4u;
label_4d38d4:
    // 0x4d38d4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d38d4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d38d8: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d38d8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4d38dc: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d38dcu;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d38e0: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D38E0u;
    {
        const bool branch_taken_0x4d38e0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d38e0) {
            ctx->pc = 0x4D38E4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D38E0u;
            // 0x4d38e4: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D38F0u;
            goto label_4d38f0;
        }
    }
    ctx->pc = 0x4D38E8u;
    // 0x4d38e8: 0x10000040  b           . + 4 + (0x40 << 2)
    ctx->pc = 0x4D38E8u;
    {
        const bool branch_taken_0x4d38e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D38ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38E8u;
        // 0x4d38ec: 0xa251001f  sb          $s1, 0x1F($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38e8) {
            ctx->pc = 0x4D39ECu;
            goto label_4d39ec;
        }
    }
    ctx->pc = 0x4D38F0u;
label_4d38f0:
    // 0x4d38f0: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x4d38f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x4d38f4: 0x14400053  bnez        $v0, . + 4 + (0x53 << 2)
    ctx->pc = 0x4D38F4u;
    {
        const bool branch_taken_0x4d38f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D38F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38F4u;
        // 0x4d38f8: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38f4) {
            ctx->pc = 0x4D3A44u;
            goto label_4d3a44;
        }
    }
    ctx->pc = 0x4D38FCu;
    // 0x4d38fc: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x4D38FCu;
    {
        const bool branch_taken_0x4d38fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3900u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D38FCu;
        // 0x4d3900: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d38fc) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3904u;
label_4d3904:
    // 0x4d3904: 0x16220020  bne         $s1, $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x4D3904u;
    {
        const bool branch_taken_0x4d3904 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D3908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3904u;
        // 0x4d3908: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3904) {
            ctx->pc = 0x4D3988u;
            goto label_4d3988;
        }
    }
    ctx->pc = 0x4D390Cu;
    // 0x4d390c: 0x3c02003f  lui         $v0, 0x3F
    ctx->pc = 0x4d390cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
    // 0x4d3910: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d3910u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d3914: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4d3914u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4d3918: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4D3918u;
    {
        const bool branch_taken_0x4d3918 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d3918) {
            ctx->pc = 0x4D3938u;
            goto label_4d3938;
        }
    }
    ctx->pc = 0x4D3920u;
    // 0x4d3920: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4d3920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
label_4d3924:
    // 0x4d3924: 0x2c42001f  sltiu       $v0, $v0, 0x1F
    ctx->pc = 0x4d3924u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)31) ? 1 : 0);
    // 0x4d3928: 0x14400046  bnez        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x4D3928u;
    {
        const bool branch_taken_0x4d3928 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3928u;
        // 0x4d392c: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3928) {
            ctx->pc = 0x4D3A44u;
            goto label_4d3a44;
        }
    }
    ctx->pc = 0x4D3930u;
    // 0x4d3930: 0x10000049  b           . + 4 + (0x49 << 2)
    ctx->pc = 0x4D3930u;
    {
        const bool branch_taken_0x4d3930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3930u;
        // 0x4d3934: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3930) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3938u;
label_4d3938:
    // 0x4d3938: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3938u;
    SET_GPR_U32(ctx, 31, 0x4D3940u);
    ctx->pc = 0x4D393Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3938u;
    // 0x4d393c: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3938u, 0x4D3940u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3940u;
label_4d3940:
    // 0x4d3940: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x4d3940u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x4d3944: 0x3463c71b  ori         $v1, $v1, 0xC71B
    ctx->pc = 0x4d3944u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)50971);
    // 0x4d3948: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3948u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d394c: 0x10600017  beqz        $v1, . + 4 + (0x17 << 2)
    ctx->pc = 0x4D394Cu;
    {
        const bool branch_taken_0x4d394c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D394Cu;
        // 0x4d3950: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d394c) {
            ctx->pc = 0x4D39ACu;
            goto label_4d39ac;
        }
    }
    ctx->pc = 0x4D3954u;
    // 0x4d3954: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4d3954u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4d3958: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d3958u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d395c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d395cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d3960: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3960u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3964: 0x0  nop
    ctx->pc = 0x4d3964u;
    // NOP
    // 0x4d3968: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D3968u;
    {
        const bool branch_taken_0x4d3968 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3968) {
            ctx->pc = 0x4D396Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3968u;
            // 0x4d396c: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3970u;
            goto label_4d3970;
        }
    }
    ctx->pc = 0x4D3970u;
label_4d3970:
    // 0x4d3970: 0x8e420014  lw          $v0, 0x14($s2)
    ctx->pc = 0x4d3970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
    // 0x4d3974: 0x2c42002e  sltiu       $v0, $v0, 0x2E
    ctx->pc = 0x4d3974u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)46) ? 1 : 0);
    // 0x4d3978: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4D3978u;
    {
        const bool branch_taken_0x4d3978 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D397Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3978u;
        // 0x4d397c: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3978) {
            ctx->pc = 0x4D3A44u;
            goto label_4d3a44;
        }
    }
    ctx->pc = 0x4D3980u;
    // 0x4d3980: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x4D3980u;
    {
        const bool branch_taken_0x4d3980 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3980u;
        // 0x4d3984: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3980) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3988u;
label_4d3988:
    // 0x4d3988: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3988u;
    SET_GPR_U32(ctx, 31, 0x4D3990u);
    ctx->pc = 0x4D398Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3988u;
    // 0x4d398c: 0x3c050080  lui         $a1, 0x80 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)128 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3988u, 0x4D3990u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3990u;
label_4d3990:
    // 0x4d3990: 0x3c03003f  lui         $v1, 0x3F
    ctx->pc = 0x4d3990u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)63 << 16));
    // 0x4d3994: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4d3994u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4d3998: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3998u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d399c: 0x5060ffe1  beql        $v1, $zero, . + 4 + (-0x1F << 2)
    ctx->pc = 0x4D399Cu;
    {
        const bool branch_taken_0x4d399c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x4d399c) {
            ctx->pc = 0x4D39A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D399Cu;
            // 0x4d39a0: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3924u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d3924;
        }
    }
    ctx->pc = 0x4D39A4u;
    // 0x4d39a4: 0x1000ffe4  b           . + 4 + (-0x1C << 2)
    ctx->pc = 0x4D39A4u;
    {
        const bool branch_taken_0x4d39a4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D39A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D39A4u;
        // 0x4d39a8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d39a4) {
            ctx->pc = 0x4D3938u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d3938;
        }
    }
    ctx->pc = 0x4D39ACu;
label_4d39ac:
    // 0x4d39ac: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4d39acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4d39b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d39b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d39b4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d39b4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d39b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d39b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d39bc: 0x0  nop
    ctx->pc = 0x4d39bcu;
    // NOP
    // 0x4d39c0: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D39C0u;
    {
        const bool branch_taken_0x4d39c0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d39c0) {
            ctx->pc = 0x4D39C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D39C0u;
            // 0x4d39c4: 0xae400010  sw          $zero, 0x10($s2) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 18), 16), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D39C8u;
            goto label_4d39c8;
        }
    }
    ctx->pc = 0x4D39C8u;
label_4d39c8:
    // 0x4d39c8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d39c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d39cc: 0x3c01c0a0  lui         $at, 0xC0A0
    ctx->pc = 0x4d39ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49312 << 16));
    // 0x4d39d0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d39d0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d39d4: 0x0  nop
    ctx->pc = 0x4d39d4u;
    // NOP
    // 0x4d39d8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d39d8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d39dc: 0x0  nop
    ctx->pc = 0x4d39dcu;
    // NOP
    // 0x4d39e0: 0x45000018  bc1f        . + 4 + (0x18 << 2)
    ctx->pc = 0x4D39E0u;
    {
        const bool branch_taken_0x4d39e0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D39E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D39E0u;
        // 0x4d39e4: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d39e0) {
            ctx->pc = 0x4D3A44u;
            goto label_4d3a44;
        }
    }
    ctx->pc = 0x4D39E8u;
    // 0x4d39e8: 0xa253001f  sb          $s3, 0x1F($s2)
    ctx->pc = 0x4d39e8u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 31), (uint8_t)GPR_U32(ctx, 19));
label_4d39ec:
    // 0x4d39ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d39ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d39f0: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x4D39F0u;
    {
        const bool branch_taken_0x4d39f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D39F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D39F0u;
        // 0x4d39f4: 0xa240001e  sb          $zero, 0x1E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 30), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d39f0) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D39F8u;
label_4d39f8:
    // 0x4d39f8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d39f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d39fc: 0x3c01c110  lui         $at, 0xC110
    ctx->pc = 0x4d39fcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49424 << 16));
    // 0x4d3a00: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3a00u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3a04: 0x0  nop
    ctx->pc = 0x4d3a04u;
    // NOP
    // 0x4d3a08: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3a08u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3a0c: 0x0  nop
    ctx->pc = 0x4d3a0cu;
    // NOP
    // 0x4d3a10: 0x45010011  bc1t        . + 4 + (0x11 << 2)
    ctx->pc = 0x4D3A10u;
    {
        const bool branch_taken_0x4d3a10 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3A14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3A10u;
        // 0x4d3a14: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3a10) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3A18u;
    // 0x4d3a18: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4d3a18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3a1c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3A1Cu;
    SET_GPR_U32(ctx, 31, 0x4D3A24u);
    ctx->pc = 0x4D3A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3A1Cu;
    // 0x4d3a20: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3A1Cu, 0x4D3A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3A24u;
label_4d3a24:
    // 0x4d3a24: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4d3a24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4d3a28: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3a28u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d3a2c: 0x5460ffbd  bnel        $v1, $zero, . + 4 + (-0x43 << 2)
    ctx->pc = 0x4D3A2Cu;
    {
        const bool branch_taken_0x4d3a2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d3a2c) {
            ctx->pc = 0x4D3A30u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3A2Cu;
            // 0x4d3a30: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3924u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d3924;
        }
    }
    ctx->pc = 0x4D3A34u;
    // 0x4d3a34: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4d3a34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4d3a38: 0x5622ffba  bnel        $s1, $v0, . + 4 + (-0x46 << 2)
    ctx->pc = 0x4D3A38u;
    {
        const bool branch_taken_0x4d3a38 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d3a38) {
            ctx->pc = 0x4D3A3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3A38u;
            // 0x4d3a3c: 0x8e420014  lw          $v0, 0x14($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3924u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4d3924;
        }
    }
    ctx->pc = 0x4D3A40u;
    // 0x4d3a40: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4d3a40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
label_4d3a44:
    // 0x4d3a44: 0xae55000c  sw          $s5, 0xC($s2)
    ctx->pc = 0x4d3a44u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 12), GPR_U32(ctx, 21));
    // 0x4d3a48: 0xae420008  sw          $v0, 0x8($s2)
    ctx->pc = 0x4d3a48u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 8), GPR_U32(ctx, 2));
    // 0x4d3a4c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3A4Cu;
    {
        const bool branch_taken_0x4d3a4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3A4Cu;
        // 0x4d3a50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3a4c) {
            ctx->pc = 0x4D3A58u;
            goto label_4d3a58;
        }
    }
    ctx->pc = 0x4D3A54u;
label_4d3a54:
    // 0x4d3a54: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d3a54u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d3a58:
    // 0x4d3a58: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4d3a58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d3a5c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4d3a5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d3a60: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4d3a60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d3a64: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4d3a64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d3a68: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4d3a68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d3a6c: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4d3a6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d3a70: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x4d3a70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4d3a74: 0x3e00008  jr          $ra
    ctx->pc = 0x4D3A74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D3A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3A74u;
        // 0x4d3a78: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D3A74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D3A7Cu;
    // 0x4d3a7c: 0x0  nop
    ctx->pc = 0x4d3a7cu;
    // NOP
    // 0x4d3a80: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x4d3a80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x4d3a84: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4d3a84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4d3a88: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4d3a88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4d3a8c: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x4d3a8cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3a90: 0x26930150  addiu       $s3, $s4, 0x150
    ctx->pc = 0x4d3a90u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 20), 336));
    // 0x4d3a94: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4d3a94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4d3a98: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4d3a98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4d3a9c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4d3a9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4d3aa0: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4d3aa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4d3aa4: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4d3aa4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4d3aa8: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D3AA8u;
    SET_GPR_U32(ctx, 31, 0x4D3AB0u);
    ctx->pc = 0x4D3AACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3AA8u;
    // 0x4d3aac: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D3AA8u, 0x4D3AB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3AB0u;
label_4d3ab0:
    // 0x4d3ab0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4d3ab0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3ab4: 0x120000dd  beqz        $s0, . + 4 + (0xDD << 2)
    ctx->pc = 0x4D3AB4u;
    {
        const bool branch_taken_0x4d3ab4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3AB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3AB4u;
        // 0x4d3ab8: 0x260501b0  addiu       $a1, $s0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3ab4) {
            ctx->pc = 0x4D3E2Cu;
            goto label_4d3e2c;
        }
    }
    ctx->pc = 0x4D3ABCu;
    // 0x4d3abc: 0xa260001e  sb          $zero, 0x1E($s3)
    ctx->pc = 0x4d3abcu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 30), (uint8_t)GPR_U32(ctx, 0));
    // 0x4d3ac0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4d3ac0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3ac4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x4d3ac4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3ac8: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4D3AC8u;
    SET_GPR_U32(ctx, 31, 0x4D3AD0u);
    ctx->pc = 0x4D3ACCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3AC8u;
    // 0x4d3acc: 0x268601b0  addiu       $a2, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4D3AC8u, 0x4D3AD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3AD0u;
label_4d3ad0:
    // 0x4d3ad0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4d3ad0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4d3ad4: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D3AD4u;
    SET_GPR_U32(ctx, 31, 0x4D3ADCu);
    ctx->pc = 0x4D3AD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3AD4u;
    // 0x4d3ad8: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D3AD4u, 0x4D3ADCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3ADCu;
label_4d3adc:
    // 0x4d3adc: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d3adcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3ae0: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x4d3ae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x4d3ae4: 0x90630000  lbu         $v1, 0x0($v1)
    ctx->pc = 0x4d3ae4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4d3ae8: 0x306400ff  andi        $a0, $v1, 0xFF
    ctx->pc = 0x4d3ae8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x4d3aec: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3AECu;
    {
        const bool branch_taken_0x4d3aec = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D3AF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3AECu;
        // 0x4d3af0: 0x2462ffcd  addiu       $v0, $v1, -0x33 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967245));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3aec) {
            ctx->pc = 0x4D3B04u;
            goto label_4d3b04;
        }
    }
    ctx->pc = 0x4D3AF4u;
    // 0x4d3af4: 0xc13ea38  jal         func_4FA8E0
    ctx->pc = 0x4D3AF4u;
    SET_GPR_U32(ctx, 31, 0x4D3AFCu);
    ctx->pc = 0x4D3AF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3AF4u;
    // 0x4d3af8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FA8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FA8E0u, 0x4D3AF4u, 0x4D3AFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3AFCu;
label_4d3afc:
    // 0x4d3afc: 0x100000cc  b           . + 4 + (0xCC << 2)
    ctx->pc = 0x4D3AFCu;
    {
        const bool branch_taken_0x4d3afc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3AFCu;
        // 0x4d3b00: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3afc) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3B04u;
label_4d3b04:
    // 0x4d3b04: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x4d3b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4d3b08: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4d3b08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4d3b0c: 0x54400010  bnel        $v0, $zero, . + 4 + (0x10 << 2)
    ctx->pc = 0x4D3B0Cu;
    {
        const bool branch_taken_0x4d3b0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4d3b0c) {
            ctx->pc = 0x4D3B10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3B0Cu;
            // 0x4d3b10: 0x8e0401c8  lw          $a0, 0x1C8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3B50u;
            goto label_4d3b50;
        }
    }
    ctx->pc = 0x4D3B14u;
    // 0x4d3b14: 0x24020029  addiu       $v0, $zero, 0x29
    ctx->pc = 0x4d3b14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4d3b18: 0x14820003  bne         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3B18u;
    {
        const bool branch_taken_0x4d3b18 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D3B1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B18u;
        // 0x4d3b1c: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b18) {
            ctx->pc = 0x4D3B28u;
            goto label_4d3b28;
        }
    }
    ctx->pc = 0x4D3B20u;
    // 0x4d3b20: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x4D3B20u;
    {
        const bool branch_taken_0x4d3b20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B20u;
        // 0x4d3b24: 0x3c040040  lui         $a0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b20) {
            ctx->pc = 0x4D3B50u;
            goto label_4d3b50;
        }
    }
    ctx->pc = 0x4D3B28u;
label_4d3b28:
    // 0x4d3b28: 0x3c013cd5  lui         $at, 0x3CD5
    ctx->pc = 0x4d3b28u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15573 << 16));
    // 0x4d3b2c: 0x3421200c  ori         $at, $at, 0x200C
    ctx->pc = 0x4d3b2cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8204);
    // 0x4d3b30: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d3b30u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d3b34: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x4d3b34u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d3b38: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4d3b38u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4d3b3c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d3b3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3b40: 0x0  nop
    ctx->pc = 0x4d3b40u;
    // NOP
    // 0x4d3b44: 0x45020002  bc1fl       . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3B44u;
    {
        const bool branch_taken_0x4d3b44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3b44) {
            ctx->pc = 0x4D3B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3B44u;
            // 0x4d3b48: 0x8e0401d0  lw          $a0, 0x1D0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3B50u;
            goto label_4d3b50;
        }
    }
    ctx->pc = 0x4D3B4Cu;
    // 0x4d3b4c: 0x8e0401c8  lw          $a0, 0x1C8($s0)
    ctx->pc = 0x4d3b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
label_4d3b50:
    // 0x4d3b50: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x4d3b50u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x4d3b54: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x4d3b54u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x4d3b58: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3B58u;
    {
        const bool branch_taken_0x4d3b58 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3B5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B58u;
        // 0x4d3b5c: 0x3c020100  lui         $v0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b58) {
            ctx->pc = 0x4D3B64u;
            goto label_4d3b64;
        }
    }
    ctx->pc = 0x4D3B60u;
    // 0x4d3b60: 0x442023  subu        $a0, $v0, $a0
    ctx->pc = 0x4d3b60u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
label_4d3b64:
    // 0x4d3b64: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3B64u;
    SET_GPR_U32(ctx, 31, 0x4D3B6Cu);
    ctx->pc = 0x4D3B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3B64u;
    // 0x4d3b68: 0x3c050040  lui         $a1, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3B64u, 0x4D3B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3B6Cu;
label_4d3b6c:
    // 0x4d3b6c: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d3b6cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d3b70: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4d3b70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4d3b74: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3b74u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d3b78: 0x10600048  beqz        $v1, . + 4 + (0x48 << 2)
    ctx->pc = 0x4D3B78u;
    {
        const bool branch_taken_0x4d3b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B78u;
        // 0x4d3b7c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b78) {
            ctx->pc = 0x4D3C9Cu;
            goto label_4d3c9c;
        }
    }
    ctx->pc = 0x4D3B80u;
    // 0x4d3b80: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d3b80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3b84: 0x24030013  addiu       $v1, $zero, 0x13
    ctx->pc = 0x4d3b84u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    // 0x4d3b88: 0x90440000  lbu         $a0, 0x0($v0)
    ctx->pc = 0x4d3b88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d3b8c: 0x10830006  beq         $a0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3B8Cu;
    {
        const bool branch_taken_0x4d3b8c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 3));
        ctx->pc = 0x4D3B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B8Cu;
        // 0x4d3b90: 0x90510004  lbu         $s1, 0x4($v0) (Delay Slot)
        SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b8c) {
            ctx->pc = 0x4D3BA8u;
            goto label_4d3ba8;
        }
    }
    ctx->pc = 0x4D3B94u;
    // 0x4d3b94: 0x2402005a  addiu       $v0, $zero, 0x5A
    ctx->pc = 0x4d3b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
    // 0x4d3b98: 0x10820003  beq         $a0, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3B98u;
    {
        const bool branch_taken_0x4d3b98 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D3B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3B98u;
        // 0x4d3b9c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3b98) {
            ctx->pc = 0x4D3BA8u;
            goto label_4d3ba8;
        }
    }
    ctx->pc = 0x4D3BA0u;
    // 0x4d3ba0: 0x14820023  bne         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x4D3BA0u;
    {
        const bool branch_taken_0x4d3ba0 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x4d3ba0) {
            ctx->pc = 0x4D3C30u;
            goto label_4d3c30;
        }
    }
    ctx->pc = 0x4D3BA8u;
label_4d3ba8:
    // 0x4d3ba8: 0xc6000150  lwc1        $f0, 0x150($s0)
    ctx->pc = 0x4d3ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 336)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3bac: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4d3bacu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3bb0: 0x27a40030  addiu       $a0, $sp, 0x30
    ctx->pc = 0x4d3bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4d3bb4: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x4d3bb4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x4d3bb8: 0xc6010154  lwc1        $f1, 0x154($s0)
    ctx->pc = 0x4d3bb8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 340)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3bbc: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x4D3BBCu;
    SET_GPR_U32(ctx, 31, 0x4D3BC4u);
    ctx->pc = 0x4D3BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3BBCu;
    // 0x4d3bc0: 0xe7a10034  swc1        $f1, 0x34($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x4D3BBCu, 0x4D3BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3BC4u;
label_4d3bc4:
    // 0x4d3bc4: 0x3c0141c8  lui         $at, 0x41C8
    ctx->pc = 0x4d3bc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16840 << 16));
    // 0x4d3bc8: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d3bc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d3bcc: 0x0  nop
    ctx->pc = 0x4d3bccu;
    // NOP
    // 0x4d3bd0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3bd0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3bd4: 0x0  nop
    ctx->pc = 0x4d3bd4u;
    // NOP
    // 0x4d3bd8: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x4D3BD8u;
    {
        const bool branch_taken_0x4d3bd8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3BD8u;
        // 0x4d3bdc: 0x24020013  addiu       $v0, $zero, 0x13 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3bd8) {
            ctx->pc = 0x4D3C30u;
            goto label_4d3c30;
        }
    }
    ctx->pc = 0x4D3BE0u;
    // 0x4d3be0: 0x12220005  beq         $s1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3BE0u;
    {
        const bool branch_taken_0x4d3be0 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D3BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3BE0u;
        // 0x4d3be4: 0x2402005a  addiu       $v0, $zero, 0x5A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 90));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3be0) {
            ctx->pc = 0x4D3BF8u;
            goto label_4d3bf8;
        }
    }
    ctx->pc = 0x4D3BE8u;
    // 0x4d3be8: 0x12220003  beq         $s1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3BE8u;
    {
        const bool branch_taken_0x4d3be8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x4D3BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3BE8u;
        // 0x4d3bec: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3be8) {
            ctx->pc = 0x4D3BF8u;
            goto label_4d3bf8;
        }
    }
    ctx->pc = 0x4D3BF0u;
    // 0x4d3bf0: 0x1622000e  bne         $s1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x4D3BF0u;
    {
        const bool branch_taken_0x4d3bf0 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4D3BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3BF0u;
        // 0x4d3bf4: 0x3a220014  xori        $v0, $s1, 0x14 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ (uint64_t)(uint16_t)20);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3bf0) {
            ctx->pc = 0x4D3C2Cu;
            goto label_4d3c2c;
        }
    }
    ctx->pc = 0x4D3BF8u;
label_4d3bf8:
    // 0x4d3bf8: 0x8e03031c  lw          $v1, 0x31C($s0)
    ctx->pc = 0x4d3bf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3bfc: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x4d3bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x4d3c00: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4d3c00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4d3c04: 0x3c050040  lui         $a1, 0x40
    ctx->pc = 0x4d3c04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)64 << 16));
    // 0x4d3c08: 0x90640006  lbu         $a0, 0x6($v1)
    ctx->pc = 0x4d3c08u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 6)));
    // 0x4d3c0c: 0x42440  sll         $a0, $a0, 17
    ctx->pc = 0x4d3c0cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 17));
    // 0x4d3c10: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4D3C10u;
    SET_GPR_U32(ctx, 31, 0x4D3C18u);
    ctx->pc = 0x4D3C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3C10u;
    // 0x4d3c14: 0x822024  and         $a0, $a0, $v0 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4D3C10u, 0x4D3C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3C18u;
label_4d3c18:
    // 0x4d3c18: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x4d3c18u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x4d3c1c: 0x34635555  ori         $v1, $v1, 0x5555
    ctx->pc = 0x4d3c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21845);
    // 0x4d3c20: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4d3c20u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4d3c24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3C24u;
    {
        const bool branch_taken_0x4d3c24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3C24u;
        // 0x4d3c28: 0x38720001  xori        $s2, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3c24) {
            ctx->pc = 0x4D3C30u;
            goto label_4d3c30;
        }
    }
    ctx->pc = 0x4D3C2Cu;
label_4d3c2c:
    // 0x4d3c2c: 0x2c520001  sltiu       $s2, $v0, 0x1
    ctx->pc = 0x4d3c2cu;
    SET_GPR_U64(ctx, 18, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4d3c30:
    // 0x4d3c30: 0x1240007f  beqz        $s2, . + 4 + (0x7F << 2)
    ctx->pc = 0x4D3C30u;
    {
        const bool branch_taken_0x4d3c30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3C30u;
        // 0x4d3c34: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3c30) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3C38u;
    // 0x4d3c38: 0xc68001b0  lwc1        $f0, 0x1B0($s4)
    ctx->pc = 0x4d3c38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3c3c: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4d3c3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3c40: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4d3c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4d3c44: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d3c48: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4d3c48u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4d3c4c: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x4d3c4cu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x4d3c50: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x4d3c50u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3c54: 0x0  nop
    ctx->pc = 0x4d3c54u;
    // NOP
    // 0x4d3c58: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x4D3C58u;
    {
        const bool branch_taken_0x4d3c58 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3c58) {
            ctx->pc = 0x4D3C5Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3C58u;
            // 0x4d3c5c: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3C60u;
            goto label_4d3c60;
        }
    }
    ctx->pc = 0x4D3C60u;
label_4d3c60:
    // 0x4d3c60: 0x1240000c  beqz        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x4D3C60u;
    {
        const bool branch_taken_0x4d3c60 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3C60u;
        // 0x4d3c64: 0xc781c884  lwc1        $f1, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3c60) {
            ctx->pc = 0x4D3C94u;
            goto label_4d3c94;
        }
    }
    ctx->pc = 0x4D3C68u;
    // 0x4d3c68: 0x3c0300c0  lui         $v1, 0xC0
    ctx->pc = 0x4d3c68u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)192 << 16));
    // 0x4d3c6c: 0x3c013e35  lui         $at, 0x3E35
    ctx->pc = 0x4d3c6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15925 << 16));
    // 0x4d3c70: 0x34217d4b  ori         $at, $at, 0x7D4B
    ctx->pc = 0x4d3c70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32075);
    // 0x4d3c74: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3c74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d3c78: 0xc60001cc  lwc1        $f0, 0x1CC($s0)
    ctx->pc = 0x4d3c78u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3c7c: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d3c7cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d3c80: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4d3c80u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4d3c84: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x4d3c84u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x4d3c88: 0x8e0201d0  lw          $v0, 0x1D0($s0)
    ctx->pc = 0x4d3c88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
    // 0x4d3c8c: 0xae630008  sw          $v1, 0x8($s3)
    ctx->pc = 0x4d3c8cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 3));
    // 0x4d3c90: 0xae62000c  sw          $v0, 0xC($s3)
    ctx->pc = 0x4d3c90u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
label_4d3c94:
    // 0x4d3c94: 0x10000066  b           . + 4 + (0x66 << 2)
    ctx->pc = 0x4D3C94u;
    {
        const bool branch_taken_0x4d3c94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3C94u;
        // 0x4d3c98: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3c94) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3C9Cu;
label_4d3c9c:
    // 0x4d3c9c: 0xc60101d8  lwc1        $f1, 0x1D8($s0)
    ctx->pc = 0x4d3c9cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3ca0: 0x3c0141f0  lui         $at, 0x41F0
    ctx->pc = 0x4d3ca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16880 << 16));
    // 0x4d3ca4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4d3ca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4d3ca8: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x4d3ca8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3cac: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x4d3cacu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x4d3cb0: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4d3cb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4d3cb4: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x4d3cb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x4d3cb8: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x4d3cb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x4d3cbc: 0x46000085  abs.s       $f2, $f0
    ctx->pc = 0x4d3cbcu;
    ctx->f[2] = FPU_ABS_S(ctx->f[0]);
    // 0x4d3cc0: 0x46021834  c.lt.s      $f3, $f2
    ctx->pc = 0x4d3cc0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[3], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3cc4: 0x0  nop
    ctx->pc = 0x4d3cc4u;
    // NOP
    // 0x4d3cc8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3CC8u;
    {
        const bool branch_taken_0x4d3cc8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3CCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3CC8u;
        // 0x4d3ccc: 0xe7a00000  swc1        $f0, 0x0($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3cc8) {
            ctx->pc = 0x4D3CE4u;
            goto label_4d3ce4;
        }
    }
    ctx->pc = 0x4D3CD0u;
    // 0x4d3cd0: 0x8e02031c  lw          $v0, 0x31C($s0)
    ctx->pc = 0x4d3cd0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x4d3cd4: 0x24040029  addiu       $a0, $zero, 0x29
    ctx->pc = 0x4d3cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 41));
    // 0x4d3cd8: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x4d3cd8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4d3cdc: 0x14640054  bne         $v1, $a0, . + 4 + (0x54 << 2)
    ctx->pc = 0x4D3CDCu;
    {
        const bool branch_taken_0x4d3cdc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        ctx->pc = 0x4D3CE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3CDCu;
        // 0x4d3ce0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3cdc) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3CE4u;
label_4d3ce4:
    // 0x4d3ce4: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x4d3ce4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4d3ce8: 0x3c01c000  lui         $at, 0xC000
    ctx->pc = 0x4d3ce8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49152 << 16));
    // 0x4d3cec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3cecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3cf0: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d3cf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d3cf4: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x4d3cf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x4d3cf8: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3CF8u;
    {
        const bool branch_taken_0x4d3cf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D3CFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3CF8u;
        // 0x4d3cfc: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3cf8) {
            ctx->pc = 0x4D3D08u;
            goto label_4d3d08;
        }
    }
    ctx->pc = 0x4D3D00u;
    // 0x4d3d00: 0x3c01c020  lui         $at, 0xC020
    ctx->pc = 0x4d3d00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49184 << 16));
    // 0x4d3d04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3d04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d3d08:
    // 0x4d3d08: 0x0  nop
    ctx->pc = 0x4d3d08u;
    // NOP
    // 0x4d3d0c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3d0cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3d10: 0x0  nop
    ctx->pc = 0x4d3d10u;
    // NOP
    // 0x4d3d14: 0x45010046  bc1t        . + 4 + (0x46 << 2)
    ctx->pc = 0x4D3D14u;
    {
        const bool branch_taken_0x4d3d14 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3D18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3D14u;
        // 0x4d3d18: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3d14) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3D1Cu;
    // 0x4d3d1c: 0x3c01c0e0  lui         $at, 0xC0E0
    ctx->pc = 0x4d3d1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49376 << 16));
    // 0x4d3d20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3d20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3d24: 0x0  nop
    ctx->pc = 0x4d3d24u;
    // NOP
    // 0x4d3d28: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3d28u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3d2c: 0x0  nop
    ctx->pc = 0x4d3d2cu;
    // NOP
    // 0x4d3d30: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3D30u;
    {
        const bool branch_taken_0x4d3d30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3d30) {
            ctx->pc = 0x4D3D4Cu;
            goto label_4d3d4c;
        }
    }
    ctx->pc = 0x4D3D38u;
    // 0x4d3d38: 0xc183808  jal         func_60E020
    ctx->pc = 0x4D3D38u;
    SET_GPR_U32(ctx, 31, 0x4D3D40u);
    ctx->pc = 0x60E020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60E020u, 0x4D3D38u, 0x4D3D40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3D40u;
label_4d3d40:
    // 0x4d3d40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4d3d40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d3d44: 0x5443003a  bnel        $v0, $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x4D3D44u;
    {
        const bool branch_taken_0x4d3d44 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x4d3d44) {
            ctx->pc = 0x4D3D48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3D44u;
            // 0x4d3d48: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3D4Cu;
label_4d3d4c:
    // 0x4d3d4c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x4D3D4Cu;
    SET_GPR_U32(ctx, 31, 0x4D3D54u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x4D3D4Cu, 0x4D3D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3D54u;
label_4d3d54:
    // 0x4d3d54: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x4d3d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3d58: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4D3D58u;
    SET_GPR_U32(ctx, 31, 0x4D3D60u);
    ctx->pc = 0x4D3D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3D58u;
    // 0x4d3d5c: 0x27a50010  addiu       $a1, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4D3D58u, 0x4D3D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3D60u;
label_4d3d60:
    // 0x4d3d60: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x4d3d60u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x4d3d64: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x4d3d64u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3d68: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x4d3d68u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4d3d6c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x4d3d6cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x4d3d70: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3d70u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3d74: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d3d74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d3d78: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4D3D78u;
    {
        const bool branch_taken_0x4d3d78 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3D78u;
        // 0x4d3d7c: 0x30420001  andi        $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3d78) {
            ctx->pc = 0x4D3D94u;
            goto label_4d3d94;
        }
    }
    ctx->pc = 0x4D3D80u;
    // 0x4d3d80: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x4d3d80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x4d3d84: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4D3D84u;
    {
        const bool branch_taken_0x4d3d84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4D3D88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3D84u;
        // 0x4d3d88: 0x8e0201d0  lw          $v0, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3d84) {
            ctx->pc = 0x4D3D9Cu;
            goto label_4d3d9c;
        }
    }
    ctx->pc = 0x4D3D8Cu;
    // 0x4d3d8c: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x4D3D8Cu;
    {
        const bool branch_taken_0x4d3d8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3D90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3D8Cu;
        // 0x4d3d90: 0x3c05000a  lui         $a1, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)10 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3d8c) {
            ctx->pc = 0x4D3DC4u;
            goto label_4d3dc4;
        }
    }
    ctx->pc = 0x4D3D94u;
label_4d3d94:
    // 0x4d3d94: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x4D3D94u;
    {
        const bool branch_taken_0x4d3d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3D94u;
        // 0x4d3d98: 0x8e0201d0  lw          $v0, 0x1D0($s0) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 464)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3d94) {
            ctx->pc = 0x4D3DC0u;
            goto label_4d3dc0;
        }
    }
    ctx->pc = 0x4D3D9Cu;
label_4d3d9c:
    // 0x4d3d9c: 0x3c05fff5  lui         $a1, 0xFFF5
    ctx->pc = 0x4d3d9cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65525 << 16));
    // 0x4d3da0: 0x34a55556  ori         $a1, $a1, 0x5556
    ctx->pc = 0x4d3da0u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21846);
    // 0x4d3da4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d3da4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d3da8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d3da8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d3dac: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x4d3dacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4d3db0: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D3DB0u;
    SET_GPR_U32(ctx, 31, 0x4D3DB8u);
    ctx->pc = 0x4D3DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3DB0u;
    // 0x4d3db4: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D3DB0u, 0x4D3DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3DB8u;
label_4d3db8:
    // 0x4d3db8: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4D3DB8u;
    {
        const bool branch_taken_0x4d3db8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3DBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3DB8u;
        // 0x4d3dbc: 0xc7ac0024  lwc1        $f12, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3db8) {
            ctx->pc = 0x4D3DE0u;
            goto label_4d3de0;
        }
    }
    ctx->pc = 0x4D3DC0u;
label_4d3dc0:
    // 0x4d3dc0: 0x3c05000a  lui         $a1, 0xA
    ctx->pc = 0x4d3dc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)10 << 16));
label_4d3dc4:
    // 0x4d3dc4: 0x34a5aaaa  ori         $a1, $a1, 0xAAAA
    ctx->pc = 0x4d3dc4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)43690);
    // 0x4d3dc8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4d3dc8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4d3dcc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4d3dccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4d3dd0: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x4d3dd0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x4d3dd4: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x4D3DD4u;
    SET_GPR_U32(ctx, 31, 0x4D3DDCu);
    ctx->pc = 0x4D3DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3DD4u;
    // 0x4d3dd8: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x4D3DD4u, 0x4D3DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3DDCu;
label_4d3ddc:
    // 0x4d3ddc: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4d3ddcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
label_4d3de0:
    // 0x4d3de0: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4D3DE0u;
    SET_GPR_U32(ctx, 31, 0x4D3DE8u);
    ctx->pc = 0x4D3DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3DE0u;
    // 0x4d3de4: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4D3DE0u, 0x4D3DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3DE8u;
label_4d3de8:
    // 0x4d3de8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d3de8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3dec: 0x3c01c080  lui         $at, 0xC080
    ctx->pc = 0x4d3decu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49280 << 16));
    // 0x4d3df0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3df0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3df4: 0x0  nop
    ctx->pc = 0x4d3df4u;
    // NOP
    // 0x4d3df8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3df8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3dfc: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4d3dfcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4d3e00: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4d3e00u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4d3e04: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3e04u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3e08: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4D3E08u;
    {
        const bool branch_taken_0x4d3e08 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3E0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3E08u;
        // 0x4d3e0c: 0xae62000c  sw          $v0, 0xC($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 12), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3e08) {
            ctx->pc = 0x4D3E18u;
            goto label_4d3e18;
        }
    }
    ctx->pc = 0x4D3E10u;
    // 0x4d3e10: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x4d3e10u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x4d3e14: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3e14u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
label_4d3e18:
    // 0x4d3e18: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4d3e18u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4d3e1c: 0xe6600010  swc1        $f0, 0x10($s3)
    ctx->pc = 0x4d3e1cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    // 0x4d3e20: 0xae620008  sw          $v0, 0x8($s3)
    ctx->pc = 0x4d3e20u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 8), GPR_U32(ctx, 2));
    // 0x4d3e24: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3E24u;
    {
        const bool branch_taken_0x4d3e24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3E24u;
        // 0x4d3e28: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3e24) {
            ctx->pc = 0x4D3E30u;
            goto label_4d3e30;
        }
    }
    ctx->pc = 0x4D3E2Cu;
label_4d3e2c:
    // 0x4d3e2c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d3e2cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d3e30:
    // 0x4d3e30: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4d3e30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4d3e34: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4d3e34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4d3e38: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4d3e38u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4d3e3c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4d3e3cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4d3e40: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4d3e40u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4d3e44: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4d3e44u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4d3e48: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4d3e48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4d3e4c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D3E4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D3E50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3E4Cu;
        // 0x4d3e50: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D3E4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D3E54u;
    // 0x4d3e54: 0x0  nop
    ctx->pc = 0x4d3e54u;
    // NOP
    // 0x4d3e58: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4d3e58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4d3e5c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4d3e5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4d3e60: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x4d3e60u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4d3e64: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4d3e64u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4d3e68: 0x26300150  addiu       $s0, $s1, 0x150
    ctx->pc = 0x4d3e68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 336));
    // 0x4d3e6c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4d3e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4d3e70: 0xc14df20  jal         func_537C80
    ctx->pc = 0x4D3E70u;
    SET_GPR_U32(ctx, 31, 0x4D3E78u);
    ctx->pc = 0x4D3E74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3E70u;
    // 0x4d3e74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x4D3E70u, 0x4D3E78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3E78u;
label_4d3e78:
    // 0x4d3e78: 0x10400028  beqz        $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x4D3E78u;
    {
        const bool branch_taken_0x4d3e78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3E78u;
        // 0x4d3e7c: 0x244501b0  addiu       $a1, $v0, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3e78) {
            ctx->pc = 0x4D3F1Cu;
            goto label_4d3f1c;
        }
    }
    ctx->pc = 0x4D3E80u;
    // 0x4d3e80: 0x262601b0  addiu       $a2, $s1, 0x1B0
    ctx->pc = 0x4d3e80u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x4d3e84: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4D3E84u;
    SET_GPR_U32(ctx, 31, 0x4D3E8Cu);
    ctx->pc = 0x4D3E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4D3E84u;
    // 0x4d3e88: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4D3E84u, 0x4D3E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4D3E8Cu;
label_4d3e8c:
    // 0x4d3e8c: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4d3e8cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4d3e90: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4d3e90u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4d3e94: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4d3e94u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4d3e98: 0x46001005  abs.s       $f0, $f2
    ctx->pc = 0x4d3e98u;
    ctx->f[0] = FPU_ABS_S(ctx->f[2]);
    // 0x4d3e9c: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4d3e9cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3ea0: 0x0  nop
    ctx->pc = 0x4d3ea0u;
    // NOP
    // 0x4d3ea4: 0x4501001e  bc1t        . + 4 + (0x1E << 2)
    ctx->pc = 0x4D3EA4u;
    {
        const bool branch_taken_0x4d3ea4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3EA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3EA4u;
        // 0x4d3ea8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3ea4) {
            ctx->pc = 0x4D3F20u;
            goto label_4d3f20;
        }
    }
    ctx->pc = 0x4D3EACu;
    // 0x4d3eac: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4d3eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4d3eb0: 0x3c01c040  lui         $at, 0xC040
    ctx->pc = 0x4d3eb0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49216 << 16));
    // 0x4d3eb4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3eb4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3eb8: 0x0  nop
    ctx->pc = 0x4d3eb8u;
    // NOP
    // 0x4d3ebc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4d3ebcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3ec0: 0x0  nop
    ctx->pc = 0x4d3ec0u;
    // NOP
    // 0x4d3ec4: 0x45030017  bc1tl       . + 4 + (0x17 << 2)
    ctx->pc = 0x4D3EC4u;
    {
        const bool branch_taken_0x4d3ec4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4d3ec4) {
            ctx->pc = 0x4D3EC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4D3EC4u;
            // 0x4d3ec8: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4D3F24u;
            goto label_4d3f24;
        }
    }
    ctx->pc = 0x4D3ECCu;
    // 0x4d3ecc: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x4d3eccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4d3ed0: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x4d3ed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x4d3ed4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x4D3ED4u;
    {
        const bool branch_taken_0x4d3ed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3ED4u;
        // 0x4d3ed8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3ed4) {
            ctx->pc = 0x4D3F20u;
            goto label_4d3f20;
        }
    }
    ctx->pc = 0x4D3EDCu;
    // 0x4d3edc: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4d3edcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3ee0: 0x0  nop
    ctx->pc = 0x4d3ee0u;
    // NOP
    // 0x4d3ee4: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x4d3ee4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4d3ee8: 0x0  nop
    ctx->pc = 0x4d3ee8u;
    // NOP
    // 0x4d3eec: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3EECu;
    {
        const bool branch_taken_0x4d3eec = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4D3EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3EECu;
        // 0x4d3ef0: 0x3c020070  lui         $v0, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)112 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3eec) {
            ctx->pc = 0x4D3EF8u;
            goto label_4d3ef8;
        }
    }
    ctx->pc = 0x4D3EF4u;
    // 0x4d3ef4: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x4d3ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
label_4d3ef8:
    // 0x4d3ef8: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x4d3ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
    // 0x4d3efc: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x4d3efcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x4d3f00: 0x3c013ea8  lui         $at, 0x3EA8
    ctx->pc = 0x4d3f00u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16040 << 16));
    // 0x4d3f04: 0x3421f5c3  ori         $at, $at, 0xF5C3
    ctx->pc = 0x4d3f04u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)62915);
    // 0x4d3f08: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4d3f08u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4d3f0c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x4d3f0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x4d3f10: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4d3f10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4d3f14: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4D3F14u;
    {
        const bool branch_taken_0x4d3f14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4D3F18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3F14u;
        // 0x4d3f18: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4d3f14) {
            ctx->pc = 0x4D3F20u;
            goto label_4d3f20;
        }
    }
    ctx->pc = 0x4D3F1Cu;
label_4d3f1c:
    // 0x4d3f1c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4d3f1cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4d3f20:
    // 0x4d3f20: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4d3f20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_4d3f24:
    // 0x4d3f24: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4d3f24u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4d3f28: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x4d3f28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4d3f2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4D3F2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4D3F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4D3F2Cu;
        // 0x4d3f30: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4D3F2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4D3F34u;
    // 0x4d3f34: 0x0  nop
    ctx->pc = 0x4d3f34u;
    // NOP
}
