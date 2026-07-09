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

// Function: FUN_0062e690
// Address: 0x62e690 - 0x62ea68
void FUN_0062e690_0x62e690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0062e690_0x62e690");
#endif

    switch (ctx->pc) {
        case 0x62e708u: goto label_62e708;
        case 0x62e730u: goto label_62e730;
        case 0x62e738u: goto label_62e738;
        case 0x62e740u: goto label_62e740;
        case 0x62e764u: goto label_62e764;
        case 0x62e784u: goto label_62e784;
        case 0x62e790u: goto label_62e790;
        case 0x62e818u: goto label_62e818;
        case 0x62e834u: goto label_62e834;
        case 0x62e898u: goto label_62e898;
        case 0x62e8c8u: goto label_62e8c8;
        case 0x62e900u: goto label_62e900;
        case 0x62e91cu: goto label_62e91c;
        case 0x62e964u: goto label_62e964;
        default: break;
    }

    ctx->pc = 0x62e690u;

    // 0x62e690: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x62e690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x62e694: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x62e694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x62e698: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x62e698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x62e69c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x62e69cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e6a0: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x62e6a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x62e6a4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x62e6a4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e6a8: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x62e6a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x62e6ac: 0x2415000b  addiu       $s5, $zero, 0xB
    ctx->pc = 0x62e6acu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x62e6b0: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x62e6b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x62e6b4: 0x24160020  addiu       $s6, $zero, 0x20
    ctx->pc = 0x62e6b4u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x62e6b8: 0xe7ba0100  swc1        $f26, 0x100($sp)
    ctx->pc = 0x62e6b8u;
    { float f = ctx->f[26]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x62e6bc: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x62e6bcu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e6c0: 0xe7b900f8  swc1        $f25, 0xF8($sp)
    ctx->pc = 0x62e6c0u;
    { float f = ctx->f[25]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x62e6c4: 0xe7b800f0  swc1        $f24, 0xF0($sp)
    ctx->pc = 0x62e6c4u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x62e6c8: 0xe7b700e8  swc1        $f23, 0xE8($sp)
    ctx->pc = 0x62e6c8u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x62e6cc: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x62e6ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x62e6d0: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x62e6d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x62e6d4: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x62e6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x62e6d8: 0x7fbe0040  sq          $fp, 0x40($sp)
    ctx->pc = 0x62e6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 30));
    // 0x62e6dc: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x62e6dcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x62e6e0: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x62e6e0u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x62e6e4: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x62e6e4u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x62e6e8: 0xe7b400d0  swc1        $f20, 0xD0($sp)
    ctx->pc = 0x62e6e8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    // 0x62e6ec: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x62e6ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x62e6f0: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x62e6f0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x62e6f4: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x62e6f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e6f8: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x62e6f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e6fc: 0xe7a00000  swc1        $f0, 0x0($sp)
    ctx->pc = 0x62e6fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 0), bits); }
    // 0x62e700: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x62E700u;
    SET_GPR_U32(ctx, 31, 0x62E708u);
    ctx->pc = 0x62E704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E700u;
    // 0x62e704: 0xe7a10004  swc1        $f1, 0x4($sp) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x62E700u, 0x62E708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E708u;
label_62e708:
    // 0x62e708: 0x3c013ecc  lui         $at, 0x3ECC
    ctx->pc = 0x62e708u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16076 << 16));
    // 0x62e70c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x62e70cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x62e710: 0x4481d000  mtc1        $at, $f26
    ctx->pc = 0x62e710u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[26], &bits, sizeof(bits)); }
    // 0x62e714: 0xafa20020  sw          $v0, 0x20($sp)
    ctx->pc = 0x62e714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 2));
    // 0x62e718: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x62e718u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x62e71c: 0x4481c800  mtc1        $at, $f25
    ctx->pc = 0x62e71cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[25], &bits, sizeof(bits)); }
    // 0x62e720: 0x3c013e80  lui         $at, 0x3E80
    ctx->pc = 0x62e720u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16000 << 16));
    // 0x62e724: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x62e724u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x62e728: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x62e728u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e72c: 0x0  nop
    ctx->pc = 0x62e72cu;
    // NOP
