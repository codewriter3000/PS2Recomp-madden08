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

// Function: FUN_005ce128
// Address: 0x5ce128 - 0x5ce610
void FUN_005ce128_0x5ce128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005ce128_0x5ce128");
#endif

    switch (ctx->pc) {
        case 0x5ce164u: goto label_5ce164;
        case 0x5ce190u: goto label_5ce190;
        case 0x5ce1a0u: goto label_5ce1a0;
        case 0x5ce1b4u: goto label_5ce1b4;
        case 0x5ce1bcu: goto label_5ce1bc;
        case 0x5ce1ccu: goto label_5ce1cc;
        case 0x5ce1dcu: goto label_5ce1dc;
        case 0x5ce1e4u: goto label_5ce1e4;
        case 0x5ce1ecu: goto label_5ce1ec;
        case 0x5ce1f4u: goto label_5ce1f4;
        case 0x5ce200u: goto label_5ce200;
        case 0x5ce234u: goto label_5ce234;
        case 0x5ce258u: goto label_5ce258;
        case 0x5ce26cu: goto label_5ce26c;
        case 0x5ce298u: goto label_5ce298;
        case 0x5ce2acu: goto label_5ce2ac;
        case 0x5ce2b8u: goto label_5ce2b8;
        case 0x5ce2d4u: goto label_5ce2d4;
        case 0x5ce2e8u: goto label_5ce2e8;
        case 0x5ce2f8u: goto label_5ce2f8;
        case 0x5ce304u: goto label_5ce304;
        case 0x5ce330u: goto label_5ce330;
        case 0x5ce338u: goto label_5ce338;
        case 0x5ce358u: goto label_5ce358;
        case 0x5ce360u: goto label_5ce360;
        case 0x5ce368u: goto label_5ce368;
        case 0x5ce460u: goto label_5ce460;
        case 0x5ce4e4u: goto label_5ce4e4;
        case 0x5ce520u: goto label_5ce520;
        case 0x5ce554u: goto label_5ce554;
        case 0x5ce570u: goto label_5ce570;
        case 0x5ce578u: goto label_5ce578;
        case 0x5ce584u: goto label_5ce584;
        case 0x5ce59cu: goto label_5ce59c;
        case 0x5ce5b0u: goto label_5ce5b0;
        case 0x5ce5ccu: goto label_5ce5cc;
        default: break;
    }

    ctx->pc = 0x5ce128u;

    // 0x5ce128: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x5ce128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x5ce12c: 0x7fb70050  sq          $s7, 0x50($sp)
    ctx->pc = 0x5ce12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 23));
    // 0x5ce130: 0x7fb000c0  sq          $s0, 0xC0($sp)
    ctx->pc = 0x5ce130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 16));
    // 0x5ce134: 0xb82d  daddu       $s7, $zero, $zero
    ctx->pc = 0x5ce134u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce138: 0x7fb100b0  sq          $s1, 0xB0($sp)
    ctx->pc = 0x5ce138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 17));
    // 0x5ce13c: 0x7fb200a0  sq          $s2, 0xA0($sp)
    ctx->pc = 0x5ce13cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 18));
    // 0x5ce140: 0x7fb30090  sq          $s3, 0x90($sp)
    ctx->pc = 0x5ce140u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 19));
    // 0x5ce144: 0x7fb40080  sq          $s4, 0x80($sp)
    ctx->pc = 0x5ce144u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 20));
    // 0x5ce148: 0x7fb50070  sq          $s5, 0x70($sp)
    ctx->pc = 0x5ce148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 21));
    // 0x5ce14c: 0x7fb60060  sq          $s6, 0x60($sp)
    ctx->pc = 0x5ce14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 22));
    // 0x5ce150: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x5ce150u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x5ce154: 0xe7b600e0  swc1        $f22, 0xE0($sp)
    ctx->pc = 0x5ce154u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x5ce158: 0xe7b500d8  swc1        $f21, 0xD8($sp)
    ctx->pc = 0x5ce158u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 216), bits); }
    // 0x5ce15c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CE15Cu;
    SET_GPR_U32(ctx, 31, 0x5CE164u);
    ctx->pc = 0x5CE160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE15Cu;
    // 0x5ce160: 0xe7b400d0  swc1        $f20, 0xD0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 208), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CE15Cu, 0x5CE164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE164u;
