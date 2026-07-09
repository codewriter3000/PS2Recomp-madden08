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

// Function: sub_0047D308
// Address: 0x47d308 - 0x47d498
void sub_0047D308_0x47d308(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047D308_0x47d308");
#endif

    switch (ctx->pc) {
        case 0x47d340u: goto label_47d340;
        case 0x47d360u: goto label_47d360;
        case 0x47d380u: goto label_47d380;
        case 0x47d38cu: goto label_47d38c;
        case 0x47d3d8u: goto label_47d3d8;
        case 0x47d3e4u: goto label_47d3e4;
        case 0x47d428u: goto label_47d428;
        default: break;
    }

    ctx->pc = 0x47d308u;

    // 0x47d308: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x47d308u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x47d30c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x47d30cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x47d310: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x47d310u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x47d314: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x47d314u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d318: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x47d318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x47d31c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x47d31cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d320: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x47d320u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x47d324: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x47d324u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d328: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x47d328u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x47d32c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x47d32cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d330: 0xe7b40060  swc1        $f20, 0x60($sp)
    ctx->pc = 0x47d330u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 96), bits); }
    // 0x47d334: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x47d334u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d338: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x47D338u;
    SET_GPR_U32(ctx, 31, 0x47D340u);
    ctx->pc = 0x47D33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D338u;
    // 0x47d33c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x47D338u, 0x47D340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D340u;
label_47d340:
    // 0x47d340: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x47d340u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x47d344: 0x0  nop
    ctx->pc = 0x47d344u;
    // NOP
    // 0x47d348: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x47d348u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x47d34c: 0x0  nop
    ctx->pc = 0x47d34cu;
    // NOP
    // 0x47d350: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x47D350u;
    {
        const bool branch_taken_0x47d350 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x47D354u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D350u;
        // 0x47d354: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d350) {
            ctx->pc = 0x47D368u;
            goto label_47d368;
        }
    }
    ctx->pc = 0x47D358u;
    // 0x47d358: 0xc1fcf72  jal         func_7F3DC8
    ctx->pc = 0x47D358u;
    SET_GPR_U32(ctx, 31, 0x47D360u);
    ctx->pc = 0x47D35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D358u;
    // 0x47d35c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DC8u, 0x47D358u, 0x47D360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D360u;
label_47d360:
    // 0x47d360: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47D360u;
    {
        const bool branch_taken_0x47d360 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D360u;
        // 0x47d364: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d360) {
            ctx->pc = 0x47D370u;
            goto label_47d370;
        }
    }
    ctx->pc = 0x47D368u;
label_47d368:
    // 0x47d368: 0x46000806  mov.s       $f0, $f1
    ctx->pc = 0x47d368u;
    ctx->f[0] = FPU_MOV_S(ctx->f[1]);
    // 0x47d36c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x47d36cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_47d370:
    // 0x47d370: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x47d370u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x47d374: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x47d374u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d378: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x47D378u;
    SET_GPR_U32(ctx, 31, 0x47D380u);
    ctx->pc = 0x47D37Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D378u;
    // 0x47d37c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x47D378u, 0x47D380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D380u;
label_47d380:
    // 0x47d380: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x47d380u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x47d384: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x47D384u;
    SET_GPR_U32(ctx, 31, 0x47D38Cu);
    ctx->pc = 0x47D388u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D384u;
    // 0x47d388: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x47D384u, 0x47D38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D38Cu;
label_47d38c:
    // 0x47d38c: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x47d38cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x47d390: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x47d390u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x47d394: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x47d394u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x47d398: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x47d398u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47d39c: 0x83102a  slt         $v0, $a0, $v1
    ctx->pc = 0x47d39cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47d3a0: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x47D3A0u;
    {
        const bool branch_taken_0x47d3a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47d3a0) {
            ctx->pc = 0x47D3A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47D3A0u;
            // 0x47d3a4: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47D3B0u;
            goto label_47d3b0;
        }
    }
    ctx->pc = 0x47D3A8u;
    // 0x47d3a8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x47D3A8u;
    {
        const bool branch_taken_0x47d3a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D3ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D3A8u;
        // 0x47d3ac: 0x831823  subu        $v1, $a0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d3a8) {
            ctx->pc = 0x47D3CCu;
            goto label_47d3cc;
        }
    }
    ctx->pc = 0x47D3B0u;
label_47d3b0:
    // 0x47d3b0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x47d3b0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47d3b4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x47D3B4u;
    {
        const bool branch_taken_0x47d3b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47d3b4) {
            ctx->pc = 0x47D3B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47D3B4u;
            // 0x47d3b8: 0x3c020140  lui         $v0, 0x140 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)320 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47D3C8u;
            goto label_47d3c8;
        }
    }
    ctx->pc = 0x47D3BCu;
    // 0x47d3bc: 0x3c0200c0  lui         $v0, 0xC0
    ctx->pc = 0x47d3bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
    // 0x47d3c0: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x47d3c0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47d3c4: 0x3c020140  lui         $v0, 0x140
    ctx->pc = 0x47d3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)320 << 16));
label_47d3c8:
    // 0x47d3c8: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x47d3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_47d3cc:
    // 0x47d3cc: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x47d3ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47d3d0: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x47D3D0u;
    SET_GPR_U32(ctx, 31, 0x47D3D8u);
    ctx->pc = 0x47D3D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D3D0u;
    // 0x47d3d4: 0xae630004  sw          $v1, 0x4($s3) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x47D3D0u, 0x47D3D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D3D8u;
