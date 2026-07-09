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

// Function: sub_0062F140
// Address: 0x62f140 - 0x62f330
void sub_0062F140_0x62f140(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0062F140_0x62f140");
#endif

    switch (ctx->pc) {
        case 0x62f1a8u: goto label_62f1a8;
        case 0x62f1c4u: goto label_62f1c4;
        case 0x62f1d0u: goto label_62f1d0;
        case 0x62f1f8u: goto label_62f1f8;
        case 0x62f200u: goto label_62f200;
        case 0x62f208u: goto label_62f208;
        case 0x62f230u: goto label_62f230;
        case 0x62f23cu: goto label_62f23c;
        case 0x62f248u: goto label_62f248;
        case 0x62f25cu: goto label_62f25c;
        case 0x62f298u: goto label_62f298;
        default: break;
    }

    ctx->pc = 0x62f140u;

    // 0x62f140: 0x27bdfef0  addiu       $sp, $sp, -0x110
    ctx->pc = 0x62f140u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967024));
    // 0x62f144: 0xafa40028  sw          $a0, 0x28($sp)
    ctx->pc = 0x62f144u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 4));
    // 0x62f148: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x62f148u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x62f14c: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x62f14cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x62f150: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x62f150u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62f154: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x62f154u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x62f158: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x62f158u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f15c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x62f15cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x62f160: 0x249401b0  addiu       $s4, $a0, 0x1B0
    ctx->pc = 0x62f160u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 4), 432));
    // 0x62f164: 0xe7b700f8  swc1        $f23, 0xF8($sp)
    ctx->pc = 0x62f164u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x62f168: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x62f168u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f16c: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x62f16cu;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x62f170: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x62f170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f174: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x62f174u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x62f178: 0x26a501b0  addiu       $a1, $s5, 0x1B0
    ctx->pc = 0x62f178u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x62f17c: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x62f17cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x62f180: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x62f180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f184: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x62f184u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x62f188: 0x460065c6  mov.s       $f23, $f12
    ctx->pc = 0x62f188u;
    ctx->f[23] = FPU_MOV_S(ctx->f[12]);
    // 0x62f18c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x62f18cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x62f190: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x62f190u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x62f194: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x62f194u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x62f198: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x62f198u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x62f19c: 0xe7b80100  swc1        $f24, 0x100($sp)
    ctx->pc = 0x62f19cu;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 256), bits); }
    // 0x62f1a0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62F1A0u;
    SET_GPR_U32(ctx, 31, 0x62F1A8u);
    ctx->pc = 0x62F1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F1A0u;
    // 0x62f1a4: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62F1A0u, 0x62F1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F1A8u;
label_62f1a8:
    // 0x62f1a8: 0x3c01447a  lui         $at, 0x447A
    ctx->pc = 0x62f1a8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17530 << 16));
    // 0x62f1ac: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x62f1acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x62f1b0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x62f1b0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x62f1b4: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62f1b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62f1b8: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x62f1b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x62f1bc: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62F1BCu;
    SET_GPR_U32(ctx, 31, 0x62F1C4u);
    ctx->pc = 0x62F1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F1BCu;
    // 0x62f1c0: 0xafa20030  sw          $v0, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62F1BCu, 0x62F1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F1C4u;
label_62f1c4:
    // 0x62f1c4: 0xafa2002c  sw          $v0, 0x2C($sp)
    ctx->pc = 0x62f1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 2));
    // 0x62f1c8: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x62F1C8u;
    SET_GPR_U32(ctx, 31, 0x62F1D0u);
    ctx->pc = 0x62F1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F1C8u;
    // 0x62f1cc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x62F1C8u, 0x62F1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F1D0u;
label_62f1d0:
    // 0x62f1d0: 0x12600002  beqz        $s3, . + 4 + (0x2 << 2)
    ctx->pc = 0x62F1D0u;
    {
        const bool branch_taken_0x62f1d0 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x62F1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F1D0u;
        // 0x62f1d4: 0x46000546  mov.s       $f21, $f0 (Delay Slot)
        ctx->f[21] = FPU_MOV_S(ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f1d0) {
            ctx->pc = 0x62F1DCu;
            goto label_62f1dc;
        }
    }
    ctx->pc = 0x62F1D8u;
    // 0x62f1d8: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x62f1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_62f1dc:
    // 0x62f1dc: 0x3c170035  lui         $s7, 0x35
    ctx->pc = 0x62f1dcu;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)53 << 16));
    // 0x62f1e0: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x62f1e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x62f1e4: 0x4481c000  mtc1        $at, $f24
    ctx->pc = 0x62f1e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[24], &bits, sizeof(bits)); }
    // 0x62f1e8: 0xb02d  daddu       $s6, $zero, $zero
    ctx->pc = 0x62f1e8u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f1ec: 0x36f75554  ori         $s7, $s7, 0x5554
    ctx->pc = 0x62f1ecu;
    SET_GPR_U64(ctx, 23, GPR_U64(ctx, 23) | (uint64_t)(uint16_t)21844);
    // 0x62f1f0: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x62f1f0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f1f4: 0x0  nop
    ctx->pc = 0x62f1f4u;
    // NOP
