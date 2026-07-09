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

// Function: FUN_0076e328
// Address: 0x76e328 - 0x76e5f8
void FUN_0076e328_0x76e328(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076e328_0x76e328");
#endif

    switch (ctx->pc) {
        case 0x76e380u: goto label_76e380;
        case 0x76e3a8u: goto label_76e3a8;
        case 0x76e3bcu: goto label_76e3bc;
        case 0x76e3f0u: goto label_76e3f0;
        case 0x76e428u: goto label_76e428;
        case 0x76e458u: goto label_76e458;
        case 0x76e4b0u: goto label_76e4b0;
        case 0x76e4d0u: goto label_76e4d0;
        case 0x76e560u: goto label_76e560;
        default: break;
    }

    ctx->pc = 0x76e328u;

    // 0x76e328: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x76e328u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x76e32c: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x76e32cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x76e330: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x76e330u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x76e334: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x76e334u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x76e338: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x76e338u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x76e33c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76e33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e340: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x76e340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x76e344: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x76e344u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e348: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x76e348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x76e34c: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x76e34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x76e350: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x76e350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x76e354: 0x7fb60050  sq          $s6, 0x50($sp)
    ctx->pc = 0x76e354u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 22));
    // 0x76e358: 0x7fb70040  sq          $s7, 0x40($sp)
    ctx->pc = 0x76e358u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 23));
    // 0x76e35c: 0x7fbe0030  sq          $fp, 0x30($sp)
    ctx->pc = 0x76e35cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 30));
    // 0x76e360: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x76e360u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x76e364: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x76e364u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x76e368: 0xafa50018  sw          $a1, 0x18($sp)
    ctx->pc = 0x76e368u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 5));
    // 0x76e36c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x76e36cu;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x1000D000u));
    // 0x76e370: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x76e370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x76e374: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x76E374u;
    {
        const bool branch_taken_0x76e374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E374u;
        // 0x76e378: 0x3c031000  lui         $v1, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e374) {
            ctx->pc = 0x76E39Cu;
            goto label_76e39c;
        }
    }
    ctx->pc = 0x76E37Cu;
    // 0x76e37c: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x76e37cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
label_76e380:
    // 0x76e380: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x76e380u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x76e384: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x76e384u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x76e388: 0x0  nop
    ctx->pc = 0x76e388u;
    // NOP
    // 0x76e38c: 0x0  nop
    ctx->pc = 0x76e38cu;
    // NOP
    // 0x76e390: 0x0  nop
    ctx->pc = 0x76e390u;
    // NOP
    // 0x76e394: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76E394u;
    {
        const bool branch_taken_0x76e394 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76e394) {
            ctx->pc = 0x76E380u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76e380;
        }
    }
    ctx->pc = 0x76E39Cu;
label_76e39c:
    // 0x76e39c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x76e39cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e3a0: 0xc207e88  jal         func_81FA20
    ctx->pc = 0x76E3A0u;
    SET_GPR_U32(ctx, 31, 0x76E3A8u);
    ctx->pc = 0x76E3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E3A0u;
    // 0x76e3a4: 0x3c177000  lui         $s7, 0x7000 (Delay Slot)
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)28672 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81FA20u, 0x76E3A0u, 0x76E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E3A8u;
label_76e3a8:
    // 0x76e3a8: 0x3c1e0091  lui         $fp, 0x91
    ctx->pc = 0x76e3a8u;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)145 << 16));
    // 0x76e3ac: 0x8fdef3b0  lw          $fp, -0xC50($fp)
    ctx->pc = 0x76e3acu;
    SET_GPR_S32(ctx, 30, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e3b0: 0x27c20010  addiu       $v0, $fp, 0x10
    ctx->pc = 0x76e3b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 16));
    // 0x76e3b4: 0xc2065d6  jal         func_819758
    ctx->pc = 0x76E3B4u;
    SET_GPR_U32(ctx, 31, 0x76E3BCu);
    ctx->pc = 0x76E3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E3B4u;
    // 0x76e3b8: 0xaf821c40  sw          $v0, 0x1C40($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x819758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x819758u, 0x76E3B4u, 0x76E3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E3BCu;
