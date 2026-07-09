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

// Function: FUN_004e8400
// Address: 0x4e8400 - 0x4e86b8
void FUN_004e8400_0x4e8400(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004e8400_0x4e8400");
#endif

    switch (ctx->pc) {
        case 0x4e844cu: goto label_4e844c;
        case 0x4e8474u: goto label_4e8474;
        case 0x4e8480u: goto label_4e8480;
        case 0x4e8524u: goto label_4e8524;
        case 0x4e8530u: goto label_4e8530;
        case 0x4e8544u: goto label_4e8544;
        case 0x4e8558u: goto label_4e8558;
        case 0x4e8568u: goto label_4e8568;
        case 0x4e8574u: goto label_4e8574;
        case 0x4e8584u: goto label_4e8584;
        case 0x4e8594u: goto label_4e8594;
        case 0x4e85a4u: goto label_4e85a4;
        case 0x4e85b4u: goto label_4e85b4;
        case 0x4e85c0u: goto label_4e85c0;
        case 0x4e85d0u: goto label_4e85d0;
        case 0x4e85e0u: goto label_4e85e0;
        case 0x4e85f0u: goto label_4e85f0;
        case 0x4e8608u: goto label_4e8608;
        case 0x4e8620u: goto label_4e8620;
        case 0x4e8674u: goto label_4e8674;
        case 0x4e8684u: goto label_4e8684;
        default: break;
    }

    ctx->pc = 0x4e8400u;

    // 0x4e8400: 0x27bdff00  addiu       $sp, $sp, -0x100
    ctx->pc = 0x4e8400u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967040));
    // 0x4e8404: 0x7fb300a0  sq          $s3, 0xA0($sp)
    ctx->pc = 0x4e8404u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 19));
    // 0x4e8408: 0x27a70050  addiu       $a3, $sp, 0x50
    ctx->pc = 0x4e8408u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4e840c: 0x7fb40090  sq          $s4, 0x90($sp)
    ctx->pc = 0x4e840cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 20));
    // 0x4e8410: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4e8410u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8414: 0x7fb50080  sq          $s5, 0x80($sp)
    ctx->pc = 0x4e8414u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 21));
    // 0x4e8418: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x4e8418u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e841c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x4e841cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8420: 0x7fb000d0  sq          $s0, 0xD0($sp)
    ctx->pc = 0x4e8420u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 16));
    // 0x4e8424: 0x7fb100c0  sq          $s1, 0xC0($sp)
    ctx->pc = 0x4e8424u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 17));
    // 0x4e8428: 0x7fb200b0  sq          $s2, 0xB0($sp)
    ctx->pc = 0x4e8428u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 18));
    // 0x4e842c: 0x7fb60070  sq          $s6, 0x70($sp)
    ctx->pc = 0x4e842cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 22));
    // 0x4e8430: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4e8430u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4e8434: 0x27a80054  addiu       $t0, $sp, 0x54
    ctx->pc = 0x4e8434u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 84));
    // 0x4e8438: 0xe7b600f0  swc1        $f22, 0xF0($sp)
    ctx->pc = 0x4e8438u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 240), bits); }
    // 0x4e843c: 0x26700150  addiu       $s0, $s3, 0x150
    ctx->pc = 0x4e843cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x4e8440: 0xe7b500e8  swc1        $f21, 0xE8($sp)
    ctx->pc = 0x4e8440u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 232), bits); }
    // 0x4e8444: 0xc13a032  jal         func_4E80C8
    ctx->pc = 0x4E8444u;
    SET_GPR_U32(ctx, 31, 0x4E844Cu);
    ctx->pc = 0x4E8448u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8444u;
    // 0x4e8448: 0xe7b400e0  swc1        $f20, 0xE0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 224), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x4E80C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4E80C8u, 0x4E8444u, 0x4E844Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E844Cu;
