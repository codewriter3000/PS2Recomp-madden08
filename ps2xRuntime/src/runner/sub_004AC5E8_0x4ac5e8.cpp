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

// Function: sub_004AC5E8
// Address: 0x4ac5e8 - 0x4ac978
void sub_004AC5E8_0x4ac5e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AC5E8_0x4ac5e8");
#endif

    switch (ctx->pc) {
        case 0x4ac63cu: goto label_4ac63c;
        case 0x4ac674u: goto label_4ac674;
        case 0x4ac6b8u: goto label_4ac6b8;
        case 0x4ac6c4u: goto label_4ac6c4;
        case 0x4ac6e4u: goto label_4ac6e4;
        case 0x4ac6f0u: goto label_4ac6f0;
        case 0x4ac708u: goto label_4ac708;
        case 0x4ac768u: goto label_4ac768;
        case 0x4ac778u: goto label_4ac778;
        case 0x4ac858u: goto label_4ac858;
        case 0x4ac898u: goto label_4ac898;
        case 0x4ac8a4u: goto label_4ac8a4;
        case 0x4ac8d0u: goto label_4ac8d0;
        case 0x4ac8f4u: goto label_4ac8f4;
        case 0x4ac904u: goto label_4ac904;
        case 0x4ac91cu: goto label_4ac91c;
        default: break;
    }

    ctx->pc = 0x4ac5e8u;

label_4ac5e8:
    // 0x4ac5e8: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x4ac5e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x4ac5ec: 0x7fb400a0  sq          $s4, 0xA0($sp)
    ctx->pc = 0x4ac5ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 20));
    // 0x4ac5f0: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4ac5f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac5f4: 0x7fb70070  sq          $s7, 0x70($sp)
    ctx->pc = 0x4ac5f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 23));
    // 0x4ac5f8: 0x7fbe0060  sq          $fp, 0x60($sp)
    ctx->pc = 0x4ac5f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 30));
    // 0x4ac5fc: 0x26820008  addiu       $v0, $s4, 0x8
    ctx->pc = 0x4ac5fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 8));
    // 0x4ac600: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x4ac600u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x4ac604: 0x80f02d  daddu       $fp, $a0, $zero
    ctx->pc = 0x4ac604u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac608: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x4ac608u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x4ac60c: 0xa0b82d  daddu       $s7, $a1, $zero
    ctx->pc = 0x4ac60cu;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac610: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x4ac610u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x4ac614: 0x26900014  addiu       $s0, $s4, 0x14
    ctx->pc = 0x4ac614u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 20), 20));
    // 0x4ac618: 0x7fb300b0  sq          $s3, 0xB0($sp)
    ctx->pc = 0x4ac618u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 19));
    // 0x4ac61c: 0x3c1100ff  lui         $s1, 0xFF
    ctx->pc = 0x4ac61cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)255 << 16));
    // 0x4ac620: 0x7fb50090  sq          $s5, 0x90($sp)
    ctx->pc = 0x4ac620u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 21));
    // 0x4ac624: 0x3631ffff  ori         $s1, $s1, 0xFFFF
    ctx->pc = 0x4ac624u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65535);
    // 0x4ac628: 0x7fb60080  sq          $s6, 0x80($sp)
    ctx->pc = 0x4ac628u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 22));
    // 0x4ac62c: 0x27d501b0  addiu       $s5, $fp, 0x1B0
    ctx->pc = 0x4ac62cu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 30), 432));
    // 0x4ac630: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x4ac630u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x4ac634: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4AC634u;
    SET_GPR_U32(ctx, 31, 0x4AC63Cu);
    ctx->pc = 0x4AC638u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC634u;
    // 0x4ac638: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4AC634u, 0x4AC63Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC63Cu;
label_4ac63c:
    // 0x4ac63c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4ac63cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4ac640: 0x27b60010  addiu       $s6, $sp, 0x10
    ctx->pc = 0x4ac640u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ac644: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4ac644u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4ac648: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4ac648u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4ac64c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x4ac64cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x4ac650: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4ac650u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac654: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x4ac654u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x4ac658: 0x8ea60018  lw          $a2, 0x18($s5)
    ctx->pc = 0x4ac658u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4ac65c: 0x6ba30037  ldl         $v1, 0x37($sp)
    ctx->pc = 0x4ac65cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4ac660: 0x6fa30030  ldr         $v1, 0x30($sp)
    ctx->pc = 0x4ac660u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4ac664: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x4ac664u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ac668: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x4ac668u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4ac66c: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4AC66Cu;
    SET_GPR_U32(ctx, 31, 0x4AC674u);
    ctx->pc = 0x4AC670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC66Cu;
    // 0x4ac670: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4AC66Cu, 0x4AC674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC674u;
