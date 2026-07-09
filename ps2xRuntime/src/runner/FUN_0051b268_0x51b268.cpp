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

// Function: FUN_0051b268
// Address: 0x51b268 - 0x51b4b0
void FUN_0051b268_0x51b268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0051b268_0x51b268");
#endif

    switch (ctx->pc) {
        case 0x51b290u: goto label_51b290;
        case 0x51b2bcu: goto label_51b2bc;
        case 0x51b2c4u: goto label_51b2c4;
        case 0x51b318u: goto label_51b318;
        case 0x51b320u: goto label_51b320;
        case 0x51b330u: goto label_51b330;
        case 0x51b3fcu: goto label_51b3fc;
        case 0x51b484u: goto label_51b484;
        case 0x51b490u: goto label_51b490;
        default: break;
    }

    ctx->pc = 0x51b268u;

    // 0x51b268: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x51b268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x51b26c: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x51b26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x51b270: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x51b270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x51b274: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x51b274u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b278: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x51b278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x51b27c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x51b27cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b280: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x51b280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x51b284: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x51b284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x51b288: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x51B288u;
    SET_GPR_U32(ctx, 31, 0x51B290u);
    ctx->pc = 0x51B28Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B288u;
    // 0x51b28c: 0xc0982d  daddu       $s3, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x51B288u, 0x51B290u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B290u;
label_51b290:
    // 0x51b290: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x51b290u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x51b294: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x51b294u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x51b298: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x51b298u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x51b29c: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x51b29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x51b2a0: 0xafa20034  sw          $v0, 0x34($sp)
    ctx->pc = 0x51b2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 2));
    // 0x51b2a4: 0x6ba20037  ldl         $v0, 0x37($sp)
    ctx->pc = 0x51b2a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x51b2a8: 0x6fa20030  ldr         $v0, 0x30($sp)
    ctx->pc = 0x51b2a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x51b2ac: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x51b2acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51b2b0: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x51b2b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x51b2b4: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x51B2B4u;
    SET_GPR_U32(ctx, 31, 0x51B2BCu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x51B2B4u, 0x51B2BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B2BCu;
label_51b2bc:
    // 0x51b2bc: 0xc15709a  jal         func_55C268
    ctx->pc = 0x51B2BCu;
    SET_GPR_U32(ctx, 31, 0x51B2C4u);
    ctx->pc = 0x51B2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B2BCu;
    // 0x51b2c0: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x51B2BCu, 0x51B2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B2C4u;
label_51b2c4:
    // 0x51b2c4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x51b2c4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b2c8: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x51b2c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x51b2cc: 0x1062000f  beq         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x51B2CCu;
    {
        const bool branch_taken_0x51b2cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51B2D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B2CCu;
        // 0x51b2d0: 0x28620004  slti        $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b2cc) {
            ctx->pc = 0x51B30Cu;
            goto label_51b30c;
        }
    }
    ctx->pc = 0x51B2D4u;
    // 0x51b2d4: 0x1440005b  bnez        $v0, . + 4 + (0x5B << 2)
    ctx->pc = 0x51B2D4u;
    {
        const bool branch_taken_0x51b2d4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51B2D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B2D4u;
        // 0x51b2d8: 0xc7a10004  lwc1        $f1, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b2d4) {
            ctx->pc = 0x51B444u;
            goto label_51b444;
        }
    }
    ctx->pc = 0x51B2DCu;
    // 0x51b2dc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x51b2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x51b2e0: 0x10620058  beq         $v1, $v0, . + 4 + (0x58 << 2)
    ctx->pc = 0x51B2E0u;
    {
        const bool branch_taken_0x51b2e0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x51B2E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B2E0u;
        // 0x51b2e4: 0x24020009  addiu       $v0, $zero, 0x9 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b2e0) {
            ctx->pc = 0x51B444u;
            goto label_51b444;
        }
    }
    ctx->pc = 0x51B2E8u;
    // 0x51b2e8: 0x14620057  bne         $v1, $v0, . + 4 + (0x57 << 2)
    ctx->pc = 0x51B2E8u;
    {
        const bool branch_taken_0x51b2e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x51B2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B2E8u;
        // 0x51b2ec: 0xc7a00000  lwc1        $f0, 0x0($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b2e8) {
            ctx->pc = 0x51B448u;
            goto label_51b448;
        }
    }
    ctx->pc = 0x51B2F0u;
    // 0x51b2f0: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x51b2f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x51b2f4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51b2f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51b2f8: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x51b2f8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x51b2fc: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x51b2fcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
    // 0x51b300: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x51b300u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x51b304: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x51B304u;
    {
        const bool branch_taken_0x51b304 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B308u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B304u;
        // 0x51b308: 0xafa00014  sw          $zero, 0x14($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b304) {
            ctx->pc = 0x51B474u;
            goto label_51b474;
        }
    }
    ctx->pc = 0x51B30Cu;