label_76e3bc:
    // 0x76e3bc: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x76e3bcu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e3c0: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x76e3c0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x76e3c4: 0x8c42f3b0  lw          $v0, -0xC50($v0)
    ctx->pc = 0x76e3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e3c8: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x76e3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x76e3cc: 0x12400071  beqz        $s2, . + 4 + (0x71 << 2)
    ctx->pc = 0x76E3CCu;
    {
        const bool branch_taken_0x76e3cc = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E3D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E3CCu;
        // 0x76e3d0: 0xaf821c40  sw          $v0, 0x1C40($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 7232), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e3cc) {
            ctx->pc = 0x76E594u;
            goto label_76e594;
        }
    }
    ctx->pc = 0x76E3D4u;
    // 0x76e3d4: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x76e3d4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x76e3d8: 0x3c151000  lui         $s5, 0x1000
    ctx->pc = 0x76e3d8u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)4096 << 16));
    // 0x76e3dc: 0x3442d010  ori         $v0, $v0, 0xD010
    ctx->pc = 0x76e3dcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53264);
    // 0x76e3e0: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76e3e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76e3e4: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x76e3e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x76e3e8: 0xafa2001c  sw          $v0, 0x1C($sp)
    ctx->pc = 0x76e3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 28), GPR_U32(ctx, 2));
    // 0x76e3ec: 0x36b5d000  ori         $s5, $s5, 0xD000
    ctx->pc = 0x76e3ecu;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)53248);
label_76e3f0:
    // 0x76e3f0: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x76e3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x76e3f4: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x76E3F4u;
    {
        const bool branch_taken_0x76e3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x76e3f4) {
            ctx->pc = 0x76E3F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x76E3F4u;
            // 0x76e3f8: 0x8e110000  lw          $s1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x76E410u;
            goto label_76e410;
        }
    }
    ctx->pc = 0x76E3FCu;
    // 0x76e3fc: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x76e3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x76e400: 0x26130034  addiu       $s3, $s0, 0x34
    ctx->pc = 0x76e400u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
    // 0x76e404: 0x10400060  beqz        $v0, . + 4 + (0x60 << 2)
    ctx->pc = 0x76E404u;
    {
        const bool branch_taken_0x76e404 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E408u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E404u;
        // 0x76e408: 0x2654ffff  addiu       $s4, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e404) {
            ctx->pc = 0x76E588u;
            goto label_76e588;
        }
    }
    ctx->pc = 0x76E40Cu;
    // 0x76e40c: 0x8e110000  lw          $s1, 0x0($s0)
    ctx->pc = 0x76e40cu;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_76e410:
    // 0x76e410: 0x27a50010  addiu       $a1, $sp, 0x10
    ctx->pc = 0x76e410u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x76e414: 0xe7b40010  swc1        $f20, 0x10($sp)
    ctx->pc = 0x76e414u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x76e418: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x76e418u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x76e41c: 0xe7b40014  swc1        $f20, 0x14($sp)
    ctx->pc = 0x76e41cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x76e420: 0xc1db44c  jal         func_76D130
    ctx->pc = 0x76E420u;
    SET_GPR_U32(ctx, 31, 0x76E428u);
    ctx->pc = 0x76E424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E420u;
    // 0x76e424: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D130u, 0x76E420u, 0x76E428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E428u;
label_76e428:
    // 0x76e428: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x76e428u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x76e42c: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x76E42Cu;
    {
        const bool branch_taken_0x76e42c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E430u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E42Cu;
        // 0x76e430: 0x3c087000  lui         $t0, 0x7000 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)28672 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e42c) {
            ctx->pc = 0x76E484u;
            goto label_76e484;
        }
    }
    ctx->pc = 0x76E434u;
    // 0x76e434: 0x8e070028  lw          $a3, 0x28($s0)
    ctx->pc = 0x76e434u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 40)));
    // 0x76e438: 0x3c047000  lui         $a0, 0x7000
    ctx->pc = 0x76e438u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)28672 << 16));
    // 0x76e43c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x76e43cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x76e440: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x76e440u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e444: 0xc7ad0014  lwc1        $f13, 0x14($sp)
    ctx->pc = 0x76e444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x76e448: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x76e448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x76e44c: 0x44817000  mtc1        $at, $f14
    ctx->pc = 0x76e44cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[14], &bits, sizeof(bits)); }
    // 0x76e450: 0xc1db506  jal         func_76D418
    ctx->pc = 0x76E450u;
    SET_GPR_U32(ctx, 31, 0x76E458u);
    ctx->pc = 0x76E454u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E450u;
    // 0x76e454: 0x8fa60018  lw          $a2, 0x18($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D418u, 0x76E450u, 0x76E458u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E458u;