label_4ac674:
    // 0x4ac674: 0xc7c201b0  lwc1        $f2, 0x1B0($fp)
    ctx->pc = 0x4ac674u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ac678: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ac678u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac67c: 0xc6a30004  lwc1        $f3, 0x4($s5)
    ctx->pc = 0x4ac67cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4ac680: 0x27b20020  addiu       $s2, $sp, 0x20
    ctx->pc = 0x4ac680u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4ac684: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4ac684u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac688: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ac688u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac68c: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4ac68cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ac690: 0x46020840  add.s       $f1, $f1, $f2
    ctx->pc = 0x4ac690u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[2]);
    // 0x4ac694: 0x8e820038  lw          $v0, 0x38($s4)
    ctx->pc = 0x4ac694u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
    // 0x4ac698: 0x46030000  add.s       $f0, $f0, $f3
    ctx->pc = 0x4ac698u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[3]);
    // 0x4ac69c: 0x8eb00018  lw          $s0, 0x18($s5)
    ctx->pc = 0x4ac69cu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    // 0x4ac6a0: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x4ac6a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ac6a4: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x4ac6a4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x4ac6a8: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x4ac6a8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4ac6ac: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4ac6acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4ac6b0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4AC6B0u;
    SET_GPR_U32(ctx, 31, 0x4AC6B8u);
    ctx->pc = 0x4AC6B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC6B0u;
    // 0x4ac6b4: 0x2118024  and         $s0, $s0, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4AC6B0u, 0x4AC6B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC6B8u;
label_4ac6b8:
    // 0x4ac6b8: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4ac6b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ac6bc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4AC6BCu;
    SET_GPR_U32(ctx, 31, 0x4AC6C4u);
    ctx->pc = 0x4AC6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC6BCu;
    // 0x4ac6c0: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4AC6BCu, 0x4AC6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC6C4u;
label_4ac6c4:
    // 0x4ac6c4: 0x8e830038  lw          $v1, 0x38($s4)
    ctx->pc = 0x4ac6c4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 56)));
    // 0x4ac6c8: 0x519824  and         $s3, $v0, $s1
    ctx->pc = 0x4ac6c8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4ac6cc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4ac6ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac6d0: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4ac6d0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac6d4: 0x2631823  subu        $v1, $s3, $v1
    ctx->pc = 0x4ac6d4u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x4ac6d8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4ac6d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac6dc: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4AC6DCu;
    SET_GPR_U32(ctx, 31, 0x4AC6E4u);
    ctx->pc = 0x4AC6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC6DCu;
    // 0x4ac6e0: 0x719824  and         $s3, $v1, $s1 (Delay Slot)
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4AC6DCu, 0x4AC6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC6E4u;
label_4ac6e4:
    // 0x4ac6e4: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4ac6e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4ac6e8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4AC6E8u;
    SET_GPR_U32(ctx, 31, 0x4AC6F0u);
    ctx->pc = 0x4AC6ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC6E8u;
    // 0x4ac6ec: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4AC6E8u, 0x4AC6F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC6F0u;
label_4ac6f0:
    // 0x4ac6f0: 0x519024  and         $s2, $v0, $s1
    ctx->pc = 0x4ac6f0u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & GPR_U64(ctx, 17));
    // 0x4ac6f4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x4ac6f4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac6f8: 0x2508023  subu        $s0, $s2, $s0
    ctx->pc = 0x4ac6f8u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 16)));
    // 0x4ac6fc: 0x2119024  and         $s2, $s0, $s1
    ctx->pc = 0x4ac6fcu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 16) & GPR_U64(ctx, 17));
    // 0x4ac700: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4AC700u;
    SET_GPR_U32(ctx, 31, 0x4AC708u);
    ctx->pc = 0x4AC704u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC700u;
    // 0x4ac704: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4AC700u, 0x4AC708u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC708u;