label_51b30c:
    // 0x51b30c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x51b30cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b310: 0xc14750a  jal         func_51D428
    ctx->pc = 0x51B310u;
    SET_GPR_U32(ctx, 31, 0x51B318u);
    ctx->pc = 0x51B314u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B310u;
    // 0x51b314: 0x27a50020  addiu       $a1, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D428u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D428u, 0x51B310u, 0x51B318u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B318u;
label_51b318:
    // 0x51b318: 0xc17835c  jal         func_5E0D70
    ctx->pc = 0x51B318u;
    SET_GPR_U32(ctx, 31, 0x51B320u);
    ctx->pc = 0x5E0D70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D70u, 0x51B318u, 0x51B320u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B320u;
label_51b320:
    // 0x51b320: 0x10400034  beqz        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x51B320u;
    {
        const bool branch_taken_0x51b320 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B324u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B320u;
        // 0x51b324: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b320) {
            ctx->pc = 0x51B3F4u;
            goto label_51b3f4;
        }
    }
    ctx->pc = 0x51B328u;
    // 0x51b328: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x51B328u;
    SET_GPR_U32(ctx, 31, 0x51B330u);
    ctx->pc = 0x51B32Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B328u;
    // 0x51b32c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x51B328u, 0x51B330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B330u;
label_51b330:
    // 0x51b330: 0x24030008  addiu       $v1, $zero, 0x8
    ctx->pc = 0x51b330u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x51b334: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x51B334u;
    {
        const bool branch_taken_0x51b334 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51B338u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B334u;
        // 0x51b338: 0xc7a10020  lwc1        $f1, 0x20($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b334) {
            ctx->pc = 0x51B350u;
            goto label_51b350;
        }
    }
    ctx->pc = 0x51B33Cu;
    // 0x51b33c: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x51b33cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b340: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x51b340u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x51b344: 0xc64101b4  lwc1        $f1, 0x1B4($s2)
    ctx->pc = 0x51b344u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51b348: 0x10000026  b           . + 4 + (0x26 << 2)
    ctx->pc = 0x51B348u;
    {
        const bool branch_taken_0x51b348 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B34Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B348u;
        // 0x51b34c: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b348) {
            ctx->pc = 0x51B3E4u;
            goto label_51b3e4;
        }
    }
    ctx->pc = 0x51B350u;
label_51b350:
    // 0x51b350: 0x3c014096  lui         $at, 0x4096
    ctx->pc = 0x51b350u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16534 << 16));
    // 0x51b354: 0x34216666  ori         $at, $at, 0x6666
    ctx->pc = 0x51b354u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)26214);
    // 0x51b358: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x51b358u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51b35c: 0x0  nop
    ctx->pc = 0x51b35cu;
    // NOP
    // 0x51b360: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51b360u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b364: 0x0  nop
    ctx->pc = 0x51b364u;
    // NOP
    // 0x51b368: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x51B368u;
    {
        const bool branch_taken_0x51b368 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b368) {
            ctx->pc = 0x51B37Cu;
            goto label_51b37c;
        }
    }
    ctx->pc = 0x51B370u;
    // 0x51b370: 0x46000800  add.s       $f0, $f1, $f0
    ctx->pc = 0x51b370u;
    ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
    // 0x51b374: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x51B374u;
    {
        const bool branch_taken_0x51b374 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B378u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B374u;
        // 0x51b378: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b374) {
            ctx->pc = 0x51B3CCu;
            goto label_51b3cc;
        }
    }
    ctx->pc = 0x51B37Cu;
