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

// Function: sub_0062F330
// Address: 0x62f330 - 0x62f518
void sub_0062F330_0x62f330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062F330_0x62f330");
#endif

    switch (ctx->pc) {
        case 0x62f3a0u: goto label_62f3a0;
        case 0x62f3b4u: goto label_62f3b4;
        case 0x62f3c0u: goto label_62f3c0;
        case 0x62f3e8u: goto label_62f3e8;
        case 0x62f3f0u: goto label_62f3f0;
        case 0x62f3f8u: goto label_62f3f8;
        case 0x62f418u: goto label_62f418;
        case 0x62f424u: goto label_62f424;
        case 0x62f430u: goto label_62f430;
        case 0x62f444u: goto label_62f444;
        case 0x62f484u: goto label_62f484;
        default: break;
    }

    ctx->pc = 0x62f330u;

    // 0x62f330: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x62f330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x62f334: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62f334u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62f338: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x62f338u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x62f33c: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x62f33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x62f340: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x62f340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x62f344: 0xa0f02d  daddu       $fp, $a1, $zero
    ctx->pc = 0x62f344u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f348: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x62f348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x62f34c: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x62f34cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62f350: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x62f350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x62f354: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x62f354u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f358: 0xe7b700f8  swc1        $f23, 0xF8($sp)
    ctx->pc = 0x62f358u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x62f35c: 0x249401b0  addiu       $s4, $a0, 0x1B0
    ctx->pc = 0x62f35cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x62f360: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x62f360u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x62f364: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x62f364u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f368: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x62f368u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x62f36c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x62f36cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x62f370: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x62f370u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f374: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x62f374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x62f378: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x62f378u;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x62f37c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x62f37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x62f380: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x62f380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x62f384: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x62f384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x62f388: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x62f388u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x62f38c: 0xe7b80100  swc1        $f24, 0x100($sp)
    ctx->pc = 0x62f38cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x62f390: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x62f390u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x62f394: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x62f394u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x62f398: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x62F398u;
    SET_GPR_U32(ctx, 31, 0x62F3A0u);
    ctx->pc = 0x62F39Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F398u;
    // 0x62f39c: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x62F398u, 0x62F3A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F3A0u;
label_62f3a0:
    // 0x62f3a0: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x62f3a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x62f3a4: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x62f3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x62f3a8: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62f3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62f3ac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62F3ACu;
    SET_GPR_U32(ctx, 31, 0x62F3B4u);
    ctx->pc = 0x62F3B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F3ACu;
    // 0x62f3b0: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62F3ACu, 0x62F3B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F3B4u;
label_62f3b4:
    // 0x62f3b4: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x62f3b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x62f3b8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62F3B8u;
    SET_GPR_U32(ctx, 31, 0x62F3C0u);
    ctx->pc = 0x62F3BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F3B8u;
    // 0x62f3bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62F3B8u, 0x62F3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F3C0u;
label_62f3c0:
    // 0x62f3c0: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x62F3C0u;
    {
        const bool branch_taken_0x62f3c0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x62F3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F3C0u;
        // 0x62f3c4: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f3c0) {
            ctx->pc = 0x62F3CCu;
            goto label_62f3cc;
        }
    }
    ctx->pc = 0x62F3C8u;
    // 0x62f3c8: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x62f3c8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_62f3cc:
    // 0x62f3cc: 0x3c160035  lui         $s6, 0x35
    ctx->pc = 0x62f3ccu;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)53 << 16));
    // 0x62f3d0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62f3d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62f3d4: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x62f3d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x62f3d8: 0xa82d  daddu       $s5, $zero, $zero
    ctx->pc = 0x62f3d8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f3dc: 0x36d65554  ori         $s6, $s6, 0x5554
    ctx->pc = 0x62f3dcu;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)21844);
    // 0x62f3e0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62f3e0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f3e4: 0x0  nop
    ctx->pc = 0x62f3e4u;
    // NOP
label_62f3e8:
    // 0x62f3e8: 0x26b70001  addiu       $s7, $s5, 0x1
    ctx->pc = 0x62f3e8u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 21), 1));
    // 0x62f3ec: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x62f3ecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_62f3f0:
    // 0x62f3f0: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62F3F0u;
    SET_GPR_U32(ctx, 31, 0x62F3F8u);
    ctx->pc = 0x62F3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F3F0u;
    // 0x62f3f4: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62F3F0u, 0x62F3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F3F8u;
label_62f3f8:
    // 0x62f3f8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62f3f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f3fc: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x62f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x62f400: 0x12220029  beq         $s1, $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x62F400u;
    {
        const bool branch_taken_0x62f400 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62F404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F400u;
        // 0x62f404: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f400) {
            ctx->pc = 0x62F4A8u;
            goto label_62f4a8;
        }
    }
    ctx->pc = 0x62F408u;
    // 0x62f408: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62f408u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62f40c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62f40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f410: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x62F410u;
    SET_GPR_U32(ctx, 31, 0x62F418u);
    ctx->pc = 0x62F414u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F410u;
    // 0x62f414: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x62F410u, 0x62F418u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F418u;
label_62f418:
    // 0x62f418: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62f418u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62f41c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62F41Cu;
    SET_GPR_U32(ctx, 31, 0x62F424u);
    ctx->pc = 0x62F420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F41Cu;
    // 0x62f420: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62F41Cu, 0x62F424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F424u;
label_62f424:
    // 0x62f424: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x62f424u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x62f428: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62F428u;
    SET_GPR_U32(ctx, 31, 0x62F430u);
    ctx->pc = 0x62F42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F428u;
    // 0x62f42c: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62F428u, 0x62F430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F430u;
