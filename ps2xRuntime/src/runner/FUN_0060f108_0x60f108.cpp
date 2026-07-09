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

// Function: FUN_0060f108
// Address: 0x60f108 - 0x60f2c8
void FUN_0060f108_0x60f108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0060f108_0x60f108");
#endif

    switch (ctx->pc) {
        case 0x60f138u: goto label_60f138;
        case 0x60f14cu: goto label_60f14c;
        case 0x60f174u: goto label_60f174;
        case 0x60f1b0u: goto label_60f1b0;
        case 0x60f200u: goto label_60f200;
        case 0x60f208u: goto label_60f208;
        case 0x60f218u: goto label_60f218;
        case 0x60f234u: goto label_60f234;
        case 0x60f25cu: goto label_60f25c;
        default: break;
    }

    ctx->pc = 0x60f108u;

    // 0x60f108: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x60f108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x60f10c: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x60f10cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x60f110: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x60f110u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x60f114: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x60f114u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f118: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x60f118u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x60f11c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x60f11cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x60f120: 0xe7b40090  swc1        $f20, 0x90($sp)
    ctx->pc = 0x60f120u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    // 0x60f124: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x60f124u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x60f128: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x60f128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x60f12c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x60f12cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x60f130: 0xc16dc16  jal         func_5B7058
    ctx->pc = 0x60F130u;
    SET_GPR_U32(ctx, 31, 0x60F138u);
    ctx->pc = 0x60F134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F130u;
    // 0x60f134: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7058u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7058u, 0x60F130u, 0x60F138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F138u;
label_60f138:
    // 0x60f138: 0x3c014971  lui         $at, 0x4971
    ctx->pc = 0x60f138u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)18801 << 16));
    // 0x60f13c: 0x34212065  ori         $at, $at, 0x2065
    ctx->pc = 0x60f13cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)8293);
    // 0x60f140: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x60f140u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x60f144: 0xc147480  jal         func_51D200
    ctx->pc = 0x60F144u;
    SET_GPR_U32(ctx, 31, 0x60F14Cu);
    ctx->pc = 0x60F148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F144u;
    // 0x60f148: 0x40a02d  daddu       $s4, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x60F144u, 0x60F14Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F14Cu;
label_60f14c:
    // 0x60f14c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x60f14cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f150: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x60F150u;
    {
        const bool branch_taken_0x60f150 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F150u;
        // 0x60f154: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f150) {
            ctx->pc = 0x60F1F0u;
            goto label_60f1f0;
        }
    }
    ctx->pc = 0x60F158u;
    // 0x60f158: 0x92030000  lbu         $v1, 0x0($s0)
    ctx->pc = 0x60f158u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x60f15c: 0x54620010  bnel        $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x60F15Cu;
    {
        const bool branch_taken_0x60f15c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x60f15c) {
            ctx->pc = 0x60F160u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60F15Cu;
            // 0x60f160: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60F1A0u;
            goto label_60f1a0;
        }
    }
    ctx->pc = 0x60F164u;
    // 0x60f164: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x60f164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f168: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x60f168u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x60f16c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60F16Cu;
    SET_GPR_U32(ctx, 31, 0x60F174u);
    ctx->pc = 0x60F170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F16Cu;
    // 0x60f170: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60F16Cu, 0x60F174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F174u;
label_60f174:
    // 0x60f174: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60f174u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60f178: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x60f178u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60f17c: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x60f17cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x60f180: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x60f180u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x60f184: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x60f184u;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x60f188: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x60f188u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f18c: 0x0  nop
    ctx->pc = 0x60f18cu;
    // NOP
    // 0x60f190: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x60F190u;
    {
        const bool branch_taken_0x60f190 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60f190) {
            ctx->pc = 0x60F1A0u;
            goto label_60f1a0;
        }
    }
    ctx->pc = 0x60F198u;
    // 0x60f198: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x60f198u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x60f19c: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x60f19cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_60f1a0:
    // 0x60f1a0: 0x52000014  beql        $s0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x60F1A0u;
    {
        const bool branch_taken_0x60f1a0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x60f1a0) {
            ctx->pc = 0x60F1A4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60F1A0u;
            // 0x60f1a4: 0x9282013c  lbu         $v0, 0x13C($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60F1F4u;
            goto label_60f1f4;
        }
    }
    ctx->pc = 0x60F1A8u;
    // 0x60f1a8: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x60F1A8u;
    SET_GPR_U32(ctx, 31, 0x60F1B0u);
    ctx->pc = 0x60F1ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F1A8u;
    // 0x60f1ac: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x60F1A8u, 0x60F1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F1B0u;
label_60f1b0:
    // 0x60f1b0: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x60f1b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x60f1b4: 0x260401b0  addiu       $a0, $s0, 0x1B0
    ctx->pc = 0x60f1b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x60f1b8: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x60f1b8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x60f1bc: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x60f1bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x60f1c0: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x60f1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x60f1c4: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x60f1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x60f1c8: 0xc4810004  lwc1        $f1, 0x4($a0)
    ctx->pc = 0x60f1c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60f1cc: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x60f1ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60f1d0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x60f1d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f1d4: 0x0  nop
    ctx->pc = 0x60f1d4u;
    // NOP
    // 0x60f1d8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x60F1D8u;
    {
        const bool branch_taken_0x60f1d8 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60f1d8) {
            ctx->pc = 0x60F1E8u;
            goto label_60f1e8;
        }
    }
    ctx->pc = 0x60F1E0u;
    // 0x60f1e0: 0x92020b30  lbu         $v0, 0xB30($s0)
    ctx->pc = 0x60f1e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 2864)));
    // 0x60f1e4: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x60f1e4u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_60f1e8:
    // 0x60f1e8: 0x1220002d  beqz        $s1, . + 4 + (0x2D << 2)
    ctx->pc = 0x60F1E8u;
    {
        const bool branch_taken_0x60f1e8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F1ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F1E8u;
        // 0x60f1ec: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f1e8) {
            ctx->pc = 0x60F2A0u;
            goto label_60f2a0;
        }
    }
    ctx->pc = 0x60F1F0u;
