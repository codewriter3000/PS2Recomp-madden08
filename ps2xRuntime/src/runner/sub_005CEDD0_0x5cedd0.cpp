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

// Function: sub_005CEDD0
// Address: 0x5cedd0 - 0x5cf820
void sub_005CEDD0_0x5cedd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005CEDD0_0x5cedd0");
#endif

    switch (ctx->pc) {
        case 0x5cee08u: goto label_5cee08;
        case 0x5cee18u: goto label_5cee18;
        case 0x5cee20u: goto label_5cee20;
        case 0x5cee34u: goto label_5cee34;
        case 0x5cee74u: goto label_5cee74;
        case 0x5ceea8u: goto label_5ceea8;
        case 0x5ceed4u: goto label_5ceed4;
        case 0x5ceef8u: goto label_5ceef8;
        case 0x5cef00u: goto label_5cef00;
        case 0x5cef10u: goto label_5cef10;
        case 0x5cef1cu: goto label_5cef1c;
        case 0x5cef24u: goto label_5cef24;
        case 0x5cef2cu: goto label_5cef2c;
        case 0x5cef3cu: goto label_5cef3c;
        case 0x5cef58u: goto label_5cef58;
        case 0x5cef68u: goto label_5cef68;
        case 0x5cef78u: goto label_5cef78;
        case 0x5cef88u: goto label_5cef88;
        case 0x5cef90u: goto label_5cef90;
        case 0x5cef98u: goto label_5cef98;
        case 0x5cefc4u: goto label_5cefc4;
        case 0x5cefd8u: goto label_5cefd8;
        case 0x5cefe8u: goto label_5cefe8;
        case 0x5cf000u: goto label_5cf000;
        case 0x5cf008u: goto label_5cf008;
        case 0x5cf038u: goto label_5cf038;
        case 0x5cf044u: goto label_5cf044;
        case 0x5cf04cu: goto label_5cf04c;
        case 0x5cf07cu: goto label_5cf07c;
        case 0x5cf084u: goto label_5cf084;
        case 0x5cf0b4u: goto label_5cf0b4;
        case 0x5cf0c0u: goto label_5cf0c0;
        case 0x5cf0c8u: goto label_5cf0c8;
        case 0x5cf0f8u: goto label_5cf0f8;
        case 0x5cf10cu: goto label_5cf10c;
        case 0x5cf11cu: goto label_5cf11c;
        case 0x5cf13cu: goto label_5cf13c;
        case 0x5cf148u: goto label_5cf148;
        case 0x5cf164u: goto label_5cf164;
        case 0x5cf16cu: goto label_5cf16c;
        case 0x5cf190u: goto label_5cf190;
        case 0x5cf1a8u: goto label_5cf1a8;
        case 0x5cf1c4u: goto label_5cf1c4;
        case 0x5cf1d0u: goto label_5cf1d0;
        case 0x5cf1e0u: goto label_5cf1e0;
        case 0x5cf1fcu: goto label_5cf1fc;
        case 0x5cf224u: goto label_5cf224;
        case 0x5cf234u: goto label_5cf234;
        case 0x5cf284u: goto label_5cf284;
        case 0x5cf28cu: goto label_5cf28c;
        case 0x5cf294u: goto label_5cf294;
        case 0x5cf2a4u: goto label_5cf2a4;
        case 0x5cf2b0u: goto label_5cf2b0;
        case 0x5cf300u: goto label_5cf300;
        case 0x5cf308u: goto label_5cf308;
        case 0x5cf324u: goto label_5cf324;
        case 0x5cf330u: goto label_5cf330;
        case 0x5cf340u: goto label_5cf340;
        case 0x5cf38cu: goto label_5cf38c;
        case 0x5cf3a8u: goto label_5cf3a8;
        case 0x5cf3dcu: goto label_5cf3dc;
        case 0x5cf3ecu: goto label_5cf3ec;
        case 0x5cf3f4u: goto label_5cf3f4;
        case 0x5cf404u: goto label_5cf404;
        case 0x5cf414u: goto label_5cf414;
        case 0x5cf41cu: goto label_5cf41c;
        case 0x5cf424u: goto label_5cf424;
        case 0x5cf430u: goto label_5cf430;
        case 0x5cf44cu: goto label_5cf44c;
        case 0x5cf45cu: goto label_5cf45c;
        case 0x5cf4c0u: goto label_5cf4c0;
        case 0x5cf4dcu: goto label_5cf4dc;
        case 0x5cf4e4u: goto label_5cf4e4;
        case 0x5cf50cu: goto label_5cf50c;
        case 0x5cf530u: goto label_5cf530;
        case 0x5cf53cu: goto label_5cf53c;
        case 0x5cf544u: goto label_5cf544;
        case 0x5cf554u: goto label_5cf554;
        case 0x5cf564u: goto label_5cf564;
        case 0x5cf570u: goto label_5cf570;
        case 0x5cf57cu: goto label_5cf57c;
        case 0x5cf594u: goto label_5cf594;
        case 0x5cf5b8u: goto label_5cf5b8;
        case 0x5cf5c8u: goto label_5cf5c8;
        case 0x5cf5d8u: goto label_5cf5d8;
        case 0x5cf5e8u: goto label_5cf5e8;
        case 0x5cf60cu: goto label_5cf60c;
        case 0x5cf624u: goto label_5cf624;
        case 0x5cf638u: goto label_5cf638;
        case 0x5cf664u: goto label_5cf664;
        case 0x5cf684u: goto label_5cf684;
        case 0x5cf68cu: goto label_5cf68c;
        case 0x5cf6a8u: goto label_5cf6a8;
        case 0x5cf6bcu: goto label_5cf6bc;
        case 0x5cf6ccu: goto label_5cf6cc;
        case 0x5cf6f4u: goto label_5cf6f4;
        case 0x5cf768u: goto label_5cf768;
        case 0x5cf77cu: goto label_5cf77c;
        case 0x5cf790u: goto label_5cf790;
        case 0x5cf7acu: goto label_5cf7ac;
        case 0x5cf7c0u: goto label_5cf7c0;
        case 0x5cf7d0u: goto label_5cf7d0;
        case 0x5cf7e0u: goto label_5cf7e0;
        case 0x5cf7f4u: goto label_5cf7f4;
        default: break;
    }

    ctx->pc = 0x5cedd0u;

    // 0x5cedd0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x5cedd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x5cedd4: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x5cedd4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x5cedd8: 0x7fb30080  sq          $s3, 0x80($sp)
    ctx->pc = 0x5cedd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 19));
    // 0x5ceddc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5ceddcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cede0: 0x7fb40070  sq          $s4, 0x70($sp)
    ctx->pc = 0x5cede0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 20));
    // 0x5cede4: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x5cede4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x5cede8: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x5cede8u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cedec: 0x7fb20090  sq          $s2, 0x90($sp)
    ctx->pc = 0x5cedecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 18));
    // 0x5cedf0: 0x7fb50060  sq          $s5, 0x60($sp)
    ctx->pc = 0x5cedf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 21));
    // 0x5cedf4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x5cedf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x5cedf8: 0xe7b400c0  swc1        $f20, 0xC0($sp)
    ctx->pc = 0x5cedf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x5cedfc: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x5cedfcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x5cee00: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x5CEE00u;
    SET_GPR_U32(ctx, 31, 0x5CEE08u);
    ctx->pc = 0x5CEE04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEE00u;
    // 0x5cee04: 0xafa00044  sw          $zero, 0x44($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 68), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x5CEE00u, 0x5CEE08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEE08u;
label_5cee08:
    // 0x5cee08: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x5cee08u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cee0c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5cee0cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cee10: 0xc14750a  jal         func_51D428
    ctx->pc = 0x5CEE10u;
    SET_GPR_U32(ctx, 31, 0x5CEE18u);
    ctx->pc = 0x5CEE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEE10u;
    // 0x5cee14: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x5CEE10u, 0x5CEE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEE18u;
label_5cee18:
    // 0x5cee18: 0xc15709a  jal         func_55C268
    ctx->pc = 0x5CEE18u;
    SET_GPR_U32(ctx, 31, 0x5CEE20u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x5CEE18u, 0x5CEE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEE20u;
label_5cee20:
    // 0x5cee20: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5cee20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5cee24: 0x14430274  bne         $v0, $v1, . + 4 + (0x274 << 2)
    ctx->pc = 0x5CEE24u;
    {
        const bool branch_taken_0x5cee24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CEE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEE24u;
        // 0x5cee28: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cee24) {
            ctx->pc = 0x5CF7F8u;
            goto label_5cf7f8;
        }
    }
    ctx->pc = 0x5CEE2Cu;
    // 0x5cee2c: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x5CEE2Cu;
    SET_GPR_U32(ctx, 31, 0x5CEE34u);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x5CEE2Cu, 0x5CEE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEE34u;
label_5cee34:
    // 0x5cee34: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x5cee34u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x5cee38: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x5cee38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x5cee3c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x5cee3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x5cee40: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x5cee40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x5cee44: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x5cee44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x5cee48: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x5cee48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x5cee4c: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x5cee4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x5cee50: 0xb3a20027  sdl         $v0, 0x27($sp)
    ctx->pc = 0x5cee50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cee54: 0xb7a20020  sdr         $v0, 0x20($sp)
    ctx->pc = 0x5cee54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cee58: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CEE58u;
    {
        const bool branch_taken_0x5cee58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cee58) {
            ctx->pc = 0x5CEE6Cu;
            goto label_5cee6c;
        }
    }
    ctx->pc = 0x5CEE60u;
    // 0x5cee60: 0x92220000  lbu         $v0, 0x0($s1)
    ctx->pc = 0x5cee60u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x5cee64: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x5cee64u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x5cee68: 0x222a00a  movz        $s4, $s1, $v0
    ctx->pc = 0x5cee68u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 20, GPR_VEC(ctx, 17));
label_5cee6c:
    // 0x5cee6c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5CEE6Cu;
    SET_GPR_U32(ctx, 31, 0x5CEE74u);
    ctx->pc = 0x5CEE70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEE6Cu;
    // 0x5cee70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5CEE6Cu, 0x5CEE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEE74u;
