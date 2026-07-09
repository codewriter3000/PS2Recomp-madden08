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

// Function: sub_004F77D8
// Address: 0x4f77d8 - 0x4f7c00
void sub_004F77D8_0x4f77d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004F77D8_0x4f77d8");
#endif

    switch (ctx->pc) {
        case 0x4f785cu: goto label_4f785c;
        case 0x4f7868u: goto label_4f7868;
        case 0x4f7878u: goto label_4f7878;
        case 0x4f78a8u: goto label_4f78a8;
        case 0x4f78d0u: goto label_4f78d0;
        case 0x4f78e8u: goto label_4f78e8;
        case 0x4f7900u: goto label_4f7900;
        case 0x4f7950u: goto label_4f7950;
        case 0x4f795cu: goto label_4f795c;
        case 0x4f7970u: goto label_4f7970;
        case 0x4f797cu: goto label_4f797c;
        case 0x4f7988u: goto label_4f7988;
        case 0x4f7998u: goto label_4f7998;
        case 0x4f79a4u: goto label_4f79a4;
        case 0x4f79e0u: goto label_4f79e0;
        case 0x4f7a10u: goto label_4f7a10;
        case 0x4f7b94u: goto label_4f7b94;
        case 0x4f7ba0u: goto label_4f7ba0;
        default: break;
    }

    ctx->pc = 0x4f77d8u;

    // 0x4f77d8: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x4f77d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x4f77dc: 0x3c013eeb  lui         $at, 0x3EEB
    ctx->pc = 0x4f77dcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16107 << 16));
    // 0x4f77e0: 0x3421851f  ori         $at, $at, 0x851F
    ctx->pc = 0x4f77e0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)34079);
    // 0x4f77e4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f77e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f77e8: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4f77e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4f77ec: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4f77ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4f77f0: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4f77f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4f77f4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4f77f4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f77f8: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4f77f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4f77fc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4f77fcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7800: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4f7800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4f7804: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4f7804u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7808: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4f7808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4f780c: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4f780cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4f7810: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4f7810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4f7814: 0x7fb70060  sq          $s7, 0x60($sp)
    ctx->pc = 0x4f7814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 23));
    // 0x4f7818: 0x7fbe0050  sq          $fp, 0x50($sp)
    ctx->pc = 0x4f7818u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 30));
    // 0x4f781c: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x4f781cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x4f7820: 0xe7b700f8  swc1        $f23, 0xF8($sp)
    ctx->pc = 0x4f7820u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 248), bits); }
    // 0x4f7824: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x4f7824u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x4f7828: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x4f7828u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x4f782c: 0xe7b400e0  swc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f782cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    // 0x4f7830: 0xffa70000  sd          $a3, 0x0($sp)
    ctx->pc = 0x4f7830u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 7));
    // 0x4f7834: 0xafa20030  sw          $v0, 0x30($sp)
    ctx->pc = 0x4f7834u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 2));
    // 0x4f7838: 0x124000b8  beqz        $s2, . + 4 + (0xB8 << 2)
    ctx->pc = 0x4F7838u;
    {
        const bool branch_taken_0x4f7838 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F783Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7838u;
        // 0x4f783c: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7838) {
            ctx->pc = 0x4F7B1Cu;
            goto label_4f7b1c;
        }
    }
    ctx->pc = 0x4F7840u;
    // 0x4f7840: 0x27b00010  addiu       $s0, $sp, 0x10
    ctx->pc = 0x4f7840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f7844: 0x266601b0  addiu       $a2, $s3, 0x1B0
    ctx->pc = 0x4f7844u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4f7848: 0x265501b0  addiu       $s5, $s2, 0x1B0
    ctx->pc = 0x4f7848u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x4f784c: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x4f784cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7850: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4f7850u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7854: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F7854u;
    SET_GPR_U32(ctx, 31, 0x4F785Cu);
    ctx->pc = 0x4F7858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7854u;
    // 0x4f7858: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F7854u, 0x4F785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F785Cu;
label_4f785c:
    // 0x4f785c: 0x200b02d  daddu       $s6, $s0, $zero
    ctx->pc = 0x4f785cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7860: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4F7860u;
    SET_GPR_U32(ctx, 31, 0x4F7868u);
    ctx->pc = 0x4F7864u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7860u;
    // 0x4f7864: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4F7860u, 0x4F7868u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7868u;