label_60f1f0:
    // 0x60f1f0: 0x9282013c  lbu         $v0, 0x13C($s4)
    ctx->pc = 0x60f1f0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 316)));
label_60f1f4:
    // 0x60f1f4: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x60F1F4u;
    {
        const bool branch_taken_0x60f1f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F1F4u;
        // 0x60f1f8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f1f4) {
            ctx->pc = 0x60F29Cu;
            goto label_60f29c;
        }
    }
    ctx->pc = 0x60F1FCu;
    // 0x60f1fc: 0x2695013d  addiu       $s5, $s4, 0x13D
    ctx->pc = 0x60f1fcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 20), 317));
label_60f200:
    // 0x60f200: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x60F200u;
    SET_GPR_U32(ctx, 31, 0x60F208u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x60F200u, 0x60F208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F208u;
label_60f208:
    // 0x60f208: 0x2b11821  addu        $v1, $s5, $s1
    ctx->pc = 0x60f208u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 17)));
    // 0x60f20c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x60f20cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f210: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x60F210u;
    SET_GPR_U32(ctx, 31, 0x60F218u);
    ctx->pc = 0x60F214u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F210u;
    // 0x60f214: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x60F210u, 0x60F218u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F218u;
label_60f218:
    // 0x60f218: 0x1640000c  bnez        $s2, . + 4 + (0xC << 2)
    ctx->pc = 0x60F218u;
    {
        const bool branch_taken_0x60f218 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x60F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F218u;
        // 0x60f21c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f218) {
            ctx->pc = 0x60F24Cu;
            goto label_60f24c;
        }
    }
    ctx->pc = 0x60F220u;
    // 0x60f220: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x60f220u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f224: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x60f224u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f228: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x60f228u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x60f22c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60F22Cu;
    SET_GPR_U32(ctx, 31, 0x60F234u);
    ctx->pc = 0x60F230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F22Cu;
    // 0x60f230: 0x264601b0  addiu       $a2, $s2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60F22Cu, 0x60F234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F234u;
label_60f234:
    // 0x60f234: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60f234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60f238: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x60f238u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60f23c: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x60f23cu;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x60f240: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x60f240u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x60f244: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x60F244u;
    {
        const bool branch_taken_0x60f244 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x60F248u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F244u;
        // 0x60f248: 0x46000d00  add.s       $f20, $f1, $f0 (Delay Slot)
        ctx->f[20] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x60f244) {
            ctx->pc = 0x60F288u;
            goto label_60f288;
        }
    }
    ctx->pc = 0x60F24Cu;
label_60f24c:
    // 0x60f24c: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x60f24cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x60f250: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x60f250u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x60f254: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x60F254u;
    SET_GPR_U32(ctx, 31, 0x60F25Cu);
    ctx->pc = 0x60F258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x60F254u;
    // 0x60f258: 0x260601b0  addiu       $a2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x60F254u, 0x60F25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x60F25Cu;
label_60f25c:
    // 0x60f25c: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x60f25cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x60f260: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x60f260u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x60f264: 0x46010842  mul.s       $f1, $f1, $f1
    ctx->pc = 0x60f264u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[1]);
    // 0x60f268: 0x46000002  mul.s       $f0, $f0, $f0
    ctx->pc = 0x60f268u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[0]);
    // 0x60f26c: 0x46000840  add.s       $f1, $f1, $f0
    ctx->pc = 0x60f26cu;
    ctx->f[1] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x60f270: 0x46140834  c.lt.s      $f1, $f20
    ctx->pc = 0x60f270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x60f274: 0x0  nop
    ctx->pc = 0x60f274u;
    // NOP
    // 0x60f278: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x60F278u;
    {
        const bool branch_taken_0x60f278 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x60f278) {
            ctx->pc = 0x60F27Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x60F278u;
            // 0x60f27c: 0x9282013c  lbu         $v0, 0x13C($s4) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 316)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x60F28Cu;
            goto label_60f28c;
        }
    }
    ctx->pc = 0x60F280u;
    // 0x60f280: 0x46000d06  mov.s       $f20, $f1
    ctx->pc = 0x60f280u;
    ctx->f[20] = FPU_MOV_S(ctx->f[1]);
    // 0x60f284: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x60f284u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_60f288:
    // 0x60f288: 0x9282013c  lbu         $v0, 0x13C($s4)
    ctx->pc = 0x60f288u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 316)));
label_60f28c:
    // 0x60f28c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x60f28cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x60f290: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x60f290u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x60f294: 0x1440ffda  bnez        $v0, . + 4 + (-0x26 << 2)
    ctx->pc = 0x60F294u;
    {
        const bool branch_taken_0x60f294 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x60f294) {
            ctx->pc = 0x60F200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_60f200;
        }
    }
    ctx->pc = 0x60F29Cu;
label_60f29c:
    // 0x60f29c: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x60f29cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_60f2a0:
    // 0x60f2a0: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x60f2a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x60f2a4: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x60f2a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x60f2a8: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x60f2a8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x60f2ac: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x60f2acu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x60f2b0: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x60f2b0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x60f2b4: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x60f2b4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x60f2b8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x60f2b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x60f2bc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x60f2bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x60f2c0: 0x3e00008  jr          $ra
    ctx->pc = 0x60F2C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x60F2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60F2C0u;
        // 0x60f2c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60F2C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60F2C8u;
}
