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

// Function: sub_0052F268
// Address: 0x52f268 - 0x52f600
void sub_0052F268_0x52f268(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0052F268_0x52f268");
#endif

    switch (ctx->pc) {
        case 0x52f2fcu: goto label_52f2fc;
        case 0x52f310u: goto label_52f310;
        case 0x52f348u: goto label_52f348;
        case 0x52f378u: goto label_52f378;
        case 0x52f384u: goto label_52f384;
        case 0x52f3a8u: goto label_52f3a8;
        case 0x52f3e0u: goto label_52f3e0;
        case 0x52f434u: goto label_52f434;
        case 0x52f440u: goto label_52f440;
        case 0x52f468u: goto label_52f468;
        case 0x52f4a4u: goto label_52f4a4;
        case 0x52f4b4u: goto label_52f4b4;
        case 0x52f4d8u: goto label_52f4d8;
        case 0x52f4e8u: goto label_52f4e8;
        case 0x52f4f8u: goto label_52f4f8;
        case 0x52f524u: goto label_52f524;
        case 0x52f534u: goto label_52f534;
        case 0x52f53cu: goto label_52f53c;
        case 0x52f558u: goto label_52f558;
        case 0x52f57cu: goto label_52f57c;
        case 0x52f58cu: goto label_52f58c;
        case 0x52f59cu: goto label_52f59c;
        case 0x52f5bcu: goto label_52f5bc;
        case 0x52f5e0u: goto label_52f5e0;
        default: break;
    }

    ctx->pc = 0x52f268u;

    // 0x52f268: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x52f268u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x52f26c: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x52f26cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x52f270: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x52f270u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x52f274: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x52f274u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f278: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x52f278u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x52f27c: 0x265300f8  addiu       $s3, $s2, 0xF8
    ctx->pc = 0x52f27cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 18), 248));
    // 0x52f280: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x52f280u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x52f284: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x52f284u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x52f288: 0xae600004  sw          $zero, 0x4($s3)
    ctx->pc = 0x52f288u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 4), GPR_U32(ctx, 0));
    // 0x52f28c: 0xa2600040  sb          $zero, 0x40($s3)
    ctx->pc = 0x52f28cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 64), (uint8_t)GPR_U32(ctx, 0));
    // 0x52f290: 0xae60002c  sw          $zero, 0x2C($s3)
    ctx->pc = 0x52f290u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 44), GPR_U32(ctx, 0));
    // 0x52f294: 0xae600034  sw          $zero, 0x34($s3)
    ctx->pc = 0x52f294u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 52), GPR_U32(ctx, 0));
    // 0x52f298: 0xc64000c4  lwc1        $f0, 0xC4($s2)
    ctx->pc = 0x52f298u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f29c: 0xe6600014  swc1        $f0, 0x14($s3)
    ctx->pc = 0x52f29cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
    // 0x52f2a0: 0xc64100c8  lwc1        $f1, 0xC8($s2)
    ctx->pc = 0x52f2a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f2a4: 0xe6610018  swc1        $f1, 0x18($s3)
    ctx->pc = 0x52f2a4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x52f2a8: 0xc64000cc  lwc1        $f0, 0xCC($s2)
    ctx->pc = 0x52f2a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f2ac: 0xe660001c  swc1        $f0, 0x1C($s3)
    ctx->pc = 0x52f2acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x52f2b0: 0x8e4200d0  lw          $v0, 0xD0($s2)
    ctx->pc = 0x52f2b0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
    // 0x52f2b4: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x52f2b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x52f2b8: 0x8e4300d4  lw          $v1, 0xD4($s2)
    ctx->pc = 0x52f2b8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 212)));
    // 0x52f2bc: 0xae630024  sw          $v1, 0x24($s3)
    ctx->pc = 0x52f2bcu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
    // 0x52f2c0: 0x8e4200d8  lw          $v0, 0xD8($s2)
    ctx->pc = 0x52f2c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 216)));
    // 0x52f2c4: 0xae620028  sw          $v0, 0x28($s3)
    ctx->pc = 0x52f2c4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
    // 0x52f2c8: 0x8e4300a0  lw          $v1, 0xA0($s2)
    ctx->pc = 0x52f2c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f2cc: 0x2c620013  sltiu       $v0, $v1, 0x13
    ctx->pc = 0x52f2ccu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)19) ? 1 : 0);
    // 0x52f2d0: 0x104000ac  beqz        $v0, . + 4 + (0xAC << 2)
    ctx->pc = 0x52F2D0u;
    {
        const bool branch_taken_0x52f2d0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F2D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F2D0u;
        // 0x52f2d4: 0x3c02008b  lui         $v0, 0x8B (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f2d0) {
            ctx->pc = 0x52F584u;
            goto label_52f584;
        }
    }
    ctx->pc = 0x52F2D8u;
    // 0x52f2d8: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x52f2d8u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x52f2dc: 0x24422940  addiu       $v0, $v0, 0x2940
    ctx->pc = 0x52f2dcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10560));
    // 0x52f2e0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x52f2e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x52f2e4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x52f2e4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x52f2e8: 0x800008  jr          $a0
    ctx->pc = 0x52F2E8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x52F2F0u: goto label_52f2f0;
            case 0x52F394u: goto label_52f394;
            case 0x52F49Cu: goto label_52f49c;
            case 0x52F4D0u: goto label_52f4d0;
            case 0x52F4E0u: goto label_52f4e0;
            case 0x52F51Cu: goto label_52f51c;
            case 0x52F584u: goto label_52f584;
            case 0x52F5E0u: goto label_52f5e0;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F2E8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x52F2F0u;