label_5ce164:
    // 0x5ce164: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5ce164u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5ce168: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5ce168u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5ce16c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5ce16cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5ce170: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5ce170u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5ce174: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5ce174u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5ce178: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5ce178u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5ce17c: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5ce17cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5ce180: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5ce180u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ce184: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5ce184u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5ce188: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5CE188u;
    SET_GPR_U32(ctx, 31, 0x5CE190u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5CE188u, 0x5CE190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE190u;
label_5ce190:
    // 0x5ce190: 0x104000ee  beqz        $v0, . + 4 + (0xEE << 2)
    ctx->pc = 0x5CE190u;
    {
        const bool branch_taken_0x5ce190 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ce190) {
            ctx->pc = 0x5CE54Cu;
            goto label_5ce54c;
        }
    }
    ctx->pc = 0x5CE198u;
    // 0x5ce198: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5CE198u;
    SET_GPR_U32(ctx, 31, 0x5CE1A0u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5CE198u, 0x5CE1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE1A0u;
label_5ce1a0:
    // 0x5ce1a0: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x5ce1a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x5ce1a4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x5ce1a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce1a8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5ce1a8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce1ac: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5CE1ACu;
    SET_GPR_U32(ctx, 31, 0x5CE1B4u);
    ctx->pc = 0x5CE1B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE1ACu;
    // 0x5ce1b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5CE1ACu, 0x5CE1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE1B4u;
label_5ce1b4:
    // 0x5ce1b4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CE1B4u;
    SET_GPR_U32(ctx, 31, 0x5CE1BCu);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CE1B4u, 0x5CE1BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE1BCu;
label_5ce1bc:
    // 0x5ce1bc: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5ce1bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce1c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5ce1c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce1c4: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x5CE1C4u;
    SET_GPR_U32(ctx, 31, 0x5CE1CCu);
    ctx->pc = 0x5CE1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE1C4u;
    // 0x5ce1c8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x5CE1C4u, 0x5CE1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE1CCu;
label_5ce1cc:
    // 0x5ce1cc: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x5ce1ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce1d0: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5ce1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce1d4: 0xc14742e  jal         func_51D0B8
    ctx->pc = 0x5CE1D4u;
    SET_GPR_U32(ctx, 31, 0x5CE1DCu);
    ctx->pc = 0x5CE1D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE1D4u;
    // 0x5ce1d8: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D0B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D0B8u, 0x5CE1D4u, 0x5CE1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE1DCu;
label_5ce1dc:
    // 0x5ce1dc: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CE1DCu;
    SET_GPR_U32(ctx, 31, 0x5CE1E4u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CE1DCu, 0x5CE1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE1E4u;
label_5ce1e4:
    // 0x5ce1e4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CE1E4u;
    SET_GPR_U32(ctx, 31, 0x5CE1ECu);
    ctx->pc = 0x5CE1E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE1E4u;
    // 0x5ce1e8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CE1E4u, 0x5CE1ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE1ECu;
label_5ce1ec:
    // 0x5ce1ec: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x5CE1ECu;
    SET_GPR_U32(ctx, 31, 0x5CE1F4u);
    ctx->pc = 0x5CE1F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE1ECu;
    // 0x5ce1f0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x5CE1ECu, 0x5CE1F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE1F4u;
label_5ce1f4:
    // 0x5ce1f4: 0x9045156a  lbu         $a1, 0x156A($v0)
    ctx->pc = 0x5ce1f4u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 5482)));
    // 0x5ce1f8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CE1F8u;
    SET_GPR_U32(ctx, 31, 0x5CE200u);
    ctx->pc = 0x5CE1FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE1F8u;
    // 0x5ce1fc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CE1F8u, 0x5CE200u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE200u;
label_5ce200:
    // 0x5ce200: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5ce200u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce204: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x5ce204u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ce208: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x5ce208u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ce20c: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x5ce20cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x5ce210: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ce210u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ce214: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5ce214u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5ce218: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5ce218u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ce21c: 0x0  nop
    ctx->pc = 0x5ce21cu;
    // NOP
    // 0x5ce220: 0x4500000f  bc1f        . + 4 + (0xF << 2)
    ctx->pc = 0x5CE220u;
    {
        const bool branch_taken_0x5ce220 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CE224u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE220u;
        // 0x5ce224: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce220) {
            ctx->pc = 0x5CE260u;
            goto label_5ce260;
        }
    }
    ctx->pc = 0x5CE228u;
    // 0x5ce228: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ce228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce22c: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CE22Cu;
    SET_GPR_U32(ctx, 31, 0x5CE234u);
    ctx->pc = 0x5CE230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE22Cu;
    // 0x5ce230: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CE22Cu, 0x5CE234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE234u;