label_76e458:
    // 0x76e458: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x76e458u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e45c: 0x3c026000  lui         $v0, 0x6000
    ctx->pc = 0x76e45cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24576 << 16));
    // 0x76e460: 0xad000008  sw          $zero, 0x8($t0)
    ctx->pc = 0x76e460u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 8), GPR_U32(ctx, 0));
    // 0x76e464: 0xfd020000  sd          $v0, 0x0($t0)
    ctx->pc = 0x76e464u;
    WRITE64(ADD32(GPR_U32(ctx, 8), 0), GPR_U64(ctx, 2));
    // 0x76e468: 0xad00000c  sw          $zero, 0xC($t0)
    ctx->pc = 0x76e468u;
    WRITE32(ADD32(GPR_U32(ctx, 8), 12), GPR_U32(ctx, 0));
    // 0x76e46c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x76e46cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x76e470: 0x8c63f3b0  lw          $v1, -0xC50($v1)
    ctx->pc = 0x76e470u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e474: 0x25080010  addiu       $t0, $t0, 0x10
    ctx->pc = 0x76e474u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 16));
    // 0x76e478: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x76e478u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x76e47c: 0xac430004  sw          $v1, 0x4($v0)
    ctx->pc = 0x76e47cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 3));
    // 0x76e480: 0xae000014  sw          $zero, 0x14($s0)
    ctx->pc = 0x76e480u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 0));
label_76e484:
    // 0x76e484: 0x8e020018  lw          $v0, 0x18($s0)
    ctx->pc = 0x76e484u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x76e488: 0x2654ffff  addiu       $s4, $s2, -0x1
    ctx->pc = 0x76e488u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x76e48c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x76E48Cu;
    {
        const bool branch_taken_0x76e48c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E48Cu;
        // 0x76e490: 0x26130034  addiu       $s3, $s0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 16), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e48c) {
            ctx->pc = 0x76E504u;
            goto label_76e504;
        }
    }
    ctx->pc = 0x76E494u;
    // 0x76e494: 0x100202d  daddu       $a0, $t0, $zero
    ctx->pc = 0x76e494u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e498: 0x8e07002c  lw          $a3, 0x2C($s0)
    ctx->pc = 0x76e498u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
    // 0x76e49c: 0xc7ac0010  lwc1        $f12, 0x10($sp)
    ctx->pc = 0x76e49cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x76e4a0: 0x3a0402d  daddu       $t0, $sp, $zero
    ctx->pc = 0x76e4a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e4a4: 0x8fa60018  lw          $a2, 0x18($sp)
    ctx->pc = 0x76e4a4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
    // 0x76e4a8: 0xc1db476  jal         func_76D1D8
    ctx->pc = 0x76E4A8u;
    SET_GPR_U32(ctx, 31, 0x76E4B0u);
    ctx->pc = 0x76E4ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76E4A8u;
    // 0x76e4ac: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76D1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76D1D8u, 0x76E4A8u, 0x76E4B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76E4B0u;