label_62e730:
    // 0x62e730: 0x26fe0001  addiu       $fp, $s7, 0x1
    ctx->pc = 0x62e730u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 23), 1));
    // 0x62e734: 0x2e0202d  daddu       $a0, $s7, $zero
    ctx->pc = 0x62e734u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
label_62e738:
    // 0x62e738: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62E738u;
    SET_GPR_U32(ctx, 31, 0x62E740u);
    ctx->pc = 0x62E73Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E738u;
    // 0x62e73c: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62E738u, 0x62E740u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E740u;
label_62e740:
    // 0x62e740: 0x4480a000  mtc1        $zero, $f20
    ctx->pc = 0x62e740u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x62e744: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62e744u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e748: 0x123200ab  beq         $s1, $s2, . + 4 + (0xAB << 2)
    ctx->pc = 0x62E748u;
    {
        const bool branch_taken_0x62e748 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 18));
        ctx->pc = 0x62E74Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E748u;
        // 0x62e74c: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e748) {
            ctx->pc = 0x62E9F8u;
            goto label_62e9f8;
        }
    }
    ctx->pc = 0x62E750u;
    // 0x62e750: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x62e750u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e754: 0x3c014108  lui         $at, 0x4108
    ctx->pc = 0x62e754u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16648 << 16));
    // 0x62e758: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x62e758u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x62e75c: 0xc1fcf66  jal         func_7F3D98
    ctx->pc = 0x62E75Cu;
    SET_GPR_U32(ctx, 31, 0x62E764u);
    ctx->pc = 0x62E760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E75Cu;
    // 0x62e760: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3D98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3D98u, 0x62E75Cu, 0x62E764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E764u;
label_62e764:
    // 0x62e764: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x62e764u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x62e768: 0x4616a834  c.lt.s      $f21, $f22
    ctx->pc = 0x62e768u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e76c: 0x0  nop
    ctx->pc = 0x62e76cu;
    // NOP
    // 0x62e770: 0x450000a1  bc1f        . + 4 + (0xA1 << 2)
    ctx->pc = 0x62E770u;
    {
        const bool branch_taken_0x62e770 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E770u;
        // 0x62e774: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e770) {
            ctx->pc = 0x62E9F8u;
            goto label_62e9f8;
        }
    }
    ctx->pc = 0x62E778u;
    // 0x62e778: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62e778u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62e77c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62E77Cu;
    SET_GPR_U32(ctx, 31, 0x62E784u);
    ctx->pc = 0x62E780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E77Cu;
    // 0x62e780: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62E77Cu, 0x62E784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E784u;
label_62e784:
    // 0x62e784: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62e784u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62e788: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62E788u;
    SET_GPR_U32(ctx, 31, 0x62E790u);
    ctx->pc = 0x62E78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E788u;
    // 0x62e78c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62E788u, 0x62E790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E790u;