label_5cee74:
    // 0x5cee74: 0x144000a0  bnez        $v0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x5CEE74u;
    {
        const bool branch_taken_0x5cee74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CEE78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEE74u;
        // 0x5cee78: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cee74) {
            ctx->pc = 0x5CF0F8u;
            goto label_5cf0f8;
        }
    }
    ctx->pc = 0x5CEE7Cu;
    // 0x5cee7c: 0x3c013e99  lui         $at, 0x3E99
    ctx->pc = 0x5cee7cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16025 << 16));
    // 0x5cee80: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x5cee80u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x5cee84: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cee84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cee88: 0xc7a20004  lwc1        $f2, 0x4($sp)
    ctx->pc = 0x5cee88u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5cee8c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5cee8cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5cee90: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5cee90u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cee94: 0x0  nop
    ctx->pc = 0x5cee94u;
    // NOP
    // 0x5cee98: 0x45000041  bc1f        . + 4 + (0x41 << 2)
    ctx->pc = 0x5CEE98u;
    {
        const bool branch_taken_0x5cee98 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CEE9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEE98u;
        // 0x5cee9c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cee98) {
            ctx->pc = 0x5CEFA0u;
            goto label_5cefa0;
        }
    }
    ctx->pc = 0x5CEEA0u;
    // 0x5ceea0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5CEEA0u;
    SET_GPR_U32(ctx, 31, 0x5CEEA8u);
    ctx->pc = 0x5CEEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEEA0u;
    // 0x5ceea4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5CEEA0u, 0x5CEEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEEA8u;
label_5ceea8:
    // 0x5ceea8: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5ceea8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5ceeac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x5ceeacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x5ceeb0: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ceeb0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ceeb4: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5ceeb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ceeb8: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5ceeb8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5ceebc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5ceebcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ceec0: 0x0  nop
    ctx->pc = 0x5ceec0u;
    // NOP
    // 0x5ceec4: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5CEEC4u;
    {
        const bool branch_taken_0x5ceec4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CEEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEEC4u;
        // 0x5ceec8: 0x24040006  addiu       $a0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ceec4) {
            ctx->pc = 0x5CEED4u;
            goto label_5ceed4;
        }
    }
    ctx->pc = 0x5CEECCu;
    // 0x5ceecc: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5CEECCu;
    SET_GPR_U32(ctx, 31, 0x5CEED4u);
    ctx->pc = 0x5CEED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEECCu;
    // 0x5ceed0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5CEECCu, 0x5CEED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEED4u;
label_5ceed4:
    // 0x5ceed4: 0xc7a00020  lwc1        $f0, 0x20($sp)
    ctx->pc = 0x5ceed4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5ceed8: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5ceed8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5ceedc: 0x46140001  sub.s       $f0, $f0, $f20
    ctx->pc = 0x5ceedcu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x5ceee0: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x5ceee0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5ceee4: 0x0  nop
    ctx->pc = 0x5ceee4u;
    // NOP
    // 0x5ceee8: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x5CEEE8u;
    {
        const bool branch_taken_0x5ceee8 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CEEECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEEE8u;
        // 0x5ceeec: 0x24040007  addiu       $a0, $zero, 0x7 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5ceee8) {
            ctx->pc = 0x5CEEF8u;
            goto label_5ceef8;
        }
    }
    ctx->pc = 0x5CEEF0u;
    // 0x5ceef0: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5CEEF0u;
    SET_GPR_U32(ctx, 31, 0x5CEEF8u);
    ctx->pc = 0x5CEEF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEEF0u;
    // 0x5ceef4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5CEEF0u, 0x5CEEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEEF8u;
label_5ceef8:
    // 0x5ceef8: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5CEEF8u;
    SET_GPR_U32(ctx, 31, 0x5CEF00u);
    ctx->pc = 0x5CEEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEEF8u;
    // 0x5ceefc: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5CEEF8u, 0x5CEF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF00u;
label_5cef00:
    // 0x5cef00: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CEF00u;
    {
        const bool branch_taken_0x5cef00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEF00u;
        // 0x5cef04: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cef00) {
            ctx->pc = 0x5CEF24u;
            goto label_5cef24;
        }
    }
    ctx->pc = 0x5CEF08u;
    // 0x5cef08: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5CEF08u;
    SET_GPR_U32(ctx, 31, 0x5CEF10u);
    ctx->pc = 0x5CEF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEF08u;
    // 0x5cef0c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5CEF08u, 0x5CEF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF10u;
label_5cef10:
    // 0x5cef10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cef10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cef14: 0xc1780d8  jal         func_5E0360
    ctx->pc = 0x5CEF14u;
    SET_GPR_U32(ctx, 31, 0x5CEF1Cu);
    ctx->pc = 0x5CEF18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEF14u;
    // 0x5cef18: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0360u, 0x5CEF14u, 0x5CEF1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF1Cu;
label_5cef1c:
    // 0x5cef1c: 0xc181556  jal         func_605558
    ctx->pc = 0x5CEF1Cu;
    SET_GPR_U32(ctx, 31, 0x5CEF24u);
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x5CEF1Cu, 0x5CEF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF24u;
label_5cef24:
    // 0x5cef24: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5CEF24u;
    SET_GPR_U32(ctx, 31, 0x5CEF2Cu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5CEF24u, 0x5CEF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF2Cu;
label_5cef2c:
    // 0x5cef2c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cef2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cef30: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cef30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cef34: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CEF34u;
    SET_GPR_U32(ctx, 31, 0x5CEF3Cu);
    ctx->pc = 0x5CEF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEF34u;
    // 0x5cef38: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CEF34u, 0x5CEF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF3Cu;
label_5cef3c:
    // 0x5cef3c: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5cef3cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cef40: 0x2402001a  addiu       $v0, $zero, 0x1A
    ctx->pc = 0x5cef40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5cef44: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5cef44u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5cef48: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5cef48u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cef4c: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5cef4cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5cef50: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5CEF50u;
    SET_GPR_U32(ctx, 31, 0x5CEF58u);
    ctx->pc = 0x5CEF54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEF50u;
    // 0x5cef54: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5CEF50u, 0x5CEF58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF58u;
label_5cef58:
    // 0x5cef58: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5CEF58u;
    {
        const bool branch_taken_0x5cef58 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cef58) {
            ctx->pc = 0x5CEF80u;
            goto label_5cef80;
        }
    }
    ctx->pc = 0x5CEF60u;
    // 0x5cef60: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5CEF60u;
    SET_GPR_U32(ctx, 31, 0x5CEF68u);
    ctx->pc = 0x5CEF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEF60u;
    // 0x5cef64: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5CEF60u, 0x5CEF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF68u;
label_5cef68:
    // 0x5cef68: 0x92240001  lbu         $a0, 0x1($s1)
    ctx->pc = 0x5cef68u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    // 0x5cef6c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x5cef6cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x5cef70: 0xc11d91a  jal         func_476468
    ctx->pc = 0x5CEF70u;
    SET_GPR_U32(ctx, 31, 0x5CEF78u);
    ctx->pc = 0x5CEF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEF70u;
    // 0x5cef74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x476468u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x476468u, 0x5CEF70u, 0x5CEF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF78u;
label_5cef78:
    // 0x5cef78: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CEF78u;
    {
        const bool branch_taken_0x5cef78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cef78) {
            ctx->pc = 0x5CEF90u;
            goto label_5cef90;
        }
    }
    ctx->pc = 0x5CEF80u;
label_5cef80:
    // 0x5cef80: 0xc154890  jal         func_552240
    ctx->pc = 0x5CEF80u;
    SET_GPR_U32(ctx, 31, 0x5CEF88u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x5CEF80u, 0x5CEF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF88u;
label_5cef88:
    // 0x5cef88: 0xc154994  jal         func_552650
    ctx->pc = 0x5CEF88u;
    SET_GPR_U32(ctx, 31, 0x5CEF90u);
    ctx->pc = 0x552650u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552650u, 0x5CEF88u, 0x5CEF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF90u;
label_5cef90:
    // 0x5cef90: 0xc1a03b8  jal         func_680EE0
    ctx->pc = 0x5CEF90u;
    SET_GPR_U32(ctx, 31, 0x5CEF98u);
    ctx->pc = 0x5CEF94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEF90u;
    // 0x5cef94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x680EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x680EE0u, 0x5CEF90u, 0x5CEF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEF98u;
label_5cef98:
    // 0x5cef98: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x5CEF98u;
    {
        const bool branch_taken_0x5cef98 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cef98) {
            ctx->pc = 0x5CF000u;
            goto label_5cf000;
        }
    }
    ctx->pc = 0x5CEFA0u;
label_5cefa0:
    // 0x5cefa0: 0x12800017  beqz        $s4, . + 4 + (0x17 << 2)
    ctx->pc = 0x5CEFA0u;
    {
        const bool branch_taken_0x5cefa0 = (GPR_U64(ctx, 20) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cefa0) {
            ctx->pc = 0x5CF000u;
            goto label_5cf000;
        }
    }
    ctx->pc = 0x5CEFA8u;
    // 0x5cefa8: 0x92820b30  lbu         $v0, 0xB30($s4)
    ctx->pc = 0x5cefa8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 2864)));
    // 0x5cefac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5cefacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5cefb0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5cefb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5cefb4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x5CEFB4u;
    {
        const bool branch_taken_0x5cefb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CEFB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CEFB4u;
        // 0x5cefb8: 0x26840bfc  addiu       $a0, $s4, 0xBFC (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 3068));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cefb4) {
            ctx->pc = 0x5CF000u;
            goto label_5cf000;
        }
    }
    ctx->pc = 0x5CEFBCu;
    // 0x5cefbc: 0xc16bfb0  jal         func_5AFEC0
    ctx->pc = 0x5CEFBCu;
    SET_GPR_U32(ctx, 31, 0x5CEFC4u);
    ctx->pc = 0x5CEFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEFBCu;
    // 0x5cefc0: 0x268501b0  addiu       $a1, $s4, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AFEC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AFEC0u, 0x5CEFBCu, 0x5CEFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEFC4u;
label_5cefc4:
    // 0x5cefc4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x5cefc4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5cefc8: 0x1443000d  bne         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x5CEFC8u;
    {
        const bool branch_taken_0x5cefc8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cefc8) {
            ctx->pc = 0x5CF000u;
            goto label_5cf000;
        }
    }
    ctx->pc = 0x5CEFD0u;
    // 0x5cefd0: 0xc18606e  jal         func_6181B8
    ctx->pc = 0x5CEFD0u;
    SET_GPR_U32(ctx, 31, 0x5CEFD8u);
    ctx->pc = 0x6181B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6181B8u, 0x5CEFD0u, 0x5CEFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEFD8u;
label_5cefd8:
    // 0x5cefd8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5CEFD8u;
    {
        const bool branch_taken_0x5cefd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cefd8) {
            ctx->pc = 0x5CF000u;
            goto label_5cf000;
        }
    }
    ctx->pc = 0x5CEFE0u;
    // 0x5cefe0: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x5CEFE0u;
    SET_GPR_U32(ctx, 31, 0x5CEFE8u);
    ctx->pc = 0x5CEFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEFE0u;
    // 0x5cefe4: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x5CEFE0u, 0x5CEFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CEFE8u;