label_76e4b0:
    // 0x76e4b0: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x76e4b0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e4b4: 0x12c00013  beqz        $s6, . + 4 + (0x13 << 2)
    ctx->pc = 0x76E4B4u;
    {
        const bool branch_taken_0x76e4b4 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E4B4u;
        // 0x76e4b8: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e4b4) {
            ctx->pc = 0x76E504u;
            goto label_76e504;
        }
    }
    ctx->pc = 0x76E4BCu;
    // 0x76e4bc: 0x3c090091  lui         $t1, 0x91
    ctx->pc = 0x76e4bcu;
    SET_GPR_S32(ctx, 9, (int32_t)((uint32_t)145 << 16));
    // 0x76e4c0: 0x8d29f3b0  lw          $t1, -0xC50($t1)
    ctx->pc = 0x76e4c0u;
    SET_GPR_S32(ctx, 9, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e4c4: 0x26050018  addiu       $a1, $s0, 0x18
    ctx->pc = 0x76e4c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x76e4c8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x76e4c8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e4cc: 0x0  nop
    ctx->pc = 0x76e4ccu;
    // NOP
label_76e4d0:
    // 0x76e4d0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x76e4d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x76e4d4: 0x24e70001  addiu       $a3, $a3, 0x1
    ctx->pc = 0x76e4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    // 0x76e4d8: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x76e4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x76e4dc: 0x24c60004  addiu       $a2, $a2, 0x4
    ctx->pc = 0x76e4dcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4));
    // 0x76e4e0: 0x571023  subu        $v0, $v0, $s7
    ctx->pc = 0x76e4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 23)));
    // 0x76e4e4: 0xf6202b  sltu        $a0, $a3, $s6
    ctx->pc = 0x76e4e4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)GPR_U64(ctx, 22)) ? 1 : 0);
    // 0x76e4e8: 0x21103  sra         $v0, $v0, 4
    ctx->pc = 0x76e4e8u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 4));
    // 0x76e4ec: 0x21100  sll         $v0, $v0, 4
    ctx->pc = 0x76e4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x76e4f0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x76e4f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x76e4f4: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x76e4f4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x76e4f8: 0xaca00000  sw          $zero, 0x0($a1)
    ctx->pc = 0x76e4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 0));
    // 0x76e4fc: 0x1480fff4  bnez        $a0, . + 4 + (-0xC << 2)
    ctx->pc = 0x76E4FCu;
    {
        const bool branch_taken_0x76e4fc = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E500u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E4FCu;
        // 0x76e500: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e4fc) {
            ctx->pc = 0x76E4D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76e4d0;
        }
    }
    ctx->pc = 0x76E504u;
label_76e504:
    // 0x76e504: 0x1171023  subu        $v0, $t0, $s7
    ctx->pc = 0x76e504u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 23)));
    // 0x76e508: 0x22903  sra         $a1, $v0, 4
    ctx->pc = 0x76e508u;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 2), 4));
    // 0x76e50c: 0x10a0001e  beqz        $a1, . + 4 + (0x1E << 2)
    ctx->pc = 0x76E50Cu;
    {
        const bool branch_taken_0x76e50c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E50Cu;
        // 0x76e510: 0x3c021000  lui         $v0, 0x1000 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e50c) {
            ctx->pc = 0x76E588u;
            goto label_76e588;
        }
    }
    ctx->pc = 0x76E514u;
    // 0x76e514: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x76e514u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x76e518: 0x3442d080  ori         $v0, $v0, 0xD080
    ctx->pc = 0x76e518u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)53376);
    // 0x76e51c: 0x3463d020  ori         $v1, $v1, 0xD020
    ctx->pc = 0x76e51cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53280);
    // 0x76e520: 0xac570000  sw          $s7, 0x0($v0)
    ctx->pc = 0x76e520u;
    runtime->Store32(rdram, ctx, 0x10000000u, GPR_U32(ctx, 23)); // MMIO: 0x10000000
    // 0x76e524: 0x24040100  addiu       $a0, $zero, 0x100
    ctx->pc = 0x76e524u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 256));
    // 0x76e528: 0x53100  sll         $a2, $a1, 4
    ctx->pc = 0x76e528u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 5), 4));
    // 0x76e52c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x76e52cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x76e530: 0x8c42f3b0  lw          $v0, -0xC50($v0)
    ctx->pc = 0x76e530u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e534: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x76e534u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x76e538: 0xace20000  sw          $v0, 0x0($a3)
    ctx->pc = 0x76e538u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 0), GPR_U32(ctx, 2));
    // 0x76e53c: 0xac650000  sw          $a1, 0x0($v1)
    ctx->pc = 0x76e53cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 5));
    // 0x76e540: 0xaea40000  sw          $a0, 0x0($s5)
    ctx->pc = 0x76e540u;
    WRITE32(ADD32(GPR_U32(ctx, 21), 0), GPR_U32(ctx, 4));
    // 0x76e544: 0x8ea20000  lw          $v0, 0x0($s5)
    ctx->pc = 0x76e544u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x76e548: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x76e548u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x76e54c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x76E54Cu;
    {
        const bool branch_taken_0x76e54c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x76E550u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E54Cu;
        // 0x76e550: 0x8f821c40  lw          $v0, 0x1C40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e54c) {
            ctx->pc = 0x76E57Cu;
            goto label_76e57c;
        }
    }
    ctx->pc = 0x76E554u;
    // 0x76e554: 0x3c031000  lui         $v1, 0x1000
    ctx->pc = 0x76e554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4096 << 16));
    // 0x76e558: 0x3463d000  ori         $v1, $v1, 0xD000
    ctx->pc = 0x76e558u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)53248);
    // 0x76e55c: 0x0  nop
    ctx->pc = 0x76e55cu;
    // NOP