label_51b37c:
    // 0x51b37c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51b37cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b380: 0x0  nop
    ctx->pc = 0x51b380u;
    // NOP
    // 0x51b384: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x51B384u;
    {
        const bool branch_taken_0x51b384 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b384) {
            ctx->pc = 0x51B398u;
            goto label_51b398;
        }
    }
    ctx->pc = 0x51B38Cu;
    // 0x51b38c: 0x46000801  sub.s       $f0, $f1, $f0
    ctx->pc = 0x51b38cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x51b390: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x51B390u;
    {
        const bool branch_taken_0x51b390 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B390u;
        // 0x51b394: 0xe6000000  swc1        $f0, 0x0($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b390) {
            ctx->pc = 0x51B3CCu;
            goto label_51b3cc;
        }
    }
    ctx->pc = 0x51B398u;
label_51b398:
    // 0x51b398: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x51b398u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x51b39c: 0x3c01c045  lui         $at, 0xC045
    ctx->pc = 0x51b39cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49221 << 16));
    // 0x51b3a0: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x51b3a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x51b3a4: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51b3a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51b3a8: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51b3a8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b3ac: 0x0  nop
    ctx->pc = 0x51b3acu;
    // NOP
    // 0x51b3b0: 0x45020006  bc1fl       . + 4 + (0x6 << 2)
    ctx->pc = 0x51B3B0u;
    {
        const bool branch_taken_0x51b3b0 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b3b0) {
            ctx->pc = 0x51B3B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51B3B0u;
            // 0x51b3b4: 0xe6020000  swc1        $f2, 0x0($s0) (Delay Slot)
            { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51B3CCu;
            goto label_51b3cc;
        }
    }
    ctx->pc = 0x51B3B8u;
    // 0x51b3b8: 0x3c014045  lui         $at, 0x4045
    ctx->pc = 0x51b3b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16453 << 16));
    // 0x51b3bc: 0x34211eb8  ori         $at, $at, 0x1EB8
    ctx->pc = 0x51b3bcu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7864);
    // 0x51b3c0: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51b3c0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51b3c4: 0x0  nop
    ctx->pc = 0x51b3c4u;
    // NOP
    // 0x51b3c8: 0xe6020000  swc1        $f2, 0x0($s0)
    ctx->pc = 0x51b3c8u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_51b3cc:
    // 0x51b3cc: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x51b3ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b3d0: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x51b3d0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x51b3d4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b3d4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b3d8: 0x0  nop
    ctx->pc = 0x51b3d8u;
    // NOP
    // 0x51b3dc: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x51b3dcu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x51b3e0: 0xe6000004  swc1        $f0, 0x4($s0)
    ctx->pc = 0x51b3e0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_51b3e4:
    // 0x51b3e4: 0xc7a00024  lwc1        $f0, 0x24($sp)
    ctx->pc = 0x51b3e4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b3e8: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x51b3e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x51b3ec: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x51B3ECu;
    {
        const bool branch_taken_0x51b3ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B3F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B3ECu;
        // 0x51b3f0: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b3ec) {
            ctx->pc = 0x51B474u;
            goto label_51b474;
        }
    }
    ctx->pc = 0x51B3F4u;
label_51b3f4:
    // 0x51b3f4: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x51B3F4u;
    SET_GPR_U32(ctx, 31, 0x51B3FCu);
    ctx->pc = 0x51B3F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B3F4u;
    // 0x51b3f8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x51B3F4u, 0x51B3FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B3FCu;
label_51b3fc:
    // 0x51b3fc: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x51B3FCu;
    {
        const bool branch_taken_0x51b3fc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x51B400u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B3FCu;
        // 0x51b400: 0xc7a00024  lwc1        $f0, 0x24($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b3fc) {
            ctx->pc = 0x51B424u;
            goto label_51b424;
        }
    }
    ctx->pc = 0x51B404u;
    // 0x51b404: 0xc64001b0  lwc1        $f0, 0x1B0($s2)
    ctx->pc = 0x51b404u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b408: 0xc7a10004  lwc1        $f1, 0x4($sp)
    ctx->pc = 0x51b408u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x51b40c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x51b40cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
    // 0x51b410: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x51b410u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51b414: 0xc64001b4  lwc1        $f0, 0x1B4($s2)
    ctx->pc = 0x51b414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b418: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x51b418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x51b41c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x51B41Cu;
    {
        const bool branch_taken_0x51b41c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B420u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B41Cu;
        // 0x51b420: 0xe6000004  swc1        $f0, 0x4($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b41c) {
            ctx->pc = 0x51B474u;
            goto label_51b474;
        }
    }
    ctx->pc = 0x51B424u;
