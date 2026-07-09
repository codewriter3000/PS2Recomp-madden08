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

// Function: sub_004F6648
// Address: 0x4f6648 - 0x4f68a8
void sub_004F6648_0x4f6648(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F6648_0x4f6648");
#endif

    switch (ctx->pc) {
        case 0x4f66dcu: goto label_4f66dc;
        case 0x4f671cu: goto label_4f671c;
        case 0x4f6764u: goto label_4f6764;
        case 0x4f6774u: goto label_4f6774;
        case 0x4f678cu: goto label_4f678c;
        case 0x4f679cu: goto label_4f679c;
        case 0x4f67a4u: goto label_4f67a4;
        case 0x4f67b4u: goto label_4f67b4;
        case 0x4f67c0u: goto label_4f67c0;
        case 0x4f67d0u: goto label_4f67d0;
        case 0x4f67d8u: goto label_4f67d8;
        case 0x4f67e4u: goto label_4f67e4;
        case 0x4f6844u: goto label_4f6844;
        case 0x4f6854u: goto label_4f6854;
        default: break;
    }

    ctx->pc = 0x4f6648u;

    // 0x4f6648: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4f6648u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4f664c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f664cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f6650: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x4f6650u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4f6654: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x4f6654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x4f6658: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4f6658u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f665c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x4f665cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x4f6660: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x4f6660u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6664: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4f6664u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4f6668: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x4f6668u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f666c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x4f666cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x4f6670: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4f6670u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6674: 0x7fb50050  sq          $s5, 0x50($sp)
    ctx->pc = 0x4f6674u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 21));
    // 0x4f6678: 0x313400ff  andi        $s4, $t1, 0xFF
    ctx->pc = 0x4f6678u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 9) & (uint64_t)(uint16_t)255);
    // 0x4f667c: 0xe7b700c8  swc1        $f23, 0xC8($sp)
    ctx->pc = 0x4f667cu;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 200), bits); }
    // 0x4f6680: 0x27b50010  addiu       $s5, $sp, 0x10
    ctx->pc = 0x4f6680u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f6684: 0xe7b600c0  swc1        $f22, 0xC0($sp)
    ctx->pc = 0x4f6684u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4f6688: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x4f6688u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x4f668c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4f668cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4f6690: 0x46006d86  mov.s       $f22, $f13
    ctx->pc = 0x4f6690u;
    ctx->f[22] = FPU_MOV_S(ctx->f[13]);
    // 0x4f6694: 0xe7b500b8  swc1        $f21, 0xB8($sp)
    ctx->pc = 0x4f6694u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4f6698: 0xe7b400b0  swc1        $f20, 0xB0($sp)
    ctx->pc = 0x4f6698u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4f669c: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x4f669cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f66a0: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x4f66a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f66a4: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x4f66a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4f66a8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4f66a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f66ac: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4f66acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f66b0: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x4f66b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x4f66b4: 0x68c20007  ldl         $v0, 0x7($a2)
    ctx->pc = 0x4f66b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4f66b8: 0x6cc20000  ldr         $v0, 0x0($a2)
    ctx->pc = 0x4f66b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4f66bc: 0x8cc30008  lw          $v1, 0x8($a2)
    ctx->pc = 0x4f66bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x4f66c0: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x4f66c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f66c4: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x4f66c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f66c8: 0xafa30018  sw          $v1, 0x18($sp)
    ctx->pc = 0x4f66c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 3));
    // 0x4f66cc: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4f66ccu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f66d0: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x4f66d0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
    // 0x4f66d4: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4F66D4u;
    SET_GPR_U32(ctx, 31, 0x4F66DCu);
    ctx->pc = 0x4F66D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F66D4u;
    // 0x4f66d8: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4F66D4u, 0x4F66DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F66DCu;