label_4e844c:
    // 0x4e844c: 0xc6010028  lwc1        $f1, 0x28($s0)
    ctx->pc = 0x4e844cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e8450: 0xc7a00054  lwc1        $f0, 0x54($sp)
    ctx->pc = 0x4e8450u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 84)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4e8454: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x4e8454u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8458: 0x0  nop
    ctx->pc = 0x4e8458u;
    // NOP
    // 0x4e845c: 0x45000089  bc1f        . + 4 + (0x89 << 2)
    ctx->pc = 0x4E845Cu;
    {
        const bool branch_taken_0x4e845c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E8460u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E845Cu;
        // 0x4e8460: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e845c) {
            ctx->pc = 0x4E8684u;
            goto label_4e8684;
        }
    }
    ctx->pc = 0x4E8464u;
    // 0x4e8464: 0x266601b0  addiu       $a2, $s3, 0x1B0
    ctx->pc = 0x4e8464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 432));
    // 0x4e8468: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x4e8468u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e846c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E846Cu;
    SET_GPR_U32(ctx, 31, 0x4E8474u);
    ctx->pc = 0x4E8470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E846Cu;
    // 0x4e8470: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E846Cu, 0x4E8474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8474u;
label_4e8474:
    // 0x4e8474: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e8474u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8478: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x4E8478u;
    SET_GPR_U32(ctx, 31, 0x4E8480u);
    ctx->pc = 0x4E847Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8478u;
    // 0x4e847c: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x4E8478u, 0x4E8480u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8480u;
label_4e8480:
    // 0x4e8480: 0xc60c0028  lwc1        $f12, 0x28($s0)
    ctx->pc = 0x4e8480u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e8484: 0x3c014068  lui         $at, 0x4068
    ctx->pc = 0x4e8484u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16488 << 16));
    // 0x4e8488: 0x3421ba2e  ori         $at, $at, 0xBA2E
    ctx->pc = 0x4e8488u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)47662);
    // 0x4e848c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e848cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8490: 0x0  nop
    ctx->pc = 0x4e8490u;
    // NOP
    // 0x4e8494: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x4e8494u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e8498: 0x0  nop
    ctx->pc = 0x4e8498u;
    // NOP
    // 0x4e849c: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E849Cu;
    {
        const bool branch_taken_0x4e849c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4e849c) {
            ctx->pc = 0x4E84B8u;
            goto label_4e84b8;
        }
    }
    ctx->pc = 0x4E84A4u;
    // 0x4e84a4: 0x3c013f0c  lui         $at, 0x3F0C
    ctx->pc = 0x4e84a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16140 << 16));
    // 0x4e84a8: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x4e84a8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x4e84ac: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4e84acu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4e84b0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4E84B0u;
    {
        const bool branch_taken_0x4e84b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e84b0) {
            ctx->pc = 0x4E84C8u;
            goto label_4e84c8;
        }
    }
    ctx->pc = 0x4E84B8u;
label_4e84b8:
    // 0x4e84b8: 0x3c014000  lui         $at, 0x4000
    ctx->pc = 0x4e84b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16384 << 16));
    // 0x4e84bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e84bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e84c0: 0x0  nop
    ctx->pc = 0x4e84c0u;
    // NOP
    // 0x4e84c4: 0x460c0583  div.s       $f22, $f0, $f12
    ctx->pc = 0x4e84c4u;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[22] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[22] = ctx->f[0] / ctx->f[12];
