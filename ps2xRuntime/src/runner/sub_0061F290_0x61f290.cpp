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

// Function: sub_0061F290
// Address: 0x61f290 - 0x61f478
void sub_0061F290_0x61f290(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0061F290_0x61f290");
#endif

    switch (ctx->pc) {
        case 0x61f2c4u: goto label_61f2c4;
        case 0x61f2dcu: goto label_61f2dc;
        case 0x61f2f4u: goto label_61f2f4;
        case 0x61f304u: goto label_61f304;
        case 0x61f310u: goto label_61f310;
        case 0x61f328u: goto label_61f328;
        case 0x61f358u: goto label_61f358;
        case 0x61f378u: goto label_61f378;
        case 0x61f38cu: goto label_61f38c;
        case 0x61f3a4u: goto label_61f3a4;
        case 0x61f3b0u: goto label_61f3b0;
        case 0x61f3ccu: goto label_61f3cc;
        case 0x61f3d8u: goto label_61f3d8;
        case 0x61f3e4u: goto label_61f3e4;
        default: break;
    }

    ctx->pc = 0x61f290u;

    // 0x61f290: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x61f290u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x61f294: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x61f294u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x61f298: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x61f298u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x61f29c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x61f29cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f2a0: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x61f2a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x61f2a4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x61f2a4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x61f2a8: 0xffbf0070  sd          $ra, 0x70($sp)
    ctx->pc = 0x61f2a8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 31));
    // 0x61f2ac: 0x8e420004  lw          $v0, 0x4($s2)
    ctx->pc = 0x61f2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
    // 0x61f2b0: 0x90430f79  lbu         $v1, 0xF79($v0)
    ctx->pc = 0x61f2b0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 3961)));
    // 0x61f2b4: 0x14600068  bnez        $v1, . + 4 + (0x68 << 2)
    ctx->pc = 0x61F2B4u;
    {
        const bool branch_taken_0x61f2b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x61F2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F2B4u;
        // 0x61f2b8: 0xa0982d  daddu       $s3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x61f2b4) {
            ctx->pc = 0x61F458u;
            goto label_61f458;
        }
    }
    ctx->pc = 0x61F2BCu;
    // 0x61f2bc: 0xc187d1e  jal         func_61F478
    ctx->pc = 0x61F2BCu;
    SET_GPR_U32(ctx, 31, 0x61F2C4u);
    ctx->pc = 0x61F478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F478u, 0x61F2BCu, 0x61F2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F2C4u;
label_61f2c4:
    // 0x61f2c4: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x61f2c4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x61f2c8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61f2c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f2cc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x61f2ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f2d0: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x61f2d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x61f2d4: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x61F2D4u;
    SET_GPR_U32(ctx, 31, 0x61F2DCu);
    ctx->pc = 0x61F2D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F2D4u;
    // 0x61f2d8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x61F2D4u, 0x61F2DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F2DCu;
label_61f2dc:
    // 0x61f2dc: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x61f2dcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x61f2e0: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x61f2e0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f2e4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61f2e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f2e8: 0x2405000d  addiu       $a1, $zero, 0xD
    ctx->pc = 0x61f2e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x61f2ec: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x61F2ECu;
    SET_GPR_U32(ctx, 31, 0x61F2F4u);
    ctx->pc = 0x61F2F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F2ECu;
    // 0x61f2f0: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x61F2ECu, 0x61F2F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F2F4u;
label_61f2f4:
    // 0x61f2f4: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x61f2f4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f2f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61f2f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f2fc: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x61F2FCu;
    SET_GPR_U32(ctx, 31, 0x61F304u);
    ctx->pc = 0x61F300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F2FCu;
    // 0x61f300: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x61F2FCu, 0x61F304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F304u;
label_61f304:
    // 0x61f304: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61f304u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f308: 0xc1fcdc0  jal         func_7F3700
    ctx->pc = 0x61F308u;
    SET_GPR_U32(ctx, 31, 0x61F310u);
    ctx->pc = 0x61F30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F308u;
    // 0x61f30c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3700u, 0x61F308u, 0x61F310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F310u;
label_61f310:
    // 0x61f310: 0x3c013d23  lui         $at, 0x3D23
    ctx->pc = 0x61f310u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15651 << 16));
    // 0x61f314: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x61f314u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x61f318: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x61f318u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61f31c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61f31cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f320: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x61F320u;
    SET_GPR_U32(ctx, 31, 0x61F328u);
    ctx->pc = 0x61F324u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F320u;
    // 0x61f324: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x61F320u, 0x61F328u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F328u;