label_4f66dc:
    // 0x4f66dc: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4f66dcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4f66e0: 0x3c014150  lui         $at, 0x4150
    ctx->pc = 0x4f66e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16720 << 16));
    // 0x4f66e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x4f66e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x4f66e8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4f66e8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4f66ec: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4f66ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4f66f0: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4f66f0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4f66f4: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4f66f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4f66f8: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x4f66f8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f66fc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4f66fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f6700: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x4f6700u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x4f6704: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f6704u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f6708: 0x0  nop
    ctx->pc = 0x4f6708u;
    // NOP
    // 0x4f670c: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4F670Cu;
    {
        const bool branch_taken_0x4f670c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F6710u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F670Cu;
        // 0x4f6710: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f670c) {
            ctx->pc = 0x4F672Cu;
            goto label_4f672c;
        }
    }
    ctx->pc = 0x4F6714u;
    // 0x4f6714: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F6714u;
    SET_GPR_U32(ctx, 31, 0x4F671Cu);
    ctx->pc = 0x4F6718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6714u;
    // 0x4f6718: 0x3c0500c0  lui         $a1, 0xC0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)192 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F6714u, 0x4F671Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F671Cu;
label_4f671c:
    // 0x4f671c: 0x3c030027  lui         $v1, 0x27
    ctx->pc = 0x4f671cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)39 << 16));
    // 0x4f6720: 0x34631c70  ori         $v1, $v1, 0x1C70
    ctx->pc = 0x4f6720u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)7280);
    // 0x4f6724: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f6724u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f6728: 0x38700001  xori        $s0, $v1, 0x1
    ctx->pc = 0x4f6728u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
label_4f672c:
    // 0x4f672c: 0x12000013  beqz        $s0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4F672Cu;
    {
        const bool branch_taken_0x4f672c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F672Cu;
        // 0x4f6730: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f672c) {
            ctx->pc = 0x4F677Cu;
            goto label_4f677c;
        }
    }
    ctx->pc = 0x4F6734u;
    // 0x4f6734: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4f6734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f6738: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x4f6738u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f673c: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x4f673cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4f6740: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f6740u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f6744: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x4f6744u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
    // 0x4f6748: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x4f6748u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x4f674c: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x4F674Cu;
    {
        const bool branch_taken_0x4f674c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f674c) {
            ctx->pc = 0x4F685Cu;
            goto label_4f685c;
        }
    }
    ctx->pc = 0x4F6754u;
    // 0x4f6754: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F6754u;
    {
        const bool branch_taken_0x4f6754 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f6754) {
            ctx->pc = 0x4F676Cu;
            goto label_4f676c;
        }
    }
    ctx->pc = 0x4F675Cu;
    // 0x4f675c: 0xc18cada  jal         func_632B68
    ctx->pc = 0x4F675Cu;
    SET_GPR_U32(ctx, 31, 0x4F6764u);
    ctx->pc = 0x4F6760u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F675Cu;
    // 0x4f6760: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B68u, 0x4F675Cu, 0x4F6764u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6764u;
label_4f6764:
    // 0x4f6764: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x4F6764u;
    {
        const bool branch_taken_0x4f6764 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6768u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6764u;
        // 0x4f6768: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6764) {
            ctx->pc = 0x4F6870u;
            goto label_4f6870;
        }
    }
    ctx->pc = 0x4F676Cu;
label_4f676c:
    // 0x4f676c: 0xc18cada  jal         func_632B68
    ctx->pc = 0x4F676Cu;
    SET_GPR_U32(ctx, 31, 0x4F6774u);
    ctx->pc = 0x4F6770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F676Cu;
    // 0x4f6770: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B68u, 0x4F676Cu, 0x4F6774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6774u;
label_4f6774:
    // 0x4f6774: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x4F6774u;
    {
        const bool branch_taken_0x4f6774 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6774u;
        // 0x4f6778: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6774) {
            ctx->pc = 0x4F6870u;
            goto label_4f6870;
        }
    }
    ctx->pc = 0x4F677Cu;
label_4f677c:
    // 0x4f677c: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x4f677cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f6780: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4f6780u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6784: 0xc14750a  jal         func_51D428
    ctx->pc = 0x4F6784u;
    SET_GPR_U32(ctx, 31, 0x4F678Cu);
    ctx->pc = 0x4F6788u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6784u;
    // 0x4f6788: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x4F6784u, 0x4F678Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F678Cu;
label_4f678c:
    // 0x4f678c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f678cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6790: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x4f6790u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f6794: 0xc1fcf10  jal         func_7F3C40
    ctx->pc = 0x4F6794u;
    SET_GPR_U32(ctx, 31, 0x4F679Cu);
    ctx->pc = 0x4F6798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F6794u;
    // 0x4f6798: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C40u, 0x4F6794u, 0x4F679Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F679Cu;