label_4e84c8:
    // 0x4e84c8: 0xc60c0028  lwc1        $f12, 0x28($s0)
    ctx->pc = 0x4e84c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e84cc: 0x3c0140c4  lui         $at, 0x40C4
    ctx->pc = 0x4e84ccu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16580 << 16));
    // 0x4e84d0: 0x3421ec4f  ori         $at, $at, 0xEC4F
    ctx->pc = 0x4e84d0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)60495);
    // 0x4e84d4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e84d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e84d8: 0x0  nop
    ctx->pc = 0x4e84d8u;
    // NOP
    // 0x4e84dc: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x4e84dcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e84e0: 0x0  nop
    ctx->pc = 0x4e84e0u;
    // NOP
    // 0x4e84e4: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x4E84E4u;
    {
        const bool branch_taken_0x4e84e4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E84E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E84E4u;
        // 0x4e84e8: 0x27b10010  addiu       $s1, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e84e4) {
            ctx->pc = 0x4E8500u;
            goto label_4e8500;
        }
    }
    ctx->pc = 0x4E84ECu;
    // 0x4e84ec: 0x3c013f26  lui         $at, 0x3F26
    ctx->pc = 0x4e84ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16166 << 16));
    // 0x4e84f0: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x4e84f0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x4e84f4: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x4e84f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4e84f8: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x4E84F8u;
    {
        const bool branch_taken_0x4e84f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E84FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E84F8u;
        // 0x4e84fc: 0x26050020  addiu       $a1, $s0, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e84f8) {
            ctx->pc = 0x4E8514u;
            goto label_4e8514;
        }
    }
    ctx->pc = 0x4E8500u;
label_4e8500:
    // 0x4e8500: 0x3c014080  lui         $at, 0x4080
    ctx->pc = 0x4e8500u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16512 << 16));
    // 0x4e8504: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4e8504u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8508: 0x0  nop
    ctx->pc = 0x4e8508u;
    // NOP
    // 0x4e850c: 0x460c0543  div.s       $f21, $f0, $f12
    ctx->pc = 0x4e850cu;
    if (ctx->f[12] == 0.0f) { ctx->fcr31 |= 0x100000; /* DZ flag */ ctx->f[21] = copysignf(INFINITY, ctx->f[0] * 0.0f); } else ctx->f[21] = ctx->f[0] / ctx->f[12];
    // 0x4e8510: 0x26050020  addiu       $a1, $s0, 0x20
    ctx->pc = 0x4e8510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 32));
label_4e8514:
    // 0x4e8514: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4e8514u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4e8518: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x4e8518u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x4e851c: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x4E851Cu;
    SET_GPR_U32(ctx, 31, 0x4E8524u);
    ctx->pc = 0x4E8520u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E851Cu;
    // 0x4e8520: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x4E851Cu, 0x4E8524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8524u;
label_4e8524:
    // 0x4e8524: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8524u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8528: 0xc1fcf1e  jal         func_7F3C78
    ctx->pc = 0x4E8528u;
    SET_GPR_U32(ctx, 31, 0x4E8530u);
    ctx->pc = 0x4E852Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8528u;
    // 0x4e852c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C78u, 0x4E8528u, 0x4E8530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8530u;
label_4e8530:
    // 0x4e8530: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x4e8530u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4e8534: 0x46000306  mov.s       $f12, $f0
    ctx->pc = 0x4e8534u;
    ctx->f[12] = FPU_MOV_S(ctx->f[0]);
    // 0x4e8538: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8538u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e853c: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4E853Cu;
    SET_GPR_U32(ctx, 31, 0x4E8544u);
    ctx->pc = 0x4E8540u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E853Cu;
    // 0x4e8540: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4E853Cu, 0x4E8544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8544u;
label_4e8544:
    // 0x4e8544: 0x27b00030  addiu       $s0, $sp, 0x30
    ctx->pc = 0x4e8544u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x4e8548: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x4e8548u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e854c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4e854cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8550: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E8550u;
    SET_GPR_U32(ctx, 31, 0x4E8558u);
    ctx->pc = 0x4E8554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8550u;
    // 0x4e8554: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E8550u, 0x4E8558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8558u;
label_4e8558:
    // 0x4e8558: 0x4600b306  mov.s       $f12, $f22
    ctx->pc = 0x4e8558u;
    ctx->f[12] = FPU_MOV_S(ctx->f[22]);
    // 0x4e855c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4e855cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8560: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4E8560u;
    SET_GPR_U32(ctx, 31, 0x4E8568u);
    ctx->pc = 0x4E8564u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8560u;
    // 0x4e8564: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4E8560u, 0x4E8568u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8568u;