label_51b424:
    // 0x51b424: 0x3c014170  lui         $at, 0x4170
    ctx->pc = 0x51b424u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16752 << 16));
    // 0x51b428: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b428u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b42c: 0xc7a20020  lwc1        $f2, 0x20($sp)
    ctx->pc = 0x51b42cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x51b430: 0x46010041  sub.s       $f1, $f0, $f1
    ctx->pc = 0x51b430u;
    ctx->f[1] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x51b434: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x51b434u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51b438: 0xe7a20010  swc1        $f2, 0x10($sp)
    ctx->pc = 0x51b438u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x51b43c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x51B43Cu;
    {
        const bool branch_taken_0x51b43c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B440u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B43Cu;
        // 0x51b440: 0xe6020000  swc1        $f2, 0x0($s0) (Delay Slot)
        { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b43c) {
            ctx->pc = 0x51B470u;
            goto label_51b470;
        }
    }
    ctx->pc = 0x51B444u;
label_51b444:
    // 0x51b444: 0xc7a00000  lwc1        $f0, 0x0($sp)
    ctx->pc = 0x51b444u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_51b448:
    // 0x51b448: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x51b448u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x51b44c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x51b44cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x51b450: 0x3c01411c  lui         $at, 0x411C
    ctx->pc = 0x51b450u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16668 << 16));
    // 0x51b454: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x51b454u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x51b458: 0x44811800  mtc1        $at, $f3
    ctx->pc = 0x51b458u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[3], &bits, sizeof(bits)); }
    // 0x51b45c: 0xe7a10014  swc1        $f1, 0x14($sp)
    ctx->pc = 0x51b45cu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x51b460: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x51b460u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x51b464: 0x46030841  sub.s       $f1, $f1, $f3
    ctx->pc = 0x51b464u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[3]);
    // 0x51b468: 0xafa00010  sw          $zero, 0x10($sp)
    ctx->pc = 0x51b468u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 0));
    // 0x51b46c: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x51b46cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_51b470:
    // 0x51b470: 0xe6010004  swc1        $f1, 0x4($s0)
    ctx->pc = 0x51b470u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
label_51b474:
    // 0x51b474: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x51b474u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x51b478: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x51b478u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b47c: 0xc1fcf06  jal         func_7F3C18
    ctx->pc = 0x51B47Cu;
    SET_GPR_U32(ctx, 31, 0x51B484u);
    ctx->pc = 0x51B480u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B47Cu;
    // 0x51b480: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3C18u, 0x51B47Cu, 0x51B484u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B484u;
label_51b484:
    // 0x51b484: 0xc7ac0014  lwc1        $f12, 0x14($sp)
    ctx->pc = 0x51b484u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x51b488: 0xc1f0ee4  jal         func_7C3B90
    ctx->pc = 0x51B488u;
    SET_GPR_U32(ctx, 31, 0x51B490u);
    ctx->pc = 0x51B48Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B488u;
    // 0x51b48c: 0xc7ad0010  lwc1        $f13, 0x10($sp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C3B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C3B90u, 0x51B488u, 0x51B490u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B490u;
label_51b490:
    // 0x51b490: 0xae620000  sw          $v0, 0x0($s3)
    ctx->pc = 0x51b490u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 2));
    // 0x51b494: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x51b494u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x51b498: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x51b498u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x51b49c: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x51b49cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x51b4a0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x51b4a0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x51b4a4: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x51b4a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x51b4a8: 0x3e00008  jr          $ra
    ctx->pc = 0x51B4A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51B4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B4A8u;
        // 0x51b4ac: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51B4A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51B4B0u;
}