label_5ce234:
    // 0x5ce234: 0x24030063  addiu       $v1, $zero, 0x63
    ctx->pc = 0x5ce234u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
    // 0x5ce238: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce238u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce23c: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ce23cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ce240: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ce240u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce244: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5ce244u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce248: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x5ce248u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x5ce24c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ce24cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ce250: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CE250u;
    SET_GPR_U32(ctx, 31, 0x5CE258u);
    ctx->pc = 0x5CE254u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE250u;
    // 0x5ce254: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CE250u, 0x5CE258u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE258u;
label_5ce258:
    // 0x5ce258: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x5CE258u;
    {
        const bool branch_taken_0x5ce258 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE25Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE258u;
        // 0x5ce25c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce258) {
            ctx->pc = 0x5CE29Cu;
            goto label_5ce29c;
        }
    }
    ctx->pc = 0x5CE260u;
label_5ce260:
    // 0x5ce260: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ce260u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce264: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CE264u;
    SET_GPR_U32(ctx, 31, 0x5CE26Cu);
    ctx->pc = 0x5CE268u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE264u;
    // 0x5ce268: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CE264u, 0x5CE26Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE26Cu;
label_5ce26c:
    // 0x5ce26c: 0x24030019  addiu       $v1, $zero, 0x19
    ctx->pc = 0x5ce26cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5ce270: 0x24050006  addiu       $a1, $zero, 0x6
    ctx->pc = 0x5ce270u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5ce274: 0xa3a30000  sb          $v1, 0x0($sp)
    ctx->pc = 0x5ce274u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ce278: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce278u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce27c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ce27cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce280: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5ce280u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce284: 0x92620002  lbu         $v0, 0x2($s3)
    ctx->pc = 0x5ce284u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2)));
    // 0x5ce288: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x5ce288u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x5ce28c: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ce28cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ce290: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CE290u;
    SET_GPR_U32(ctx, 31, 0x5CE298u);
    ctx->pc = 0x5CE294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE290u;
    // 0x5ce294: 0x8e45031c  lw          $a1, 0x31C($s2) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CE290u, 0x5CE298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE298u;
label_5ce298:
    // 0x5ce298: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ce298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_5ce29c:
    // 0x5ce29c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ce29cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce2a0: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x5ce2a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ce2a4: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CE2A4u;
    SET_GPR_U32(ctx, 31, 0x5CE2ACu);
    ctx->pc = 0x5CE2A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE2A4u;
    // 0x5ce2a8: 0x24100038  addiu       $s0, $zero, 0x38 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 56));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CE2A4u, 0x5CE2ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE2ACu;
label_5ce2ac:
    // 0x5ce2ac: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x5ce2acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x5ce2b0: 0xc1731bc  jal         func_5CC6F0
    ctx->pc = 0x5CE2B0u;
    SET_GPR_U32(ctx, 31, 0x5CE2B8u);
    ctx->pc = 0x5CE2B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE2B0u;
    // 0x5ce2b4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CC6F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CC6F0u, 0x5CE2B0u, 0x5CE2B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE2B8u;
label_5ce2b8:
    // 0x5ce2b8: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ce2b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ce2bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce2bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce2c0: 0xa3a00002  sb          $zero, 0x2($sp)
    ctx->pc = 0x5ce2c0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 0));
    // 0x5ce2c4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ce2c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce2c8: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x5ce2c8u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce2cc: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CE2CCu;
    SET_GPR_U32(ctx, 31, 0x5CE2D4u);
    ctx->pc = 0x5CE2D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE2CCu;
    // 0x5ce2d0: 0x8e65031c  lw          $a1, 0x31C($s3) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CE2CCu, 0x5CE2D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE2D4u;
label_5ce2d4:
    // 0x5ce2d4: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x5ce2d4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x5ce2d8: 0x10400015  beqz        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x5CE2D8u;
    {
        const bool branch_taken_0x5ce2d8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ce2d8) {
            ctx->pc = 0x5CE330u;
            goto label_5ce330;
        }
    }
    ctx->pc = 0x5CE2E0u;
    // 0x5ce2e0: 0xc16dad6  jal         func_5B6B58
    ctx->pc = 0x5CE2E0u;
    SET_GPR_U32(ctx, 31, 0x5CE2E8u);
    ctx->pc = 0x5B6B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6B58u, 0x5CE2E0u, 0x5CE2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE2E8u;