label_61f328:
    // 0x61f328: 0x266201d8  addiu       $v0, $s3, 0x1D8
    ctx->pc = 0x61f328u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), 472));
    // 0x61f32c: 0xc66101d8  lwc1        $f1, 0x1D8($s3)
    ctx->pc = 0x61f32cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 472)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f330: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x61f330u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f334: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x61f334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f338: 0xc4420008  lwc1        $f2, 0x8($v0)
    ctx->pc = 0x61f338u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x61f33c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x61f33cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f340: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x61f340u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x61f344: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x61f344u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x61f348: 0xe7a10000  swc1        $f1, 0x0($sp)
    ctx->pc = 0x61f348u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x61f34c: 0xe7a00004  swc1        $f0, 0x4($sp)
    ctx->pc = 0x61f34cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x61f350: 0xc1fcdde  jal         func_7F3778
    ctx->pc = 0x61F350u;
    SET_GPR_U32(ctx, 31, 0x61F358u);
    ctx->pc = 0x61F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F350u;
    // 0x61f354: 0xe7a20008  swc1        $f2, 0x8($sp) (Delay Slot)
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3778u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3778u, 0x61F350u, 0x61F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F358u;
label_61f358:
    // 0x61f358: 0x3c013e19  lui         $at, 0x3E19
    ctx->pc = 0x61f358u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15897 << 16));
    // 0x61f35c: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x61f35cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x61f360: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x61f360u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x61f364: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x61f364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f368: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x61f368u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f36c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x61f36cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f370: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x61F370u;
    SET_GPR_U32(ctx, 31, 0x61F378u);
    ctx->pc = 0x61F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F370u;
    // 0x61f374: 0xe7a00008  swc1        $f0, 0x8($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 8), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x61F370u, 0x61F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F378u;
label_61f378:
    // 0x61f378: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x61f378u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x61f37c: 0x27a70040  addiu       $a3, $sp, 0x40
    ctx->pc = 0x61f37cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x61f380: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x61f380u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f384: 0xc14dff4  jal         func_537FD0
    ctx->pc = 0x61F384u;
    SET_GPR_U32(ctx, 31, 0x61F38Cu);
    ctx->pc = 0x61F388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F384u;
    // 0x61f388: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537FD0u, 0x61F384u, 0x61F38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F38Cu;
label_61f38c:
    // 0x61f38c: 0x27b00050  addiu       $s0, $sp, 0x50
    ctx->pc = 0x61f38cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x61f390: 0x8fa50048  lw          $a1, 0x48($sp)
    ctx->pc = 0x61f390u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 72)));
    // 0x61f394: 0x8fa60044  lw          $a2, 0x44($sp)
    ctx->pc = 0x61f394u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 68)));
    // 0x61f398: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61f398u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f39c: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x61F39Cu;
    SET_GPR_U32(ctx, 31, 0x61F3A4u);
    ctx->pc = 0x61F3A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F39Cu;
    // 0x61f3a0: 0x8fa70040  lw          $a3, 0x40($sp) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x61F39Cu, 0x61F3A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F3A4u;
label_61f3a4:
    // 0x61f3a4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61f3a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f3a8: 0xc1f4b3a  jal         func_7D2CE8
    ctx->pc = 0x61F3A8u;
    SET_GPR_U32(ctx, 31, 0x61F3B0u);
    ctx->pc = 0x61F3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F3A8u;
    // 0x61f3ac: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2CE8u, 0x61F3A8u, 0x61F3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F3B0u;
label_61f3b0:
    // 0x61f3b0: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x61f3b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x61f3b4: 0x3c07fffb  lui         $a3, 0xFFFB
    ctx->pc = 0x61f3b4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)65531 << 16));
    // 0x61f3b8: 0x3406b60b  ori         $a2, $zero, 0xB60B
    ctx->pc = 0x61f3b8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)46603);
    // 0x61f3bc: 0x34e7bbbc  ori         $a3, $a3, 0xBBBC
    ctx->pc = 0x61f3bcu;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)48060);
    // 0x61f3c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61f3c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f3c4: 0xc1f4da4  jal         func_7D3690
    ctx->pc = 0x61F3C4u;
    SET_GPR_U32(ctx, 31, 0x61F3CCu);
    ctx->pc = 0x61F3C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F3C4u;
    // 0x61f3c8: 0x2405a4fb  addiu       $a1, $zero, -0x5B05 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294943995));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D3690u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D3690u, 0x61F3C4u, 0x61F3CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F3CCu;
label_61f3cc:
    // 0x61f3cc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x61f3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61f3d0: 0xc1f4b3a  jal         func_7D2CE8
    ctx->pc = 0x61F3D0u;
    SET_GPR_U32(ctx, 31, 0x61F3D8u);
    ctx->pc = 0x61F3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F3D0u;
    // 0x61f3d4: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D2CE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D2CE8u, 0x61F3D0u, 0x61F3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F3D8u;