label_62e790:
    // 0x62e790: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x62e790u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e794: 0x92230001  lbu         $v1, 0x1($s1)
    ctx->pc = 0x62e794u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x62e798: 0x3c020010  lui         $v0, 0x10
    ctx->pc = 0x62e798u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16 << 16));
    // 0x62e79c: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x62e79cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x62e7a0: 0x21543  sra         $v0, $v0, 21
    ctx->pc = 0x62e7a0u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 21));
    // 0x62e7a4: 0x30500007  andi        $s0, $v0, 0x7
    ctx->pc = 0x62e7a4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e7a8: 0x8fa20020  lw          $v0, 0x20($sp)
    ctx->pc = 0x62e7a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x62e7ac: 0x1462005f  bne         $v1, $v0, . + 4 + (0x5F << 2)
    ctx->pc = 0x62E7ACu;
    {
        const bool branch_taken_0x62e7ac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x62e7ac) {
            ctx->pc = 0x62E92Cu;
            goto label_62e92c;
        }
    }
    ctx->pc = 0x62E7B4u;
    // 0x62e7b4: 0x4615b501  sub.s       $f20, $f22, $f21
    ctx->pc = 0x62e7b4u;
    ctx->f[20] = FPU_SUB_S(ctx->f[22], ctx->f[21]);
    // 0x62e7b8: 0x3c0140e0  lui         $at, 0x40E0
    ctx->pc = 0x62e7b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16608 << 16));
    // 0x62e7bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e7bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e7c0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x62e7c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x62e7c4: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x62e7c4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x62e7c8: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E7C8u;
    {
        const bool branch_taken_0x62e7c8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E7CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E7C8u;
        // 0x62e7cc: 0x4600a529  min.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = std::min(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e7c8) {
            ctx->pc = 0x62E7E0u;
            goto label_62e7e0;
        }
    }
    ctx->pc = 0x62E7D0u;
    // 0x62e7d0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x62e7d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x62e7d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e7d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e7d8: 0x0  nop
    ctx->pc = 0x62e7d8u;
    // NOP
    // 0x62e7dc: 0x4600a501  sub.s       $f20, $f20, $f0
    ctx->pc = 0x62e7dcu;
    ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_62e7e0:
    // 0x62e7e0: 0x8e42000c  lw          $v0, 0xC($s2)
    ctx->pc = 0x62e7e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x62e7e4: 0x3c030040  lui         $v1, 0x40
    ctx->pc = 0x62e7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
    // 0x62e7e8: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x62e7e8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x62e7ec: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x62E7ECu;
    {
        const bool branch_taken_0x62e7ec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x62E7F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E7ECu;
        // 0x62e7f0: 0x8e4401c8  lw          $a0, 0x1C8($s2) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 456)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e7ec) {
            ctx->pc = 0x62E810u;
            goto label_62e810;
        }
    }
    ctx->pc = 0x62E7F4u;
    // 0x62e7f4: 0x92420b2f  lbu         $v0, 0xB2F($s2)
    ctx->pc = 0x62e7f4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 2863)));
    // 0x62e7f8: 0x54400002  bnel        $v0, $zero, . + 4 + (0x2 << 2)
    ctx->pc = 0x62E7F8u;
    {
        const bool branch_taken_0x62e7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e7f8) {
            ctx->pc = 0x62E7FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E7F8u;
            // 0x62e7fc: 0x832023  subu        $a0, $a0, $v1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E804u;
            goto label_62e804;
        }
    }
    ctx->pc = 0x62E800u;
    // 0x62e800: 0x832021  addu        $a0, $a0, $v1
    ctx->pc = 0x62e800u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
label_62e804:
    // 0x62e804: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x62e804u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x62e808: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x62e808u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x62e80c: 0x822024  and         $a0, $a0, $v0
    ctx->pc = 0x62e80cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & GPR_U64(ctx, 2));
label_62e810:
    // 0x62e810: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62E810u;
    SET_GPR_U32(ctx, 31, 0x62E818u);
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62E810u, 0x62E818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E818u;
label_62e818:
    // 0x62e818: 0x3c030023  lui         $v1, 0x23
    ctx->pc = 0x62e818u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)35 << 16));
    // 0x62e81c: 0x34638e39  ori         $v1, $v1, 0x8E39
    ctx->pc = 0x62e81cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)36409);
    // 0x62e820: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x62e820u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62e824: 0x10600016  beqz        $v1, . + 4 + (0x16 << 2)
    ctx->pc = 0x62E824u;
    {
        const bool branch_taken_0x62e824 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x62e824) {
            ctx->pc = 0x62E880u;
            goto label_62e880;
        }
    }
    ctx->pc = 0x62E82Cu;
    // 0x62e82c: 0xc13fdb6  jal         func_4FF6D8
    ctx->pc = 0x62E82Cu;
    SET_GPR_U32(ctx, 31, 0x62E834u);
    ctx->pc = 0x4FF6D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FF6D8u, 0x62E82Cu, 0x62E834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E834u;