label_5cefe8:
    // 0x5cefe8: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x5cefe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x5cefec: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x5cefecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5ceff0: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CEFF0u;
    {
        const bool branch_taken_0x5ceff0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5ceff0) {
            ctx->pc = 0x5CF000u;
            goto label_5cf000;
        }
    }
    ctx->pc = 0x5CEFF8u;
    // 0x5ceff8: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x5CEFF8u;
    SET_GPR_U32(ctx, 31, 0x5CF000u);
    ctx->pc = 0x5CEFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CEFF8u;
    // 0x5ceffc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x5CEFF8u, 0x5CF000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF000u;
label_5cf000:
    // 0x5cf000: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5CF000u;
    SET_GPR_U32(ctx, 31, 0x5CF008u);
    ctx->pc = 0x5CF004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF000u;
    // 0x5cf004: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5CF000u, 0x5CF008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF008u;
label_5cf008:
    // 0x5cf008: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5CF008u;
    {
        const bool branch_taken_0x5cf008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CF00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF008u;
        // 0x5cf00c: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf008) {
            ctx->pc = 0x5CF07Cu;
            goto label_5cf07c;
        }
    }
    ctx->pc = 0x5CF010u;
    // 0x5cf010: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5cf010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5cf014: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cf014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cf018: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x5cf018u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5cf01c: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x5cf01cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x5cf020: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x5cf020u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf024: 0x0  nop
    ctx->pc = 0x5cf024u;
    // NOP
    // 0x5cf028: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x5CF028u;
    {
        const bool branch_taken_0x5cf028 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CF02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF028u;
        // 0x5cf02c: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf028) {
            ctx->pc = 0x5CF07Cu;
            goto label_5cf07c;
        }
    }
    ctx->pc = 0x5CF030u;
    // 0x5cf030: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CF030u;
    SET_GPR_U32(ctx, 31, 0x5CF038u);
    ctx->pc = 0x5CF034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF030u;
    // 0x5cf034: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CF030u, 0x5CF038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF038u;
label_5cf038:
    // 0x5cf038: 0x24040008  addiu       $a0, $zero, 0x8
    ctx->pc = 0x5cf038u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5cf03c: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5CF03Cu;
    SET_GPR_U32(ctx, 31, 0x5CF044u);
    ctx->pc = 0x5CF040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF03Cu;
    // 0x5cf040: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5CF03Cu, 0x5CF044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF044u;
label_5cf044:
    // 0x5cf044: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5CF044u;
    SET_GPR_U32(ctx, 31, 0x5CF04Cu);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5CF044u, 0x5CF04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF04Cu;
label_5cf04c:
    // 0x5cf04c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cf04cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf050: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x5cf050u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x5cf054: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x5cf054u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x5cf058: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5cf058u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5cf05c: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x5cf05cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cf060: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5cf060u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5cf064: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5cf064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf068: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5cf068u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5cf06c: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5cf06cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cf070: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x5cf070u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x5cf074: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5CF074u;
    SET_GPR_U32(ctx, 31, 0x5CF07Cu);
    ctx->pc = 0x5CF078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF074u;
    // 0x5cf078: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5CF074u, 0x5CF07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF07Cu;
label_5cf07c:
    // 0x5cf07c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5CF07Cu;
    SET_GPR_U32(ctx, 31, 0x5CF084u);
    ctx->pc = 0x5CF080u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF07Cu;
    // 0x5cf080: 0x24040009  addiu       $a0, $zero, 0x9 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5CF07Cu, 0x5CF084u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF084u;
label_5cf084:
    // 0x5cf084: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x5CF084u;
    {
        const bool branch_taken_0x5cf084 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CF088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF084u;
        // 0x5cf088: 0xc7a00020  lwc1        $f0, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf084) {
            ctx->pc = 0x5CF0F8u;
            goto label_5cf0f8;
        }
    }
    ctx->pc = 0x5CF08Cu;
    // 0x5cf08c: 0x3c0140c0  lui         $at, 0x40C0
    ctx->pc = 0x5cf08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16576 << 16));
    // 0x5cf090: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x5cf090u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x5cf094: 0xc7a20000  lwc1        $f2, 0x0($sp)
    ctx->pc = 0x5cf094u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x5cf098: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5cf098u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5cf09c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5cf09cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf0a0: 0x0  nop
    ctx->pc = 0x5cf0a0u;
    // NOP
    // 0x5cf0a4: 0x45000014  bc1f        . + 4 + (0x14 << 2)
    ctx->pc = 0x5CF0A4u;
    {
        const bool branch_taken_0x5cf0a4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CF0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF0A4u;
        // 0x5cf0a8: 0x27a50040  addiu       $a1, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf0a4) {
            ctx->pc = 0x5CF0F8u;
            goto label_5cf0f8;
        }
    }
    ctx->pc = 0x5CF0ACu;
    // 0x5cf0ac: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CF0ACu;
    SET_GPR_U32(ctx, 31, 0x5CF0B4u);
    ctx->pc = 0x5CF0B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF0ACu;
    // 0x5cf0b0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CF0ACu, 0x5CF0B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF0B4u;
label_5cf0b4:
    // 0x5cf0b4: 0x24040009  addiu       $a0, $zero, 0x9
    ctx->pc = 0x5cf0b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5cf0b8: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5CF0B8u;
    SET_GPR_U32(ctx, 31, 0x5CF0C0u);
    ctx->pc = 0x5CF0BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF0B8u;
    // 0x5cf0bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5CF0B8u, 0x5CF0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF0C0u;
label_5cf0c0:
    // 0x5cf0c0: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5CF0C0u;
    SET_GPR_U32(ctx, 31, 0x5CF0C8u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5CF0C0u, 0x5CF0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF0C8u;
label_5cf0c8:
    // 0x5cf0c8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cf0c8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf0cc: 0x24030009  addiu       $v1, $zero, 0x9
    ctx->pc = 0x5cf0ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x5cf0d0: 0x24020022  addiu       $v0, $zero, 0x22
    ctx->pc = 0x5cf0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 34));
    // 0x5cf0d4: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5cf0d4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5cf0d8: 0x8fa20040  lw          $v0, 0x40($sp)
    ctx->pc = 0x5cf0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cf0dc: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x5cf0dcu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x5cf0e0: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x5cf0e0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf0e4: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5cf0e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5cf0e8: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5cf0e8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cf0ec: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x5cf0ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x5cf0f0: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5CF0F0u;
    SET_GPR_U32(ctx, 31, 0x5CF0F8u);
    ctx->pc = 0x5CF0F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF0F0u;
    // 0x5cf0f4: 0xe6010014  swc1        $f1, 0x14($s0) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5CF0F0u, 0x5CF0F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF0F8u;
label_5cf0f8:
    // 0x5cf0f8: 0x52200085  beql        $s1, $zero, . + 4 + (0x85 << 2)
    ctx->pc = 0x5CF0F8u;
    {
        const bool branch_taken_0x5cf0f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf0f8) {
            ctx->pc = 0x5CF0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF0F8u;
            // 0x5cf0fc: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF310u;
            goto label_5cf310;
        }
    }
    ctx->pc = 0x5CF100u;
    // 0x5cf100: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cf100u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf104: 0xc173b2c  jal         func_5CECB0
    ctx->pc = 0x5CF104u;
    SET_GPR_U32(ctx, 31, 0x5CF10Cu);
    ctx->pc = 0x5CF108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF104u;
    // 0x5cf108: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CECB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CECB0u, 0x5CF104u, 0x5CF10Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF10Cu;
label_5cf10c:
    // 0x5cf10c: 0x50400080  beql        $v0, $zero, . + 4 + (0x80 << 2)
    ctx->pc = 0x5CF10Cu;
    {
        const bool branch_taken_0x5cf10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf10c) {
            ctx->pc = 0x5CF110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF10Cu;
            // 0x5cf110: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF310u;
            goto label_5cf310;
        }
    }
    ctx->pc = 0x5CF114u;
    // 0x5cf114: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5CF114u;
    SET_GPR_U32(ctx, 31, 0x5CF11Cu);
    ctx->pc = 0x5CF118u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF114u;
    // 0x5cf118: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5CF114u, 0x5CF11Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF11Cu;
label_5cf11c:
    // 0x5cf11c: 0x5440007c  bnel        $v0, $zero, . + 4 + (0x7C << 2)
    ctx->pc = 0x5CF11Cu;
    {
        const bool branch_taken_0x5cf11c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cf11c) {
            ctx->pc = 0x5CF120u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF11Cu;
            // 0x5cf120: 0x27b00010  addiu       $s0, $sp, 0x10 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF310u;
            goto label_5cf310;
        }
    }
    ctx->pc = 0x5CF124u;
    // 0x5cf124: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5cf124u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5cf128: 0x8c42e130  lw          $v0, -0x1ED0($v0)
    ctx->pc = 0x5cf128u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E130u));
    // 0x5cf12c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CF12Cu;
    {
        const bool branch_taken_0x5cf12c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF130u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF12Cu;
        // 0x5cf130: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf12c) {
            ctx->pc = 0x5CF140u;
            goto label_5cf140;
        }
    }
    ctx->pc = 0x5CF134u;
    // 0x5cf134: 0xc10f4ce  jal         func_43D338
    ctx->pc = 0x5CF134u;
    SET_GPR_U32(ctx, 31, 0x5CF13Cu);
    ctx->pc = 0x43D338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43D338u, 0x5CF134u, 0x5CF13Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF13Cu;
label_5cf13c:
    // 0x5cf13c: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5cf13cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_5cf140:
    // 0x5cf140: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5CF140u;
    SET_GPR_U32(ctx, 31, 0x5CF148u);
    ctx->pc = 0x5CF144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF140u;
    // 0x5cf144: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5CF140u, 0x5CF148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF148u;
label_5cf148:
    // 0x5cf148: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x5cf148u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cf14c: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x5cf14cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5cf150: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5cf150u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf154: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cf154u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf158: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5cf158u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf15c: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5CF15Cu;
    SET_GPR_U32(ctx, 31, 0x5CF164u);
    ctx->pc = 0x5CF160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF15Cu;
    // 0x5cf160: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5CF15Cu, 0x5CF164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF164u;
label_5cf164:
    // 0x5cf164: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5CF164u;
    SET_GPR_U32(ctx, 31, 0x5CF16Cu);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5CF164u, 0x5CF16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF16Cu;
label_5cf16c:
    // 0x5cf16c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5cf16cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5cf170: 0x1043000f  beq         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5CF170u;
    {
        const bool branch_taken_0x5cf170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5CF174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF170u;
        // 0x5cf174: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf170) {
            ctx->pc = 0x5CF1B0u;
            goto label_5cf1b0;
        }
    }
    ctx->pc = 0x5CF178u;
    // 0x5cf178: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x5cf178u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5cf17c: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5cf17cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5cf180: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5cf180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf184: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x5cf184u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf188: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CF188u;
    SET_GPR_U32(ctx, 31, 0x5CF190u);
    ctx->pc = 0x5CF18Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF188u;
    // 0x5cf18c: 0x200902d  daddu       $s2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CF188u, 0x5CF190u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF190u;
