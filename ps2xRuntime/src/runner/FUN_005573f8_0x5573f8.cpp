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

// Function: FUN_005573f8
// Address: 0x5573f8 - 0x5575c8
void FUN_005573f8_0x5573f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005573f8_0x5573f8");
#endif

    switch (ctx->pc) {
        case 0x557428u: goto label_557428;
        case 0x55745cu: goto label_55745c;
        case 0x55746cu: goto label_55746c;
        case 0x557474u: goto label_557474;
        case 0x5574a4u: goto label_5574a4;
        case 0x5574b0u: goto label_5574b0;
        case 0x5574fcu: goto label_5574fc;
        case 0x557528u: goto label_557528;
        case 0x55753cu: goto label_55753c;
        case 0x557550u: goto label_557550;
        case 0x55757cu: goto label_55757c;
        case 0x5575a4u: goto label_5575a4;
        default: break;
    }

    ctx->pc = 0x5573f8u;

    // 0x5573f8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x5573f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x5573fc: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5573fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x557400: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x557400u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x557404: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x557404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557408: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x557408u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55740c: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x55740cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x557410: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x557410u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x557414: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x557414u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557418: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x557418u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x55741c: 0xe7b50098  swc1        $f21, 0x98($sp)
    ctx->pc = 0x55741cu;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 152), bits); }
    // 0x557420: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x557420u;
    SET_GPR_U32(ctx, 31, 0x557428u);
    ctx->pc = 0x557424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557420u;
    // 0x557424: 0xe7b40090  swc1        $f20, 0x90($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 144), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x557420u, 0x557428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557428u;
label_557428:
    // 0x557428: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x557428u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x55742c: 0x27a40020  addiu       $a0, $sp, 0x20
    ctx->pc = 0x55742cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x557430: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x557430u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x557434: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x557434u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x557438: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x557438u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x55743c: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x55743cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557440: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x557440u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x557444: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x557444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x557448: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x557448u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x55744c: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x55744cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x557450: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x557450u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x557454: 0xc155694  jal         func_555A50
    ctx->pc = 0x557454u;
    SET_GPR_U32(ctx, 31, 0x55745Cu);
    ctx->pc = 0x555A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A50u, 0x557454u, 0x55745Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55745Cu;