label_4ac708:
    // 0x4ac708: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4ac708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac70c: 0xc6810020  lwc1        $f1, 0x20($s4)
    ctx->pc = 0x4ac70cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac710: 0x44900000  mtc1        $s0, $f0
    ctx->pc = 0x4ac710u;
    { uint32_t bits = GPR_U32(ctx, 16); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4ac714: 0x0  nop
    ctx->pc = 0x4ac714u;
    // NOP
    // 0x4ac718: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x4ac718u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x4ac71c: 0x2531823  subu        $v1, $s2, $s3
    ctx->pc = 0x4ac71cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 18), GPR_U32(ctx, 19)));
    // 0x4ac720: 0x3c02007f  lui         $v0, 0x7F
    ctx->pc = 0x4ac720u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)127 << 16));
    // 0x4ac724: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x4ac724u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x4ac728: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4ac728u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4ac72c: 0x0  nop
    ctx->pc = 0x4ac72cu;
    // NOP
    // 0x4ac730: 0x0  nop
    ctx->pc = 0x4ac730u;
    // NOP
    // 0x4ac734: 0x46010003  div.s       $f0, $f0, $f1
    ctx->pc = 0x4ac734u;
    if (ctx->f[1] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[0] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[0] = ctx->f[0] / ctx->f[1];
    // 0x4ac738: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x4ac738u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x4ac73c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ac73cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ac740: 0x44060800  mfc1        $a2, $f1
    ctx->pc = 0x4ac740u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 6, bits); }
    // 0x4ac744: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AC744u;
    {
        const bool branch_taken_0x4ac744 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AC748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC744u;
        // 0x4ac748: 0xaee60008  sw          $a2, 0x8($s7) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac744) {
            ctx->pc = 0x4AC758u;
            goto label_4ac758;
        }
    }
    ctx->pc = 0x4AC74Cu;
    // 0x4ac74c: 0x61023  negu        $v0, $a2
    ctx->pc = 0x4ac74cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 6)));
    // 0x4ac750: 0x108023  negu        $s0, $s0
    ctx->pc = 0x4ac750u;
    SET_GPR_S32(ctx, 16, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    // 0x4ac754: 0xaee20008  sw          $v0, 0x8($s7)
    ctx->pc = 0x4ac754u;
    WRITE32(ADD32(GPR_U32(ctx, 23), 8), GPR_U32(ctx, 2));
label_4ac758:
    // 0x4ac758: 0x8fa50040  lw          $a1, 0x40($sp)
    ctx->pc = 0x4ac758u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ac75c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4ac75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac760: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4AC760u;
    SET_GPR_U32(ctx, 31, 0x4AC768u);
    ctx->pc = 0x4AC764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC760u;
    // 0x4ac764: 0x8ea60018  lw          $a2, 0x18($s5) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 24)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4AC760u, 0x4AC768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC768u;
label_4ac768:
    // 0x4ac768: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4ac768u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac76c: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x4ac76cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac770: 0xc1fce2c  jal         func_7F38B0
    ctx->pc = 0x4AC770u;
    SET_GPR_U32(ctx, 31, 0x4AC778u);
    ctx->pc = 0x4AC774u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC770u;
    // 0x4ac774: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F38B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F38B0u, 0x4AC770u, 0x4AC778u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC778u;
label_4ac778:
    // 0x4ac778: 0xc7c001b0  lwc1        $f0, 0x1B0($fp)
    ctx->pc = 0x4ac778u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 30), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ac77c: 0xc7a20010  lwc1        $f2, 0x10($sp)
    ctx->pc = 0x4ac77cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x4ac780: 0xc7a30000  lwc1        $f3, 0x0($sp)
    ctx->pc = 0x4ac780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[3] = f; }
    // 0x4ac784: 0x46001080  add.s       $f2, $f2, $f0
    ctx->pc = 0x4ac784u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[0]);
    // 0x4ac788: 0xc6850020  lwc1        $f5, 0x20($s4)
    ctx->pc = 0x4ac788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[5] = f; }
    // 0x4ac78c: 0xc6a40004  lwc1        $f4, 0x4($s5)
    ctx->pc = 0x4ac78cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[4] = f; }
    // 0x4ac790: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x4ac790u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ac794: 0x460218c1  sub.s       $f3, $f3, $f2
    ctx->pc = 0x4ac794u;
    ctx->f[3] = FPU_SUB_S(ctx->f[3], ctx->f[2]);
    // 0x4ac798: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x4ac798u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x4ac79c: 0x46040000  add.s       $f0, $f0, $f4
    ctx->pc = 0x4ac79cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[4]);
    // 0x4ac7a0: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x4ac7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4ac7a4: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x4ac7a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x4ac7a8: 0x0  nop
    ctx->pc = 0x4ac7a8u;
    // NOP
    // 0x4ac7ac: 0x0  nop
    ctx->pc = 0x4ac7acu;
    // NOP
    // 0x4ac7b0: 0x460518c3  div.s       $f3, $f3, $f5
    ctx->pc = 0x4ac7b0u;
    if (ctx->f[5] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[3] = copysignf(INFINITY, ctx->f[3] * 0.0f); } else ctx->f[3] = ctx->f[3] / ctx->f[5];
    // 0x4ac7b4: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x4ac7b4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4ac7b8: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x4ac7b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x4ac7bc: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4ac7bcu;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4ac7c0: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x4ac7c0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4ac7c4: 0x7bb300b0  lq          $s3, 0xB0($sp)
    ctx->pc = 0x4ac7c4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4ac7c8: 0x7bb50090  lq          $s5, 0x90($sp)
    ctx->pc = 0x4ac7c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4ac7cc: 0x7bb60080  lq          $s6, 0x80($sp)
    ctx->pc = 0x4ac7ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4ac7d0: 0xe6e30000  swc1        $f3, 0x0($s7)
    ctx->pc = 0x4ac7d0u;
    { float f = ctx->f[3]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 0), bits); }
    // 0x4ac7d4: 0x7bbe0060  lq          $fp, 0x60($sp)
    ctx->pc = 0x4ac7d4u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ac7d8: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x4ac7d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ac7dc: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x4ac7dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ac7e0: 0x0  nop
    ctx->pc = 0x4ac7e0u;
    // NOP
    // 0x4ac7e4: 0x0  nop
    ctx->pc = 0x4ac7e4u;
    // NOP
    // 0x4ac7e8: 0x46000843  div.s       $f1, $f1, $f0
    ctx->pc = 0x4ac7e8u;
    if (ctx->f[0] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[1] = copysignf(INFINITY, ctx->f[1] * 0.0f); } else ctx->f[1] = ctx->f[1] / ctx->f[0];
    // 0x4ac7ec: 0xe6e10004  swc1        $f1, 0x4($s7)
    ctx->pc = 0x4ac7ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 4), bits); }
    // 0x4ac7f0: 0xc6800020  lwc1        $f0, 0x20($s4)
    ctx->pc = 0x4ac7f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4ac7f4: 0x7bb400a0  lq          $s4, 0xA0($sp)
    ctx->pc = 0x4ac7f4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4ac7f8: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x4ac7f8u;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x4ac7fc: 0xe6e1000c  swc1        $f1, 0xC($s7)
    ctx->pc = 0x4ac7fcu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 23), 12), bits); }
    // 0x4ac800: 0x7bb70070  lq          $s7, 0x70($sp)
    ctx->pc = 0x4ac800u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4ac804: 0x3e00008  jr          $ra
    ctx->pc = 0x4AC804u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AC808u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC804u;
        // 0x4ac808: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AC804u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AC80Cu;
    // 0x4ac80c: 0x0  nop
    ctx->pc = 0x4ac80cu;
    // NOP
    // 0x4ac810: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x4ac810u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x4ac814: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x4ac814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x4ac818: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x4ac818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x4ac81c: 0x120802d  daddu       $s0, $t1, $zero
    ctx->pc = 0x4ac81cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac820: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x4ac820u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x4ac824: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x4ac824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac828: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x4ac828u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x4ac82c: 0x30b2ffff  andi        $s2, $a1, 0xFFFF
    ctx->pc = 0x4ac82cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x4ac830: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x4ac830u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x4ac834: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4ac834u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac838: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x4ac838u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x4ac83c: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x4ac83cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac840: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x4ac840u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x4ac844: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4ac844u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac848: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4ac848u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4ac84c: 0xe0b02d  daddu       $s6, $a3, $zero
    ctx->pc = 0x4ac84cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac850: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x4AC850u;
    SET_GPR_U32(ctx, 31, 0x4AC858u);
    ctx->pc = 0x4AC854u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC850u;
    // 0x4ac854: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x4AC850u, 0x4AC858u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC858u;
