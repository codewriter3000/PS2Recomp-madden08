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

// Function: FUN_0049b338
// Address: 0x49b338 - 0x49b5f0
void FUN_0049b338_0x49b338(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049b338_0x49b338");
#endif

    switch (ctx->pc) {
        case 0x49b398u: goto label_49b398;
        case 0x49b434u: goto label_49b434;
        case 0x49b444u: goto label_49b444;
        case 0x49b45cu: goto label_49b45c;
        case 0x49b468u: goto label_49b468;
        case 0x49b474u: goto label_49b474;
        case 0x49b48cu: goto label_49b48c;
        case 0x49b4c0u: goto label_49b4c0;
        case 0x49b4d4u: goto label_49b4d4;
        case 0x49b4e8u: goto label_49b4e8;
        case 0x49b4f0u: goto label_49b4f0;
        case 0x49b4fcu: goto label_49b4fc;
        case 0x49b558u: goto label_49b558;
        case 0x49b568u: goto label_49b568;
        case 0x49b574u: goto label_49b574;
        default: break;
    }

    ctx->pc = 0x49b338u;

    // 0x49b338: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x49b338u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x49b33c: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x49b33cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x49b340: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x49b340u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x49b344: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x49b344u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x49b348: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x49b348u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x49b34c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x49b34cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b350: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x49b350u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x49b354: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x49b354u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b358: 0xe7b60130  swc1        $f22, 0x130($sp)
    ctx->pc = 0x49b358u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 304), bits); }
    // 0x49b35c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x49b35cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b360: 0x7fb700a0  sq          $s7, 0xA0($sp)
    ctx->pc = 0x49b360u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 23));
    // 0x49b364: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x49b364u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b368: 0x7fb400d0  sq          $s4, 0xD0($sp)
    ctx->pc = 0x49b368u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 20));
    // 0x49b36c: 0x46006586  mov.s       $f22, $f12
    ctx->pc = 0x49b36cu;
    ctx->f[22] = FPU_MOV_S(ctx->f[12]);
    // 0x49b370: 0x7fb500c0  sq          $s5, 0xC0($sp)
    ctx->pc = 0x49b370u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 21));
    // 0x49b374: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49b374u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b378: 0x7fb600b0  sq          $s6, 0xB0($sp)
    ctx->pc = 0x49b378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 22));
    // 0x49b37c: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x49b37cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x49b380: 0x7fbe0090  sq          $fp, 0x90($sp)
    ctx->pc = 0x49b380u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 30));
    // 0x49b384: 0xffbf0080  sd          $ra, 0x80($sp)
    ctx->pc = 0x49b384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 31));
    // 0x49b388: 0xe7b50128  swc1        $f21, 0x128($sp)
    ctx->pc = 0x49b388u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 296), bits); }
    // 0x49b38c: 0xe7b40120  swc1        $f20, 0x120($sp)
    ctx->pc = 0x49b38cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 288), bits); }
    // 0x49b390: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x49B390u;
    SET_GPR_U32(ctx, 31, 0x49B398u);
    ctx->pc = 0x49B394u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B390u;
    // 0x49b394: 0xffa70000  sd          $a3, 0x0($sp) (Delay Slot)
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x49B390u, 0x49B398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B398u;
label_49b398:
    // 0x49b398: 0x8e250038  lw          $a1, 0x38($s1)
    ctx->pc = 0x49b398u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
    // 0x49b39c: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x49b39cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x49b3a0: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x49b3a0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x49b3a4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x49B3A4u;
    {
        const bool branch_taken_0x49b3a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B3A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B3A4u;
        // 0x49b3a8: 0x8e7701c8  lw          $s7, 0x1C8($s3) (Delay Slot)
        SET_GPR_S32(ctx, 23, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b3a4) {
            ctx->pc = 0x49B3B8u;
            goto label_49b3b8;
        }
    }
    ctx->pc = 0x49B3ACu;
    // 0x49b3ac: 0x3c02ff00  lui         $v0, 0xFF00
    ctx->pc = 0x49b3acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
    // 0x49b3b0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x49B3B0u;
    {
        const bool branch_taken_0x49b3b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B3B0u;
        // 0x49b3b4: 0xa2a821  addu        $s5, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b3b0) {
            ctx->pc = 0x49B3BCu;
            goto label_49b3bc;
        }
    }
    ctx->pc = 0x49B3B8u;