label_4e8568:
    // 0x4e8568: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e8568u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e856c: 0xc1fcdac  jal         func_7F36B0
    ctx->pc = 0x4E856Cu;
    SET_GPR_U32(ctx, 31, 0x4E8574u);
    ctx->pc = 0x4E8570u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E856Cu;
    // 0x4e8570: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F36B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F36B0u, 0x4E856Cu, 0x4E8574u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8574u;
label_4e8574:
    // 0x4e8574: 0x4600ab06  mov.s       $f12, $f21
    ctx->pc = 0x4e8574u;
    ctx->f[12] = FPU_MOV_S(ctx->f[21]);
    // 0x4e8578: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e8578u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e857c: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4E857Cu;
    SET_GPR_U32(ctx, 31, 0x4E8584u);
    ctx->pc = 0x4E8580u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E857Cu;
    // 0x4e8580: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4E857Cu, 0x4E8584u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8584u;
label_4e8584:
    // 0x4e8584: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e8584u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8588: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8588u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e858c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4E858Cu;
    SET_GPR_U32(ctx, 31, 0x4E8594u);
    ctx->pc = 0x4E8590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E858Cu;
    // 0x4e8590: 0x240302d  daddu       $a2, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4E858Cu, 0x4E8594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8594u;
label_4e8594:
    // 0x4e8594: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e8594u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8598: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e8598u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e859c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4E859Cu;
    SET_GPR_U32(ctx, 31, 0x4E85A4u);
    ctx->pc = 0x4E85A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E859Cu;
    // 0x4e85a0: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4E859Cu, 0x4E85A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E85A4u;
label_4e85a4:
    // 0x4e85a4: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x4e85a4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x4e85a8: 0x2c0302d  daddu       $a2, $s6, $zero
    ctx->pc = 0x4e85a8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e85ac: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x4E85ACu;
    SET_GPR_U32(ctx, 31, 0x4E85B4u);
    ctx->pc = 0x4E85B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E85ACu;
    // 0x4e85b0: 0x280282d  daddu       $a1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x4E85ACu, 0x4E85B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E85B4u;
label_4e85b4:
    // 0x4e85b4: 0xc7ac0024  lwc1        $f12, 0x24($sp)
    ctx->pc = 0x4e85b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e85b8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E85B8u;
    SET_GPR_U32(ctx, 31, 0x4E85C0u);
    ctx->pc = 0x4E85BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E85B8u;
    // 0x4e85bc: 0xc7ad0020  lwc1        $f13, 0x20($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E85B8u, 0x4E85C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E85C0u;
label_4e85c0:
    // 0x4e85c0: 0xc7ac0004  lwc1        $f12, 0x4($sp)
    ctx->pc = 0x4e85c0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e85c4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x4e85c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e85c8: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x4E85C8u;
    SET_GPR_U32(ctx, 31, 0x4E85D0u);
    ctx->pc = 0x4E85CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E85C8u;
    // 0x4e85cc: 0xc7ad0000  lwc1        $f13, 0x0($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x4E85C8u, 0x4E85D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E85D0u;
label_4e85d0:
    // 0x4e85d0: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x4e85d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e85d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x4e85d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e85d8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E85D8u;
    SET_GPR_U32(ctx, 31, 0x4E85E0u);
    ctx->pc = 0x4E85DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E85D8u;
    // 0x4e85dc: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E85D8u, 0x4E85E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E85E0u;
label_4e85e0:
    // 0x4e85e0: 0x8e6401d0  lw          $a0, 0x1D0($s3)
    ctx->pc = 0x4e85e0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 464)));
    // 0x4e85e4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4e85e4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e85e8: 0xc1f0f3e  jal         func_7C3CF8
    ctx->pc = 0x4E85E8u;
    SET_GPR_U32(ctx, 31, 0x4E85F0u);
    ctx->pc = 0x4E85ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E85E8u;
    // 0x4e85ec: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3CF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3CF8u, 0x4E85E8u, 0x4E85F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E85F0u;