label_4f7868:
    // 0x4f7868: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4f7868u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f786c: 0x460005c6  mov.s       $f23, $f0
    ctx->pc = 0x4f786cu;
    ctx->f[23] = FPU_MOV_S(ctx->f[0]);
    // 0x4f7870: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F7870u;
    SET_GPR_U32(ctx, 31, 0x4F7878u);
    ctx->pc = 0x4F7874u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7870u;
    // 0x4f7874: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F7870u, 0x4F7878u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7878u;
label_4f7878:
    // 0x4f7878: 0xc7a10014  lwc1        $f1, 0x14($sp)
    ctx->pc = 0x4f7878u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4f787c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4f787cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7880: 0x0  nop
    ctx->pc = 0x4f7880u;
    // NOP
    // 0x4f7884: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4f7884u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7888: 0x0  nop
    ctx->pc = 0x4f7888u;
    // NOP
    // 0x4f788c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x4F788Cu;
    {
        const bool branch_taken_0x4f788c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F788Cu;
        // 0x4f7890: 0xae220014  sw          $v0, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f788c) {
            ctx->pc = 0x4F789Cu;
            goto label_4f789c;
        }
    }
    ctx->pc = 0x4F7894u;
    // 0x4f7894: 0x100000a1  b           . + 4 + (0xA1 << 2)
    ctx->pc = 0x4F7894u;
    {
        const bool branch_taken_0x4f7894 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7894u;
        // 0x4f7898: 0xa2200028  sb          $zero, 0x28($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 40), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7894) {
            ctx->pc = 0x4F7B1Cu;
            goto label_4f7b1c;
        }
    }
    ctx->pc = 0x4F789Cu;
label_4f789c:
    // 0x4f789c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4f789cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f78a0: 0xc14e186  jal         func_538618
    ctx->pc = 0x4F78A0u;
    SET_GPR_U32(ctx, 31, 0x4F78A8u);
    ctx->pc = 0x4F78A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F78A0u;
    // 0x4f78a4: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x538618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x538618u, 0x4F78A0u, 0x4F78A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F78A8u;
label_4f78a8:
    // 0x4f78a8: 0x26300008  addiu       $s0, $s1, 0x8
    ctx->pc = 0x4f78a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x4f78ac: 0x8e4701d0  lw          $a3, 0x1D0($s2)
    ctx->pc = 0x4f78acu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4f78b0: 0x4600bb86  mov.s       $f14, $f23
    ctx->pc = 0x4f78b0u;
    ctx->f[14] = FPU_MOV_S(ctx->f[23]);
    // 0x4f78b4: 0xc66c01cc  lwc1        $f12, 0x1CC($s3)
    ctx->pc = 0x4f78b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f78b8: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4f78b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f78bc: 0xc64d01cc  lwc1        $f13, 0x1CC($s2)
    ctx->pc = 0x4f78bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 460)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f78c0: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4f78c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f78c4: 0x264601d8  addiu       $a2, $s2, 0x1D8
    ctx->pc = 0x4f78c4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 18), 472));
    // 0x4f78c8: 0xc18a83a  jal         func_62A0E8
    ctx->pc = 0x4F78C8u;
    SET_GPR_U32(ctx, 31, 0x4F78D0u);
    ctx->pc = 0x4F78CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F78C8u;
    // 0x4f78cc: 0x40f02d  daddu       $fp, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62A0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62A0E8u, 0x4F78C8u, 0x4F78D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F78D0u;
label_4f78d0:
    // 0x4f78d0: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x4f78d0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f78d4: 0x40b82d  daddu       $s7, $v0, $zero
    ctx->pc = 0x4f78d4u;
    SET_GPR_U64(ctx, 23, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f78d8: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f78d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f78dc: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x4f78dcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f78e0: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F78E0u;
    SET_GPR_U32(ctx, 31, 0x4F78E8u);
    ctx->pc = 0x4F78E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F78E0u;
    // 0x4f78e4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F78E0u, 0x4F78E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F78E8u;
label_4f78e8:
    // 0x4f78e8: 0x3c014030  lui         $at, 0x4030
    ctx->pc = 0x4f78e8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16432 << 16));
    // 0x4f78ec: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4f78ecu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f78f0: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4f78f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f78f4: 0xc7ad0010  lwc1        $f13, 0x10($sp)
    ctx->pc = 0x4f78f4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x4f78f8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F78F8u;
    SET_GPR_U32(ctx, 31, 0x4F7900u);
    ctx->pc = 0x4F78FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F78F8u;
    // 0x4f78fc: 0xafa00030  sw          $zero, 0x30($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F78F8u, 0x4F7900u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7900u;