label_52f2f0:
    // 0x52f2f0: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x52f2f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x52f2f4: 0xc186d7a  jal         func_61B5E8
    ctx->pc = 0x52F2F4u;
    SET_GPR_U32(ctx, 31, 0x52F2FCu);
    ctx->pc = 0x52F2F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F2F4u;
    // 0x52f2f8: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B5E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B5E8u, 0x52F2F4u, 0x52F2FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F2FCu;
label_52f2fc:
    // 0x52f2fc: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x52F2FCu;
    {
        const bool branch_taken_0x52f2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F2FCu;
        // 0x52f300: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f2fc) {
            ctx->pc = 0x52F394u;
            goto label_52f394;
        }
    }
    ctx->pc = 0x52F304u;
    // 0x52f304: 0x26710008  addiu       $s1, $s3, 0x8
    ctx->pc = 0x52f304u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    // 0x52f308: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52F308u;
    SET_GPR_U32(ctx, 31, 0x52F310u);
    ctx->pc = 0x52F30Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F308u;
    // 0x52f30c: 0xa2620040  sb          $v0, 0x40($s3) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 19), 64), (uint8_t)GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52F308u, 0x52F310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F310u;
label_52f310:
    // 0x52f310: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52f310u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52f314: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x52f314u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f318: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52f318u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52f31c: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52f31cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52f320: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x52f320u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x52f324: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f324u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f328: 0xafa20014  sw          $v0, 0x14($sp)
    ctx->pc = 0x52f328u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 2));
    // 0x52f32c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52f32cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f330: 0x6ba20017  ldl         $v0, 0x17($sp)
    ctx->pc = 0x52f330u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52f334: 0x6fa20010  ldr         $v0, 0x10($sp)
    ctx->pc = 0x52f334u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52f338: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x52f338u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52f33c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x52f33cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52f340: 0xc148b0a  jal         func_522C28
    ctx->pc = 0x52F340u;
    SET_GPR_U32(ctx, 31, 0x52F348u);
    ctx->pc = 0x52F344u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F340u;
    // 0x52f344: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C28u, 0x52F340u, 0x52F348u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F348u;