label_5cf190:
    // 0x5cf190: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cf190u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cf194: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5cf194u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5cf198: 0x24050030  addiu       $a1, $zero, 0x30
    ctx->pc = 0x5cf198u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
    // 0x5cf19c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5cf19cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf1a0: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CF1A0u;
    SET_GPR_U32(ctx, 31, 0x5CF1A8u);
    ctx->pc = 0x5CF1A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF1A0u;
    // 0x5cf1a4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CF1A0u, 0x5CF1A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF1A8u;
label_5cf1a8:
    // 0x5cf1a8: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5CF1A8u;
    {
        const bool branch_taken_0x5cf1a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf1a8) {
            ctx->pc = 0x5CF1C8u;
            goto label_5cf1c8;
        }
    }
    ctx->pc = 0x5CF1B0u;
label_5cf1b0:
    // 0x5cf1b0: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x5cf1b0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5cf1b4: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5cf1b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5cf1b8: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5cf1b8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf1bc: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CF1BCu;
    SET_GPR_U32(ctx, 31, 0x5CF1C4u);
    ctx->pc = 0x5CF1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF1BCu;
    // 0x5cf1c0: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CF1BCu, 0x5CF1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF1C4u;
label_5cf1c4:
    // 0x5cf1c4: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x5cf1c4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5cf1c8:
    // 0x5cf1c8: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5CF1C8u;
    SET_GPR_U32(ctx, 31, 0x5CF1D0u);
    ctx->pc = 0x5CF1CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF1C8u;
    // 0x5cf1cc: 0x27b00044  addiu       $s0, $sp, 0x44 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5CF1C8u, 0x5CF1D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF1D0u;
label_5cf1d0:
    // 0x5cf1d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5cf1d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf1d4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5cf1d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf1d8: 0xc14fcda  jal         func_53F368
    ctx->pc = 0x5CF1D8u;
    SET_GPR_U32(ctx, 31, 0x5CF1E0u);
    ctx->pc = 0x5CF1DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF1D8u;
    // 0x5cf1dc: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F368u, 0x5CF1D8u, 0x5CF1E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF1E0u;
label_5cf1e0:
    // 0x5cf1e0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CF1E0u;
    {
        const bool branch_taken_0x5cf1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF1E0u;
        // 0x5cf1e4: 0x40302d  daddu       $a2, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf1e0) {
            ctx->pc = 0x5CF1FCu;
            goto label_5cf1fc;
        }
    }
    ctx->pc = 0x5CF1E8u;
    // 0x5cf1e8: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cf1e8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cf1ec: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5cf1ecu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5cf1f0: 0x24050034  addiu       $a1, $zero, 0x34
    ctx->pc = 0x5cf1f0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x5cf1f4: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CF1F4u;
    SET_GPR_U32(ctx, 31, 0x5CF1FCu);
    ctx->pc = 0x5CF1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF1F4u;
    // 0x5cf1f8: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CF1F4u, 0x5CF1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF1FCu;
label_5cf1fc:
    // 0x5cf1fc: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x5cf1fcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cf200: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5cf200u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5cf204: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cf204u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cf208: 0x0  nop
    ctx->pc = 0x5cf208u;
    // NOP
    // 0x5cf20c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5cf20cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf210: 0x0  nop
    ctx->pc = 0x5cf210u;
    // NOP
    // 0x5cf214: 0x4500001d  bc1f        . + 4 + (0x1D << 2)
    ctx->pc = 0x5CF214u;
    {
        const bool branch_taken_0x5cf214 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cf214) {
            ctx->pc = 0x5CF28Cu;
            goto label_5cf28c;
        }
    }
    ctx->pc = 0x5CF21Cu;
    // 0x5cf21c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5CF21Cu;
    SET_GPR_U32(ctx, 31, 0x5CF224u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5CF21Cu, 0x5CF224u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF224u;
label_5cf224:
    // 0x5cf224: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cf224u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf228: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cf228u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf22c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CF22Cu;
    SET_GPR_U32(ctx, 31, 0x5CF234u);
    ctx->pc = 0x5CF230u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF22Cu;
    // 0x5cf230: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CF22Cu, 0x5CF234u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF234u;
label_5cf234:
    // 0x5cf234: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5cf234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cf238: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x5cf238u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x5cf23c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5cf23cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5cf240: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cf240u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cf244: 0x0  nop
    ctx->pc = 0x5cf244u;
    // NOP
    // 0x5cf248: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5cf248u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf24c: 0x0  nop
    ctx->pc = 0x5cf24cu;
    // NOP
    // 0x5cf250: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5CF250u;
    {
        const bool branch_taken_0x5cf250 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cf250) {
            ctx->pc = 0x5CF254u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF250u;
            // 0x5cf254: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF270u;
            goto label_5cf270;
        }
    }
    ctx->pc = 0x5CF258u;
    // 0x5cf258: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x5cf258u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x5cf25c: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5cf25cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5cf260: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cf260u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cf264: 0x0  nop
    ctx->pc = 0x5cf264u;
    // NOP
    // 0x5cf268: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5cf268u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5cf26c: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5cf26cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_5cf270:
    // 0x5cf270: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x5cf270u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5cf274: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5cf274u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf278: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5cf278u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5cf27c: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5CF27Cu;
    SET_GPR_U32(ctx, 31, 0x5CF284u);
    ctx->pc = 0x5CF280u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF27Cu;
    // 0x5cf280: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5CF27Cu, 0x5CF284u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF284u;
label_5cf284:
    // 0x5cf284: 0xc153ab8  jal         func_54EAE0
    ctx->pc = 0x5CF284u;
    SET_GPR_U32(ctx, 31, 0x5CF28Cu);
    ctx->pc = 0x54EAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EAE0u, 0x5CF284u, 0x5CF28Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF28Cu;
label_5cf28c:
    // 0x5cf28c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5CF28Cu;
    SET_GPR_U32(ctx, 31, 0x5CF294u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5CF28Cu, 0x5CF294u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF294u;
label_5cf294:
    // 0x5cf294: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cf294u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf298: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cf298u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf29c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CF29Cu;
    SET_GPR_U32(ctx, 31, 0x5CF2A4u);
    ctx->pc = 0x5CF2A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF29Cu;
    // 0x5cf2a0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CF29Cu, 0x5CF2A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF2A4u;
label_5cf2a4:
    // 0x5cf2a4: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cf2a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf2a8: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CF2A8u;
    SET_GPR_U32(ctx, 31, 0x5CF2B0u);
    ctx->pc = 0x5CF2ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF2A8u;
    // 0x5cf2ac: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CF2A8u, 0x5CF2B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF2B0u;
label_5cf2b0:
    // 0x5cf2b0: 0xc7a10000  lwc1        $f1, 0x0($sp)
    ctx->pc = 0x5cf2b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cf2b4: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x5cf2b4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x5cf2b8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5cf2b8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5cf2bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cf2bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cf2c0: 0x0  nop
    ctx->pc = 0x5cf2c0u;
    // NOP
    // 0x5cf2c4: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5cf2c4u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf2c8: 0x0  nop
    ctx->pc = 0x5cf2c8u;
    // NOP
    // 0x5cf2cc: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5CF2CCu;
    {
        const bool branch_taken_0x5cf2cc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cf2cc) {
            ctx->pc = 0x5CF2D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF2CCu;
            // 0x5cf2d0: 0xe6000010  swc1        $f0, 0x10($s0) (Delay Slot)
            { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF2ECu;
            goto label_5cf2ec;
        }
    }
    ctx->pc = 0x5CF2D4u;
    // 0x5cf2d4: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x5cf2d4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x5cf2d8: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5cf2d8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5cf2dc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cf2dcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cf2e0: 0x0  nop
    ctx->pc = 0x5cf2e0u;
    // NOP
    // 0x5cf2e4: 0x46000829  min.s       $f0, $f1, $f0
    ctx->pc = 0x5cf2e4u;
    ctx->f[0] = std::min(ctx->f[1], ctx->f[0]);
    // 0x5cf2e8: 0xe6000010  swc1        $f0, 0x10($s0)
    ctx->pc = 0x5cf2e8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
label_5cf2ec:
    // 0x5cf2ec: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x5cf2ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5cf2f0: 0xc7a00004  lwc1        $f0, 0x4($sp)
    ctx->pc = 0x5cf2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf2f4: 0xa602001c  sh          $v0, 0x1C($s0)
    ctx->pc = 0x5cf2f4u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    // 0x5cf2f8: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5CF2F8u;
    SET_GPR_U32(ctx, 31, 0x5CF300u);
    ctx->pc = 0x5CF2FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF2F8u;
    // 0x5cf2fc: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5CF2F8u, 0x5CF300u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF300u;
label_5cf300:
    // 0x5cf300: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5CF300u;
    SET_GPR_U32(ctx, 31, 0x5CF308u);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5CF300u, 0x5CF308u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF308u;
label_5cf308:
    // 0x5cf308: 0x1000013b  b           . + 4 + (0x13B << 2)
    ctx->pc = 0x5CF308u;
    {
        const bool branch_taken_0x5cf308 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF30Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF308u;
        // 0x5cf30c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf308) {
            ctx->pc = 0x5CF7F8u;
            goto label_5cf7f8;
        }
    }
    ctx->pc = 0x5CF310u;
label_5cf310:
    // 0x5cf310: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cf310u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf314: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x5cf314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf318: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5cf318u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf31c: 0xc173f36  jal         func_5CFCD8
    ctx->pc = 0x5CF31Cu;
    SET_GPR_U32(ctx, 31, 0x5CF324u);
    ctx->pc = 0x5CF320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF31Cu;
    // 0x5cf320: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CFCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFCD8u, 0x5CF31Cu, 0x5CF324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF324u;
label_5cf324:
    // 0x5cf324: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5cf324u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf328: 0xc1752a8  jal         func_5D4AA0
    ctx->pc = 0x5CF328u;
    SET_GPR_U32(ctx, 31, 0x5CF330u);
    ctx->pc = 0x5CF32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF328u;
    // 0x5cf32c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4AA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4AA0u, 0x5CF328u, 0x5CF330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF330u;