label_4ac858:
    // 0x4ac858: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4ac858u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac85c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4ac85cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ac860: 0x52020031  beql        $s0, $v0, . + 4 + (0x31 << 2)
    ctx->pc = 0x4AC860u;
    {
        const bool branch_taken_0x4ac860 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x4ac860) {
            ctx->pc = 0x4AC864u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4AC860u;
            // 0x4ac864: 0x8e22000c  lw          $v0, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4AC928u;
            goto label_4ac928;
        }
    }
    ctx->pc = 0x4AC868u;
    // 0x4ac868: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AC868u;
    {
        const bool branch_taken_0x4ac868 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC86Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC868u;
        // 0x4ac86c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac868) {
            ctx->pc = 0x4AC888u;
            goto label_4ac888;
        }
    }
    ctx->pc = 0x4AC870u;
    // 0x4ac870: 0x12020022  beq         $s0, $v0, . + 4 + (0x22 << 2)
    ctx->pc = 0x4AC870u;
    {
        const bool branch_taken_0x4ac870 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AC874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC870u;
        // 0x4ac874: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac870) {
            ctx->pc = 0x4AC8FCu;
            goto label_4ac8fc;
        }
    }
    ctx->pc = 0x4AC878u;
    // 0x4ac878: 0x1202002a  beq         $s0, $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x4AC878u;
    {
        const bool branch_taken_0x4ac878 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AC87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC878u;
        // 0x4ac87c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac878) {
            ctx->pc = 0x4AC924u;
            goto label_4ac924;
        }
    }
    ctx->pc = 0x4AC880u;
    // 0x4ac880: 0x1000002e  b           . + 4 + (0x2E << 2)
    ctx->pc = 0x4AC880u;
    {
        const bool branch_taken_0x4ac880 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC880u;
        // 0x4ac884: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac880) {
            ctx->pc = 0x4AC93Cu;
            goto label_4ac93c;
        }
    }
    ctx->pc = 0x4AC888u;