label_61f3d8:
    // 0x61f3d8: 0x8f849cd0  lw          $a0, -0x6330($gp)
    ctx->pc = 0x61f3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f3dc: 0xc1243cc  jal         func_490F30
    ctx->pc = 0x61F3DCu;
    SET_GPR_U32(ctx, 31, 0x61F3E4u);
    ctx->pc = 0x61F3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x61F3DCu;
    // 0x61f3e0: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x490F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x490F30u, 0x61F3DCu, 0x61F3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61F3E4u;
label_61f3e4:
    // 0x61f3e4: 0xc7a00010  lwc1        $f0, 0x10($sp)
    ctx->pc = 0x61f3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f3e8: 0x8f829cd0  lw          $v0, -0x6330($gp)
    ctx->pc = 0x61f3e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941904)));
    // 0x61f3ec: 0xe4400008  swc1        $f0, 0x8($v0)
    ctx->pc = 0x61f3ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x61f3f0: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x61f3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f3f4: 0xe441000c  swc1        $f1, 0xC($v0)
    ctx->pc = 0x61f3f4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 12), bits); }
    // 0x61f3f8: 0xc7a00018  lwc1        $f0, 0x18($sp)
    ctx->pc = 0x61f3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f3fc: 0xe4400010  swc1        $f0, 0x10($v0)
    ctx->pc = 0x61f3fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 16), bits); }
    // 0x61f400: 0xc7a10050  lwc1        $f1, 0x50($sp)
    ctx->pc = 0x61f400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f404: 0xe4410014  swc1        $f1, 0x14($v0)
    ctx->pc = 0x61f404u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 20), bits); }
    // 0x61f408: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x61f408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f40c: 0xe4400018  swc1        $f0, 0x18($v0)
    ctx->pc = 0x61f40cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 24), bits); }
    // 0x61f410: 0xc7a10058  lwc1        $f1, 0x58($sp)
    ctx->pc = 0x61f410u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 88)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f414: 0xe441001c  swc1        $f1, 0x1C($v0)
    ctx->pc = 0x61f414u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 28), bits); }
    // 0x61f418: 0xc7a0005c  lwc1        $f0, 0x5C($sp)
    ctx->pc = 0x61f418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f41c: 0xe4400020  swc1        $f0, 0x20($v0)
    ctx->pc = 0x61f41cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 32), bits); }
    // 0x61f420: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x61f420u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f424: 0xe4410040  swc1        $f1, 0x40($v0)
    ctx->pc = 0x61f424u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 64), bits); }
    // 0x61f428: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x61f428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f42c: 0xe4400044  swc1        $f0, 0x44($v0)
    ctx->pc = 0x61f42cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 68), bits); }
    // 0x61f430: 0xc7a10008  lwc1        $f1, 0x8($sp)
    ctx->pc = 0x61f430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f434: 0xe4410048  swc1        $f1, 0x48($v0)
    ctx->pc = 0x61f434u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 72), bits); }
    // 0x61f438: 0xc7a00060  lwc1        $f0, 0x60($sp)
    ctx->pc = 0x61f438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f43c: 0xe440004c  swc1        $f0, 0x4C($v0)
    ctx->pc = 0x61f43cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 76), bits); }
    // 0x61f440: 0xc7a10064  lwc1        $f1, 0x64($sp)
    ctx->pc = 0x61f440u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f444: 0xe4410050  swc1        $f1, 0x50($v0)
    ctx->pc = 0x61f444u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 80), bits); }
    // 0x61f448: 0xc7a00068  lwc1        $f0, 0x68($sp)
    ctx->pc = 0x61f448u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x61f44c: 0xe4400054  swc1        $f0, 0x54($v0)
    ctx->pc = 0x61f44cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 84), bits); }
    // 0x61f450: 0xc7a1006c  lwc1        $f1, 0x6C($sp)
    ctx->pc = 0x61f450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x61f454: 0xe4410058  swc1        $f1, 0x58($v0)
    ctx->pc = 0x61f454u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 88), bits); }
label_61f458:
    // 0x61f458: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x61f458u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x61f45c: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x61f45cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x61f460: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x61f460u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x61f464: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x61f464u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x61f468: 0xdfbf0070  ld          $ra, 0x70($sp)
    ctx->pc = 0x61f468u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x61f46c: 0x3e00008  jr          $ra
    ctx->pc = 0x61F46Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x61F470u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x61F46Cu;
        // 0x61f470: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x61F46Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61F474u;
    // 0x61f474: 0x0  nop
    ctx->pc = 0x61f474u;
    // NOP
}