label_62f1f8:
    // 0x62f1f8: 0x26de0001  addiu       $fp, $s6, 0x1
    ctx->pc = 0x62f1f8u;
    SET_GPR_S32(ctx, 30, (int32_t)ADD32(GPR_U32(ctx, 22), 1));
    // 0x62f1fc: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x62f1fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
label_62f200:
    // 0x62f200: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x62F200u;
    SET_GPR_U32(ctx, 31, 0x62F208u);
    ctx->pc = 0x62F204u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F200u;
    // 0x62f204: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x62F200u, 0x62F208u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F208u;
label_62f208:
    // 0x62f208: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x62f208u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f20c: 0x8fa20028  lw          $v0, 0x28($sp)
    ctx->pc = 0x62f20cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 40)));
    // 0x62f210: 0x1222002c  beq         $s1, $v0, . + 4 + (0x2C << 2)
    ctx->pc = 0x62F210u;
    {
        const bool branch_taken_0x62f210 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x62F214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F210u;
        // 0x62f214: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f210) {
            ctx->pc = 0x62F2C4u;
            goto label_62f2c4;
        }
    }
    ctx->pc = 0x62F218u;
    // 0x62f218: 0x1235002a  beq         $s1, $s5, . + 4 + (0x2A << 2)
    ctx->pc = 0x62F218u;
    {
        const bool branch_taken_0x62f218 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 21));
        ctx->pc = 0x62F21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F218u;
        // 0x62f21c: 0x263001b0  addiu       $s0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f218) {
            ctx->pc = 0x62F2C4u;
            goto label_62f2c4;
        }
    }
    ctx->pc = 0x62F220u;
    // 0x62f220: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x62f220u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x62f224: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x62f224u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f228: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x62F228u;
    SET_GPR_U32(ctx, 31, 0x62F230u);
    ctx->pc = 0x62F22Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F228u;
    // 0x62f22c: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x62F228u, 0x62F230u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F230u;
label_62f230:
    // 0x62f230: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x62f230u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x62f234: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x62F234u;
    SET_GPR_U32(ctx, 31, 0x62F23Cu);
    ctx->pc = 0x62F238u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F234u;
    // 0x62f238: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x62F234u, 0x62F23Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F23Cu;
label_62f23c:
    // 0x62f23c: 0x8fa4002c  lw          $a0, 0x2C($sp)
    ctx->pc = 0x62f23cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
    // 0x62f240: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x62F240u;
    SET_GPR_U32(ctx, 31, 0x62F248u);
    ctx->pc = 0x62F244u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F240u;
    // 0x62f244: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x62F240u, 0x62F248u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F248u;
label_62f248:
    // 0x62f248: 0x2e2102a  slt         $v0, $s7, $v0
    ctx->pc = 0x62f248u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 23) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x62f24c: 0x1440001d  bnez        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x62F24Cu;
    {
        const bool branch_taken_0x62f24c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F24Cu;
        // 0x62f250: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f24c) {
            ctx->pc = 0x62F2C4u;
            goto label_62f2c4;
        }
    }
    ctx->pc = 0x62F254u;
    // 0x62f254: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x62F254u;
    SET_GPR_U32(ctx, 31, 0x62F25Cu);
    ctx->pc = 0x62F258u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F254u;
    // 0x62f258: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x62F254u, 0x62F25Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F25Cu;
label_62f25c:
    // 0x62f25c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x62f25cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x62f260: 0x4615a034  c.lt.s      $f20, $f21
    ctx->pc = 0x62f260u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f264: 0x0  nop
    ctx->pc = 0x62f264u;
    // NOP
    // 0x62f268: 0x45000016  bc1f        . + 4 + (0x16 << 2)
    ctx->pc = 0x62F268u;
    {
        const bool branch_taken_0x62f268 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F26Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F268u;
        // 0x62f26c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f268) {
            ctx->pc = 0x62F2C4u;
            goto label_62f2c4;
        }
    }
    ctx->pc = 0x62F270u;
    // 0x62f270: 0x4616a034  c.lt.s      $f20, $f22
    ctx->pc = 0x62f270u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[22])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f274: 0x0  nop
    ctx->pc = 0x62f274u;
    // NOP
    // 0x62f278: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x62F278u;
    {
        const bool branch_taken_0x62f278 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F27Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F278u;
        // 0x62f27c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f278) {
            ctx->pc = 0x62F2C4u;
            goto label_62f2c4;
        }
    }
    ctx->pc = 0x62F280u;
    // 0x62f280: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x62f280u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f284: 0x26a501b0  addiu       $a1, $s5, 0x1B0
    ctx->pc = 0x62f284u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 432));
    // 0x62f288: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x62f288u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x62f28c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x62f28cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x62f290: 0xc1fcfb8  jal         func_7F3EE0
    ctx->pc = 0x62F290u;
    SET_GPR_U32(ctx, 31, 0x62F298u);
    ctx->pc = 0x62F294u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x62F290u;
    // 0x62f294: 0x27a90024  addiu       $t1, $sp, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3EE0u, 0x62F290u, 0x62F298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x62F298u;