label_62e834:
    // 0x62e834: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x62e834u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x62e838: 0x10430011  beq         $v0, $v1, . + 4 + (0x11 << 2)
    ctx->pc = 0x62E838u;
    {
        const bool branch_taken_0x62e838 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x62e838) {
            ctx->pc = 0x62E880u;
            goto label_62e880;
        }
    }
    ctx->pc = 0x62E840u;
    // 0x62e840: 0x86420ba0  lh          $v0, 0xBA0($s2)
    ctx->pc = 0x62e840u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 18), 2976)));
    // 0x62e844: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x62e844u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x62e848: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x62e848u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x62e84c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62e84cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62e850: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x62e850u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62e854: 0x0  nop
    ctx->pc = 0x62e854u;
    // NOP
    // 0x62e858: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x62e858u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x62e85c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x62e85cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x62e860: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e860u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e864: 0x46020842  mul.s       $f1, $f1, $f2
    ctx->pc = 0x62e864u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[2]);
    // 0x62e868: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x62e868u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x62e86c: 0x46170000  add.s       $f0, $f0, $f23
    ctx->pc = 0x62e86cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[23]);
    // 0x62e870: 0x46170028  max.s       $f0, $f0, $f23
    ctx->pc = 0x62e870u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[23]);
    // 0x62e874: 0x46180002  mul.s       $f0, $f0, $f24
    ctx->pc = 0x62e874u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[24]);
    // 0x62e878: 0x0  nop
    ctx->pc = 0x62e878u;
    // NOP
    // 0x62e87c: 0x4600a503  div.s       $f20, $f20, $f0
    ctx->pc = 0x62e87cu;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[20] = copysignf(INFINITY, ctx->f[20] * 0.0f); } else ctx->f[20] = ctx->f[20] / ctx->f[0];
label_62e880:
    // 0x62e880: 0x4618a834  c.lt.s      $f21, $f24
    ctx->pc = 0x62e880u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e884: 0x0  nop
    ctx->pc = 0x62e884u;
    // NOP
    // 0x62e888: 0x4500000d  bc1f        . + 4 + (0xD << 2)
    ctx->pc = 0x62E888u;
    {
        const bool branch_taken_0x62e888 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x62e888) {
            ctx->pc = 0x62E8C0u;
            goto label_62e8c0;
        }
    }
    ctx->pc = 0x62E890u;
    // 0x62e890: 0xc181888  jal         func_606220
    ctx->pc = 0x62E890u;
    SET_GPR_U32(ctx, 31, 0x62E898u);
    ctx->pc = 0x62E894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E890u;
    // 0x62e894: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x62E890u, 0x62E898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E898u;
label_62e898:
    // 0x62e898: 0x5440003b  bnel        $v0, $zero, . + 4 + (0x3B << 2)
    ctx->pc = 0x62E898u;
    {
        const bool branch_taken_0x62e898 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e898) {
            ctx->pc = 0x62E89Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E898u;
            // 0x62e89c: 0x4618a501  sub.s       $f20, $f20, $f24 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[24]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E8A0u;
    // 0x62e8a0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x62e8a0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x62e8a4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x62e8a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62e8a8: 0x50560037  beql        $v0, $s6, . + 4 + (0x37 << 2)
    ctx->pc = 0x62E8A8u;
    {
        const bool branch_taken_0x62e8a8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x62e8a8) {
            ctx->pc = 0x62E8ACu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E8A8u;
            // 0x62e8ac: 0x4618a501  sub.s       $f20, $f20, $f24 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[24]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E8B0u;
    // 0x62e8b0: 0x14550011  bne         $v0, $s5, . + 4 + (0x11 << 2)
    ctx->pc = 0x62E8B0u;
    {
        const bool branch_taken_0x62e8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x62e8b0) {
            ctx->pc = 0x62E8F8u;
            goto label_62e8f8;
        }
    }
    ctx->pc = 0x62E8B8u;
    // 0x62e8b8: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x62E8B8u;
    {
        const bool branch_taken_0x62e8b8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E8BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E8B8u;
        // 0x62e8bc: 0x4618a501  sub.s       $f20, $f20, $f24 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[24]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e8b8) {
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E8C0u;
label_62e8c0:
    // 0x62e8c0: 0xc181888  jal         func_606220
    ctx->pc = 0x62E8C0u;
    SET_GPR_U32(ctx, 31, 0x62E8C8u);
    ctx->pc = 0x62E8C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E8C0u;
    // 0x62e8c4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x62E8C0u, 0x62E8C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E8C8u;
label_62e8c8:
    // 0x62e8c8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x62E8C8u;
    {
        const bool branch_taken_0x62e8c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e8c8) {
            ctx->pc = 0x62E8E8u;
            goto label_62e8e8;
        }
    }
    ctx->pc = 0x62E8D0u;
    // 0x62e8d0: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x62e8d0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x62e8d4: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x62e8d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62e8d8: 0x10560003  beq         $v0, $s6, . + 4 + (0x3 << 2)
    ctx->pc = 0x62E8D8u;
    {
        const bool branch_taken_0x62e8d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x62e8d8) {
            ctx->pc = 0x62E8E8u;
            goto label_62e8e8;
        }
    }
    ctx->pc = 0x62E8E0u;
    // 0x62e8e0: 0x14550005  bne         $v0, $s5, . + 4 + (0x5 << 2)
    ctx->pc = 0x62E8E0u;
    {
        const bool branch_taken_0x62e8e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x62e8e0) {
            ctx->pc = 0x62E8F8u;
            goto label_62e8f8;
        }
    }
    ctx->pc = 0x62E8E8u;