label_47d3d8:
    // 0x47d3d8: 0x8e640004  lw          $a0, 0x4($s3)
    ctx->pc = 0x47d3d8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 4)));
    // 0x47d3dc: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x47D3DCu;
    SET_GPR_U32(ctx, 31, 0x47D3E4u);
    ctx->pc = 0x47D3E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D3DCu;
    // 0x47d3e0: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x47D3DCu, 0x47D3E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D3E4u;
label_47d3e4:
    // 0x47d3e4: 0xc6240004  lwc1        $f4, 0x4($s1)
    ctx->pc = 0x47d3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x47d3e8: 0xc6020004  lwc1        $f2, 0x4($s0)
    ctx->pc = 0x47d3e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x47d3ec: 0xc6030000  lwc1        $f3, 0x0($s0)
    ctx->pc = 0x47d3ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x47d3f0: 0xc6250000  lwc1        $f5, 0x0($s1)
    ctx->pc = 0x47d3f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x47d3f4: 0x46041081  sub.s       $f2, $f2, $f4
    ctx->pc = 0x47d3f4u;
    ctx->f[2] = FPU_SUB_S(ctx->f[2], ctx->f[4]);
    // 0x47d3f8: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x47d3f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47d3fc: 0x460518c1  sub.s       $f3, $f3, $f5
    ctx->pc = 0x47d3fcu;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[5]);
    // 0x47d400: 0xc6240008  lwc1        $f4, 0x8($s1)
    ctx->pc = 0x47d400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x47d404: 0x4602a502  mul.s       $f20, $f20, $f2
    ctx->pc = 0x47d404u;
    ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x47d408: 0x46040841  sub.s       $f1, $f1, $f4
    ctx->pc = 0x47d408u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[4]);
    // 0x47d40c: 0x46030002  mul.s       $f0, $f0, $f3
    ctx->pc = 0x47d40cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[3]);
    // 0x47d410: 0x46000b06  mov.s       $f12, $f1
    ctx->pc = 0x47d410u;
    ctx->f[12] = FPU_MOV_S(ctx->f[1]);
    // 0x47d414: 0xe7a10004  swc1        $f1, 0x4($sp)
    ctx->pc = 0x47d414u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    // 0x47d418: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x47d418u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x47d41c: 0x4600a346  mov.s       $f13, $f20
    ctx->pc = 0x47d41cu;
    ctx->f[13] = FPU_MOV_S(ctx->f[20]);
    // 0x47d420: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x47D420u;
    SET_GPR_U32(ctx, 31, 0x47D428u);
    ctx->pc = 0x47D424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47D420u;
    // 0x47d424: 0xe7b40000  swc1        $f20, 0x0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x47D420u, 0x47D428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47D428u;
label_47d428:
    // 0x47d428: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x47d428u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x47d42c: 0x3c040040  lui         $a0, 0x40
    ctx->pc = 0x47d42cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)64 << 16));
    // 0x47d430: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x47d430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x47d434: 0x431824  and         $v1, $v0, $v1
    ctx->pc = 0x47d434u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x47d438: 0x83202a  slt         $a0, $a0, $v1
    ctx->pc = 0x47d438u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47d43c: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x47D43Cu;
    {
        const bool branch_taken_0x47d43c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D43Cu;
        // 0x47d440: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d43c) {
            ctx->pc = 0x47D46Cu;
            goto label_47d46c;
        }
    }
    ctx->pc = 0x47D444u;
    // 0x47d444: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x47d444u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x47d448: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x47d448u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47d44c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x47D44Cu;
    {
        const bool branch_taken_0x47d44c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D44Cu;
        // 0x47d450: 0x3c0200c0  lui         $v0, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)192 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d44c) {
            ctx->pc = 0x47D45Cu;
            goto label_47d45c;
        }
    }
    ctx->pc = 0x47D454u;
    // 0x47d454: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x47D454u;
    {
        const bool branch_taken_0x47d454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D454u;
        // 0x47d458: 0x431823  subu        $v1, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d454) {
            ctx->pc = 0x47D470u;
            goto label_47d470;
        }
    }
    ctx->pc = 0x47D45Cu;
label_47d45c:
    // 0x47d45c: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x47d45cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x47d460: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x47D460u;
    {
        const bool branch_taken_0x47d460 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x47D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D460u;
        // 0x47d464: 0x3c0201c0  lui         $v0, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)448 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d460) {
            ctx->pc = 0x47D46Cu;
            goto label_47d46c;
        }
    }
    ctx->pc = 0x47D468u;
    // 0x47d468: 0x3c020140  lui         $v0, 0x140
    ctx->pc = 0x47d468u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)320 << 16));
label_47d46c:
    // 0x47d46c: 0x431823  subu        $v1, $v0, $v1
    ctx->pc = 0x47d46cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_47d470:
    // 0x47d470: 0xae630000  sw          $v1, 0x0($s3)
    ctx->pc = 0x47d470u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 3));
    // 0x47d474: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x47d474u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x47d478: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x47d478u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x47d47c: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x47d47cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x47d480: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x47d480u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47d484: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x47d484u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47d488: 0xc7b40060  lwc1        $f20, 0x60($sp)
    ctx->pc = 0x47d488u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x47d48c: 0x3e00008  jr          $ra
    ctx->pc = 0x47D48Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D48Cu;
        // 0x47d490: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D48Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D494u;
    // 0x47d494: 0x0  nop
    ctx->pc = 0x47d494u;
    // NOP
}