label_4f7900:
    // 0x4f7900: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f7900u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f7904: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4f7904u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4f7908: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x4f7908u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x4f790c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x4f790cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x4f7910: 0x92630b30  lbu         $v1, 0xB30($s3)
    ctx->pc = 0x4f7910u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x4f7914: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F7914u;
    {
        const bool branch_taken_0x4f7914 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4F7918u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7914u;
        // 0x4f7918: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7914) {
            ctx->pc = 0x4F7924u;
            goto label_4f7924;
        }
    }
    ctx->pc = 0x4F791Cu;
    // 0x4f791c: 0x54620011  bnel        $v1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4F791Cu;
    {
        const bool branch_taken_0x4f791c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x4f791c) {
            ctx->pc = 0x4F7920u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F791Cu;
            // 0x4f7920: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
            SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7964u;
            goto label_4f7964;
        }
    }
    ctx->pc = 0x4F7924u;
label_4f7924:
    // 0x4f7924: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x4f7924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x4f7928: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x4f7928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x4f792c: 0xb3a30027  sdl         $v1, 0x27($sp)
    ctx->pc = 0x4f792cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f7930: 0xb7a30020  sdr         $v1, 0x20($sp)
    ctx->pc = 0x4f7930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4f7934: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f7934u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7938: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x4f7938u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f793c: 0x27a50020  addiu       $a1, $sp, 0x20
    ctx->pc = 0x4f793cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4f7940: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x4f7940u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f7944: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x4f7944u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
    // 0x4f7948: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F7948u;
    SET_GPR_U32(ctx, 31, 0x4F7950u);
    ctx->pc = 0x4F794Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7948u;
    // 0x4f794c: 0xe7a00024  swc1        $f0, 0x24($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 36), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F7948u, 0x4F7950u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7950u;
label_4f7950:
    // 0x4f7950: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4f7950u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f7954: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F7954u;
    SET_GPR_U32(ctx, 31, 0x4F795Cu);
    ctx->pc = 0x4F7958u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7954u;
    // 0x4f7958: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F7954u, 0x4F795Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F795Cu;
label_4f795c:
    // 0x4f795c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x4f795cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x4f7960: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x4f7960u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
label_4f7964:
    // 0x4f7964: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x4f7964u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7968: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F7968u;
    SET_GPR_U32(ctx, 31, 0x4F7970u);
    ctx->pc = 0x4F796Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7968u;
    // 0x4f796c: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F7968u, 0x4F7970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7970u;
label_4f7970:
    // 0x4f7970: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4f7970u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f7974: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F7974u;
    SET_GPR_U32(ctx, 31, 0x4F797Cu);
    ctx->pc = 0x4F7978u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7974u;
    // 0x4f7978: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F7974u, 0x4F797Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F797Cu;
label_4f797c:
    // 0x4f797c: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x4f797cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x4f7980: 0xc1fcd82  jal         func_7F3608
    ctx->pc = 0x4F7980u;
    SET_GPR_U32(ctx, 31, 0x4F7988u);
    ctx->pc = 0x4F7984u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7980u;
    // 0x4f7984: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3608u, 0x4F7980u, 0x4F7988u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7988u;
label_4f7988:
    // 0x4f7988: 0x8e240014  lw          $a0, 0x14($s1)
    ctx->pc = 0x4f7988u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4f798c: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x4f798cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
    // 0x4f7990: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F7990u;
    SET_GPR_U32(ctx, 31, 0x4F7998u);
    ctx->pc = 0x4F7994u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7990u;
    // 0x4f7994: 0x2e0282d  daddu       $a1, $s7, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F7990u, 0x4F7998u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7998u;