label_49b3b8:
    // 0x49b3b8: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x49b3b8u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_49b3bc:
    // 0x49b3bc: 0x93858aa0  lbu         $a1, -0x7560($gp)
    ctx->pc = 0x49b3bcu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937248)));
    // 0x49b3c0: 0x3c1600ff  lui         $s6, 0xFF
    ctx->pc = 0x49b3c0u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)255 << 16));
    // 0x49b3c4: 0x36d6ffff  ori         $s6, $s6, 0xFFFF
    ctx->pc = 0x49b3c4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 22) | (uint64_t)(uint16_t)65535);
    // 0x49b3c8: 0x2571823  subu        $v1, $s2, $s7
    ctx->pc = 0x49b3c8u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 23)));
    // 0x49b3cc: 0x152023  negu        $a0, $s5
    ctx->pc = 0x49b3ccu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 21)));
    // 0x49b3d0: 0x761824  and         $v1, $v1, $s6
    ctx->pc = 0x49b3d0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x49b3d4: 0x85a80b  movn        $s5, $a0, $a1
    ctx->pc = 0x49b3d4u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 21, GPR_VEC(ctx, 4));
    // 0x49b3d8: 0x3c020080  lui         $v0, 0x80
    ctx->pc = 0x49b3d8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
    // 0x49b3dc: 0x751823  subu        $v1, $v1, $s5
    ctx->pc = 0x49b3dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x49b3e0: 0x76a824  and         $s5, $v1, $s6
    ctx->pc = 0x49b3e0u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 3) & GPR_U64(ctx, 22));
    // 0x49b3e4: 0x55102a  slt         $v0, $v0, $s5
    ctx->pc = 0x49b3e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 21)) ? 1 : 0);
    // 0x49b3e8: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x49B3E8u;
    {
        const bool branch_taken_0x49b3e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B3E8u;
        // 0x49b3ec: 0x3c02ff00  lui         $v0, 0xFF00 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65280 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b3e8) {
            ctx->pc = 0x49B3F4u;
            goto label_49b3f4;
        }
    }
    ctx->pc = 0x49B3F0u;
    // 0x49b3f0: 0x2a2a821  addu        $s5, $s5, $v0
    ctx->pc = 0x49b3f0u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
label_49b3f4:
    // 0x49b3f4: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x49b3f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x49b3f8: 0x2b71021  addu        $v0, $s5, $s7
    ctx->pc = 0x49b3f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 23)));
    // 0x49b3fc: 0xc6200014  lwc1        $f0, 0x14($s1)
    ctx->pc = 0x49b3fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x49b400: 0x27b40010  addiu       $s4, $sp, 0x10
    ctx->pc = 0x49b400u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x49b404: 0x93878aa0  lbu         $a3, -0x7560($gp)
    ctx->pc = 0x49b404u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294937248)));
    // 0x49b408: 0x56f024  and         $fp, $v0, $s6
    ctx->pc = 0x49b408u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & GPR_U64(ctx, 22));
    // 0x49b40c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49b40cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49b410: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x49b410u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x49b414: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x49b414u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x49b418: 0xe7a10034  swc1        $f1, 0x34($sp)
    ctx->pc = 0x49b418u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 52), bits); }
    // 0x49b41c: 0x3c0402d  daddu       $t0, $fp, $zero
    ctx->pc = 0x49b41cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b420: 0xe7a00030  swc1        $f0, 0x30($sp)
    ctx->pc = 0x49b420u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 48), bits); }
    // 0x49b424: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49b424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b428: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x49b428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b42c: 0xc126d7c  jal         func_49B5F0
    ctx->pc = 0x49B42Cu;
    SET_GPR_U32(ctx, 31, 0x49B434u);
    ctx->pc = 0x49B430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B42Cu;
    // 0x49b430: 0x267301b0  addiu       $s3, $s3, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x49B5F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49B5F0u, 0x49B42Cu, 0x49B434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B434u;