label_76e560:
    // 0x76e560: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x76e560u;
    SET_GPR_S32(ctx, 2, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x76e564: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x76e564u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x76e568: 0x0  nop
    ctx->pc = 0x76e568u;
    // NOP
    // 0x76e56c: 0x0  nop
    ctx->pc = 0x76e56cu;
    // NOP
    // 0x76e570: 0x0  nop
    ctx->pc = 0x76e570u;
    // NOP
    // 0x76e574: 0x1440fffa  bnez        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x76E574u;
    {
        const bool branch_taken_0x76e574 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E574u;
        // 0x76e578: 0x8f821c40  lw          $v0, 0x1C40($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 7232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e574) {
            ctx->pc = 0x76E560u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76e560;
        }
    }
    ctx->pc = 0x76E57Cu;
label_76e57c:
    // 0x76e57c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x76e57cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x76e580: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76e580u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76e584: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x76e584u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
label_76e588:
    // 0x76e588: 0x280902d  daddu       $s2, $s4, $zero
    ctx->pc = 0x76e588u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76e58c: 0x1640ff98  bnez        $s2, . + 4 + (-0x68 << 2)
    ctx->pc = 0x76E58Cu;
    {
        const bool branch_taken_0x76e58c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x76E590u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E58Cu;
        // 0x76e590: 0x260802d  daddu       $s0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76e58c) {
            ctx->pc = 0x76E3F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_76e3f0;
        }
    }
    ctx->pc = 0x76E594u;
label_76e594:
    // 0x76e594: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x76e594u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x76e598: 0x8c42f3b0  lw          $v0, -0xC50($v0)
    ctx->pc = 0x76e598u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e59c: 0x3c032000  lui         $v1, 0x2000
    ctx->pc = 0x76e59cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8192 << 16));
    // 0x76e5a0: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x76e5a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x76e5a4: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x76e5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x76e5a8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x76e5a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x76e5ac: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x76e5acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x76e5b0: 0xac22f3b0  sw          $v0, -0xC50($at)
    ctx->pc = 0x76e5b0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x90F3B0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90F3B0u, _value); } while (0);
    // 0x76e5b4: 0xafc30000  sw          $v1, 0x0($fp)
    ctx->pc = 0x76e5b4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 0), GPR_U32(ctx, 3));
    // 0x76e5b8: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x76e5b8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x76e5bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x76e5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x76e5c0: 0x8c42f3b0  lw          $v0, -0xC50($v0)
    ctx->pc = 0x76e5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90F3B0u));
    // 0x76e5c4: 0xafc0000c  sw          $zero, 0xC($fp)
    ctx->pc = 0x76e5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 12), GPR_U32(ctx, 0));
    // 0x76e5c8: 0xafc20004  sw          $v0, 0x4($fp)
    ctx->pc = 0x76e5c8u;
    WRITE32(ADD32(GPR_U32(ctx, 30), 4), GPR_U32(ctx, 2));
    // 0x76e5cc: 0xafc00008  sw          $zero, 0x8($fp)
    ctx->pc = 0x76e5ccu;
    WRITE32(ADD32(GPR_U32(ctx, 30), 8), GPR_U32(ctx, 0));
    // 0x76e5d0: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x76e5d0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76e5d4: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x76e5d4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76e5d8: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x76e5d8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76e5dc: 0x7bb60050  lq          $s6, 0x50($sp)
    ctx->pc = 0x76e5dcu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76e5e0: 0x7bb70040  lq          $s7, 0x40($sp)
    ctx->pc = 0x76e5e0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x76e5e4: 0x7bbe0030  lq          $fp, 0x30($sp)
    ctx->pc = 0x76e5e4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76e5e8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x76e5e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76e5ec: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x76e5ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x76e5f0: 0x3e00008  jr          $ra
    ctx->pc = 0x76E5F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76E5F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76E5F0u;
        // 0x76e5f4: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76E5F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76E5F8u;
}