label_4f7998:
    // 0x4f7998: 0x8e64031c  lw          $a0, 0x31C($s3)
    ctx->pc = 0x4f7998u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 796)));
    // 0x4f799c: 0xc18194c  jal         func_606530
    ctx->pc = 0x4F799Cu;
    SET_GPR_U32(ctx, 31, 0x4F79A4u);
    ctx->pc = 0x4F79A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F799Cu;
    // 0x4f79a0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606530u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606530u, 0x4F799Cu, 0x4F79A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F79A4u;
label_4f79a4:
    // 0x4f79a4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4F79A4u;
    {
        const bool branch_taken_0x4f79a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F79A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F79A4u;
        // 0x4f79a8: 0x92620b30  lbu         $v0, 0xB30($s3) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f79a4) {
            ctx->pc = 0x4F79BCu;
            goto label_4f79bc;
        }
    }
    ctx->pc = 0x4F79ACu;
    // 0x4f79ac: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f79acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f79b0: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4f79b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4f79b4: 0x0  nop
    ctx->pc = 0x4f79b4u;
    // NOP
    // 0x4f79b8: 0x4600b546  mov.s       $f21, $f22
    ctx->pc = 0x4f79b8u;
    ctx->f[21] = FPU_MOV_S(ctx->f[22]);
label_4f79bc:
    // 0x4f79bc: 0x2442fffa  addiu       $v0, $v0, -0x6
    ctx->pc = 0x4f79bcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967290));
    // 0x4f79c0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4f79c0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4f79c4: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x4F79C4u;
    {
        const bool branch_taken_0x4f79c4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f79c4) {
            ctx->pc = 0x4F79C8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F79C4u;
            // 0x4f79c8: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F79F4u;
            goto label_4f79f4;
        }
    }
    ctx->pc = 0x4F79CCu;
    // 0x4f79cc: 0x8e4501d0  lw          $a1, 0x1D0($s2)
    ctx->pc = 0x4f79ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 464)));
    // 0x4f79d0: 0x3c014040  lui         $at, 0x4040
    ctx->pc = 0x4f79d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16448 << 16));
    // 0x4f79d4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4f79d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4f79d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4F79D8u;
    SET_GPR_U32(ctx, 31, 0x4F79E0u);
    ctx->pc = 0x4F79DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F79D8u;
    // 0x4f79dc: 0x3c0202d  daddu       $a0, $fp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 30) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4F79D8u, 0x4F79E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F79E0u;
label_4f79e0:
    // 0x4f79e0: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x4f79e0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x4f79e4: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f79e4u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f79e8: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F79E8u;
    {
        const bool branch_taken_0x4f79e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F79ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F79E8u;
        // 0x4f79ec: 0x8e42000c  lw          $v0, 0xC($s2) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f79e8) {
            ctx->pc = 0x4F79F4u;
            goto label_4f79f4;
        }
    }
    ctx->pc = 0x4F79F0u;
    // 0x4f79f0: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4f79f0u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
label_4f79f4:
    // 0x4f79f4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x4f79f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x4f79f8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4F79F8u;
    {
        const bool branch_taken_0x4f79f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f79f8) {
            ctx->pc = 0x4F7A08u;
            goto label_4f7a08;
        }
    }
    ctx->pc = 0x4F7A00u;
    // 0x4f7a00: 0x4615ad40  add.s       $f21, $f21, $f21
    ctx->pc = 0x4f7a00u;
    ctx->f[21] = FPU_ADD_S(ctx->f[21], ctx->f[21]);
    // 0x4f7a04: 0x4616b580  add.s       $f22, $f22, $f22
    ctx->pc = 0x4f7a04u;
    ctx->f[22] = FPU_ADD_S(ctx->f[22], ctx->f[22]);