label_62e8e8:
    // 0x62e8e8: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x62e8e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x62e8ec: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e8ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e8f0: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x62E8F0u;
    {
        const bool branch_taken_0x62e8f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E8F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E8F0u;
        // 0x62e8f4: 0x4600a501  sub.s       $f20, $f20, $f0 (Delay Slot)
        ctx->f[20] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e8f0) {
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E8F8u;
label_62e8f8:
    // 0x62e8f8: 0xc1816b4  jal         func_605AD0
    ctx->pc = 0x62E8F8u;
    SET_GPR_U32(ctx, 31, 0x62E900u);
    ctx->pc = 0x62E8FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E8F8u;
    // 0x62e8fc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605AD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605AD0u, 0x62E8F8u, 0x62E900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E900u;
label_62e900:
    // 0x62e900: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x62e900u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x62e904: 0x14430021  bne         $v0, $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x62E904u;
    {
        const bool branch_taken_0x62e904 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x62E908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E904u;
        // 0x62e908: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e904) {
            ctx->pc = 0x62E98Cu;
            goto label_62e98c;
        }
    }
    ctx->pc = 0x62E90Cu;
    // 0x62e90c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x62e90cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e910: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x62e910u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62e914: 0xc18bbd8  jal         func_62EF60
    ctx->pc = 0x62E914u;
    SET_GPR_U32(ctx, 31, 0x62E91Cu);
    ctx->pc = 0x62E918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E914u;
    // 0x62e918: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EF60u, 0x62E914u, 0x62E91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E91Cu;
label_62e91c:
    // 0x62e91c: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x62E91Cu;
    {
        const bool branch_taken_0x62e91c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x62e91c) {
            ctx->pc = 0x62E920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E91Cu;
            // 0x62e920: 0x461aa502  mul.s       $f20, $f20, $f26 (Delay Slot)
            ctx->f[20] = FPU_MUL_S(ctx->f[20], ctx->f[26]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E924u;
    // 0x62e924: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x62E924u;
    {
        const bool branch_taken_0x62e924 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x62E928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E924u;
        // 0x62e928: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e924) {
            ctx->pc = 0x62E98Cu;
            goto label_62e98c;
        }
    }
    ctx->pc = 0x62E92Cu;
label_62e92c:
    // 0x62e92c: 0x4619a834  c.lt.s      $f21, $f25
    ctx->pc = 0x62e92cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[25])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e930: 0x0  nop
    ctx->pc = 0x62e930u;
    // NOP
    // 0x62e934: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x62E934u;
    {
        const bool branch_taken_0x62e934 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E934u;
        // 0x62e938: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e934) {
            ctx->pc = 0x62E98Cu;
            goto label_62e98c;
        }
    }
    ctx->pc = 0x62E93Cu;
    // 0x62e93c: 0x3c013f2a  lui         $at, 0x3F2A
    ctx->pc = 0x62e93cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16170 << 16));
    // 0x62e940: 0x3421aaab  ori         $at, $at, 0xAAAB
    ctx->pc = 0x62e940u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)43691);
    // 0x62e944: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x62e944u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x62e948: 0x0  nop
    ctx->pc = 0x62e948u;
    // NOP
    // 0x62e94c: 0x4600a834  c.lt.s      $f21, $f0
    ctx->pc = 0x62e94cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e950: 0x0  nop
    ctx->pc = 0x62e950u;
    // NOP
    // 0x62e954: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x62E954u;
    {
        const bool branch_taken_0x62e954 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x62e954) {
            ctx->pc = 0x62E958u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E954u;
            // 0x62e958: 0x4615cd01  sub.s       $f20, $f25, $f21 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[25], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E98Cu;
            goto label_62e98c;
        }
    }
    ctx->pc = 0x62E95Cu;
    // 0x62e95c: 0xc181888  jal         func_606220
    ctx->pc = 0x62E95Cu;
    SET_GPR_U32(ctx, 31, 0x62E964u);
    ctx->pc = 0x62E960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62E95Cu;
    // 0x62e960: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x62E95Cu, 0x62E964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62E964u;