label_55745c:
    // 0x55745c: 0x10400043  beqz        $v0, . + 4 + (0x43 << 2)
    ctx->pc = 0x55745Cu;
    {
        const bool branch_taken_0x55745c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55745c) {
            ctx->pc = 0x55756Cu;
            goto label_55756c;
        }
    }
    ctx->pc = 0x557464u;
    // 0x557464: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x557464u;
    SET_GPR_U32(ctx, 31, 0x55746Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x557464u, 0x55746Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55746Cu;
label_55746c:
    // 0x55746c: 0xc147690  jal         func_51DA40
    ctx->pc = 0x55746Cu;
    SET_GPR_U32(ctx, 31, 0x557474u);
    ctx->pc = 0x557470u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55746Cu;
    // 0x557470: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x55746Cu, 0x557474u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557474u;
label_557474:
    // 0x557474: 0x1440003d  bnez        $v0, . + 4 + (0x3D << 2)
    ctx->pc = 0x557474u;
    {
        const bool branch_taken_0x557474 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x557474) {
            ctx->pc = 0x55756Cu;
            goto label_55756c;
        }
    }
    ctx->pc = 0x55747Cu;
    // 0x55747c: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x55747cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x557480: 0x3c01c244  lui         $at, 0xC244
    ctx->pc = 0x557480u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49732 << 16));
    // 0x557484: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557484u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557488: 0x0  nop
    ctx->pc = 0x557488u;
    // NOP
    // 0x55748c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x55748cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x557490: 0x0  nop
    ctx->pc = 0x557490u;
    // NOP
    // 0x557494: 0x45000035  bc1f        . + 4 + (0x35 << 2)
    ctx->pc = 0x557494u;
    {
        const bool branch_taken_0x557494 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x557494) {
            ctx->pc = 0x55756Cu;
            goto label_55756c;
        }
    }
    ctx->pc = 0x55749Cu;
    // 0x55749c: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x55749Cu;
    SET_GPR_U32(ctx, 31, 0x5574A4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x55749Cu, 0x5574A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5574A4u;
label_5574a4:
    // 0x5574a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5574a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5574a8: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5574A8u;
    SET_GPR_U32(ctx, 31, 0x5574B0u);
    ctx->pc = 0x5574ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5574A8u;
    // 0x5574ac: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5574A8u, 0x5574B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5574B0u;
label_5574b0:
    // 0x5574b0: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x5574b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5574b4: 0x3c014246  lui         $at, 0x4246
    ctx->pc = 0x5574b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16966 << 16));
    // 0x5574b8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5574b8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5574bc: 0x0  nop
    ctx->pc = 0x5574bcu;
    // NOP
    // 0x5574c0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5574c0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5574c4: 0x0  nop
    ctx->pc = 0x5574c4u;
    // NOP
    // 0x5574c8: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x5574C8u;
    {
        const bool branch_taken_0x5574c8 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5574CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5574C8u;
        // 0x5574cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5574c8) {
            ctx->pc = 0x5574F4u;
            goto label_5574f4;
        }
    }
    ctx->pc = 0x5574D0u;
    // 0x5574d0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5574d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5574d4: 0x3c0141cd  lui         $at, 0x41CD
    ctx->pc = 0x5574d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16845 << 16));
    // 0x5574d8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5574d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5574dc: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5574dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5574e0: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5574e0u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5574e4: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5574e4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5574e8: 0x0  nop
    ctx->pc = 0x5574e8u;
    // NOP
    // 0x5574ec: 0x4500001f  bc1f        . + 4 + (0x1F << 2)
    ctx->pc = 0x5574ECu;
    {
        const bool branch_taken_0x5574ec = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5574ec) {
            ctx->pc = 0x55756Cu;
            goto label_55756c;
        }
    }
    ctx->pc = 0x5574F4u;
label_5574f4:
    // 0x5574f4: 0xc1d07e8  jal         func_741FA0
    ctx->pc = 0x5574F4u;
    SET_GPR_U32(ctx, 31, 0x5574FCu);
    ctx->pc = 0x5574F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5574F4u;
    // 0x5574f8: 0x240503e8  addiu       $a1, $zero, 0x3E8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741FA0u, 0x5574F4u, 0x5574FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5574FCu;
label_5574fc:
    // 0x5574fc: 0x2c420032  sltiu       $v0, $v0, 0x32
    ctx->pc = 0x5574fcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)50) ? 1 : 0);
    // 0x557500: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x557500u;
    {
        const bool branch_taken_0x557500 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557500u;
        // 0x557504: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557500) {
            ctx->pc = 0x55756Cu;
            goto label_55756c;
        }
    }
    ctx->pc = 0x557508u;
    // 0x557508: 0xc6010000  lwc1        $f1, 0x0($s0)
    ctx->pc = 0x557508u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x55750c: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x55750cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x557510: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x557510u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x557514: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x557514u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557518: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x557518u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x55751c: 0xe7a00010  swc1        $f0, 0x10($sp)
    ctx->pc = 0x55751cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x557520: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x557520u;
    SET_GPR_U32(ctx, 31, 0x557528u);
    ctx->pc = 0x557524u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557520u;
    // 0x557524: 0x2404002d  addiu       $a0, $zero, 0x2D (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x557520u, 0x557528u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557528u;
label_557528:
    // 0x557528: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x557528u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x55752c: 0x4481a800  mtc1        $at, $f21
    ctx->pc = 0x55752cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x557530: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x557530u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557534: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x557534u;
    SET_GPR_U32(ctx, 31, 0x55753Cu);
    ctx->pc = 0x557538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557534u;
    // 0x557538: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x557534u, 0x55753Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55753Cu;