label_5cf330:
    // 0x5cf330: 0x50400131  beql        $v0, $zero, . + 4 + (0x131 << 2)
    ctx->pc = 0x5CF330u;
    {
        const bool branch_taken_0x5cf330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf330) {
            ctx->pc = 0x5CF334u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF330u;
            // 0x5cf334: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF7F8u;
            goto label_5cf7f8;
        }
    }
    ctx->pc = 0x5CF338u;
    // 0x5cf338: 0xc175540  jal         func_5D5500
    ctx->pc = 0x5CF338u;
    SET_GPR_U32(ctx, 31, 0x5CF340u);
    ctx->pc = 0x5CF33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF338u;
    // 0x5cf33c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5500u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5500u, 0x5CF338u, 0x5CF340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF340u;
label_5cf340:
    // 0x5cf340: 0x5040012d  beql        $v0, $zero, . + 4 + (0x12D << 2)
    ctx->pc = 0x5CF340u;
    {
        const bool branch_taken_0x5cf340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf340) {
            ctx->pc = 0x5CF344u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF340u;
            // 0x5cf344: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF7F8u;
            goto label_5cf7f8;
        }
    }
    ctx->pc = 0x5CF348u;
    // 0x5cf348: 0x5220012b  beql        $s1, $zero, . + 4 + (0x12B << 2)
    ctx->pc = 0x5CF348u;
    {
        const bool branch_taken_0x5cf348 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf348) {
            ctx->pc = 0x5CF34Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF348u;
            // 0x5cf34c: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF7F8u;
            goto label_5cf7f8;
        }
    }
    ctx->pc = 0x5CF350u;
    // 0x5cf350: 0xc68101b8  lwc1        $f1, 0x1B8($s4)
    ctx->pc = 0x5cf350u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 20), 440)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cf354: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x5cf354u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cf358: 0x0  nop
    ctx->pc = 0x5cf358u;
    // NOP
    // 0x5cf35c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x5cf35cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf360: 0x0  nop
    ctx->pc = 0x5cf360u;
    // NOP
    // 0x5cf364: 0x45020124  bc1fl       . + 4 + (0x124 << 2)
    ctx->pc = 0x5CF364u;
    {
        const bool branch_taken_0x5cf364 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cf364) {
            ctx->pc = 0x5CF368u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF364u;
            // 0x5cf368: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF7F8u;
            goto label_5cf7f8;
        }
    }
    ctx->pc = 0x5CF36Cu;
    // 0x5cf36c: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x5cf36cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x5cf370: 0x30420800  andi        $v0, $v0, 0x800
    ctx->pc = 0x5cf370u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2048);
    // 0x5cf374: 0x104000cc  beqz        $v0, . + 4 + (0xCC << 2)
    ctx->pc = 0x5CF374u;
    {
        const bool branch_taken_0x5cf374 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF374u;
        // 0x5cf378: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf374) {
            ctx->pc = 0x5CF6A8u;
            goto label_5cf6a8;
        }
    }
    ctx->pc = 0x5CF37Cu;
    // 0x5cf37c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CF37Cu;
    {
        const bool branch_taken_0x5cf37c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF380u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF37Cu;
        // 0x5cf380: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf37c) {
            ctx->pc = 0x5CF394u;
            goto label_5cf394;
        }
    }
    ctx->pc = 0x5CF384u;
    // 0x5cf384: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5CF384u;
    SET_GPR_U32(ctx, 31, 0x5CF38Cu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5CF384u, 0x5CF38Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF38Cu;
label_5cf38c:
    // 0x5cf38c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x5CF38Cu;
    {
        const bool branch_taken_0x5cf38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF38Cu;
        // 0x5cf390: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf38c) {
            ctx->pc = 0x5CF398u;
            goto label_5cf398;
        }
    }
    ctx->pc = 0x5CF394u;
label_5cf394:
    // 0x5cf394: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5cf394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5cf398:
    // 0x5cf398: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CF398u;
    {
        const bool branch_taken_0x5cf398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf398) {
            ctx->pc = 0x5CF39Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF398u;
            // 0x5cf39c: 0x8e82000c  lw          $v0, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF3B8u;
            goto label_5cf3b8;
        }
    }
    ctx->pc = 0x5CF3A0u;
    // 0x5cf3a0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x5CF3A0u;
    SET_GPR_U32(ctx, 31, 0x5CF3A8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x5CF3A0u, 0x5CF3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF3A8u;
label_5cf3a8:
    // 0x5cf3a8: 0x2403000a  addiu       $v1, $zero, 0xA
    ctx->pc = 0x5cf3a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5cf3ac: 0x14430009  bne         $v0, $v1, . + 4 + (0x9 << 2)
    ctx->pc = 0x5CF3ACu;
    {
        const bool branch_taken_0x5cf3ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cf3ac) {
            ctx->pc = 0x5CF3D4u;
            goto label_5cf3d4;
        }
    }
    ctx->pc = 0x5CF3B4u;
    // 0x5cf3b4: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x5cf3b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_5cf3b8:
    // 0x5cf3b8: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5cf3b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5cf3bc: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5cf3bcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5cf3c0: 0x10430004  beq         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CF3C0u;
    {
        const bool branch_taken_0x5cf3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5cf3c0) {
            ctx->pc = 0x5CF3D4u;
            goto label_5cf3d4;
        }
    }
    ctx->pc = 0x5CF3C8u;
    // 0x5cf3c8: 0x9222026d  lbu         $v0, 0x26D($s1)
    ctx->pc = 0x5cf3c8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 621)));
    // 0x5cf3cc: 0x504000b7  beql        $v0, $zero, . + 4 + (0xB7 << 2)
    ctx->pc = 0x5CF3CCu;
    {
        const bool branch_taken_0x5cf3cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf3cc) {
            ctx->pc = 0x5CF3D0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF3CCu;
            // 0x5cf3d0: 0x92220b30  lbu         $v0, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF6ACu;
            goto label_5cf6ac;
        }
    }
    ctx->pc = 0x5CF3D4u;
label_5cf3d4:
    // 0x5cf3d4: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5CF3D4u;
    SET_GPR_U32(ctx, 31, 0x5CF3DCu);
    ctx->pc = 0x5CF3D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF3D4u;
    // 0x5cf3d8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5CF3D4u, 0x5CF3DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF3DCu;
label_5cf3dc:
    // 0x5cf3dc: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5CF3DCu;
    {
        const bool branch_taken_0x5cf3dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf3dc) {
            ctx->pc = 0x5CF3ECu;
            goto label_5cf3ec;
        }
    }
    ctx->pc = 0x5CF3E4u;
    // 0x5cf3e4: 0xc175108  jal         func_5D4420
    ctx->pc = 0x5CF3E4u;
    SET_GPR_U32(ctx, 31, 0x5CF3ECu);
    ctx->pc = 0x5CF3E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF3E4u;
    // 0x5cf3e8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4420u, 0x5CF3E4u, 0x5CF3ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF3ECu;
label_5cf3ec:
    // 0x5cf3ec: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5CF3ECu;
    SET_GPR_U32(ctx, 31, 0x5CF3F4u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5CF3ECu, 0x5CF3F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF3F4u;
label_5cf3f4:
    // 0x5cf3f4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5CF3F4u;
    {
        const bool branch_taken_0x5cf3f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cf3f4) {
            ctx->pc = 0x5CF41Cu;
            goto label_5cf41c;
        }
    }
    ctx->pc = 0x5CF3FCu;
    // 0x5cf3fc: 0xc147480  jal         func_51D200
    ctx->pc = 0x5CF3FCu;
    SET_GPR_U32(ctx, 31, 0x5CF404u);
    ctx->pc = 0x51D200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D200u, 0x5CF3FCu, 0x5CF404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF404u;
label_5cf404:
    // 0x5cf404: 0x14540005  bne         $v0, $s4, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CF404u;
    {
        const bool branch_taken_0x5cf404 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        if (branch_taken_0x5cf404) {
            ctx->pc = 0x5CF41Cu;
            goto label_5cf41c;
        }
    }
    ctx->pc = 0x5CF40Cu;
    // 0x5cf40c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CF40Cu;
    SET_GPR_U32(ctx, 31, 0x5CF414u);
    ctx->pc = 0x5CF410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF40Cu;
    // 0x5cf410: 0x26840268  addiu       $a0, $s4, 0x268 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 20), 616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CF40Cu, 0x5CF414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF414u;
label_5cf414:
    // 0x5cf414: 0xc1783c0  jal         func_5E0F00
    ctx->pc = 0x5CF414u;
    SET_GPR_U32(ctx, 31, 0x5CF41Cu);
    ctx->pc = 0x5CF418u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF414u;
    // 0x5cf418: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F00u, 0x5CF414u, 0x5CF41Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF41Cu;
label_5cf41c:
    // 0x5cf41c: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5CF41Cu;
    SET_GPR_U32(ctx, 31, 0x5CF424u);
    ctx->pc = 0x5CF420u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF41Cu;
    // 0x5cf420: 0x263201b0  addiu       $s2, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5CF41Cu, 0x5CF424u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF424u;
label_5cf424:
    // 0x5cf424: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5cf424u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf428: 0xc155dc0  jal         func_557700
    ctx->pc = 0x5CF428u;
    SET_GPR_U32(ctx, 31, 0x5CF430u);
    ctx->pc = 0x5CF42Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF428u;
    // 0x5cf42c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x557700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557700u, 0x5CF428u, 0x5CF430u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF430u;
label_5cf430:
    // 0x5cf430: 0xc62001b4  lwc1        $f0, 0x1B4($s1)
    ctx->pc = 0x5cf430u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf434: 0x40a82d  daddu       $s5, $v0, $zero
    ctx->pc = 0x5cf434u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf438: 0xc63401b0  lwc1        $f20, 0x1B0($s1)
    ctx->pc = 0x5cf438u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5cf43c: 0x16a0003f  bnez        $s5, . + 4 + (0x3F << 2)
    ctx->pc = 0x5CF43Cu;
    {
        const bool branch_taken_0x5cf43c = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CF440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF43Cu;
        // 0x5cf440: 0xe7a00048  swc1        $f0, 0x48($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf43c) {
            ctx->pc = 0x5CF53Cu;
            goto label_5cf53c;
        }
    }
    ctx->pc = 0x5CF444u;
    // 0x5cf444: 0xc173f22  jal         func_5CFC88
    ctx->pc = 0x5CF444u;
    SET_GPR_U32(ctx, 31, 0x5CF44Cu);
    ctx->pc = 0x5CFC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CFC88u, 0x5CF444u, 0x5CF44Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF44Cu;
label_5cf44c:
    // 0x5cf44c: 0xe7a00048  swc1        $f0, 0x48($sp)
    ctx->pc = 0x5cf44cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 72), bits); }
    // 0x5cf450: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cf450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf454: 0xc155cfe  jal         func_5573F8
    ctx->pc = 0x5CF454u;
    SET_GPR_U32(ctx, 31, 0x5CF45Cu);
    ctx->pc = 0x5CF458u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF454u;
    // 0x5cf458: 0x27a50048  addiu       $a1, $sp, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5573F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5573F8u, 0x5CF454u, 0x5CF45Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF45Cu;