label_52f348:
    // 0x52f348: 0x3c100086  lui         $s0, 0x86
    ctx->pc = 0x52f348u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)134 << 16));
    // 0x52f34c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x52f34cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f350: 0xc601c0f0  lwc1        $f1, -0x3F10($s0)
    ctx->pc = 0x52f350u;
    { uint32_t bits = FAST_READ32(0x85C0F0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f354: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x52f354u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f358: 0x2610c0f0  addiu       $s0, $s0, -0x3F10
    ctx->pc = 0x52f358u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294951152));
    // 0x52f35c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52f35cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f360: 0xe6610008  swc1        $f1, 0x8($s3)
    ctx->pc = 0x52f360u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x52f364: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x52f364u;
    { uint32_t bits = FAST_READ32(0x85C0F4u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f368: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x52f368u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x52f36c: 0xc6010008  lwc1        $f1, 0x8($s0)
    ctx->pc = 0x52f36cu;
    { uint32_t bits = FAST_READ32(0x85C0F8u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f370: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x52F370u;
    SET_GPR_U32(ctx, 31, 0x52F378u);
    ctx->pc = 0x52F374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F370u;
    // 0x52f374: 0xe6610010  swc1        $f1, 0x10($s3) (Delay Slot)
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x52F370u, 0x52F378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F378u;
label_52f378:
    // 0x52f378: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x52f378u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f37c: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52F37Cu;
    SET_GPR_U32(ctx, 31, 0x52F384u);
    ctx->pc = 0x52F380u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F37Cu;
    // 0x52f380: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52F37Cu, 0x52F384u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F384u;
label_52f384:
    // 0x52f384: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x52f384u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x52f388: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f388u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f38c: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x52F38Cu;
    {
        const bool branch_taken_0x52f38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F38Cu;
        // 0x52f390: 0x2605000c  addiu       $a1, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f38c) {
            ctx->pc = 0x52F460u;
            goto label_52f460;
        }
    }
    ctx->pc = 0x52F394u;
label_52f394:
    // 0x52f394: 0xae60003c  sw          $zero, 0x3C($s3)
    ctx->pc = 0x52f394u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 60), GPR_U32(ctx, 0));
    // 0x52f398: 0x2411001c  addiu       $s1, $zero, 0x1C
    ctx->pc = 0x52f398u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52f39c: 0xa2600038  sb          $zero, 0x38($s3)
    ctx->pc = 0x52f39cu;
    WRITE8(ADD32(GPR_U32(ctx, 19), 56), (uint8_t)GPR_U32(ctx, 0));
    // 0x52f3a0: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x52F3A0u;
    SET_GPR_U32(ctx, 31, 0x52F3A8u);
    ctx->pc = 0x52F3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F3A0u;
    // 0x52f3a4: 0x26700008  addiu       $s0, $s3, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x52F3A0u, 0x52F3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F3A8u;
label_52f3a8:
    // 0x52f3a8: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x52f3a8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x52f3ac: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x52f3acu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f3b0: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x52f3b0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x52f3b4: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x52f3b4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x52f3b8: 0xafa30020  sw          $v1, 0x20($sp)
    ctx->pc = 0x52f3b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 3));
    // 0x52f3bc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f3bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f3c0: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x52f3c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x52f3c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x52f3c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f3c8: 0x6ba20027  ldl         $v0, 0x27($sp)
    ctx->pc = 0x52f3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x52f3cc: 0x6fa20020  ldr         $v0, 0x20($sp)
    ctx->pc = 0x52f3ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x52f3d0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x52f3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52f3d4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x52f3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x52f3d8: 0xc148b0a  jal         func_522C28
    ctx->pc = 0x52F3D8u;
    SET_GPR_U32(ctx, 31, 0x52F3E0u);
    ctx->pc = 0x52F3DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F3D8u;
    // 0x52f3dc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C28u, 0x52F3D8u, 0x52F3E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F3E0u;
label_52f3e0:
    // 0x52f3e0: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52f3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f3e4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x52f3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f3e8: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x52f3e8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x52f3ec: 0x8c632740  lw          $v1, 0x2740($v1)
    ctx->pc = 0x52f3ecu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912740u));
    // 0x52f3f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x52f3f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f3f4: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x52f3f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52f3f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52f3f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f3fc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x52f3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x52f400: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x52f400u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f404: 0xe6600008  swc1        $f0, 0x8($s3)
    ctx->pc = 0x52f404u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 8), bits); }
    // 0x52f408: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52f408u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f40c: 0x513818  mult        $a3, $v0, $s1
    ctx->pc = 0x52f40cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x52f410: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x52f410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x52f414: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x52f414u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f418: 0xe660000c  swc1        $f0, 0xC($s3)
    ctx->pc = 0x52f418u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 12), bits); }
    // 0x52f41c: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52f41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f420: 0x513818  mult        $a3, $v0, $s1
    ctx->pc = 0x52f420u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x52f424: 0xe31021  addu        $v0, $a3, $v1
    ctx->pc = 0x52f424u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 3)));
    // 0x52f428: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x52f428u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f42c: 0xc1fceee  jal         func_7F3BB8
    ctx->pc = 0x52F42Cu;
    SET_GPR_U32(ctx, 31, 0x52F434u);
    ctx->pc = 0x52F430u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F42Cu;
    // 0x52f430: 0xe6600010  swc1        $f0, 0x10($s3) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 16), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BB8u, 0x52F42Cu, 0x52F434u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F434u;