label_4f679c:
    // 0x4f679c: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F679Cu;
    SET_GPR_U32(ctx, 31, 0x4F67A4u);
    ctx->pc = 0x4F67A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F679Cu;
    // 0x4f67a0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F679Cu, 0x4F67A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F67A4u;
label_4f67a4:
    // 0x4f67a4: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4f67a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f67a8: 0x46000546  mov.s       $f21, $f0
    ctx->pc = 0x4f67a8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[0]);
    // 0x4f67ac: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F67ACu;
    SET_GPR_U32(ctx, 31, 0x4F67B4u);
    ctx->pc = 0x4F67B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F67ACu;
    // 0x4f67b0: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F67ACu, 0x4F67B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F67B4u;
label_4f67b4:
    // 0x4f67b4: 0x2428023  subu        $s0, $s2, $v0
    ctx->pc = 0x4f67b4u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
    // 0x4f67b8: 0xc1f0dd2  jal         func_7C3748
    ctx->pc = 0x4F67B8u;
    SET_GPR_U32(ctx, 31, 0x4F67C0u);
    ctx->pc = 0x4F67BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F67B8u;
    // 0x4f67bc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3748u, 0x4F67B8u, 0x4F67C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F67C0u;
label_4f67c0:
    // 0x4f67c0: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x4f67c0u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x4f67c4: 0x46160303  div.s       $f12, $f0, $f22
    ctx->pc = 0x4f67c4u;
    if (ctx->f[22] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[12] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[12] = ctx->f[0] / ctx->f[22];
    // 0x4f67c8: 0xc1f0eca  jal         func_7C3B28
    ctx->pc = 0x4F67C8u;
    SET_GPR_U32(ctx, 31, 0x4F67D0u);
    ctx->pc = 0x7C3B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B28u, 0x4F67C8u, 0x4F67D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F67D0u;
label_4f67d0:
    // 0x4f67d0: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4F67D0u;
    SET_GPR_U32(ctx, 31, 0x4F67D8u);
    ctx->pc = 0x4F67D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F67D0u;
    // 0x4f67d4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4F67D0u, 0x4F67D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F67D8u;
label_4f67d8:
    // 0x4f67d8: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f67d8u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f67dc: 0xc1f0e06  jal         func_7C3818
    ctx->pc = 0x4F67DCu;
    SET_GPR_U32(ctx, 31, 0x4F67E4u);
    ctx->pc = 0x4F67E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F67DCu;
    // 0x4f67e0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3818u, 0x4F67DCu, 0x4F67E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F67E4u;
label_4f67e4:
    // 0x4f67e4: 0x4600b802  mul.s       $f0, $f23, $f0
    ctx->pc = 0x4f67e4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[23], ctx->f[0]);
    // 0x4f67e8: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4f67e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f67ec: 0x4614b502  mul.s       $f20, $f22, $f20
    ctx->pc = 0x4f67ecu;
    ctx->f[20] = FPU_MUL_S(ctx->f[22], ctx->f[20]);
    // 0x4f67f0: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x4f67f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4f67f4: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x4f67f4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x4f67f8: 0x8c8475e4  lw          $a0, 0x75E4($a0)
    ctx->pc = 0x4f67f8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9075E4u));
    // 0x4f67fc: 0xc7a30004  lwc1        $f3, 0x4($sp)
    ctx->pc = 0x4f67fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4f6800: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x4f6800u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x4f6804: 0x0  nop
    ctx->pc = 0x4f6804u;
    // NOP
    // 0x4f6808: 0x4614ad43  div.s       $f21, $f21, $f20
    ctx->pc = 0x4f6808u;
    if (ctx->f[20] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[21] * 0.0f); } else ctx->f[21] = ctx->f[21] / ctx->f[20];
    // 0x4f680c: 0x46150842  mul.s       $f1, $f1, $f21
    ctx->pc = 0x4f680cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[21]);
    // 0x4f6810: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x4f6810u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x4f6814: 0xe6220000  swc1        $f2, 0x0($s1)
    ctx->pc = 0x4f6814u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x4f6818: 0xc6a00004  lwc1        $f0, 0x4($s5)
    ctx->pc = 0x4f6818u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f681c: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x4f681cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x4f6820: 0x460018c0  add.s       $f3, $f3, $f0
    ctx->pc = 0x4f6820u;
    ctx->f[3] = FPU_ADD_S(ctx->f[3], ctx->f[0]);
    // 0x4f6824: 0xe6230004  swc1        $f3, 0x4($s1)
    ctx->pc = 0x4f6824u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x4f6828: 0x90820011  lbu         $v0, 0x11($a0)
    ctx->pc = 0x4f6828u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 17)));
    // 0x4f682c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4F682Cu;
    {
        const bool branch_taken_0x4f682c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f682c) {
            ctx->pc = 0x4F685Cu;
            goto label_4f685c;
        }
    }
    ctx->pc = 0x4F6834u;
    // 0x4f6834: 0x12800005  beqz        $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F6834u;
    {
        const bool branch_taken_0x4f6834 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f6834) {
            ctx->pc = 0x4F684Cu;
            goto label_4f684c;
        }
    }
    ctx->pc = 0x4F683Cu;
    // 0x4f683c: 0xc18cada  jal         func_632B68
    ctx->pc = 0x4F683Cu;
    SET_GPR_U32(ctx, 31, 0x4F6844u);
    ctx->pc = 0x4F6840u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F683Cu;
    // 0x4f6840: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B68u, 0x4F683Cu, 0x4F6844u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6844u;