label_5cf45c:
    // 0x5cf45c: 0xc7a10048  lwc1        $f1, 0x48($sp)
    ctx->pc = 0x5cf45cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cf460: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x5cf460u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x5cf464: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cf464u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cf468: 0x0  nop
    ctx->pc = 0x5cf468u;
    // NOP
    // 0x5cf46c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5cf46cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf470: 0x0  nop
    ctx->pc = 0x5cf470u;
    // NOP
    // 0x5cf474: 0x45000031  bc1f        . + 4 + (0x31 << 2)
    ctx->pc = 0x5CF474u;
    {
        const bool branch_taken_0x5cf474 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cf474) {
            ctx->pc = 0x5CF53Cu;
            goto label_5cf53c;
        }
    }
    ctx->pc = 0x5CF47Cu;
    // 0x5cf47c: 0x3c01c1d1  lui         $at, 0xC1D1
    ctx->pc = 0x5cf47cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49617 << 16));
    // 0x5cf480: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5cf480u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5cf484: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cf484u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cf488: 0x0  nop
    ctx->pc = 0x5cf488u;
    // NOP
    // 0x5cf48c: 0x46140036  c.le.s      $f0, $f20
    ctx->pc = 0x5cf48cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf490: 0x0  nop
    ctx->pc = 0x5cf490u;
    // NOP
    // 0x5cf494: 0x45020007  bc1fl       . + 4 + (0x7 << 2)
    ctx->pc = 0x5CF494u;
    {
        const bool branch_taken_0x5cf494 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cf494) {
            ctx->pc = 0x5CF498u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF494u;
            // 0x5cf498: 0x46000506  mov.s       $f20, $f0 (Delay Slot)
            ctx->f[20] = FPU_MOV_S(ctx->f[0]);
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF4B4u;
            goto label_5cf4b4;
        }
    }
    ctx->pc = 0x5CF49Cu;
    // 0x5cf49c: 0x3c0141d1  lui         $at, 0x41D1
    ctx->pc = 0x5cf49cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16849 << 16));
    // 0x5cf4a0: 0x34215556  ori         $at, $at, 0x5556
    ctx->pc = 0x5cf4a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)21846);
    // 0x5cf4a4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5cf4a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5cf4a8: 0x0  nop
    ctx->pc = 0x5cf4a8u;
    // NOP
    // 0x5cf4ac: 0x4600a029  min.s       $f0, $f20, $f0
    ctx->pc = 0x5cf4acu;
    ctx->f[0] = std::min(ctx->f[20], ctx->f[0]);
    // 0x5cf4b0: 0x46000506  mov.s       $f20, $f0
    ctx->pc = 0x5cf4b0u;
    ctx->f[20] = FPU_MOV_S(ctx->f[0]);
label_5cf4b4:
    // 0x5cf4b4: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x5cf4b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x5cf4b8: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x5CF4B8u;
    SET_GPR_U32(ctx, 31, 0x5CF4C0u);
    ctx->pc = 0x5CF4BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF4B8u;
    // 0x5cf4bc: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x5CF4B8u, 0x5CF4C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF4C0u;
label_5cf4c0:
    // 0x5cf4c0: 0x8fa60040  lw          $a2, 0x40($sp)
    ctx->pc = 0x5cf4c0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5cf4c4: 0x2404002d  addiu       $a0, $zero, 0x2D
    ctx->pc = 0x5cf4c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x5cf4c8: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x5cf4c8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf4cc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cf4ccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf4d0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x5cf4d0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf4d4: 0xc1c3e58  jal         func_70F960
    ctx->pc = 0x5CF4D4u;
    SET_GPR_U32(ctx, 31, 0x5CF4DCu);
    ctx->pc = 0x5CF4D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF4D4u;
    // 0x5cf4d8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F960u, 0x5CF4D4u, 0x5CF4DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF4DCu;
label_5cf4dc:
    // 0x5cf4dc: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x5CF4DCu;
    SET_GPR_U32(ctx, 31, 0x5CF4E4u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x5CF4DCu, 0x5CF4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF4E4u;
label_5cf4e4:
    // 0x5cf4e4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5cf4e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5cf4e8: 0x1043000a  beq         $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5CF4E8u;
    {
        const bool branch_taken_0x5cf4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x5CF4ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF4E8u;
        // 0x5cf4ec: 0x262201b0  addiu       $v0, $s1, 0x1B0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf4e8) {
            ctx->pc = 0x5CF514u;
            goto label_5cf514;
        }
    }
    ctx->pc = 0x5CF4F0u;
    // 0x5cf4f0: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cf4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cf4f4: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5cf4f4u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5cf4f8: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x5cf4f8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x5cf4fc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5cf4fcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf500: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x5cf500u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf504: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CF504u;
    SET_GPR_U32(ctx, 31, 0x5CF50Cu);
    ctx->pc = 0x5CF508u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF504u;
    // 0x5cf508: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CF504u, 0x5CF50Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF50Cu;
label_5cf50c:
    // 0x5cf50c: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5CF50Cu;
    {
        const bool branch_taken_0x5cf50c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf50c) {
            ctx->pc = 0x5CF534u;
            goto label_5cf534;
        }
    }
    ctx->pc = 0x5CF514u;
label_5cf514:
    // 0x5cf514: 0x263001b0  addiu       $s0, $s1, 0x1B0
    ctx->pc = 0x5cf514u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    // 0x5cf518: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cf518u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cf51c: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5cf51cu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5cf520: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x5cf520u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x5cf524: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5cf524u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf528: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CF528u;
    SET_GPR_U32(ctx, 31, 0x5CF530u);
    ctx->pc = 0x5CF52Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF528u;
    // 0x5cf52c: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CF528u, 0x5CF530u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF530u;
label_5cf530:
    // 0x5cf530: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x5cf530u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_5cf534:
    // 0x5cf534: 0xc153ab8  jal         func_54EAE0
    ctx->pc = 0x5CF534u;
    SET_GPR_U32(ctx, 31, 0x5CF53Cu);
    ctx->pc = 0x54EAE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EAE0u, 0x5CF534u, 0x5CF53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF53Cu;
label_5cf53c:
    // 0x5cf53c: 0xc123cec  jal         func_48F3B0
    ctx->pc = 0x5CF53Cu;
    SET_GPR_U32(ctx, 31, 0x5CF544u);
    ctx->pc = 0x48F3B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F3B0u, 0x5CF53Cu, 0x5CF544u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF544u;
label_5cf544:
    // 0x5cf544: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cf544u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf548: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5cf548u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf54c: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CF54Cu;
    SET_GPR_U32(ctx, 31, 0x5CF554u);
    ctx->pc = 0x5CF550u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF54Cu;
    // 0x5cf550: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CF54Cu, 0x5CF554u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF554u;
label_5cf554:
    // 0x5cf554: 0xe6140010  swc1        $f20, 0x10($s0)
    ctx->pc = 0x5cf554u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 16), bits); }
    // 0x5cf558: 0xc7a00048  lwc1        $f0, 0x48($sp)
    ctx->pc = 0x5cf558u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 72)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf55c: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5CF55Cu;
    SET_GPR_U32(ctx, 31, 0x5CF564u);
    ctx->pc = 0x5CF560u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF55Cu;
    // 0x5cf560: 0xe6000014  swc1        $f0, 0x14($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5CF55Cu, 0x5CF564u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF564u;
label_5cf564:
    // 0x5cf564: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5cf564u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf568: 0xc14df54  jal         func_537D50
    ctx->pc = 0x5CF568u;
    SET_GPR_U32(ctx, 31, 0x5CF570u);
    ctx->pc = 0x5CF56Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF568u;
    // 0x5cf56c: 0x26050004  addiu       $a1, $s0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537D50u, 0x5CF568u, 0x5CF570u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF570u;
label_5cf570:
    // 0x5cf570: 0x2402001e  addiu       $v0, $zero, 0x1E
    ctx->pc = 0x5cf570u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    // 0x5cf574: 0xc123cb2  jal         func_48F2C8
    ctx->pc = 0x5CF574u;
    SET_GPR_U32(ctx, 31, 0x5CF57Cu);
    ctx->pc = 0x5CF578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF574u;
    // 0x5cf578: 0xa602001c  sh          $v0, 0x1C($s0) (Delay Slot)
    WRITE16(ADD32(GPR_U32(ctx, 16), 28), (uint16_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F2C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F2C8u, 0x5CF574u, 0x5CF57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF57Cu;
label_5cf57c:
    // 0x5cf57c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x5cf57cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5cf580: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x5cf580u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf584: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5cf584u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf588: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x5cf588u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf58c: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x5CF58Cu;
    SET_GPR_U32(ctx, 31, 0x5CF594u);
    ctx->pc = 0x5CF590u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF58Cu;
    // 0x5cf590: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x5CF58Cu, 0x5CF594u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF594u;
label_5cf594:
    // 0x5cf594: 0x56a0003e  bnel        $s5, $zero, . + 4 + (0x3E << 2)
    ctx->pc = 0x5CF594u;
    {
        const bool branch_taken_0x5cf594 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cf594) {
            ctx->pc = 0x5CF598u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF594u;
            // 0x5cf598: 0x8e83000c  lw          $v1, 0xC($s4) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF690u;
            goto label_5cf690;
        }
    }
    ctx->pc = 0x5CF59Cu;
    // 0x5cf59c: 0x8e82000c  lw          $v0, 0xC($s4)
    ctx->pc = 0x5cf59cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
    // 0x5cf5a0: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x5cf5a0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x5cf5a4: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x5cf5a4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x5cf5a8: 0x14430036  bne         $v0, $v1, . + 4 + (0x36 << 2)
    ctx->pc = 0x5CF5A8u;
    {
        const bool branch_taken_0x5cf5a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cf5a8) {
            ctx->pc = 0x5CF684u;
            goto label_5cf684;
        }
    }
    ctx->pc = 0x5CF5B0u;
    // 0x5cf5b0: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5CF5B0u;
    SET_GPR_U32(ctx, 31, 0x5CF5B8u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5CF5B0u, 0x5CF5B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF5B8u;
label_5cf5b8:
    // 0x5cf5b8: 0x10400032  beqz        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x5CF5B8u;
    {
        const bool branch_taken_0x5cf5b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf5b8) {
            ctx->pc = 0x5CF684u;
            goto label_5cf684;
        }
    }
    ctx->pc = 0x5CF5C0u;
    // 0x5cf5c0: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x5CF5C0u;
    SET_GPR_U32(ctx, 31, 0x5CF5C8u);
    ctx->pc = 0x5CF5C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF5C0u;
    // 0x5cf5c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x5CF5C0u, 0x5CF5C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF5C8u;