label_62f298:
    // 0x62f298: 0x4618b840  add.s       $f1, $f23, $f24
    ctx->pc = 0x62f298u;
    ctx->f[1] = FPU_ADD_S(ctx->f[23], ctx->f[24]);
    // 0x62f29c: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x62f29cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x62f2a0: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x62f2a0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x62f2a4: 0x0  nop
    ctx->pc = 0x62f2a4u;
    // NOP
    // 0x62f2a8: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x62F2A8u;
    {
        const bool branch_taken_0x62f2a8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x62F2ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F2A8u;
        // 0x62f2ac: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f2a8) {
            ctx->pc = 0x62F2C4u;
            goto label_62f2c4;
        }
    }
    ctx->pc = 0x62F2B0u;
    // 0x62f2b0: 0x4600a586  mov.s       $f22, $f20
    ctx->pc = 0x62f2b0u;
    ctx->f[22] = FPU_MOV_S(ctx->f[20]);
    // 0x62f2b4: 0x12600003  beqz        $s3, . + 4 + (0x3 << 2)
    ctx->pc = 0x62F2B4u;
    {
        const bool branch_taken_0x62f2b4 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x62F2B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F2B4u;
        // 0x62f2b8: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f2b4) {
            ctx->pc = 0x62F2C4u;
            goto label_62f2c4;
        }
    }
    ctx->pc = 0x62F2BCu;
    // 0x62f2bc: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x62f2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
    // 0x62f2c0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x62f2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_62f2c4:
    // 0x62f2c4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x62f2c4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x62f2c8: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x62f2c8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x62f2cc: 0x1460ffcc  bnez        $v1, . + 4 + (-0x34 << 2)
    ctx->pc = 0x62F2CCu;
    {
        const bool branch_taken_0x62f2cc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F2CCu;
        // 0x62f2d0: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f2cc) {
            ctx->pc = 0x62F200u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62f200;
        }
    }
    ctx->pc = 0x62F2D4u;
    // 0x62f2d4: 0x33d600ff  andi        $s6, $fp, 0xFF
    ctx->pc = 0x62f2d4u;
    SET_GPR_U64(ctx, 22, GPR_U64(ctx, 30) & (uint64_t)(uint16_t)255);
    // 0x62f2d8: 0x2ec20002  sltiu       $v0, $s6, 0x2
    ctx->pc = 0x62f2d8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 22) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x62f2dc: 0x1440ffc6  bnez        $v0, . + 4 + (-0x3A << 2)
    ctx->pc = 0x62F2DCu;
    {
        const bool branch_taken_0x62f2dc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x62F2E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F2DCu;
        // 0x62f2e0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x62f2dc) {
            ctx->pc = 0x62F1F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_62f1f8;
        }
    }
    ctx->pc = 0x62F2E4u;
    // 0x62f2e4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x62f2e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x62f2e8: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x62f2e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x62f2ec: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x62f2ecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x62f2f0: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x62f2f0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x62f2f4: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x62f2f4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x62f2f8: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x62f2f8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x62f2fc: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x62f2fcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x62f300: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x62f300u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x62f304: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x62f304u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x62f308: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x62f308u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x62f30c: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x62f30cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x62f310: 0xc7b80100  lwc1        $f24, 0x100($sp)
    ctx->pc = 0x62f310u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 256)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x62f314: 0xc7b700f8  lwc1        $f23, 0xF8($sp)
    ctx->pc = 0x62f314u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x62f318: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x62f318u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x62f31c: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x62f31cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x62f320: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x62f320u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x62f324: 0x3e00008  jr          $ra
    ctx->pc = 0x62F324u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x62F328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x62F324u;
        // 0x62f328: 0x27bd0110  addiu       $sp, $sp, 0x110 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x62F324u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x62F32Cu;
    // 0x62f32c: 0x0  nop
    ctx->pc = 0x62f32cu;
    // NOP
}