label_52f434:
    // 0x52f434: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x52f434u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f438: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52F438u;
    SET_GPR_U32(ctx, 31, 0x52F440u);
    ctx->pc = 0x52F43Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F438u;
    // 0x52f43c: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52F438u, 0x52F440u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F440u;
label_52f440:
    // 0x52f440: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52f440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f444: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f444u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f448: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52f448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52f44c: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52f44cu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52f450: 0x511018  mult        $v0, $v0, $s1
    ctx->pc = 0x52f450u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 17); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52f454: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x52f454u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x52f458: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x52f458u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x52f45c: 0x24a5000c  addiu       $a1, $a1, 0xC
    ctx->pc = 0x52f45cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
label_52f460:
    // 0x52f460: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52F460u;
    SET_GPR_U32(ctx, 31, 0x52F468u);
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52F460u, 0x52F468u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F468u;
label_52f468:
    // 0x52f468: 0xc64000c4  lwc1        $f0, 0xC4($s2)
    ctx->pc = 0x52f468u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 196)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f46c: 0xe6600014  swc1        $f0, 0x14($s3)
    ctx->pc = 0x52f46cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 20), bits); }
    // 0x52f470: 0xc64100c8  lwc1        $f1, 0xC8($s2)
    ctx->pc = 0x52f470u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 200)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x52f474: 0xe6610018  swc1        $f1, 0x18($s3)
    ctx->pc = 0x52f474u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 24), bits); }
    // 0x52f478: 0xc64000cc  lwc1        $f0, 0xCC($s2)
    ctx->pc = 0x52f478u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 18), 204)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x52f47c: 0xe660001c  swc1        $f0, 0x1C($s3)
    ctx->pc = 0x52f47cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 19), 28), bits); }
    // 0x52f480: 0x8e4200d0  lw          $v0, 0xD0($s2)
    ctx->pc = 0x52f480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 208)));
    // 0x52f484: 0xae620020  sw          $v0, 0x20($s3)
    ctx->pc = 0x52f484u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 32), GPR_U32(ctx, 2));
    // 0x52f488: 0x8e4300d4  lw          $v1, 0xD4($s2)
    ctx->pc = 0x52f488u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 212)));
    // 0x52f48c: 0xae630024  sw          $v1, 0x24($s3)
    ctx->pc = 0x52f48cu;
    WRITE32(ADD32(GPR_U32(ctx, 19), 36), GPR_U32(ctx, 3));
    // 0x52f490: 0x8e4200d8  lw          $v0, 0xD8($s2)
    ctx->pc = 0x52f490u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 216)));
    // 0x52f494: 0x10000052  b           . + 4 + (0x52 << 2)
    ctx->pc = 0x52F494u;
    {
        const bool branch_taken_0x52f494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F494u;
        // 0x52f498: 0xae620028  sw          $v0, 0x28($s3) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 19), 40), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f494) {
            ctx->pc = 0x52F5E0u;
            goto label_52f5e0;
        }
    }
    ctx->pc = 0x52F49Cu;
label_52f49c:
    // 0x52f49c: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52F49Cu;
    SET_GPR_U32(ctx, 31, 0x52F4A4u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52F49Cu, 0x52F4A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F4A4u;
label_52f4a4:
    // 0x52f4a4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x52F4A4u;
    {
        const bool branch_taken_0x52f4a4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52f4a4) {
            ctx->pc = 0x52F4A8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F4A4u;
            // 0x52f4a8: 0xae600000  sw          $zero, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F4B8u;
            goto label_52f4b8;
        }
    }
    ctx->pc = 0x52F4ACu;
    // 0x52f4ac: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52F4ACu;
    SET_GPR_U32(ctx, 31, 0x52F4B4u);
    ctx->pc = 0x52F4B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F4ACu;
    // 0x52f4b0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52F4ACu, 0x52F4B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F4B4u;
label_52f4b4:
    // 0x52f4b4: 0xae600000  sw          $zero, 0x0($s3)
    ctx->pc = 0x52f4b4u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 0));
label_52f4b8:
    // 0x52f4b8: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x52f4b8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52f4bc: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52f4bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52f4c0: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52f4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52f4c4: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f4c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f4c8: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x52F4C8u;
    {
        const bool branch_taken_0x52f4c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F4C8u;
        // 0x52f4cc: 0x8e4500a0  lw          $a1, 0xA0($s2) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f4c8) {
            ctx->pc = 0x52F54Cu;
            goto label_52f54c;
        }
    }
    ctx->pc = 0x52F4D0u;