label_4f7a08:
    // 0x4f7a08: 0xc181624  jal         func_605890
    ctx->pc = 0x4F7A08u;
    SET_GPR_U32(ctx, 31, 0x4F7A10u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4F7A08u, 0x4F7A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7A10u;
label_4f7a10:
    // 0x4f7a10: 0x2c42004c  sltiu       $v0, $v0, 0x4C
    ctx->pc = 0x4f7a10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x4f7a14: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x4F7A14u;
    {
        const bool branch_taken_0x4f7a14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4f7a14) {
            ctx->pc = 0x4F7A18u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F7A14u;
            // 0x4f7a18: 0x3c02001f  lui         $v0, 0x1F (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7A40u;
            goto label_4f7a40;
        }
    }
    ctx->pc = 0x4F7A1Cu;
    // 0x4f7a1c: 0x4615b834  c.lt.s      $f23, $f21
    ctx->pc = 0x4f7a1cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[23], ctx->f[21])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7a20: 0x0  nop
    ctx->pc = 0x4f7a20u;
    // NOP
    // 0x4f7a24: 0x45000028  bc1f        . + 4 + (0x28 << 2)
    ctx->pc = 0x4F7A24u;
    {
        const bool branch_taken_0x4f7a24 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f7a24) {
            ctx->pc = 0x4F7AC8u;
            goto label_4f7ac8;
        }
    }
    ctx->pc = 0x4F7A2Cu;
    // 0x4f7a2c: 0x4616b002  mul.s       $f0, $f22, $f22
    ctx->pc = 0x4f7a2cu;
    ctx->f[0] = FPU_MUL_S(ctx->f[22], ctx->f[22]);
    // 0x4f7a30: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f7a30u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7a34: 0x0  nop
    ctx->pc = 0x4f7a34u;
    // NOP
    // 0x4f7a38: 0x45000023  bc1f        . + 4 + (0x23 << 2)
    ctx->pc = 0x4F7A38u;
    {
        const bool branch_taken_0x4f7a38 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7A3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7A38u;
        // 0x4f7a3c: 0x3c02001f  lui         $v0, 0x1F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)31 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7a38) {
            ctx->pc = 0x4F7AC8u;
            goto label_4f7ac8;
        }
    }
    ctx->pc = 0x4F7A40u;
label_4f7a40:
    // 0x4f7a40: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x4f7a40u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x4f7a44: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4f7a44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4f7a48: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x4F7A48u;
    {
        const bool branch_taken_0x4f7a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4f7a48) {
            ctx->pc = 0x4F7A4Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F7A48u;
            // 0x4f7a4c: 0x3c020055  lui         $v0, 0x55 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)85 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7A80u;
            goto label_4f7a80;
        }
    }
    ctx->pc = 0x4F7A50u;
    // 0x4f7a50: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f7a50u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f7a54: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7a54u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7a58: 0x0  nop
    ctx->pc = 0x4f7a58u;
    // NOP
    // 0x4f7a5c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f7a5cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7a60: 0x0  nop
    ctx->pc = 0x4f7a60u;
    // NOP
    // 0x4f7a64: 0x4500002e  bc1f        . + 4 + (0x2E << 2)
    ctx->pc = 0x4F7A64u;
    {
        const bool branch_taken_0x4f7a64 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7A68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7A64u;
        // 0x4f7a68: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7a64) {
            ctx->pc = 0x4F7B20u;
            goto label_4f7b20;
        }
    }
    ctx->pc = 0x4F7A6Cu;
    // 0x4f7a6c: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4f7a6cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4f7a70: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4f7a70u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4f7a74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7a74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7a78: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x4F7A78u;
    {
        const bool branch_taken_0x4f7a78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7A7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7A78u;
        // 0x4f7a7c: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7a78) {
            ctx->pc = 0x4F7B1Cu;
            goto label_4f7b1c;
        }
    }
    ctx->pc = 0x4F7A80u;
label_4f7a80:
    // 0x4f7a80: 0x34425554  ori         $v0, $v0, 0x5554
    ctx->pc = 0x4f7a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)21844);
    // 0x4f7a84: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x4f7a84u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x4f7a88: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x4F7A88u;
    {
        const bool branch_taken_0x4f7a88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F7A8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7A88u;
        // 0x4f7a8c: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7a88) {
            ctx->pc = 0x4F7B08u;
            goto label_4f7b08;
        }
    }
    ctx->pc = 0x4F7A90u;
    // 0x4f7a90: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x4f7a90u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
    // 0x4f7a94: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f7a94u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f7a98: 0x3c03007f  lui         $v1, 0x7F
    ctx->pc = 0x4f7a98u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)127 << 16));
    // 0x4f7a9c: 0xb71023  subu        $v0, $a1, $s7
    ctx->pc = 0x4f7a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 23)));
    // 0x4f7aa0: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4f7aa0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4f7aa4: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f7aa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f7aa8: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x4f7aa8u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x4f7aac: 0x14600002  bnez        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x4F7AACu;
    {
        const bool branch_taken_0x4f7aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x4F7AB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7AACu;
        // 0x4f7ab0: 0x3c020040  lui         $v0, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7aac) {
            ctx->pc = 0x4F7AB8u;
            goto label_4f7ab8;
        }
    }
    ctx->pc = 0x4F7AB4u;
    // 0x4f7ab4: 0x3c02ffc0  lui         $v0, 0xFFC0
    ctx->pc = 0x4f7ab4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65472 << 16));