label_62e964:
    // 0x62e964: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x62E964u;
    {
        const bool branch_taken_0x62e964 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x62e964) {
            ctx->pc = 0x62E968u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E964u;
            // 0x62e968: 0x4615cd01  sub.s       $f20, $f25, $f21 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[25], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E96Cu;
    // 0x62e96c: 0x8e22031c  lw          $v0, 0x31C($s1)
    ctx->pc = 0x62e96cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 796)));
    // 0x62e970: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x62e970u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x62e974: 0x50560004  beql        $v0, $s6, . + 4 + (0x4 << 2)
    ctx->pc = 0x62E974u;
    {
        const bool branch_taken_0x62e974 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 22));
        if (branch_taken_0x62e974) {
            ctx->pc = 0x62E978u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62E974u;
            // 0x62e978: 0x4615cd01  sub.s       $f20, $f25, $f21 (Delay Slot)
            ctx->f[20] = FPU_SUB_S(ctx->f[25], ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E988u;
            goto label_62e988;
        }
    }
    ctx->pc = 0x62E97Cu;
    // 0x62e97c: 0x14550003  bne         $v0, $s5, . + 4 + (0x3 << 2)
    ctx->pc = 0x62E97Cu;
    {
        const bool branch_taken_0x62e97c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x62E980u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E97Cu;
        // 0x62e980: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e97c) {
            ctx->pc = 0x62E98Cu;
            goto label_62e98c;
        }
    }
    ctx->pc = 0x62E984u;
    // 0x62e984: 0x4615cd01  sub.s       $f20, $f25, $f21
    ctx->pc = 0x62e984u;
    ctx->f[20] = FPU_SUB_S(ctx->f[25], ctx->f[21]);
label_62e988:
    // 0x62e988: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x62e988u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
label_62e98c:
    // 0x62e98c: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x62e98cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x62e990: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x62e990u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x62e994: 0x3c014088  lui         $at, 0x4088
    ctx->pc = 0x62e994u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16520 << 16));
    // 0x62e998: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62e998u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62e99c: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x62e99cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e9a0: 0x4601a528  max.s       $f20, $f20, $f1
    ctx->pc = 0x62e9a0u;
    ctx->f[20] = std::max(ctx->f[20], ctx->f[1]);
    // 0x62e9a4: 0x4602a834  c.lt.s      $f21, $f2
    ctx->pc = 0x62e9a4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62e9a8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x62e9a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x62e9ac: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x62E9ACu;
    {
        const bool branch_taken_0x62e9ac = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62E9B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62E9ACu;
        // 0x62e9b0: 0xe4400000  swc1        $f0, 0x0($v0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x62e9ac) {
            ctx->pc = 0x62E9F8u;
            goto label_62e9f8;
        }
    }
    ctx->pc = 0x62E9B4u;
    // 0x62e9b4: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x62e9b4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x62e9b8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62e9b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62e9bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x62e9bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x62e9c0: 0x30420007  andi        $v0, $v0, 0x7
    ctx->pc = 0x62e9c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)7);
    // 0x62e9c4: 0x2603ffff  addiu       $v1, $s0, -0x1
    ctx->pc = 0x62e9c4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x62e9c8: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x62e9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x62e9cc: 0x4602a082  mul.s       $f2, $f20, $f2
    ctx->pc = 0x62e9ccu;
    ctx->f[2] = FPU_MUL_S(ctx->f[20], ctx->f[2]);
    // 0x62e9d0: 0x2621021  addu        $v0, $s3, $v0
    ctx->pc = 0x62e9d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 2)));
    // 0x62e9d4: 0x30630007  andi        $v1, $v1, 0x7
    ctx->pc = 0x62e9d4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)7);
    // 0x62e9d8: 0xc4410000  lwc1        $f1, 0x0($v0)
    ctx->pc = 0x62e9d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x62e9dc: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x62e9dcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x62e9e0: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x62e9e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x62e9e4: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x62e9e4u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x62e9e8: 0xe4410000  swc1        $f1, 0x0($v0)
    ctx->pc = 0x62e9e8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 0), bits); }
    // 0x62e9ec: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x62e9ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62e9f0: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x62e9f0u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x62e9f4: 0xe4600000  swc1        $f0, 0x0($v1)
    ctx->pc = 0x62e9f4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