label_5ce2e8:
    // 0x5ce2e8: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5CE2E8u;
    {
        const bool branch_taken_0x5ce2e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ce2e8) {
            ctx->pc = 0x5CE330u;
            goto label_5ce330;
        }
    }
    ctx->pc = 0x5CE2F0u;
    // 0x5ce2f0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5CE2F0u;
    SET_GPR_U32(ctx, 31, 0x5CE2F8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5CE2F0u, 0x5CE2F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE2F8u;
label_5ce2f8:
    // 0x5ce2f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ce2f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce2fc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CE2FCu;
    SET_GPR_U32(ctx, 31, 0x5CE304u);
    ctx->pc = 0x5CE300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE2FCu;
    // 0x5ce300: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CE2FCu, 0x5CE304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE304u;
label_5ce304:
    // 0x5ce304: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5ce304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ce308: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x5ce308u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5ce30c: 0xa3b00000  sb          $s0, 0x0($sp)
    ctx->pc = 0x5ce30cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    // 0x5ce310: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x5ce310u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce314: 0xa3a30001  sb          $v1, 0x1($sp)
    ctx->pc = 0x5ce314u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ce318: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce318u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce31c: 0xa3a50002  sb          $a1, 0x2($sp)
    ctx->pc = 0x5ce31cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 5));
    // 0x5ce320: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ce320u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce324: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x5ce324u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce328: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CE328u;
    SET_GPR_U32(ctx, 31, 0x5CE330u);
    ctx->pc = 0x5CE32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE328u;
    // 0x5ce32c: 0x8ee5031c  lw          $a1, 0x31C($s7) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CE328u, 0x5CE330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE330u;
label_5ce330:
    // 0x5ce330: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5CE330u;
    SET_GPR_U32(ctx, 31, 0x5CE338u);
    ctx->pc = 0x5CE334u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE330u;
    // 0x5ce334: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5CE330u, 0x5CE338u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE338u;
label_5ce338:
    // 0x5ce338: 0x3c013b80  lui         $at, 0x3B80
    ctx->pc = 0x5ce338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15232 << 16));
    // 0x5ce33c: 0x34218081  ori         $at, $at, 0x8081
    ctx->pc = 0x5ce33cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)32897);
    // 0x5ce340: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x5ce340u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x5ce344: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x5ce344u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x5ce348: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x5ce348u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x5ce34c: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5ce34cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce350: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5ce350u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce354: 0x0  nop
    ctx->pc = 0x5ce354u;
    // NOP
label_5ce358:
    // 0x5ce358: 0x26960001  addiu       $s6, $s4, 0x1
    ctx->pc = 0x5ce358u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x5ce35c: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x5ce35cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_5ce360:
    // 0x5ce360: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CE360u;
    SET_GPR_U32(ctx, 31, 0x5CE368u);
    ctx->pc = 0x5CE364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE360u;
    // 0x5ce364: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CE360u, 0x5CE368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE368u;