label_62f430:
    // 0x62f430: 0x2c2102a  slt         $v0, $s6, $v0
    ctx->pc = 0x62f430u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 22) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62f434: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x62F434u;
    {
        const bool branch_taken_0x62f434 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F434u;
        // 0x62f438: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f434) {
            ctx->pc = 0x62F4ACu;
            goto label_62f4ac;
        }
    }
    ctx->pc = 0x62F43Cu;
    // 0x62f43c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x62F43Cu;
    SET_GPR_U32(ctx, 31, 0x62F444u);
    ctx->pc = 0x62F440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F43Cu;
    // 0x62f440: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x62F43Cu, 0x62F444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F444u;
label_62f444:
    // 0x62f444: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62f444u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62f448: 0x4616a800  add.s       $f0, $f21, $f22
    ctx->pc = 0x62f448u;
    ctx->f[0] = FPU_ADD_S(ctx->f[21], ctx->f[22]);
    // 0x62f44c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x62f44cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f450: 0x0  nop
    ctx->pc = 0x62f450u;
    // NOP
    // 0x62f454: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x62F454u;
    {
        const bool branch_taken_0x62f454 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F454u;
        // 0x62f458: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f454) {
            ctx->pc = 0x62F4ACu;
            goto label_62f4ac;
        }
    }
    ctx->pc = 0x62F45Cu;
    // 0x62f45c: 0x4617a034  c.lt.s      $f20, $f23
    ctx->pc = 0x62f45cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[23])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f460: 0x0  nop
    ctx->pc = 0x62f460u;
    // NOP
    // 0x62f464: 0x45000011  bc1f        . + 4 + (0x11 << 2)
    ctx->pc = 0x62F464u;
    {
        const bool branch_taken_0x62f464 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F464u;
        // 0x62f468: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f464) {
            ctx->pc = 0x62F4ACu;
            goto label_62f4ac;
        }
    }
    ctx->pc = 0x62F46Cu;
    // 0x62f46c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62f46cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f470: 0x3c0282d  daddu       $a1, $fp, $zero
    ctx->pc = 0x62f470u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f474: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x62f474u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f478: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x62f478u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x62f47c: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x62F47Cu;
    SET_GPR_U32(ctx, 31, 0x62F484u);
    ctx->pc = 0x62F480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F47Cu;
    // 0x62f480: 0x27a90024  addiu       $t1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x62F47Cu, 0x62F484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F484u;
label_62f484:
    // 0x62f484: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x62f484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62f488: 0x46180034  c.lt.s      $f0, $f24
    ctx->pc = 0x62f488u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f48c: 0x0  nop
    ctx->pc = 0x62f48cu;
    // NOP
    // 0x62f490: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x62F490u;
    {
        const bool branch_taken_0x62f490 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F494u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F490u;
        // 0x62f494: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f490) {
            ctx->pc = 0x62F4ACu;
            goto label_62f4ac;
        }
    }
    ctx->pc = 0x62F498u;
    // 0x62f498: 0x4600a5c6  mov.s       $f23, $f20
    ctx->pc = 0x62f498u;
    ctx->f[23] = FPU_MOV_S(ctx->f[20]);
    // 0x62f49c: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x62F49Cu;
    {
        const bool branch_taken_0x62f49c = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x62F4A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F49Cu;
        // 0x62f4a0: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f49c) {
            ctx->pc = 0x62F4ACu;
            goto label_62f4ac;
        }
    }
    ctx->pc = 0x62F4A4u;
    // 0x62f4a4: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x62f4a4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
label_62f4a8:
    // 0x62f4a8: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x62f4a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_62f4ac:
    // 0x62f4ac: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x62f4acu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62f4b0: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x62f4b0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62f4b4: 0x1460ffce  bnez        $v1, . + 4 + (-0x32 << 2)
    ctx->pc = 0x62F4B4u;
    {
        const bool branch_taken_0x62f4b4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F4B4u;
        // 0x62f4b8: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f4b4) {
            ctx->pc = 0x62F3F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62f3f0;
        }
    }
    ctx->pc = 0x62F4BCu;
    // 0x62f4bc: 0x32f500ff  andi        $s5, $s7, 0xFF
    ctx->pc = 0x62f4bcu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 23) & (uint64_t)(uint16_t)255);
    // 0x62f4c0: 0x2ea20002  sltiu       $v0, $s5, 0x2
    ctx->pc = 0x62f4c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62f4c4: 0x1440ffc8  bnez        $v0, . + 4 + (-0x38 << 2)
    ctx->pc = 0x62F4C4u;
    {
        const bool branch_taken_0x62f4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F4C4u;
        // 0x62f4c8: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f4c4) {
            ctx->pc = 0x62F3E8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62f3e8;
        }
    }
    ctx->pc = 0x62F4CCu;
    // 0x62f4cc: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x62f4ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62f4d0: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x62f4d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x62f4d4: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x62f4d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62f4d8: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x62f4d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62f4dc: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x62f4dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62f4e0: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x62f4e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62f4e4: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x62f4e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62f4e8: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x62f4e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62f4ec: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x62f4ecu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62f4f0: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x62f4f0u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62f4f4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x62f4f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62f4f8: 0xc7b80100  lwc1        $f24, 0x100($sp)
    ctx->pc = 0x62f4f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x62f4fc: 0xc7b700f8  lwc1        $f23, 0xF8($sp)
    ctx->pc = 0x62f4fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x62f500: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x62f500u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62f504: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x62f504u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62f508: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x62f508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62f50c: 0x3e00008  jr          $ra
    ctx->pc = 0x62F50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62F510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F50Cu;
        // 0x62f510: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62F50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62F514u;
    // 0x62f514: 0x0  nop
    ctx->pc = 0x62f514u;
    // NOP
}