label_5cf5c8:
    // 0x5cf5c8: 0x1440002e  bnez        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x5CF5C8u;
    {
        const bool branch_taken_0x5cf5c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CF5CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF5C8u;
        // 0x5cf5cc: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf5c8) {
            ctx->pc = 0x5CF684u;
            goto label_5cf684;
        }
    }
    ctx->pc = 0x5CF5D0u;
    // 0x5cf5d0: 0xc120778  jal         func_481DE0
    ctx->pc = 0x5CF5D0u;
    SET_GPR_U32(ctx, 31, 0x5CF5D8u);
    ctx->pc = 0x5CF5D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF5D0u;
    // 0x5cf5d4: 0x24050014  addiu       $a1, $zero, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481DE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481DE0u, 0x5CF5D0u, 0x5CF5D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF5D8u;
label_5cf5d8:
    // 0x5cf5d8: 0x1440002a  bnez        $v0, . + 4 + (0x2A << 2)
    ctx->pc = 0x5CF5D8u;
    {
        const bool branch_taken_0x5cf5d8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cf5d8) {
            ctx->pc = 0x5CF684u;
            goto label_5cf684;
        }
    }
    ctx->pc = 0x5CF5E0u;
    // 0x5cf5e0: 0xc1783c8  jal         func_5E0F20
    ctx->pc = 0x5CF5E0u;
    SET_GPR_U32(ctx, 31, 0x5CF5E8u);
    ctx->pc = 0x5E0F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F20u, 0x5CF5E0u, 0x5CF5E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF5E8u;
label_5cf5e8:
    // 0x5cf5e8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5cf5e8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf5ec: 0x12000025  beqz        $s0, . + 4 + (0x25 << 2)
    ctx->pc = 0x5CF5ECu;
    {
        const bool branch_taken_0x5cf5ec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF5ECu;
        // 0x5cf5f0: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf5ec) {
            ctx->pc = 0x5CF684u;
            goto label_5cf684;
        }
    }
    ctx->pc = 0x5CF5F4u;
    // 0x5cf5f4: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5cf5f4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf5f8: 0xafa0004c  sw          $zero, 0x4C($sp)
    ctx->pc = 0x5cf5f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    // 0x5cf5fc: 0x24050018  addiu       $a1, $zero, 0x18
    ctx->pc = 0x5cf5fcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x5cf600: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x5cf600u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf604: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CF604u;
    SET_GPR_U32(ctx, 31, 0x5CF60Cu);
    ctx->pc = 0x5CF608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF604u;
    // 0x5cf608: 0x261201b0  addiu       $s2, $s0, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CF604u, 0x5CF60Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF60Cu;
label_5cf60c:
    // 0x5cf60c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cf60cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cf610: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5cf610u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5cf614: 0x24050019  addiu       $a1, $zero, 0x19
    ctx->pc = 0x5cf614u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x5cf618: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5cf618u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf61c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CF61Cu;
    SET_GPR_U32(ctx, 31, 0x5CF624u);
    ctx->pc = 0x5CF620u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF61Cu;
    // 0x5cf620: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CF61Cu, 0x5CF624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF624u;
label_5cf624:
    // 0x5cf624: 0x8e020408  lw          $v0, 0x408($s0)
    ctx->pc = 0x5cf624u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1032)));
    // 0x5cf628: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x5CF628u;
    {
        const bool branch_taken_0x5cf628 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF62Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF628u;
        // 0x5cf62c: 0xafa2004c  sw          $v0, 0x4C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf628) {
            ctx->pc = 0x5CF66Cu;
            goto label_5cf66c;
        }
    }
    ctx->pc = 0x5CF630u;
    // 0x5cf630: 0xc14df20  jal         func_537C80
    ctx->pc = 0x5CF630u;
    SET_GPR_U32(ctx, 31, 0x5CF638u);
    ctx->pc = 0x5CF634u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF630u;
    // 0x5cf634: 0x27a4004c  addiu       $a0, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x5CF630u, 0x5CF638u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF638u;
label_5cf638:
    // 0x5cf638: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x5cf638u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf63c: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x5cf63cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x5cf640: 0x8cc20408  lw          $v0, 0x408($a2)
    ctx->pc = 0x5cf640u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1032)));
    // 0x5cf644: 0x1443000f  bne         $v0, $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x5CF644u;
    {
        const bool branch_taken_0x5cf644 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CF648u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF644u;
        // 0x5cf648: 0x8fa3004c  lw          $v1, 0x4C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 76)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf644) {
            ctx->pc = 0x5CF684u;
            goto label_5cf684;
        }
    }
    ctx->pc = 0x5CF64Cu;
    // 0x5cf64c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x5cf64cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x5cf650: 0x1462000c  bne         $v1, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x5CF650u;
    {
        const bool branch_taken_0x5cf650 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x5CF654u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF650u;
        // 0x5cf654: 0x8f848360  lw          $a0, -0x7CA0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935392)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf650) {
            ctx->pc = 0x5CF684u;
            goto label_5cf684;
        }
    }
    ctx->pc = 0x5CF658u;
    // 0x5cf658: 0x2405001a  addiu       $a1, $zero, 0x1A
    ctx->pc = 0x5cf658u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 26));
    // 0x5cf65c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CF65Cu;
    SET_GPR_U32(ctx, 31, 0x5CF664u);
    ctx->pc = 0x5CF660u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF65Cu;
    // 0x5cf660: 0x24c701b0  addiu       $a3, $a2, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 6), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CF65Cu, 0x5CF664u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF664u;
label_5cf664:
    // 0x5cf664: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5CF664u;
    {
        const bool branch_taken_0x5cf664 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf664) {
            ctx->pc = 0x5CF684u;
            goto label_5cf684;
        }
    }
    ctx->pc = 0x5CF66Cu;
label_5cf66c:
    // 0x5cf66c: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x5cf66cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x5cf670: 0x8c845ad0  lw          $a0, 0x5AD0($a0)
    ctx->pc = 0x5cf670u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x905AD0u));
    // 0x5cf674: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x5cf674u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf678: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x5cf678u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf67c: 0xc1206e2  jal         func_481B88
    ctx->pc = 0x5CF67Cu;
    SET_GPR_U32(ctx, 31, 0x5CF684u);
    ctx->pc = 0x5CF680u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF67Cu;
    // 0x5cf680: 0x24050040  addiu       $a1, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481B88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481B88u, 0x5CF67Cu, 0x5CF684u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF684u;
label_5cf684:
    // 0x5cf684: 0xc1782ca  jal         func_5E0B28
    ctx->pc = 0x5CF684u;
    SET_GPR_U32(ctx, 31, 0x5CF68Cu);
    ctx->pc = 0x5E0B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0B28u, 0x5CF684u, 0x5CF68Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF68Cu;
label_5cf68c:
    // 0x5cf68c: 0x8e83000c  lw          $v1, 0xC($s4)
    ctx->pc = 0x5cf68cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 12)));
label_5cf690:
    // 0x5cf690: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x5cf690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x5cf694: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x5cf694u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x5cf698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5cf698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5cf69c: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x5cf69cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x5cf6a0: 0xc1783c0  jal         func_5E0F00
    ctx->pc = 0x5CF6A0u;
    SET_GPR_U32(ctx, 31, 0x5CF6A8u);
    ctx->pc = 0x5CF6A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF6A0u;
    // 0x5cf6a4: 0xae83000c  sw          $v1, 0xC($s4) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 20), 12), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0F00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0F00u, 0x5CF6A0u, 0x5CF6A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF6A8u;
label_5cf6a8:
    // 0x5cf6a8: 0x92220b30  lbu         $v0, 0xB30($s1)
    ctx->pc = 0x5cf6a8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_5cf6ac:
    // 0x5cf6ac: 0x50400014  beql        $v0, $zero, . + 4 + (0x14 << 2)
    ctx->pc = 0x5CF6ACu;
    {
        const bool branch_taken_0x5cf6ac = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf6ac) {
            ctx->pc = 0x5CF6B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF6ACu;
            // 0x5cf6b0: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF700u;
            goto label_5cf700;
        }
    }
    ctx->pc = 0x5CF6B4u;
    // 0x5cf6b4: 0xc16d9fc  jal         func_5B67F0
    ctx->pc = 0x5CF6B4u;
    SET_GPR_U32(ctx, 31, 0x5CF6BCu);
    ctx->pc = 0x5B67F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B67F0u, 0x5CF6B4u, 0x5CF6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF6BCu;
label_5cf6bc:
    // 0x5cf6bc: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CF6BCu;
    {
        const bool branch_taken_0x5cf6bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cf6bc) {
            ctx->pc = 0x5CF6C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF6BCu;
            // 0x5cf6c0: 0x92230b30  lbu         $v1, 0xB30($s1) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF6D8u;
            goto label_5cf6d8;
        }
    }
    ctx->pc = 0x5CF6C4u;
    // 0x5cf6c4: 0xc16da10  jal         func_5B6840
    ctx->pc = 0x5CF6C4u;
    SET_GPR_U32(ctx, 31, 0x5CF6CCu);
    ctx->pc = 0x5B6840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6840u, 0x5CF6C4u, 0x5CF6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF6CCu;
label_5cf6cc:
    // 0x5cf6cc: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CF6CCu;
    {
        const bool branch_taken_0x5cf6cc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf6cc) {
            ctx->pc = 0x5CF6ECu;
            goto label_5cf6ec;
        }
    }
    ctx->pc = 0x5CF6D4u;
    // 0x5cf6d4: 0x92230b30  lbu         $v1, 0xB30($s1)
    ctx->pc = 0x5cf6d4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 2864)));
label_5cf6d8:
    // 0x5cf6d8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5cf6d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cf6dc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5CF6DCu;
    {
        const bool branch_taken_0x5cf6dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x5CF6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF6DCu;
        // 0x5cf6e0: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf6dc) {
            ctx->pc = 0x5CF6FCu;
            goto label_5cf6fc;
        }
    }
    ctx->pc = 0x5CF6E4u;
    // 0x5cf6e4: 0x50620006  beql        $v1, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x5CF6E4u;
    {
        const bool branch_taken_0x5cf6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x5cf6e4) {
            ctx->pc = 0x5CF6E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5CF6E4u;
            // 0x5cf6e8: 0x8e23000c  lw          $v1, 0xC($s1) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5CF700u;
            goto label_5cf700;
        }
    }
    ctx->pc = 0x5CF6ECu;