label_5ce368:
    // 0x5ce368: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ce368u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce36c: 0x5212006d  beql        $s0, $s2, . + 4 + (0x6D << 2)
    ctx->pc = 0x5CE36Cu;
    {
        const bool branch_taken_0x5ce36c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 18));
        if (branch_taken_0x5ce36c) {
            ctx->pc = 0x5CE370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CE36Cu;
            // 0x5ce370: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CE524u;
            goto label_5ce524;
        }
    }
    ctx->pc = 0x5CE374u;
    // 0x5ce374: 0x5213006b  beql        $s0, $s3, . + 4 + (0x6B << 2)
    ctx->pc = 0x5CE374u;
    {
        const bool branch_taken_0x5ce374 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 19));
        if (branch_taken_0x5ce374) {
            ctx->pc = 0x5CE378u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CE374u;
            // 0x5ce378: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CE524u;
            goto label_5ce524;
        }
    }
    ctx->pc = 0x5CE37Cu;
    // 0x5ce37c: 0x12170068  beq         $s0, $s7, . + 4 + (0x68 << 2)
    ctx->pc = 0x5CE37Cu;
    {
        const bool branch_taken_0x5ce37c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 23));
        ctx->pc = 0x5CE380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE37Cu;
        // 0x5ce380: 0xc780c884  lwc1        $f0, -0x377C($gp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce37c) {
            ctx->pc = 0x5CE520u;
            goto label_5ce520;
        }
    }
    ctx->pc = 0x5CE384u;
    // 0x5ce384: 0x3c013c91  lui         $at, 0x3C91
    ctx->pc = 0x5ce384u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15505 << 16));
    // 0x5ce388: 0x34213109  ori         $at, $at, 0x3109
    ctx->pc = 0x5ce388u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)12553);
    // 0x5ce38c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5ce38cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ce390: 0xc60201cc  lwc1        $f2, 0x1CC($s0)
    ctx->pc = 0x5ce390u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5ce394: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x5ce394u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x5ce398: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5ce398u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ce39c: 0x0  nop
    ctx->pc = 0x5ce39cu;
    // NOP
    // 0x5ce3a0: 0x45000060  bc1f        . + 4 + (0x60 << 2)
    ctx->pc = 0x5CE3A0u;
    {
        const bool branch_taken_0x5ce3a0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CE3A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE3A0u;
        // 0x5ce3a4: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce3a0) {
            ctx->pc = 0x5CE524u;
            goto label_5ce524;
        }
    }
    ctx->pc = 0x5CE3A8u;
    // 0x5ce3a8: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x5ce3a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5ce3ac: 0x10550014  beq         $v0, $s5, . + 4 + (0x14 << 2)
    ctx->pc = 0x5CE3ACu;
    {
        const bool branch_taken_0x5ce3ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 21));
        ctx->pc = 0x5CE3B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE3ACu;
        // 0x5ce3b0: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce3ac) {
            ctx->pc = 0x5CE400u;
            goto label_5ce400;
        }
    }
    ctx->pc = 0x5CE3B4u;
    // 0x5ce3b4: 0xc60101b4  lwc1        $f1, 0x1B4($s0)
    ctx->pc = 0x5ce3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ce3b8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x5ce3b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x5ce3bc: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ce3bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ce3c0: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5ce3c0u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5ce3c4: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5ce3c4u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5ce3c8: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5ce3c8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ce3cc: 0x0  nop
    ctx->pc = 0x5ce3ccu;
    // NOP
    // 0x5ce3d0: 0x4503000c  bc1tl       . + 4 + (0xC << 2)
    ctx->pc = 0x5CE3D0u;
    {
        const bool branch_taken_0x5ce3d0 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x5ce3d0) {
            ctx->pc = 0x5CE3D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CE3D0u;
            // 0x5ce3d4: 0x86020ba0  lh          $v0, 0xBA0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CE404u;
            goto label_5ce404;
        }
    }
    ctx->pc = 0x5CE3D8u;
    // 0x5ce3d8: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ce3d8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ce3dc: 0xc60101b0  lwc1        $f1, 0x1B0($s0)
    ctx->pc = 0x5ce3dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ce3e0: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5ce3e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5ce3e4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ce3e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ce3e8: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5ce3e8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5ce3ec: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5ce3ecu;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5ce3f0: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5ce3f0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ce3f4: 0x0  nop
    ctx->pc = 0x5ce3f4u;
    // NOP
    // 0x5ce3f8: 0x4500004a  bc1f        . + 4 + (0x4A << 2)
    ctx->pc = 0x5CE3F8u;
    {
        const bool branch_taken_0x5ce3f8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CE3FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE3F8u;
        // 0x5ce3fc: 0x26220001  addiu       $v0, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce3f8) {
            ctx->pc = 0x5CE524u;
            goto label_5ce524;
        }
    }
    ctx->pc = 0x5CE400u;
label_5ce400:
    // 0x5ce400: 0x86020ba0  lh          $v0, 0xBA0($s0)
    ctx->pc = 0x5ce400u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2976)));
label_5ce404:
    // 0x5ce404: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce404u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce408: 0x86030b9e  lh          $v1, 0xB9E($s0)
    ctx->pc = 0x5ce408u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 2974)));
    // 0x5ce40c: 0x2405000f  addiu       $a1, $zero, 0xF
    ctx->pc = 0x5ce40cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x5ce410: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5ce410u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ce414: 0x0  nop
    ctx->pc = 0x5ce414u;
    // NOP
    // 0x5ce418: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5ce418u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5ce41c: 0x3c013d99  lui         $at, 0x3D99
    ctx->pc = 0x5ce41cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15769 << 16));
    // 0x5ce420: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5ce420u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5ce424: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x5ce424u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x5ce428: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x5ce428u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ce42c: 0x0  nop
    ctx->pc = 0x5ce42cu;
    // NOP
    // 0x5ce430: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x5ce430u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x5ce434: 0x3c013e33  lui         $at, 0x3E33
    ctx->pc = 0x5ce434u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15923 << 16));
    // 0x5ce438: 0x34213333  ori         $at, $at, 0x3333
    ctx->pc = 0x5ce438u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)13107);
    // 0x5ce43c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5ce43cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5ce440: 0x46160842  mul.s       $f1, $f1, $f22
    ctx->pc = 0x5ce440u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[22]);
    // 0x5ce444: 0x46160002  mul.s       $f0, $f0, $f22
    ctx->pc = 0x5ce444u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[22]);
    // 0x5ce448: 0x4601a841  sub.s       $f1, $f21, $f1
    ctx->pc = 0x5ce448u;
    ctx->f[1] = FPU_SUB_S(ctx->f[21], ctx->f[1]);
    // 0x5ce44c: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x5ce44cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x5ce450: 0x46030d02  mul.s       $f20, $f1, $f3
    ctx->pc = 0x5ce450u;
    ctx->f[20] = FPU_MUL_S(ctx->f[1], ctx->f[3]);
    // 0x5ce454: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x5ce454u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x5ce458: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5CE458u;
    SET_GPR_U32(ctx, 31, 0x5CE460u);
    ctx->pc = 0x5CE45Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE458u;
    // 0x5ce45c: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5CE458u, 0x5CE460u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE460u;