label_52f4d0:
    // 0x52f4d0: 0xc1ebe02  jal         func_7AF808
    ctx->pc = 0x52F4D0u;
    SET_GPR_U32(ctx, 31, 0x52F4D8u);
    ctx->pc = 0x52F4D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F4D0u;
    // 0x52f4d4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF808u, 0x52F4D0u, 0x52F4D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F4D8u;
label_52f4d8:
    // 0x52f4d8: 0x10000042  b           . + 4 + (0x42 << 2)
    ctx->pc = 0x52F4D8u;
    {
        const bool branch_taken_0x52f4d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F4D8u;
        // 0x52f4dc: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f4d8) {
            ctx->pc = 0x52F5E4u;
            goto label_52f5e4;
        }
    }
    ctx->pc = 0x52F4E0u;
label_52f4e0:
    // 0x52f4e0: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52F4E0u;
    SET_GPR_U32(ctx, 31, 0x52F4E8u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52F4E0u, 0x52F4E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F4E8u;
label_52f4e8:
    // 0x52f4e8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x52F4E8u;
    {
        const bool branch_taken_0x52f4e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52f4e8) {
            ctx->pc = 0x52F4ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F4E8u;
            // 0x52f4ec: 0x8e4300a4  lw          $v1, 0xA4($s2) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F4FCu;
            goto label_52f4fc;
        }
    }
    ctx->pc = 0x52F4F0u;
    // 0x52f4f0: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52F4F0u;
    SET_GPR_U32(ctx, 31, 0x52F4F8u);
    ctx->pc = 0x52F4F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F4F0u;
    // 0x52f4f4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52F4F0u, 0x52F4F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F4F8u;
label_52f4f8:
    // 0x52f4f8: 0x8e4300a4  lw          $v1, 0xA4($s2)
    ctx->pc = 0x52f4f8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 164)));
label_52f4fc:
    // 0x52f4fc: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x52f4fcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x52f500: 0x10620037  beq         $v1, $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x52F500u;
    {
        const bool branch_taken_0x52f500 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x52F504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F500u;
        // 0x52f504: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f500) {
            ctx->pc = 0x52F5E0u;
            goto label_52f5e0;
        }
    }
    ctx->pc = 0x52F508u;
    // 0x52f508: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x52f508u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f50c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52f50cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52f510: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52f510u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52f514: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x52F514u;
    {
        const bool branch_taken_0x52f514 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F514u;
        // 0x52f518: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f514) {
            ctx->pc = 0x52F54Cu;
            goto label_52f54c;
        }
    }
    ctx->pc = 0x52F51Cu;
label_52f51c:
    // 0x52f51c: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52F51Cu;
    SET_GPR_U32(ctx, 31, 0x52F524u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52F51Cu, 0x52F524u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F524u;
label_52f524:
    // 0x52f524: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x52F524u;
    {
        const bool branch_taken_0x52f524 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52f524) {
            ctx->pc = 0x52F534u;
            goto label_52f534;
        }
    }
    ctx->pc = 0x52F52Cu;
    // 0x52f52c: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52F52Cu;
    SET_GPR_U32(ctx, 31, 0x52F534u);
    ctx->pc = 0x52F530u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F52Cu;
    // 0x52f530: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52F52Cu, 0x52F534u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F534u;
label_52f534:
    // 0x52f534: 0xc164c94  jal         func_593250
    ctx->pc = 0x52F534u;
    SET_GPR_U32(ctx, 31, 0x52F53Cu);
    ctx->pc = 0x52F538u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F534u;
    // 0x52f538: 0x2410001c  addiu       $s0, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x593250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x593250u, 0x52F534u, 0x52F53Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F53Cu;
label_52f53c:
    // 0x52f53c: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x52f53cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f540: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f540u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f544: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52f544u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52f548: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52f548u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
label_52f54c:
    // 0x52f54c: 0xb02818  mult        $a1, $a1, $s0
    ctx->pc = 0x52f54cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x52f550: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52F550u;
    SET_GPR_U32(ctx, 31, 0x52F558u);
    ctx->pc = 0x52F554u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F550u;
    // 0x52f554: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52F550u, 0x52F558u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F558u;