label_5cf6ec:
    // 0x5cf6ec: 0xc18777c  jal         func_61DDF0
    ctx->pc = 0x5CF6ECu;
    SET_GPR_U32(ctx, 31, 0x5CF6F4u);
    ctx->pc = 0x61DDF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DDF0u, 0x5CF6ECu, 0x5CF6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF6F4u;
label_5cf6f4:
    // 0x5cf6f4: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x5CF6F4u;
    {
        const bool branch_taken_0x5cf6f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf6f4) {
            ctx->pc = 0x5CF760u;
            goto label_5cf760;
        }
    }
    ctx->pc = 0x5CF6FCu;
label_5cf6fc:
    // 0x5cf6fc: 0x8e23000c  lw          $v1, 0xC($s1)
    ctx->pc = 0x5cf6fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_5cf700:
    // 0x5cf700: 0x30628000  andi        $v0, $v1, 0x8000
    ctx->pc = 0x5cf700u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32768);
    // 0x5cf704: 0x14400016  bnez        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x5CF704u;
    {
        const bool branch_taken_0x5cf704 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cf704) {
            ctx->pc = 0x5CF760u;
            goto label_5cf760;
        }
    }
    ctx->pc = 0x5CF70Cu;
    // 0x5cf70c: 0x6ba60027  ldl         $a2, 0x27($sp)
    ctx->pc = 0x5cf70cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x5cf710: 0x6fa60020  ldr         $a2, 0x20($sp)
    ctx->pc = 0x5cf710u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x5cf714: 0xb3a60037  sdl         $a2, 0x37($sp)
    ctx->pc = 0x5cf714u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cf718: 0xb7a60030  sdr         $a2, 0x30($sp)
    ctx->pc = 0x5cf718u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x5cf71c: 0xc62101b4  lwc1        $f1, 0x1B4($s1)
    ctx->pc = 0x5cf71cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cf720: 0xc7a00034  lwc1        $f0, 0x34($sp)
    ctx->pc = 0x5cf720u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf724: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x5cf724u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf728: 0x0  nop
    ctx->pc = 0x5cf728u;
    // NOP
    // 0x5cf72c: 0x4501000b  bc1t        . + 4 + (0xB << 2)
    ctx->pc = 0x5CF72Cu;
    {
        const bool branch_taken_0x5cf72c = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x5CF730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF72Cu;
        // 0x5cf730: 0x34628000  ori         $v0, $v1, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf72c) {
            ctx->pc = 0x5CF75Cu;
            goto label_5cf75c;
        }
    }
    ctx->pc = 0x5CF734u;
    // 0x5cf734: 0xc62001b0  lwc1        $f0, 0x1B0($s1)
    ctx->pc = 0x5cf734u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5cf738: 0xc7a10030  lwc1        $f1, 0x30($sp)
    ctx->pc = 0x5cf738u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x5cf73c: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x5cf73cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x5cf740: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x5cf740u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x5cf744: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x5cf744u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x5cf748: 0x46000005  abs.s       $f0, $f0
    ctx->pc = 0x5cf748u;
    ctx->f[0] = FPU_ABS_S(ctx->f[0]);
    // 0x5cf74c: 0x46001034  c.lt.s      $f2, $f0
    ctx->pc = 0x5cf74cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[2], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5cf750: 0x0  nop
    ctx->pc = 0x5cf750u;
    // NOP
    // 0x5cf754: 0x45000002  bc1f        . + 4 + (0x2 << 2)
    ctx->pc = 0x5CF754u;
    {
        const bool branch_taken_0x5cf754 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5cf754) {
            ctx->pc = 0x5CF760u;
            goto label_5cf760;
        }
    }
    ctx->pc = 0x5CF75Cu;
label_5cf75c:
    // 0x5cf75c: 0xae22000c  sw          $v0, 0xC($s1)
    ctx->pc = 0x5cf75cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
label_5cf760:
    // 0x5cf760: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5CF760u;
    SET_GPR_U32(ctx, 31, 0x5CF768u);
    ctx->pc = 0x5CF764u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF760u;
    // 0x5cf764: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5CF760u, 0x5CF768u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF768u;
label_5cf768:
    // 0x5cf768: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x5cf768u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x5cf76c: 0x1443001a  bne         $v0, $v1, . + 4 + (0x1A << 2)
    ctx->pc = 0x5CF76Cu;
    {
        const bool branch_taken_0x5cf76c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CF770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF76Cu;
        // 0x5cf770: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf76c) {
            ctx->pc = 0x5CF7D8u;
            goto label_5cf7d8;
        }
    }
    ctx->pc = 0x5CF774u;
    // 0x5cf774: 0xc1487ea  jal         func_521FA8
    ctx->pc = 0x5CF774u;
    SET_GPR_U32(ctx, 31, 0x5CF77Cu);
    ctx->pc = 0x5CF778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF774u;
    // 0x5cf778: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521FA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521FA8u, 0x5CF774u, 0x5CF77Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF77Cu;
label_5cf77c:
    // 0x5cf77c: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x5cf77cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x5cf780: 0x14430008  bne         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x5CF780u;
    {
        const bool branch_taken_0x5cf780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x5cf780) {
            ctx->pc = 0x5CF7A4u;
            goto label_5cf7a4;
        }
    }
    ctx->pc = 0x5CF788u;
    // 0x5cf788: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x5CF788u;
    SET_GPR_U32(ctx, 31, 0x5CF790u);
    ctx->pc = 0x5CF78Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF788u;
    // 0x5cf78c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x5CF788u, 0x5CF790u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF790u;
label_5cf790:
    // 0x5cf790: 0x2c420029  sltiu       $v0, $v0, 0x29
    ctx->pc = 0x5cf790u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)41) ? 1 : 0);
    // 0x5cf794: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x5CF794u;
    {
        const bool branch_taken_0x5cf794 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5CF798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF794u;
        // 0x5cf798: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf794) {
            ctx->pc = 0x5CF7F8u;
            goto label_5cf7f8;
        }
    }
    ctx->pc = 0x5CF79Cu;
    // 0x5cf79c: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5CF79Cu;
    {
        const bool branch_taken_0x5cf79c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5cf79c) {
            ctx->pc = 0x5CF7B8u;
            goto label_5cf7b8;
        }
    }
    ctx->pc = 0x5CF7A4u;
label_5cf7a4:
    // 0x5cf7a4: 0xc14756a  jal         func_51D5A8
    ctx->pc = 0x5CF7A4u;
    SET_GPR_U32(ctx, 31, 0x5CF7ACu);
    ctx->pc = 0x5CF7A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF7A4u;
    // 0x5cf7a8: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D5A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D5A8u, 0x5CF7A4u, 0x5CF7ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF7ACu;
label_5cf7ac:
    // 0x5cf7ac: 0x2c420015  sltiu       $v0, $v0, 0x15
    ctx->pc = 0x5cf7acu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
    // 0x5cf7b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5CF7B0u;
    {
        const bool branch_taken_0x5cf7b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5cf7b0) {
            ctx->pc = 0x5CF7C8u;
            goto label_5cf7c8;
        }
    }
    ctx->pc = 0x5CF7B8u;
label_5cf7b8:
    // 0x5cf7b8: 0xc175108  jal         func_5D4420
    ctx->pc = 0x5CF7B8u;
    SET_GPR_U32(ctx, 31, 0x5CF7C0u);
    ctx->pc = 0x5CF7BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF7B8u;
    // 0x5cf7bc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D4420u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D4420u, 0x5CF7B8u, 0x5CF7C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF7C0u;
label_5cf7c0:
    // 0x5cf7c0: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x5CF7C0u;
    {
        const bool branch_taken_0x5cf7c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF7C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF7C0u;
        // 0x5cf7c4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf7c0) {
            ctx->pc = 0x5CF7F8u;
            goto label_5cf7f8;
        }
    }
    ctx->pc = 0x5CF7C8u;
label_5cf7c8:
    // 0x5cf7c8: 0xc174bbe  jal         func_5D2EF8
    ctx->pc = 0x5CF7C8u;
    SET_GPR_U32(ctx, 31, 0x5CF7D0u);
    ctx->pc = 0x5CF7CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF7C8u;
    // 0x5cf7cc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2EF8u, 0x5CF7C8u, 0x5CF7D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF7D0u;
label_5cf7d0:
    // 0x5cf7d0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x5CF7D0u;
    {
        const bool branch_taken_0x5cf7d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5CF7D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF7D0u;
        // 0x5cf7d4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf7d0) {
            ctx->pc = 0x5CF7F8u;
            goto label_5cf7f8;
        }
    }
    ctx->pc = 0x5CF7D8u;
label_5cf7d8:
    // 0x5cf7d8: 0xc147690  jal         func_51DA40
    ctx->pc = 0x5CF7D8u;
    SET_GPR_U32(ctx, 31, 0x5CF7E0u);
    ctx->pc = 0x5CF7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF7D8u;
    // 0x5cf7dc: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA40u, 0x5CF7D8u, 0x5CF7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF7E0u;
label_5cf7e0:
    // 0x5cf7e0: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x5cf7e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5cf7e4: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x5CF7E4u;
    {
        const bool branch_taken_0x5cf7e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x5CF7E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF7E4u;
        // 0x5cf7e8: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5cf7e4) {
            ctx->pc = 0x5CF7F8u;
            goto label_5cf7f8;
        }
    }
    ctx->pc = 0x5CF7ECu;
    // 0x5cf7ec: 0xc174bbe  jal         func_5D2EF8
    ctx->pc = 0x5CF7ECu;
    SET_GPR_U32(ctx, 31, 0x5CF7F4u);
    ctx->pc = 0x5CF7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5CF7ECu;
    // 0x5cf7f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D2EF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D2EF8u, 0x5CF7ECu, 0x5CF7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5CF7F4u;
label_5cf7f4:
    // 0x5cf7f4: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x5cf7f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_5cf7f8:
    // 0x5cf7f8: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x5cf7f8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x5cf7fc: 0x7bb20090  lq          $s2, 0x90($sp)
    ctx->pc = 0x5cf7fcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x5cf800: 0x7bb30080  lq          $s3, 0x80($sp)
    ctx->pc = 0x5cf800u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x5cf804: 0x7bb40070  lq          $s4, 0x70($sp)
    ctx->pc = 0x5cf804u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x5cf808: 0x7bb50060  lq          $s5, 0x60($sp)
    ctx->pc = 0x5cf808u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5cf80c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x5cf80cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5cf810: 0xc7b400c0  lwc1        $f20, 0xC0($sp)
    ctx->pc = 0x5cf810u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5cf814: 0x3e00008  jr          $ra
    ctx->pc = 0x5CF814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5CF818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5CF814u;
        // 0x5cf818: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5CF814u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5CF81Cu;
    // 0x5cf81c: 0x0  nop
    ctx->pc = 0x5cf81cu;
    // NOP
}