label_5ce460:
    // 0x5ce460: 0x4400006  bltz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CE460u;
    {
        const bool branch_taken_0x5ce460 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x5CE464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE460u;
        // 0x5ce464: 0x21842  srl         $v1, $v0, 1 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce460) {
            ctx->pc = 0x5CE47Cu;
            goto label_5ce47c;
        }
    }
    ctx->pc = 0x5CE468u;
    // 0x5ce468: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5ce468u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ce46c: 0x0  nop
    ctx->pc = 0x5ce46cu;
    // NOP
    // 0x5ce470: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5ce470u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5ce474: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5CE474u;
    {
        const bool branch_taken_0x5ce474 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5ce474) {
            ctx->pc = 0x5CE494u;
            goto label_5ce494;
        }
    }
    ctx->pc = 0x5CE47Cu;
label_5ce47c:
    // 0x5ce47c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x5ce47cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x5ce480: 0x431025  or          $v0, $v0, $v1
    ctx->pc = 0x5ce480u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x5ce484: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x5ce484u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5ce488: 0x0  nop
    ctx->pc = 0x5ce488u;
    // NOP
    // 0x5ce48c: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x5ce48cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x5ce490: 0x46010840  add.s       $f1, $f1, $f1
    ctx->pc = 0x5ce490u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[1]);
label_5ce494:
    // 0x5ce494: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x5ce494u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x5ce498: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x5ce498u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x5ce49c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ce49cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ce4a0: 0x92020001  lbu         $v0, 0x1($s0)
    ctx->pc = 0x5ce4a0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1)));
    // 0x5ce4a4: 0x46000802  mul.s       $f0, $f1, $f0
    ctx->pc = 0x5ce4a4u;
    ctx->f[0] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x5ce4a8: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5ce4a8u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
    // 0x5ce4ac: 0x3c013ccc  lui         $at, 0x3CCC
    ctx->pc = 0x5ce4acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15564 << 16));
    // 0x5ce4b0: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5ce4b0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5ce4b4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ce4b4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ce4b8: 0x54550006  bnel        $v0, $s5, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CE4B8u;
    {
        const bool branch_taken_0x5ce4b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5ce4b8) {
            ctx->pc = 0x5CE4BCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CE4B8u;
            // 0x5ce4bc: 0x4600a500  add.s       $f20, $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CE4D4u;
            goto label_5ce4d4;
        }
    }
    ctx->pc = 0x5CE4C0u;
    // 0x5ce4c0: 0x3c013dcc  lui         $at, 0x3DCC
    ctx->pc = 0x5ce4c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15820 << 16));
    // 0x5ce4c4: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x5ce4c4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x5ce4c8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ce4c8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ce4cc: 0x0  nop
    ctx->pc = 0x5ce4ccu;
    // NOP
    // 0x5ce4d0: 0x4600a500  add.s       $f20, $f20, $f0
    ctx->pc = 0x5ce4d0u;
    ctx->f[20] = FPU_ADD_S(ctx->f[20], ctx->f[0]);
label_5ce4d4:
    // 0x5ce4d4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x5ce4d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce4d8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ce4d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce4dc: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CE4DCu;
    SET_GPR_U32(ctx, 31, 0x5CE4E4u);
    ctx->pc = 0x5CE4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE4DCu;
    // 0x5ce4e0: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CE4DCu, 0x5CE4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE4E4u;