label_4f6844:
    // 0x4f6844: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4F6844u;
    {
        const bool branch_taken_0x4f6844 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6844u;
        // 0x4f6848: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6844) {
            ctx->pc = 0x4F6870u;
            goto label_4f6870;
        }
    }
    ctx->pc = 0x4F684Cu;
label_4f684c:
    // 0x4f684c: 0xc18cada  jal         func_632B68
    ctx->pc = 0x4F684Cu;
    SET_GPR_U32(ctx, 31, 0x4F6854u);
    ctx->pc = 0x4F6850u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F684Cu;
    // 0x4f6850: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x632B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x632B68u, 0x4F684Cu, 0x4F6854u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F6854u;
label_4f6854:
    // 0x4f6854: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4F6854u;
    {
        const bool branch_taken_0x4f6854 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F6858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F6854u;
        // 0x4f6858: 0xe6200008  swc1        $f0, 0x8($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f6854) {
            ctx->pc = 0x4F6870u;
            goto label_4f6870;
        }
    }
    ctx->pc = 0x4F685Cu;
label_4f685c:
    // 0x4f685c: 0x3c013fa6  lui         $at, 0x3FA6
    ctx->pc = 0x4f685cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16294 << 16));
    // 0x4f6860: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4f6860u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4f6864: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f6864u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f6868: 0x0  nop
    ctx->pc = 0x4f6868u;
    // NOP
    // 0x4f686c: 0xe6200008  swc1        $f0, 0x8($s1)
    ctx->pc = 0x4f686cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 8), bits); }
label_4f6870:
    // 0x4f6870: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x4f6870u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f6874: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x4f6874u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f6878: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x4f6878u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f687c: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x4f687cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f6880: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x4f6880u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f6884: 0x7bb50050  lq          $s5, 0x50($sp)
    ctx->pc = 0x4f6884u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f6888: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4f6888u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f688c: 0xc7b700c8  lwc1        $f23, 0xC8($sp)
    ctx->pc = 0x4f688cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4f6890: 0xc7b600c0  lwc1        $f22, 0xC0($sp)
    ctx->pc = 0x4f6890u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4f6894: 0xc7b500b8  lwc1        $f21, 0xB8($sp)
    ctx->pc = 0x4f6894u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f6898: 0xc7b400b0  lwc1        $f20, 0xB0($sp)
    ctx->pc = 0x4f6898u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f689c: 0x3e00008  jr          $ra
    ctx->pc = 0x4F689Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F68A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F689Cu;
        // 0x4f68a0: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F689Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F68A4u;
    // 0x4f68a4: 0x0  nop
    ctx->pc = 0x4f68a4u;
    // NOP
}