label_4f7ab8:
    // 0x4f7ab8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4f7ab8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4f7abc: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x4f7abcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x4f7ac0: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x4F7AC0u;
    {
        const bool branch_taken_0x4f7ac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7AC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7AC0u;
        // 0x4f7ac4: 0xae220010  sw          $v0, 0x10($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7ac0) {
            ctx->pc = 0x4F7B08u;
            goto label_4f7b08;
        }
    }
    ctx->pc = 0x4F7AC8u;
label_4f7ac8:
    // 0x4f7ac8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4f7ac8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4f7acc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7accu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7ad0: 0x0  nop
    ctx->pc = 0x4f7ad0u;
    // NOP
    // 0x4f7ad4: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4f7ad4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7ad8: 0x3c013e16  lui         $at, 0x3E16
    ctx->pc = 0x4f7ad8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15894 << 16));
    // 0x4f7adc: 0x34214fda  ori         $at, $at, 0x4FDA
    ctx->pc = 0x4f7adcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)20442);
    // 0x4f7ae0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7ae0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7ae4: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x4F7AE4u;
    {
        const bool branch_taken_0x4f7ae4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f7ae4) {
            ctx->pc = 0x4F7AE8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4F7AE4u;
            // 0x4f7ae8: 0xe620001c  swc1        $f0, 0x1C($s1) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x4F7B1Cu;
            goto label_4f7b1c;
        }
    }
    ctx->pc = 0x4F7AECu;
    // 0x4f7aec: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4f7aecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4f7af0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7af0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7af4: 0x0  nop
    ctx->pc = 0x4f7af4u;
    // NOP
    // 0x4f7af8: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4f7af8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7afc: 0x0  nop
    ctx->pc = 0x4f7afcu;
    // NOP
    // 0x4f7b00: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x4F7B00u;
    {
        const bool branch_taken_0x4f7b00 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4F7B04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7B00u;
        // 0x4f7b04: 0x8fa30030  lw          $v1, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7b00) {
            ctx->pc = 0x4F7B20u;
            goto label_4f7b20;
        }
    }
    ctx->pc = 0x4F7B08u;
label_4f7b08:
    // 0x4f7b08: 0x3c013f4c  lui         $at, 0x3F4C
    ctx->pc = 0x4f7b08u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16204 << 16));
    // 0x4f7b0c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4f7b0cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4f7b10: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7b10u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7b14: 0x0  nop
    ctx->pc = 0x4f7b14u;
    // NOP
    // 0x4f7b18: 0xe620001c  swc1        $f0, 0x1C($s1)
    ctx->pc = 0x4f7b18u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 28), bits); }
label_4f7b1c:
    // 0x4f7b1c: 0x8fa30030  lw          $v1, 0x30($sp)
    ctx->pc = 0x4f7b1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_4f7b20:
    // 0x4f7b20: 0x10600026  beqz        $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x4F7B20u;
    {
        const bool branch_taken_0x4f7b20 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7B24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7B20u;
        // 0x4f7b24: 0xc7a10000  lwc1        $f1, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7b20) {
            ctx->pc = 0x4F7BBCu;
            goto label_4f7bbc;
        }
    }
    ctx->pc = 0x4F7B28u;
    // 0x4f7b28: 0x92620b30  lbu         $v0, 0xB30($s3)
    ctx->pc = 0x4f7b28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x4f7b2c: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x4f7b2cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x4f7b30: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x4F7B30u;
    {
        const bool branch_taken_0x4f7b30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7B34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7B30u;
        // 0x4f7b34: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7b30) {
            ctx->pc = 0x4F7B70u;
            goto label_4f7b70;
        }
    }
    ctx->pc = 0x4F7B38u;
    // 0x4f7b38: 0xc66001b0  lwc1        $f0, 0x1B0($s3)
    ctx->pc = 0x4f7b38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f7b3c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4f7b3cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4f7b40: 0x0  nop
    ctx->pc = 0x4f7b40u;
    // NOP
    // 0x4f7b44: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4F7B44u;
    {
        const bool branch_taken_0x4f7b44 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4f7b44) {
            ctx->pc = 0x4F7B5Cu;
            goto label_4f7b5c;
        }
    }
    ctx->pc = 0x4F7B4Cu;
    // 0x4f7b4c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f7b4cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f7b50: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7b50u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7b54: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4F7B54u;
    {
        const bool branch_taken_0x4f7b54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4F7B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7B54u;
        // 0x4f7b58: 0x46000801  sub.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4f7b54) {
            ctx->pc = 0x4F7B6Cu;
            goto label_4f7b6c;
        }
    }
    ctx->pc = 0x4F7B5Cu;