label_4ac888:
    // 0x4ac888: 0x8e240324  lw          $a0, 0x324($s1)
    ctx->pc = 0x4ac888u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    // 0x4ac88c: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x4ac88cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4ac890: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x4AC890u;
    SET_GPR_U32(ctx, 31, 0x4AC898u);
    ctx->pc = 0x4AC894u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC890u;
    // 0x4ac894: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x4AC890u, 0x4AC898u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC898u;
label_4ac898:
    // 0x4ac898: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4ac898u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac89c: 0xc14e1ca  jal         func_538728
    ctx->pc = 0x4AC89Cu;
    SET_GPR_U32(ctx, 31, 0x4AC8A4u);
    ctx->pc = 0x4AC8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC89Cu;
    // 0x4ac8a0: 0x262503fc  addiu       $a1, $s1, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538728u, 0x4AC89Cu, 0x4AC8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC8A4u;
label_4ac8a4:
    // 0x4ac8a4: 0x280c0  sll         $s0, $v0, 3
    ctx->pc = 0x4ac8a4u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4ac8a8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4ac8a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4ac8ac: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x4ac8acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x4ac8b0: 0x2701021  addu        $v0, $s3, $s0
    ctx->pc = 0x4ac8b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x4ac8b4: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x4ac8b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac8b8: 0x94460004  lhu         $a2, 0x4($v0)
    ctx->pc = 0x4ac8b8u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x4ac8bc: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4ac8bcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac8c0: 0x94470006  lhu         $a3, 0x6($v0)
    ctx->pc = 0x4ac8c0u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 6)));
    // 0x4ac8c4: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x4ac8c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac8c8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x4AC8C8u;
    SET_GPR_U32(ctx, 31, 0x4AC8D0u);
    ctx->pc = 0x4AC8CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC8C8u;
    // 0x4ac8cc: 0x220482d  daddu       $t1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x4AC8C8u, 0x4AC8D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC8D0u;