label_62e9f8:
    // 0x62e9f8: 0x26820001  addiu       $v0, $s4, 0x1
    ctx->pc = 0x62e9f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x62e9fc: 0x305400ff  andi        $s4, $v0, 0xFF
    ctx->pc = 0x62e9fcu;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62ea00: 0x2e83000b  sltiu       $v1, $s4, 0xB
    ctx->pc = 0x62ea00u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62ea04: 0x5460ff4c  bnel        $v1, $zero, . + 4 + (-0xB4 << 2)
    ctx->pc = 0x62EA04u;
    {
        const bool branch_taken_0x62ea04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x62ea04) {
            ctx->pc = 0x62EA08u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x62EA04u;
            // 0x62ea08: 0x2e0202d  daddu       $a0, $s7, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x62E738u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e738;
        }
    }
    ctx->pc = 0x62EA0Cu;
    // 0x62ea0c: 0x33d700ff  andi        $s7, $fp, 0xFF
    ctx->pc = 0x62ea0cu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x62ea10: 0x2ee20002  sltiu       $v0, $s7, 0x2
    ctx->pc = 0x62ea10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62ea14: 0x1440ff46  bnez        $v0, . + 4 + (-0xBA << 2)
    ctx->pc = 0x62EA14u;
    {
        const bool branch_taken_0x62ea14 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62EA18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EA14u;
        // 0x62ea18: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62ea14) {
            ctx->pc = 0x62E730u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62e730;
        }
    }
    ctx->pc = 0x62EA1Cu;
    // 0x62ea1c: 0x7bb000c0  lq          $s0, 0xC0($sp)
    ctx->pc = 0x62ea1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62ea20: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x62ea20u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62ea24: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x62ea24u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62ea28: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x62ea28u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62ea2c: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x62ea2cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62ea30: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x62ea30u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62ea34: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x62ea34u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62ea38: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x62ea38u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62ea3c: 0x7bbe0040  lq          $fp, 0x40($sp)
    ctx->pc = 0x62ea3cu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62ea40: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x62ea40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62ea44: 0xc7ba0100  lwc1        $f26, 0x100($sp)
    ctx->pc = 0x62ea44u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[26] = f; }
    // 0x62ea48: 0xc7b900f8  lwc1        $f25, 0xF8($sp)
    ctx->pc = 0x62ea48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[25] = f; }
    // 0x62ea4c: 0xc7b800f0  lwc1        $f24, 0xF0($sp)
    ctx->pc = 0x62ea4cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x62ea50: 0xc7b700e8  lwc1        $f23, 0xE8($sp)
    ctx->pc = 0x62ea50u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x62ea54: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x62ea54u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62ea58: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x62ea58u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62ea5c: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x62ea5cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62ea60: 0x3e00008  jr          $ra
    ctx->pc = 0x62EA60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62EA64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62EA60u;
        // 0x62ea64: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62EA60u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62EA68u;
}