label_49b434:
    // 0x49b434: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x49b434u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x49b438: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x49b438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x49b43c: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x49B43Cu;
    SET_GPR_U32(ctx, 31, 0x49B444u);
    ctx->pc = 0x49B440u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B43Cu;
    // 0x49b440: 0xafb30070  sw          $s3, 0x70($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x49B43Cu, 0x49B444u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B444u;
label_49b444:
    // 0x49b444: 0x27b10040  addiu       $s1, $sp, 0x40
    ctx->pc = 0x49b444u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x49b448: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x49b448u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b44c: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x49b44cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b450: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49b450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b454: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x49B454u;
    SET_GPR_U32(ctx, 31, 0x49B45Cu);
    ctx->pc = 0x49B458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B454u;
    // 0x49b458: 0x40a82d  daddu       $s5, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x49B454u, 0x49B45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B45Cu;
label_49b45c:
    // 0x49b45c: 0xc7ac0044  lwc1        $f12, 0x44($sp)
    ctx->pc = 0x49b45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 68)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x49b460: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x49B460u;
    SET_GPR_U32(ctx, 31, 0x49B468u);
    ctx->pc = 0x49B464u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B460u;
    // 0x49b464: 0xc7ad0040  lwc1        $f13, 0x40($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x49B460u, 0x49B468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B468u;
label_49b468:
    // 0x49b468: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x49b468u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b46c: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x49B46Cu;
    SET_GPR_U32(ctx, 31, 0x49B474u);
    ctx->pc = 0x49B470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B46Cu;
    // 0x49b470: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x49B46Cu, 0x49B474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B474u;
label_49b474:
    // 0x49b474: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x49b474u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b478: 0x3c100040  lui         $s0, 0x40
    ctx->pc = 0x49b478u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)64 << 16));
    // 0x49b47c: 0x2128023  subu        $s0, $s0, $s2
    ctx->pc = 0x49b47cu;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 18)));
    // 0x49b480: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49b480u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b484: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49B484u;
    SET_GPR_U32(ctx, 31, 0x49B48Cu);
    ctx->pc = 0x49B488u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B484u;
    // 0x49b488: 0x2168024  and         $s0, $s0, $s6 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49B484u, 0x49B48Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B48Cu;