label_5ce4e4:
    // 0x5ce4e4: 0x3c014200  lui         $at, 0x4200
    ctx->pc = 0x5ce4e4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16896 << 16));
    // 0x5ce4e8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5ce4e8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5ce4ec: 0x24020033  addiu       $v0, $zero, 0x33
    ctx->pc = 0x5ce4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5ce4f0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5ce4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5ce4f4: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x5ce4f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ce4f8: 0x4600a002  mul.s       $f0, $f20, $f0
    ctx->pc = 0x5ce4f8u;
    ctx->f[0] = FPU_MUL_S(ctx->f[20], ctx->f[0]);
    // 0x5ce4fc: 0xa3a30002  sb          $v1, 0x2($sp)
    ctx->pc = 0x5ce4fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 3));
    // 0x5ce500: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ce500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce504: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce504u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce508: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ce508u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce50c: 0x46000064  .word       0x46000064                   # cvt.w.s     $f1, $f0 # 00000000 <InstrIdType: CPU_COP1_FPUS>
    ctx->pc = 0x5ce50cu;
    { int32_t tmp = FPU_CVT_W_S(ctx->f[0]); std::memcpy(&ctx->f[1], &tmp, sizeof(tmp)); }
    // 0x5ce510: 0x44020800  mfc1        $v0, $f1
    ctx->pc = 0x5ce510u;
    { uint32_t bits; std::memcpy(&bits, &ctx->f[1], sizeof(bits)); SET_GPR_U32(ctx, 2, bits); }
    // 0x5ce514: 0xa3a20001  sb          $v0, 0x1($sp)
    ctx->pc = 0x5ce514u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 2));
    // 0x5ce518: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CE518u;
    SET_GPR_U32(ctx, 31, 0x5CE520u);
    ctx->pc = 0x5CE51Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE518u;
    // 0x5ce51c: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CE518u, 0x5CE520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE520u;
label_5ce520:
    // 0x5ce520: 0x26220001  addiu       $v0, $s1, 0x1
    ctx->pc = 0x5ce520u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_5ce524:
    // 0x5ce524: 0x305100ff  andi        $s1, $v0, 0xFF
    ctx->pc = 0x5ce524u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x5ce528: 0x2e23000b  sltiu       $v1, $s1, 0xB
    ctx->pc = 0x5ce528u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ce52c: 0x1460ff8c  bnez        $v1, . + 4 + (-0x74 << 2)
    ctx->pc = 0x5CE52Cu;
    {
        const bool branch_taken_0x5ce52c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CE530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE52Cu;
        // 0x5ce530: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce52c) {
            ctx->pc = 0x5CE360u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ce360;
        }
    }
    ctx->pc = 0x5CE534u;
    // 0x5ce534: 0x32d400ff  andi        $s4, $s6, 0xFF
    ctx->pc = 0x5ce534u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 22) & (uint64_t)(uint16_t)255);
    // 0x5ce538: 0x2e820002  sltiu       $v0, $s4, 0x2
    ctx->pc = 0x5ce538u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5ce53c: 0x1440ff86  bnez        $v0, . + 4 + (-0x7A << 2)
    ctx->pc = 0x5CE53Cu;
    {
        const bool branch_taken_0x5ce53c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CE540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE53Cu;
        // 0x5ce540: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce53c) {
            ctx->pc = 0x5CE358u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ce358;
        }
    }
    ctx->pc = 0x5CE544u;
    // 0x5ce544: 0x10000025  b           . + 4 + (0x25 << 2)
    ctx->pc = 0x5CE544u;
    {
        const bool branch_taken_0x5ce544 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CE548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE544u;
        // 0x5ce548: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce544) {
            ctx->pc = 0x5CE5DCu;
            goto label_5ce5dc;
        }
    }
    ctx->pc = 0x5CE54Cu;
label_5ce54c:
    // 0x5ce54c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x5CE54Cu;
    SET_GPR_U32(ctx, 31, 0x5CE554u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x5CE54Cu, 0x5CE554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE554u;
label_5ce554:
    // 0x5ce554: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5ce554u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5ce558: 0x14430020  bne         $v0, $v1, . + 4 + (0x20 << 2)
    ctx->pc = 0x5CE558u;
    {
        const bool branch_taken_0x5ce558 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CE55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE558u;
        // 0x5ce55c: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce558) {
            ctx->pc = 0x5CE5DCu;
            goto label_5ce5dc;
        }
    }
    ctx->pc = 0x5CE560u;
    // 0x5ce560: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x5ce560u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce564: 0x3414ffff  ori         $s4, $zero, 0xFFFF
    ctx->pc = 0x5ce564u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x5ce568: 0x24130033  addiu       $s3, $zero, 0x33
    ctx->pc = 0x5ce568u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5ce56c: 0x24120060  addiu       $s2, $zero, 0x60
    ctx->pc = 0x5ce56cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 96));
