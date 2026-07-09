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

// Function: FUN_0033d370
// Address: 0x33d370 - 0x33d468
void FUN_0033d370_0x33d370(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0033d370_0x33d370");
#endif

    switch (ctx->pc) {
        case 0x33d370u: goto label_33d370;
        case 0x33d374u: goto label_33d374;
        case 0x33d378u: goto label_33d378;
        case 0x33d37cu: goto label_33d37c;
        case 0x33d380u: goto label_33d380;
        case 0x33d384u: goto label_33d384;
        case 0x33d388u: goto label_33d388;
        case 0x33d38cu: goto label_33d38c;
        case 0x33d390u: goto label_33d390;
        case 0x33d394u: goto label_33d394;
        case 0x33d398u: goto label_33d398;
        case 0x33d39cu: goto label_33d39c;
        case 0x33d3a0u: goto label_33d3a0;
        case 0x33d3a4u: goto label_33d3a4;
        case 0x33d3a8u: goto label_33d3a8;
        case 0x33d3acu: goto label_33d3ac;
        case 0x33d3b0u: goto label_33d3b0;
        case 0x33d3b4u: goto label_33d3b4;
        case 0x33d3b8u: goto label_33d3b8;
        case 0x33d3bcu: goto label_33d3bc;
        case 0x33d3c0u: goto label_33d3c0;
        case 0x33d3c4u: goto label_33d3c4;
        case 0x33d3c8u: goto label_33d3c8;
        case 0x33d3ccu: goto label_33d3cc;
        case 0x33d3d0u: goto label_33d3d0;
        case 0x33d3d4u: goto label_33d3d4;
        case 0x33d3d8u: goto label_33d3d8;
        case 0x33d3dcu: goto label_33d3dc;
        case 0x33d3e0u: goto label_33d3e0;
        case 0x33d3e4u: goto label_33d3e4;
        case 0x33d3e8u: goto label_33d3e8;
        case 0x33d3ecu: goto label_33d3ec;
        case 0x33d3f0u: goto label_33d3f0;
        case 0x33d3f4u: goto label_33d3f4;
        case 0x33d3f8u: goto label_33d3f8;
        case 0x33d3fcu: goto label_33d3fc;
        case 0x33d400u: goto label_33d400;
        case 0x33d404u: goto label_33d404;
        case 0x33d408u: goto label_33d408;
        case 0x33d40cu: goto label_33d40c;
        case 0x33d410u: goto label_33d410;
        case 0x33d414u: goto label_33d414;
        case 0x33d418u: goto label_33d418;
        case 0x33d41cu: goto label_33d41c;
        case 0x33d420u: goto label_33d420;
        case 0x33d424u: goto label_33d424;
        case 0x33d428u: goto label_33d428;
        case 0x33d42cu: goto label_33d42c;
        case 0x33d430u: goto label_33d430;
        case 0x33d434u: goto label_33d434;
        case 0x33d438u: goto label_33d438;
        case 0x33d43cu: goto label_33d43c;
        case 0x33d440u: goto label_33d440;
        case 0x33d444u: goto label_33d444;
        case 0x33d448u: goto label_33d448;
        case 0x33d44cu: goto label_33d44c;
        case 0x33d450u: goto label_33d450;
        case 0x33d454u: goto label_33d454;
        case 0x33d458u: goto label_33d458;
        case 0x33d45cu: goto label_33d45c;
        case 0x33d460u: goto label_33d460;
        case 0x33d464u: goto label_33d464;
        default: break;
    }

    ctx->pc = 0x33d370u;

label_33d370:
    // 0x33d370: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x33d370u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
label_33d374:
    // 0x33d374: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x33d374u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
label_33d378:
    // 0x33d378: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x33d378u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
label_33d37c:
    // 0x33d37c: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x33d37cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
label_33d380:
    // 0x33d380: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x33d380u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_33d384:
    // 0x33d384: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x33d384u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
label_33d388:
    // 0x33d388: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x33d388u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_33d38c:
    // 0x33d38c: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x33d38cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
label_33d390:
    // 0x33d390: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x33d390u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_33d394:
    // 0x33d394: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x33d394u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_33d398:
    // 0x33d398: 0x26300814  addiu       $s0, $s1, 0x814
    ctx->pc = 0x33d398u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 2068));
label_33d39c:
    // 0x33d39c: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x33d39cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_33d3a0:
    // 0x33d3a0: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d3a0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d3a4:
    // 0x33d3a4: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d3a8:
    // 0x33d3a8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x33d3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_33d3ac:
    // 0x33d3ac: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x33d3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_33d3b0:
    // 0x33d3b0: 0x60f809  jalr        $v1
label_33d3b4:
    if (ctx->pc == 0x33D3B4u) {
        ctx->pc = 0x33D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D3B0u;
        // 0x33d3b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D3B8u;
        goto label_33d3b8;
    }
    ctx->pc = 0x33D3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D3B8u);
        ctx->pc = 0x33D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D3B0u;
        // 0x33d3b4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D3B0u, 0x33D3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D3B8u;
label_33d3b8:
    // 0x33d3b8: 0x8a640003  lwl         $a0, 0x3($s3)
    ctx->pc = 0x33d3b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 4) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 4, (int32_t)merged); }
label_33d3bc:
    // 0x33d3bc: 0x9a640000  lwr         $a0, 0x0($s3)
    ctx->pc = 0x33d3bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 4) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 4) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 4, merged64); }
label_33d3c0:
    // 0x33d3c0: 0xaba40003  swl         $a0, 0x3($sp)
    ctx->pc = 0x33d3c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d3c4:
    // 0x33d3c4: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x33d3c4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