label_49b48c:
    // 0x49b48c: 0x3c0134c9  lui         $at, 0x34C9
    ctx->pc = 0x49b48cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13513 << 16));
    // 0x49b490: 0x34210fdb  ori         $at, $at, 0xFDB
    ctx->pc = 0x49b490u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)4059);
    // 0x49b494: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49b494u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49b498: 0x44926000  mtc1        $s2, $f12
    ctx->pc = 0x49b498u;
    { uint32_t bits = GPR_U32(ctx, 18); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x49b49c: 0x0  nop
    ctx->pc = 0x49b49cu;
    // NOP
    // 0x49b4a0: 0x46806320  cvt.s.w     $f12, $f12
    ctx->pc = 0x49b4a0u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[12], sizeof(tmp)); ctx->f[12] = FPU_CVT_S_W(tmp); }
    // 0x49b4a4: 0x27b10050  addiu       $s1, $sp, 0x50
    ctx->pc = 0x49b4a4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x49b4a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49b4a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b4ac: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x49b4acu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x49b4b0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x49b4b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b4b4: 0x220b02d  daddu       $s6, $s1, $zero
    ctx->pc = 0x49b4b4u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b4b8: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x49B4B8u;
    SET_GPR_U32(ctx, 31, 0x49B4C0u);
    ctx->pc = 0x49B4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B4B8u;
    // 0x49b4bc: 0x460c0302  mul.s       $f12, $f0, $f12 (Delay Slot)
    ctx->f[12] = FPU_MUL_S(ctx->f[0], ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x49B4B8u, 0x49B4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B4C0u;
label_49b4c0:
    // 0x49b4c0: 0x27b00060  addiu       $s0, $sp, 0x60
    ctx->pc = 0x49b4c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
    // 0x49b4c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x49b4c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b4c8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x49b4c8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b4cc: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x49B4CCu;
    SET_GPR_U32(ctx, 31, 0x49B4D4u);
    ctx->pc = 0x49B4D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B4CCu;
    // 0x49b4d0: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x49B4CCu, 0x49B4D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B4D4u;
label_49b4d4:
    // 0x49b4d4: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x49b4d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b4d8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x49b4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b4dc: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x49b4dcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b4e0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x49B4E0u;
    SET_GPR_U32(ctx, 31, 0x49B4E8u);
    ctx->pc = 0x49B4E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B4E0u;
    // 0x49b4e4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x49B4E0u, 0x49B4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B4E8u;
label_49b4e8:
    // 0x49b4e8: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49B4E8u;
    SET_GPR_U32(ctx, 31, 0x49B4F0u);
    ctx->pc = 0x49B4ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B4E8u;
    // 0x49b4ec: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49B4E8u, 0x49B4F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B4F0u;
label_49b4f0:
    // 0x49b4f0: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x49b4f0u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x49b4f4: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x49B4F4u;
    SET_GPR_U32(ctx, 31, 0x49B4FCu);
    ctx->pc = 0x49B4F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B4F4u;
    // 0x49b4f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x49B4F4u, 0x49B4FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B4FCu;
label_49b4fc:
    // 0x49b4fc: 0x46150503  div.s       $f20, $f0, $f21
    ctx->pc = 0x49b4fcu;
    if (ctx->f[21] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[20] = ctx->f[0] / ctx->f[21];
    // 0x49b500: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x49b500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x49b504: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x49b504u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x49b508: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x49b508u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49b50c: 0x0  nop
    ctx->pc = 0x49b50cu;
    // NOP
    // 0x49b510: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x49b510u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49b514: 0x0  nop
    ctx->pc = 0x49b514u;
    // NOP
    // 0x49b518: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x49B518u;
    {
        const bool branch_taken_0x49b518 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x49b518) {
            ctx->pc = 0x49B528u;
            goto label_49b528;
        }
    }
    ctx->pc = 0x49B520u;
    // 0x49b520: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x49B520u;
    {
        const bool branch_taken_0x49b520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B520u;
        // 0x49b524: 0x46000d06  mov.s       $f20, $f1 (Delay Slot)
        ctx->f[20] = FPU_MOV_S(ctx->f[1]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b520) {
            ctx->pc = 0x49B548u;
            goto label_49b548;
        }
    }
    ctx->pc = 0x49B528u;
label_49b528:
    // 0x49b528: 0x3c013f66  lui         $at, 0x3F66
    ctx->pc = 0x49b528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16230 << 16));
    // 0x49b52c: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x49b52cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x49b530: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49b530u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49b534: 0x0  nop
    ctx->pc = 0x49b534u;
    // NOP
    // 0x49b538: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x49b538u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49b53c: 0x0  nop
    ctx->pc = 0x49b53cu;
    // NOP
    // 0x49b540: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x49B540u;
    {
        const bool branch_taken_0x49b540 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x49b540) {
            ctx->pc = 0x49B544u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x49B540u;
            // 0x49b544: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x49B548u;
            goto label_49b548;
        }
    }
    ctx->pc = 0x49B548u;
label_49b548:
    // 0x49b548: 0x4614ab02  mul.s       $f12, $f21, $f20
    ctx->pc = 0x49b548u;
    ctx->f[12] = FPU_MUL_S(ctx->f[21], ctx->f[20]);
    // 0x49b54c: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x49b54cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b550: 0xc1fceac  jal         func_7F3AB0
    ctx->pc = 0x49B550u;
    SET_GPR_U32(ctx, 31, 0x49B558u);
    ctx->pc = 0x49B554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B550u;
    // 0x49b554: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3AB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3AB0u, 0x49B550u, 0x49B558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B558u;