label_4e85f0:
    // 0x4e85f0: 0x16000003  bnez        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4E85F0u;
    {
        const bool branch_taken_0x4e85f0 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x4E85F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E85F0u;
        // 0x4e85f4: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e85f0) {
            ctx->pc = 0x4E8600u;
            goto label_4e8600;
        }
    }
    ctx->pc = 0x4E85F8u;
    // 0x4e85f8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x4E85F8u;
    {
        const bool branch_taken_0x4e85f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E85FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E85F8u;
        // 0x4e85fc: 0x4600a086  mov.s       $f2, $f20 (Delay Slot)
        ctx->f[2] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e85f8) {
            ctx->pc = 0x4E8650u;
            goto label_4e8650;
        }
    }
    ctx->pc = 0x4E8600u;
label_4e8600:
    // 0x4e8600: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4E8600u;
    SET_GPR_U32(ctx, 31, 0x4E8608u);
    ctx->pc = 0x4E8604u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8600u;
    // 0x4e8604: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4E8600u, 0x4E8608u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8608u;
label_4e8608:
    // 0x4e8608: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4e8608u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4e860c: 0x0  nop
    ctx->pc = 0x4e860cu;
    // NOP
    // 0x4e8610: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x4E8610u;
    {
        const bool branch_taken_0x4e8610 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4E8614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8610u;
        // 0x4e8614: 0x4600a006  mov.s       $f0, $f20 (Delay Slot)
        ctx->f[0] = FPU_MOV_S(ctx->f[20]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8610) {
            ctx->pc = 0x4E8628u;
            goto label_4e8628;
        }
    }
    ctx->pc = 0x4E8618u;
    // 0x4e8618: 0xc1fcd6e  jal         func_7F35B8
    ctx->pc = 0x4E8618u;
    SET_GPR_U32(ctx, 31, 0x4E8620u);
    ctx->pc = 0x4E861Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E8618u;
    // 0x4e861c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F35B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F35B8u, 0x4E8618u, 0x4E8620u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8620u;
label_4e8620:
    // 0x4e8620: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x4E8620u;
    {
        const bool branch_taken_0x4e8620 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4E8624u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E8620u;
        // 0x4e8624: 0x230001a  div         $zero, $s1, $s0 (Delay Slot)
        { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4e8620) {
            ctx->pc = 0x4E862Cu;
            goto label_4e862c;
        }
    }
    ctx->pc = 0x4E8628u;
label_4e8628:
    // 0x4e8628: 0x230001a  div         $zero, $s1, $s0
    ctx->pc = 0x4e8628u;
    { int32_t divisor = GPR_S32(ctx, 16);    int32_t dividend = GPR_S32(ctx, 17);    if (divisor != 0) {        if (divisor == -1 && dividend == INT32_MIN) {            ctx->lo = (uint64_t)(int64_t)INT32_MIN; ctx->hi = 0;        } else {            ctx->lo = (uint64_t)(int64_t)(dividend / divisor);            ctx->hi = (uint64_t)(int64_t)(dividend % divisor);        }    } else {        ctx->lo = (dividend < 0) ? 1ull : 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)dividend;    } }
label_4e862c:
    // 0x4e862c: 0x4600a001  sub.s       $f0, $f20, $f0
    ctx->pc = 0x4e862cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
    // 0x4e8630: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x4E8630u;
    {
        const bool branch_taken_0x4e8630 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x4e8630) {
            ctx->pc = 0x4E8634u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4E8630u;
            // 0x4e8634: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x4E8638u;
            goto label_4e8638;
        }
    }
    ctx->pc = 0x4E8638u;