label_55753c:
    // 0x55753c: 0x4600ad06  mov.s       $f20, $f21
    ctx->pc = 0x55753cu;
    ctx->f[20] = FPU_MOV_S(ctx->f[21]);
    // 0x557540: 0x46150002  mul.s       $f0, $f0, $f21
    ctx->pc = 0x557540u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[21]);
    // 0x557544: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x557544u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557548: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x557548u;
    SET_GPR_U32(ctx, 31, 0x557550u);
    ctx->pc = 0x55754Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x557548u;
    // 0x55754c: 0x46150540  add.s       $f21, $f0, $f21 (Delay Slot)
    ctx->f[21] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x557548u, 0x557550u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557550u;
label_557550:
    // 0x557550: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x557550u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x557554: 0x0  nop
    ctx->pc = 0x557554u;
    // NOP
    // 0x557558: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x557558u;
    {
        const bool branch_taken_0x557558 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x557558) {
            ctx->pc = 0x55755Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x557558u;
            // 0x55755c: 0x4600ad47  neg.s       $f21, $f21 (Delay Slot)
            ctx->f[21] = FPU_NEG_S(ctx->f[21]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x557560u;
            goto label_557560;
        }
    }
    ctx->pc = 0x557560u;
label_557560:
    // 0x557560: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x557560u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x557564: 0x46150000  add.s       $f0, $f0, $f21
    ctx->pc = 0x557564u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[21]);
    // 0x557568: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x557568u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_55756c:
    // 0x55756c: 0x5640000e  bnel        $s2, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x55756Cu;
    {
        const bool branch_taken_0x55756c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x55756c) {
            ctx->pc = 0x557570u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55756Cu;
            // 0x557570: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5575A8u;
            goto label_5575a8;
        }
    }
    ctx->pc = 0x557574u;
    // 0x557574: 0xc155694  jal         func_555A50
    ctx->pc = 0x557574u;
    SET_GPR_U32(ctx, 31, 0x55757Cu);
    ctx->pc = 0x555A50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x555A50u, 0x557574u, 0x55757Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55757Cu;
label_55757c:
    // 0x55757c: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55757Cu;
    {
        const bool branch_taken_0x55757c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x557580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55757Cu;
        // 0x557580: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55757c) {
            ctx->pc = 0x5575A4u;
            goto label_5575a4;
        }
    }
    ctx->pc = 0x557584u;
    // 0x557584: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x557584u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x557588: 0xc62101b0  lwc1        $f1, 0x1B0($s1)
    ctx->pc = 0x557588u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x55758c: 0x260382d  daddu       $a3, $s3, $zero
    ctx->pc = 0x55758cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557590: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x557590u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x557594: 0x2404002e  addiu       $a0, $zero, 0x2E
    ctx->pc = 0x557594u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 46));
    // 0x557598: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x557598u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x55759c: 0xc155b70  jal         func_556DC0
    ctx->pc = 0x55759Cu;
    SET_GPR_U32(ctx, 31, 0x5575A4u);
    ctx->pc = 0x5575A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55759Cu;
    // 0x5575a0: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x556DC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x556DC0u, 0x55759Cu, 0x5575A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5575A4u;
label_5575a4:
    // 0x5575a4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5575a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5575a8:
    // 0x5575a8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5575a8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5575ac: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5575acu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5575b0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5575b0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5575b4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x5575b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5575b8: 0xc7b50098  lwc1        $f21, 0x98($sp)
    ctx->pc = 0x5575b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 152)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x5575bc: 0xc7b40090  lwc1        $f20, 0x90($sp)
    ctx->pc = 0x5575bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 144)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5575c0: 0x3e00008  jr          $ra
    ctx->pc = 0x5575C0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5575C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5575C0u;
        // 0x5575c4: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5575C0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5575C8u;
}