label_4f7b5c:
    // 0x4f7b5c: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4f7b5cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4f7b60: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4f7b60u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4f7b64: 0x0  nop
    ctx->pc = 0x4f7b64u;
    // NOP
    // 0x4f7b68: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x4f7b68u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
label_4f7b6c:
    // 0x4f7b6c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x4f7b6cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
label_4f7b70:
    // 0x4f7b70: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x4f7b70u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4f7b74: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x4f7b74u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4f7b78: 0x3c014110  lui         $at, 0x4110
    ctx->pc = 0x4f7b78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16656 << 16));
    // 0x4f7b7c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4f7b7cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4f7b80: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x4f7b80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4f7b84: 0x266501b0  addiu       $a1, $s3, 0x1B0
    ctx->pc = 0x4f7b84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4f7b88: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x4f7b88u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x4f7b8c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4F7B8Cu;
    SET_GPR_U32(ctx, 31, 0x4F7B94u);
    ctx->pc = 0x4F7B90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7B8Cu;
    // 0x4f7b90: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4F7B8Cu, 0x4F7B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7B94u;
label_4f7b94:
    // 0x4f7b94: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x4f7b94u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4f7b98: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4F7B98u;
    SET_GPR_U32(ctx, 31, 0x4F7BA0u);
    ctx->pc = 0x4F7B9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4F7B98u;
    // 0x4f7b9c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4F7B98u, 0x4F7BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4F7BA0u;
label_4f7ba0:
    // 0x4f7ba0: 0x3c03ff80  lui         $v1, 0xFF80
    ctx->pc = 0x4f7ba0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65408 << 16));
    // 0x4f7ba4: 0x3c0400ff  lui         $a0, 0xFF
    ctx->pc = 0x4f7ba4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    // 0x4f7ba8: 0x431821  addu        $v1, $v0, $v1
    ctx->pc = 0x4f7ba8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x4f7bac: 0x3484ffff  ori         $a0, $a0, 0xFFFF
    ctx->pc = 0x4f7bacu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65535);
    // 0x4f7bb0: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x4f7bb0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x4f7bb4: 0xae220014  sw          $v0, 0x14($s1)
    ctx->pc = 0x4f7bb4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 2));
    // 0x4f7bb8: 0xae230010  sw          $v1, 0x10($s1)
    ctx->pc = 0x4f7bb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 3));
label_4f7bbc:
    // 0x4f7bbc: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4f7bbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4f7bc0: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4f7bc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4f7bc4: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4f7bc4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4f7bc8: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4f7bc8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4f7bcc: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4f7bccu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4f7bd0: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4f7bd0u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4f7bd4: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4f7bd4u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4f7bd8: 0x7bb70060  lq          $s7, 0x60($sp)
    ctx->pc = 0x4f7bd8u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4f7bdc: 0x7bbe0050  lq          $fp, 0x50($sp)
    ctx->pc = 0x4f7bdcu;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4f7be0: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x4f7be0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4f7be4: 0xc7b700f8  lwc1        $f23, 0xF8($sp)
    ctx->pc = 0x4f7be4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 248)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4f7be8: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x4f7be8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4f7bec: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x4f7becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4f7bf0: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4f7bf0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4f7bf4: 0x3e00008  jr          $ra
    ctx->pc = 0x4F7BF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4F7BF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4F7BF4u;
        // 0x4f7bf8: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4F7BF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4F7BFCu;
    // 0x4f7bfc: 0x0  nop
    ctx->pc = 0x4f7bfcu;
    // NOP
}