label_4ac8d0:
    // 0x4ac8d0: 0xae820010  sw          $v0, 0x10($s4)
    ctx->pc = 0x4ac8d0u;
    WRITE32(ADD32(GPR_U32(ctx, 20), 16), GPR_U32(ctx, 2));
    // 0x4ac8d4: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x4ac8d4u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x4ac8d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ac8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac8dc: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x4ac8dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac8e0: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ac8e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x4ac8e4: 0x34420200  ori         $v0, $v0, 0x200
    ctx->pc = 0x4ac8e4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
    // 0x4ac8e8: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4ac8e8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4ac8ec: 0xc12b17a  jal         func_4AC5E8
    ctx->pc = 0x4AC8ECu;
    SET_GPR_U32(ctx, 31, 0x4AC8F4u);
    ctx->pc = 0x4AC8F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC8ECu;
    // 0x4ac8f0: 0x8e060008  lw          $a2, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC5E8u;
    goto label_4ac5e8;
    ctx->pc = 0x4AC8F4u;
label_4ac8f4:
    // 0x4ac8f4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4AC8F4u;
    {
        const bool branch_taken_0x4ac8f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC8F4u;
        // 0x4ac8f8: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac8f4) {
            ctx->pc = 0x4AC938u;
            goto label_4ac938;
        }
    }
    ctx->pc = 0x4AC8FCu;
label_4ac8fc:
    // 0x4ac8fc: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4AC8FCu;
    SET_GPR_U32(ctx, 31, 0x4AC904u);
    ctx->pc = 0x4AC900u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC8FCu;
    // 0x4ac900: 0x8e240324  lw          $a0, 0x324($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4AC8FCu, 0x4AC904u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC904u;
label_4ac904:
    // 0x4ac904: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x4ac904u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x4ac908: 0x1452000b  bne         $v0, $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x4AC908u;
    {
        const bool branch_taken_0x4ac908 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x4AC90Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC908u;
        // 0x4ac90c: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac908) {
            ctx->pc = 0x4AC938u;
            goto label_4ac938;
        }
    }
    ctx->pc = 0x4AC910u;
    // 0x4ac910: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x4ac910u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4ac914: 0xc12b162  jal         func_4AC588
    ctx->pc = 0x4AC914u;
    SET_GPR_U32(ctx, 31, 0x4AC91Cu);
    ctx->pc = 0x4AC918u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4AC914u;
    // 0x4ac918: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AC588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AC588u, 0x4AC914u, 0x4AC91Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4AC91Cu;
label_4ac91c:
    // 0x4ac91c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4AC91Cu;
    {
        const bool branch_taken_0x4ac91c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4AC920u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC91Cu;
        // 0x4ac920: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4ac91c) {
            ctx->pc = 0x4AC938u;
            goto label_4ac938;
        }
    }
    ctx->pc = 0x4AC924u;
label_4ac924:
    // 0x4ac924: 0x8e22000c  lw          $v0, 0xC($s1)
    ctx->pc = 0x4ac924u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_4ac928:
    // 0x4ac928: 0x2403fdff  addiu       $v1, $zero, -0x201
    ctx->pc = 0x4ac928u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x4ac92c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x4ac92cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x4ac930: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x4ac930u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    // 0x4ac934: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x4ac934u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_4ac938:
    // 0x4ac938: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x4ac938u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_4ac93c:
    // 0x4ac93c: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x4ac93cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4ac940: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x4ac940u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4ac944: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x4ac944u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4ac948: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x4ac948u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4ac94c: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x4ac94cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4ac950: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x4ac950u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4ac954: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4ac954u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4ac958: 0x3e00008  jr          $ra
    ctx->pc = 0x4AC958u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4AC95Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AC958u;
        // 0x4ac95c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AC958u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AC960u;
    // 0x4ac960: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x4ac960u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4ac964: 0x0  nop
    ctx->pc = 0x4ac964u;
    // NOP
    // 0x4ac968: 0x24420028  addiu       $v0, $v0, 0x28
    ctx->pc = 0x4ac968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 40));
    // 0x4ac96c: 0x0  nop
    ctx->pc = 0x4ac96cu;
    // NOP
    // 0x4ac970: 0x24420040  addiu       $v0, $v0, 0x40
    ctx->pc = 0x4ac970u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 64));
    // 0x4ac974: 0x0  nop
    ctx->pc = 0x4ac974u;
    // NOP
}