label_5ce570:
    // 0x5ce570: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5CE570u;
    SET_GPR_U32(ctx, 31, 0x5CE578u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5CE570u, 0x5CE578u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE578u;
label_5ce578:
    // 0x5ce578: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5ce578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce57c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5CE57Cu;
    SET_GPR_U32(ctx, 31, 0x5CE584u);
    ctx->pc = 0x5CE580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE57Cu;
    // 0x5ce580: 0x3225ffff  andi        $a1, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5CE57Cu, 0x5CE584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE584u;
label_5ce584:
    // 0x5ce584: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5ce584u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce588: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce588u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce58c: 0x8e05031c  lw          $a1, 0x31C($s0)
    ctx->pc = 0x5ce58cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    // 0x5ce590: 0x24060033  addiu       $a2, $zero, 0x33
    ctx->pc = 0x5ce590u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 51));
    // 0x5ce594: 0xc12e358  jal         func_4B8D60
    ctx->pc = 0x5CE594u;
    SET_GPR_U32(ctx, 31, 0x5CE59Cu);
    ctx->pc = 0x5CE598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE594u;
    // 0x5ce598: 0x3407ffff  ori         $a3, $zero, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8D60u, 0x5CE594u, 0x5CE59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE59Cu;
label_5ce59c:
    // 0x5ce59c: 0x1054000b  beq         $v0, $s4, . + 4 + (0xB << 2)
    ctx->pc = 0x5CE59Cu;
    {
        const bool branch_taken_0x5ce59c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 20));
        ctx->pc = 0x5CE5A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE59Cu;
        // 0x5ce5a0: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce59c) {
            ctx->pc = 0x5CE5CCu;
            goto label_5ce5cc;
        }
    }
    ctx->pc = 0x5CE5A4u;
    // 0x5ce5a4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5ce5a4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce5a8: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x5CE5A8u;
    SET_GPR_U32(ctx, 31, 0x5CE5B0u);
    ctx->pc = 0x5CE5ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE5A8u;
    // 0x5ce5ac: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x5CE5A8u, 0x5CE5B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE5B0u;
label_5ce5b0:
    // 0x5ce5b0: 0xa3b30000  sb          $s3, 0x0($sp)
    ctx->pc = 0x5ce5b0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 19));
    // 0x5ce5b4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5ce5b4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce5b8: 0xa3b20001  sb          $s2, 0x1($sp)
    ctx->pc = 0x5ce5b8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 18));
    // 0x5ce5bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5ce5bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce5c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x5ce5c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5ce5c4: 0xc12e198  jal         func_4B8660
    ctx->pc = 0x5CE5C4u;
    SET_GPR_U32(ctx, 31, 0x5CE5CCu);
    ctx->pc = 0x5CE5C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CE5C4u;
    // 0x5ce5c8: 0x8e05031c  lw          $a1, 0x31C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 796)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8660u, 0x5CE5C4u, 0x5CE5CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CE5CCu;
label_5ce5cc:
    // 0x5ce5cc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x5ce5ccu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x5ce5d0: 0x2e22000b  sltiu       $v0, $s1, 0xB
    ctx->pc = 0x5ce5d0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x5ce5d4: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x5CE5D4u;
    {
        const bool branch_taken_0x5ce5d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CE5D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE5D4u;
        // 0x5ce5d8: 0x7bb000c0  lq          $s0, 0xC0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 192)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ce5d4) {
            ctx->pc = 0x5CE570u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5ce570;
        }
    }
    ctx->pc = 0x5CE5DCu;
label_5ce5dc:
    // 0x5ce5dc: 0x7bb100b0  lq          $s1, 0xB0($sp)
    ctx->pc = 0x5ce5dcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x5ce5e0: 0x7bb200a0  lq          $s2, 0xA0($sp)
    ctx->pc = 0x5ce5e0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5ce5e4: 0x7bb30090  lq          $s3, 0x90($sp)
    ctx->pc = 0x5ce5e4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5ce5e8: 0x7bb40080  lq          $s4, 0x80($sp)
    ctx->pc = 0x5ce5e8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5ce5ec: 0x7bb50070  lq          $s5, 0x70($sp)
    ctx->pc = 0x5ce5ecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5ce5f0: 0x7bb60060  lq          $s6, 0x60($sp)
    ctx->pc = 0x5ce5f0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5ce5f4: 0x7bb70050  lq          $s7, 0x50($sp)
    ctx->pc = 0x5ce5f4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5ce5f8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5ce5f8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5ce5fc: 0xc7b600e0  lwc1        $f22, 0xE0($sp)
    ctx->pc = 0x5ce5fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x5ce600: 0xc7b500d8  lwc1        $f21, 0xD8($sp)
    ctx->pc = 0x5ce600u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 216)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5ce604: 0xc7b400d0  lwc1        $f20, 0xD0($sp)
    ctx->pc = 0x5ce604u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 208)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5ce608: 0x3e00008  jr          $ra
    ctx->pc = 0x5CE608u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CE60Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CE608u;
        // 0x5ce60c: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CE608u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CE610u;
}