label_49b558:
    // 0x49b558: 0x8fa60070  lw          $a2, 0x70($sp)
    ctx->pc = 0x49b558u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49b55c: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x49b55cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b560: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x49B560u;
    SET_GPR_U32(ctx, 31, 0x49B568u);
    ctx->pc = 0x49B564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B560u;
    // 0x49b564: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x49B560u, 0x49B568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B568u;
label_49b568:
    // 0x49b568: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x49b568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b56c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x49B56Cu;
    SET_GPR_U32(ctx, 31, 0x49B574u);
    ctx->pc = 0x49B570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B56Cu;
    // 0x49b570: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x49B56Cu, 0x49B574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B574u;
label_49b574:
    // 0x49b574: 0x46160034  c.lt.s      $f0, $f22
    ctx->pc = 0x49b574u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x49b578: 0x0  nop
    ctx->pc = 0x49b578u;
    // NOP
    // 0x49b57c: 0x45010007  bc1t        . + 4 + (0x7 << 2)
    ctx->pc = 0x49B57Cu;
    {
        const bool branch_taken_0x49b57c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x49B580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B57Cu;
        // 0x49b580: 0x3c0200ff  lui         $v0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b57c) {
            ctx->pc = 0x49B59Cu;
            goto label_49b59c;
        }
    }
    ctx->pc = 0x49B584u;
    // 0x49b584: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49b584u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49b588: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49b588u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49b58c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x49b58cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49b590: 0xaf808ab4  sw          $zero, -0x754C($gp)
    ctx->pc = 0x49b590u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937268), GPR_U32(ctx, 0));
    // 0x49b594: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x49B594u;
    {
        const bool branch_taken_0x49b594 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x49B598u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B594u;
        // 0x49b598: 0xe7808ab8  swc1        $f0, -0x7548($gp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937272), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x49b594) {
            ctx->pc = 0x49B5B4u;
            goto label_49b5b4;
        }
    }
    ctx->pc = 0x49B59Cu;
label_49b59c:
    // 0x49b59c: 0x3d71823  subu        $v1, $fp, $s7
    ctx->pc = 0x49b59cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 30), GPR_U32(ctx, 23)));
    // 0x49b5a0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x49b5a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x49b5a4: 0xe7948ab8  swc1        $f20, -0x7548($gp)
    ctx->pc = 0x49b5a4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937272), bits); }
    // 0x49b5a8: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x49b5a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x49b5ac: 0xaf838ab4  sw          $v1, -0x754C($gp)
    ctx->pc = 0x49b5acu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937268), GPR_U32(ctx, 3));
    // 0x49b5b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x49b5b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_49b5b4:
    // 0x49b5b4: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x49b5b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x49b5b8: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x49b5b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x49b5bc: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x49b5bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x49b5c0: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x49b5c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x49b5c4: 0x7bb400d0  lq          $s4, 0xD0($sp)
    ctx->pc = 0x49b5c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x49b5c8: 0x7bb500c0  lq          $s5, 0xC0($sp)
    ctx->pc = 0x49b5c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x49b5cc: 0x7bb600b0  lq          $s6, 0xB0($sp)
    ctx->pc = 0x49b5ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x49b5d0: 0x7bb700a0  lq          $s7, 0xA0($sp)
    ctx->pc = 0x49b5d0u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x49b5d4: 0x7bbe0090  lq          $fp, 0x90($sp)
    ctx->pc = 0x49b5d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x49b5d8: 0xdfbf0080  ld          $ra, 0x80($sp)
    ctx->pc = 0x49b5d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x49b5dc: 0xc7b60130  lwc1        $f22, 0x130($sp)
    ctx->pc = 0x49b5dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 304)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x49b5e0: 0xc7b50128  lwc1        $f21, 0x128($sp)
    ctx->pc = 0x49b5e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 296)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x49b5e4: 0xc7b40120  lwc1        $f20, 0x120($sp)
    ctx->pc = 0x49b5e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 288)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x49b5e8: 0x3e00008  jr          $ra
    ctx->pc = 0x49B5E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49B5ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B5E8u;
        // 0x49b5ec: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49B5E8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49B5F0u;
}