label_52f558:
    // 0x52f558: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52f558u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f55c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f55cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f560: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52f560u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52f564: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52f564u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52f568: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x52f568u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52f56c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x52f56cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x52f570: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x52f570u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x52f574: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52F574u;
    SET_GPR_U32(ctx, 31, 0x52F57Cu);
    ctx->pc = 0x52F578u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F574u;
    // 0x52f578: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52F574u, 0x52F57Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F57Cu;
label_52f57c:
    // 0x52f57c: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x52F57Cu;
    {
        const bool branch_taken_0x52f57c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x52F580u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F57Cu;
        // 0x52f580: 0x7bb00070  lq          $s0, 0x70($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x52f57c) {
            ctx->pc = 0x52F5E4u;
            goto label_52f5e4;
        }
    }
    ctx->pc = 0x52F584u;
label_52f584:
    // 0x52f584: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x52F584u;
    SET_GPR_U32(ctx, 31, 0x52F58Cu);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x52F584u, 0x52F58Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F58Cu;
label_52f58c:
    // 0x52f58c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x52F58Cu;
    {
        const bool branch_taken_0x52f58c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x52f58c) {
            ctx->pc = 0x52F590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x52F58Cu;
            // 0x52f590: 0x8e4500a0  lw          $a1, 0xA0($s2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x52F5A0u;
            goto label_52f5a0;
        }
    }
    ctx->pc = 0x52F594u;
    // 0x52f594: 0xc148b24  jal         func_522C90
    ctx->pc = 0x52F594u;
    SET_GPR_U32(ctx, 31, 0x52F59Cu);
    ctx->pc = 0x52F598u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F594u;
    // 0x52f598: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522C90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522C90u, 0x52F594u, 0x52F59Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F59Cu;
label_52f59c:
    // 0x52f59c: 0x8e4500a0  lw          $a1, 0xA0($s2)
    ctx->pc = 0x52f59cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
label_52f5a0:
    // 0x52f5a0: 0x2410001c  addiu       $s0, $zero, 0x1C
    ctx->pc = 0x52f5a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x52f5a4: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x52f5a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x52f5a8: 0x8c422740  lw          $v0, 0x2740($v0)
    ctx->pc = 0x52f5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912740u));
    // 0x52f5ac: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f5acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f5b0: 0xb02818  mult        $a1, $a1, $s0
    ctx->pc = 0x52f5b0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x52f5b4: 0xc148b32  jal         func_522CC8
    ctx->pc = 0x52F5B4u;
    SET_GPR_U32(ctx, 31, 0x52F5BCu);
    ctx->pc = 0x52F5B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F5B4u;
    // 0x52f5b8: 0x452821  addu        $a1, $v0, $a1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522CC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522CC8u, 0x52F5B4u, 0x52F5BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F5BCu;
label_52f5bc:
    // 0x52f5bc: 0x8e4200a0  lw          $v0, 0xA0($s2)
    ctx->pc = 0x52f5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 160)));
    // 0x52f5c0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x52f5c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x52f5c4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x52f5c4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x52f5c8: 0x8ca52740  lw          $a1, 0x2740($a1)
    ctx->pc = 0x52f5c8u;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x912740u));
    // 0x52f5cc: 0x501018  mult        $v0, $v0, $s0
    ctx->pc = 0x52f5ccu;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 16); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x52f5d0: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x52f5d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x52f5d4: 0x8ca60018  lw          $a2, 0x18($a1)
    ctx->pc = 0x52f5d4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x52f5d8: 0xc148b44  jal         func_522D10
    ctx->pc = 0x52F5D8u;
    SET_GPR_U32(ctx, 31, 0x52F5E0u);
    ctx->pc = 0x52F5DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x52F5D8u;
    // 0x52f5dc: 0x24a5000c  addiu       $a1, $a1, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x522D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x522D10u, 0x52F5D8u, 0x52F5E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52F5E0u;
label_52f5e0:
    // 0x52f5e0: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x52f5e0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_52f5e4:
    // 0x52f5e4: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x52f5e4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x52f5e8: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x52f5e8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x52f5ec: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x52f5ecu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x52f5f0: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x52f5f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x52f5f4: 0x3e00008  jr          $ra
    ctx->pc = 0x52F5F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52F5F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x52F5F4u;
        // 0x52f5f8: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x52F5F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x52F5FCu;
    // 0x52f5fc: 0x0  nop
    ctx->pc = 0x52f5fcu;
    // NOP
}