label_4e8638:
    // 0x4e8638: 0x1012  mflo        $v0
    ctx->pc = 0x4e8638u;
    SET_GPR_U64(ctx, 2, ctx->lo);
    // 0x4e863c: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x4e863cu;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4e8640: 0x0  nop
    ctx->pc = 0x4e8640u;
    // NOP
    // 0x4e8644: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x4e8644u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x4e8648: 0x46010002  mul.s       $f0, $f0, $f1
    ctx->pc = 0x4e8648u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[1]);
    // 0x4e864c: 0x4600a081  sub.s       $f2, $f20, $f0
    ctx->pc = 0x4e864cu;
    ctx->f[2] = FPU_SUB_S(ctx->f[20], ctx->f[0]);
label_4e8650:
    // 0x4e8650: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x4e8650u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4e8654: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x4e8654u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8658: 0xc6a10000  lwc1        $f1, 0x0($s5)
    ctx->pc = 0x4e8658u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 21), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4e865c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x4e865cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8660: 0x46001028  max.s       $f0, $f2, $f0
    ctx->pc = 0x4e8660u;
    ctx->f[0] = std::max(ctx->f[2], ctx->f[0]);
    // 0x4e8664: 0xc7ac0050  lwc1        $f12, 0x50($sp)
    ctx->pc = 0x4e8664u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x4e8668: 0x46000842  mul.s       $f1, $f1, $f0
    ctx->pc = 0x4e8668u;
    ctx->f[1] = FPU_MUL_S(ctx->f[1], ctx->f[0]);
    // 0x4e866c: 0xc1fcdd6  jal         func_7F3758
    ctx->pc = 0x4E866Cu;
    SET_GPR_U32(ctx, 31, 0x4E8674u);
    ctx->pc = 0x4E8670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E866Cu;
    // 0x4e8670: 0xe6a10000  swc1        $f1, 0x0($s5) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 21), 0), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3758u, 0x4E866Cu, 0x4E8674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8674u;
label_4e8674:
    // 0x4e8674: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x4e8674u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e8678: 0x2c0282d  daddu       $a1, $s6, $zero
    ctx->pc = 0x4e8678u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4e867c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x4E867Cu;
    SET_GPR_U32(ctx, 31, 0x4E8684u);
    ctx->pc = 0x4E8680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4E867Cu;
    // 0x4e8680: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x4E867Cu, 0x4E8684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4E8684u;
label_4e8684:
    // 0x4e8684: 0x7bb000d0  lq          $s0, 0xD0($sp)
    ctx->pc = 0x4e8684u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x4e8688: 0x7bb100c0  lq          $s1, 0xC0($sp)
    ctx->pc = 0x4e8688u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x4e868c: 0x7bb200b0  lq          $s2, 0xB0($sp)
    ctx->pc = 0x4e868cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x4e8690: 0x7bb300a0  lq          $s3, 0xA0($sp)
    ctx->pc = 0x4e8690u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x4e8694: 0x7bb40090  lq          $s4, 0x90($sp)
    ctx->pc = 0x4e8694u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4e8698: 0x7bb50080  lq          $s5, 0x80($sp)
    ctx->pc = 0x4e8698u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4e869c: 0x7bb60070  lq          $s6, 0x70($sp)
    ctx->pc = 0x4e869cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4e86a0: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x4e86a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4e86a4: 0xc7b600f0  lwc1        $f22, 0xF0($sp)
    ctx->pc = 0x4e86a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 240)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4e86a8: 0xc7b500e8  lwc1        $f21, 0xE8($sp)
    ctx->pc = 0x4e86a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 232)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4e86ac: 0xc7b400e0  lwc1        $f20, 0xE0($sp)
    ctx->pc = 0x4e86acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 224)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4e86b0: 0x3e00008  jr          $ra
    ctx->pc = 0x4E86B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4E86B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4E86B0u;
        // 0x4e86b4: 0x27bd0100  addiu       $sp, $sp, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4E86B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4E86B8u;
}