label_33d3c8:
    // 0x33d3c8: 0xbba40000  swr         $a0, 0x0($sp)
    ctx->pc = 0x33d3c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 4); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d3cc:
    // 0x33d3cc: 0x24030004  addiu       $v1, $zero, 0x4
    ctx->pc = 0x33d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_33d3d0:
    // 0x33d3d0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x33d3d0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
label_33d3d4:
    // 0x33d3d4: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x33d3d4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
label_33d3d8:
    // 0x33d3d8: 0xae140020  sw          $s4, 0x20($s0)
    ctx->pc = 0x33d3d8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 20));
label_33d3dc:
    // 0x33d3dc: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x33d3dcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_33d3e0:
    // 0x33d3e0: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x33d3e0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
label_33d3e4:
    // 0x33d3e4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x33d3e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_33d3e8:
    // 0x33d3e8: 0xa6000014  sh          $zero, 0x14($s0)
    ctx->pc = 0x33d3e8u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 20), (uint16_t)GPR_U32(ctx, 0));
label_33d3ec:
    // 0x33d3ec: 0x26240838  addiu       $a0, $s1, 0x838
    ctx->pc = 0x33d3ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 2104));
label_33d3f0:
    // 0x33d3f0: 0xa6000016  sh          $zero, 0x16($s0)
    ctx->pc = 0x33d3f0u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 22), (uint16_t)GPR_U32(ctx, 0));
label_33d3f4:
    // 0x33d3f4: 0xae000008  sw          $zero, 0x8($s0)
    ctx->pc = 0x33d3f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 0));
label_33d3f8:
    // 0x33d3f8: 0x8ba20003  lwl         $v0, 0x3($sp)
    ctx->pc = 0x33d3f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
label_33d3fc:
    // 0x33d3fc: 0x9ba20000  lwr         $v0, 0x0($sp)
    ctx->pc = 0x33d3fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
label_33d400:
    // 0x33d400: 0xaa22082b  swl         $v0, 0x82B($s1)
    ctx->pc = 0x33d400u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2091); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d404:
    // 0x33d404: 0xba220828  swr         $v0, 0x828($s1)
    ctx->pc = 0x33d404u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 2088); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
label_33d408:
    // 0x33d408: 0xc1eb8be  jal         func_7AE2F8
label_33d40c:
    if (ctx->pc == 0x33D40Cu) {
        ctx->pc = 0x33D40Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D408u;
        // 0x33d40c: 0x24a5dc08  addiu       $a1, $a1, -0x23F8 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958088));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D410u;
        goto label_33d410;
    }
    ctx->pc = 0x33D408u;
    SET_GPR_U32(ctx, 31, 0x33D410u);
    ctx->pc = 0x33D40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x33D408u;
    // 0x33d40c: 0x24a5dc08  addiu       $a1, $a1, -0x23F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294958088));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x33D408u, 0x33D410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x33D410u;
label_33d410:
    // 0x33d410: 0xae140074  sw          $s4, 0x74($s0)
    ctx->pc = 0x33d410u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 116), GPR_U32(ctx, 20));
label_33d414:
    // 0x33d414: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x33d414u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_33d418:
    // 0x33d418: 0x8e260814  lw          $a2, 0x814($s1)
    ctx->pc = 0x33d418u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 2068)));
label_33d41c:
    // 0x33d41c: 0x8cc2004c  lw          $v0, 0x4C($a2)
    ctx->pc = 0x33d41cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 76)));
label_33d420:
    // 0x33d420: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x33d420u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_33d424:
    // 0x33d424: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x33d424u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_33d428:
    // 0x33d428: 0x60f809  jalr        $v1
label_33d42c:
    if (ctx->pc == 0x33D42Cu) {
        ctx->pc = 0x33D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D428u;
        // 0x33d42c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D430u;
        goto label_33d430;
    }
    ctx->pc = 0x33D428u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D430u);
        ctx->pc = 0x33D42Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D428u;
        // 0x33d42c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D428u, 0x33D430u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D430u;
label_33d430:
    // 0x33d430: 0x8e250014  lw          $a1, 0x14($s1)
    ctx->pc = 0x33d430u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 20)));
label_33d434:
    // 0x33d434: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x33d434u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_33d438:
    // 0x33d438: 0x84440028  lh          $a0, 0x28($v0)
    ctx->pc = 0x33d438u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 40)));
label_33d43c:
    // 0x33d43c: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x33d43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_33d440:
    // 0x33d440: 0x60f809  jalr        $v1
label_33d444:
    if (ctx->pc == 0x33D444u) {
        ctx->pc = 0x33D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D440u;
        // 0x33d444: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D448u;
        goto label_33d448;
    }
    ctx->pc = 0x33D440u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x33D448u);
        ctx->pc = 0x33D444u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D440u;
        // 0x33d444: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D440u, 0x33D448u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x33D448u;
label_33d448:
    // 0x33d448: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x33d448u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_33d44c:
    // 0x33d44c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x33d44cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_33d450:
    // 0x33d450: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x33d450u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_33d454:
    // 0x33d454: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x33d454u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_33d458:
    // 0x33d458: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x33d458u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_33d45c:
    // 0x33d45c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x33d45cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_33d460:
    // 0x33d460: 0x3e00008  jr          $ra
label_33d464:
    if (ctx->pc == 0x33D464u) {
        ctx->pc = 0x33D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D460u;
        // 0x33d464: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = 0x33D468u;
        goto label_fallthrough_0x33d460;
    }
    ctx->pc = 0x33D460u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x33D464u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x33D460u;
        // 0x33d464: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x33D460u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x33d460:
    ctx->pc = 0x33D468u;
}
