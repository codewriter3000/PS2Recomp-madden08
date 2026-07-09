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

// Function: sub_00234388
// Address: 0x234388 - 0x2344a8
void sub_00234388_0x234388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00234388_0x234388");
#endif

    switch (ctx->pc) {
        case 0x2343b8u: goto label_2343b8;
        case 0x2343d4u: goto label_2343d4;
        case 0x2343e0u: goto label_2343e0;
        case 0x2343f4u: goto label_2343f4;
        case 0x234404u: goto label_234404;
        case 0x23440cu: goto label_23440c;
        case 0x234420u: goto label_234420;
        default: break;
    }

    ctx->pc = 0x234388u;

    // 0x234388: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x234388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x23438c: 0x42600  sll         $a0, $a0, 24
    ctx->pc = 0x23438cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 24));
    // 0x234390: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x234390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x234394: 0x42603  sra         $a0, $a0, 24
    ctx->pc = 0x234394u;
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    // 0x234398: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x234398u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x23439c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x23439cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2343a0: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x2343a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x2343a4: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2343a4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2343a8: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x2343a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x2343ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2343acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2343b0: 0xc11be68  jal         func_46F9A0
    ctx->pc = 0x2343B0u;
    SET_GPR_U32(ctx, 31, 0x2343B8u);
    ctx->pc = 0x2343B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2343B0u;
    // 0x2343b4: 0xe0982d  daddu       $s3, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9A0u, 0x2343B0u, 0x2343B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2343B8u;
label_2343b8:
    // 0x2343b8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2343b8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2343bc: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x2343bcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x2343c0: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2343c0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2343c4: 0x12220018  beq         $s1, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x2343C4u;
    {
        const bool branch_taken_0x2343c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x2343C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2343C4u;
        // 0x2343c8: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2343c4) {
            ctx->pc = 0x234428u;
            goto label_234428;
        }
    }
    ctx->pc = 0x2343CCu;
    // 0x2343cc: 0xc11bf1e  jal         func_46FC78
    ctx->pc = 0x2343CCu;
    SET_GPR_U32(ctx, 31, 0x2343D4u);
    ctx->pc = 0x2343D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2343CCu;
    // 0x2343d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC78u, 0x2343CCu, 0x2343D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2343D4u;
label_2343d4:
    // 0x2343d4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x2343d4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2343d8: 0xc193ec6  jal         func_64FB18
    ctx->pc = 0x2343D8u;
    SET_GPR_U32(ctx, 31, 0x2343E0u);
    ctx->pc = 0x2343DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2343D8u;
    // 0x2343dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x64FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x64FB18u, 0x2343D8u, 0x2343E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2343E0u;
label_2343e0:
    // 0x2343e0: 0x8fa60000  lw          $a2, 0x0($sp)
    ctx->pc = 0x2343e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2343e4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x2343e4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x2343e8: 0x24a5b460  addiu       $a1, $a1, -0x4BA0
    ctx->pc = 0x2343e8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947936));
    // 0x2343ec: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x2343ECu;
    SET_GPR_U32(ctx, 31, 0x2343F4u);
    ctx->pc = 0x2343F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2343ECu;
    // 0x2343f0: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x2343ECu, 0x2343F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2343F4u;
label_2343f4:
    // 0x2343f4: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x2343f4u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x2343f8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x2343f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2343fc: 0xc11bf26  jal         func_46FC98
    ctx->pc = 0x2343FCu;
    SET_GPR_U32(ctx, 31, 0x234404u);
    ctx->pc = 0x234400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2343FCu;
    // 0x234400: 0x2610b480  addiu       $s0, $s0, -0x4B80 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947968));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46FC98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46FC98u, 0x2343FCu, 0x234404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234404u;
label_234404:
    // 0x234404: 0xc11be70  jal         func_46F9C0
    ctx->pc = 0x234404u;
    SET_GPR_U32(ctx, 31, 0x23440Cu);
    ctx->pc = 0x234408u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234404u;
    // 0x234408: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F9C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F9C0u, 0x234404u, 0x23440Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23440Cu;
label_23440c:
    // 0x23440c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x23440cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234410: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x234410u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234414: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x234414u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x234418: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x234418u;
    SET_GPR_U32(ctx, 31, 0x234420u);
    ctx->pc = 0x23441Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x234418u;
    // 0x23441c: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x234418u, 0x234420u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x234420u;
label_234420:
    // 0x234420: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x234420u;
    {
        const bool branch_taken_0x234420 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x234424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x234420u;
        // 0x234424: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x234420) {
            ctx->pc = 0x23448Cu;
            goto label_23448c;
        }
    }
    ctx->pc = 0x234428u;
label_234428:
    // 0x234428: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x234428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x23442c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x23442cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x234430: 0x244795c0  addiu       $a3, $v0, -0x6A40
    ctx->pc = 0x234430u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940096));
    // 0x234434: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x234434u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x234438: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x234438u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x23443c: 0x80e50008  lb          $a1, 0x8($a3)
    ctx->pc = 0x23443cu;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x1495C8u));
    // 0x234440: 0xb2030007  sdl         $v1, 0x7($s0)
    ctx->pc = 0x234440u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234444: 0xb6030000  sdr         $v1, 0x0($s0)
    ctx->pc = 0x234444u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x234448: 0xa2050008  sb          $a1, 0x8($s0)
    ctx->pc = 0x234448u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8), (uint8_t)GPR_U32(ctx, 5));
    // 0x23444c: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x23444cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x234450: 0x2487b468  addiu       $a3, $a0, -0x4B98
    ctx->pc = 0x234450u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 4294947944));
    // 0x234454: 0x80e20000  lb          $v0, 0x0($a3)
    ctx->pc = 0x234454u;
    SET_GPR_S32(ctx, 2, (int8_t)FAST_READ8(0x90B468u));
    // 0x234458: 0x80e50001  lb          $a1, 0x1($a3)
    ctx->pc = 0x234458u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B469u));
    // 0x23445c: 0xa2420000  sb          $v0, 0x0($s2)
    ctx->pc = 0x23445cu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x234460: 0xa2450001  sb          $a1, 0x1($s2)
    ctx->pc = 0x234460u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 1), (uint8_t)GPR_U32(ctx, 5));
    // 0x234464: 0x2466b488  addiu       $a2, $v1, -0x4B78
    ctx->pc = 0x234464u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 4294947976));
    // 0x234468: 0x88c20003  lwl         $v0, 0x3($a2)
    ctx->pc = 0x234468u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x23446c: 0x98c20000  lwr         $v0, 0x0($a2)
    ctx->pc = 0x23446cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x234470: 0x80c40004  lb          $a0, 0x4($a2)
    ctx->pc = 0x234470u;
    SET_GPR_S32(ctx, 4, (int8_t)FAST_READ8(0x90B48Cu));
    // 0x234474: 0x80c50005  lb          $a1, 0x5($a2)
    ctx->pc = 0x234474u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x90B48Du));
    // 0x234478: 0xaa620003  swl         $v0, 0x3($s3)
    ctx->pc = 0x234478u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x23447c: 0xba620000  swr         $v0, 0x0($s3)
    ctx->pc = 0x23447cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 19), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x234480: 0xa2640004  sb          $a0, 0x4($s3)
    ctx->pc = 0x234480u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 4), (uint8_t)GPR_U32(ctx, 4));
    // 0x234484: 0xa2650005  sb          $a1, 0x5($s3)
    ctx->pc = 0x234484u;
    WRITE8(ADD32(GPR_U32(ctx, 19), 5), (uint8_t)GPR_U32(ctx, 5));
    // 0x234488: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x234488u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_23448c:
    // 0x23448c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x23448cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x234490: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x234490u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x234494: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x234494u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x234498: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x234498u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23449c: 0x3e00008  jr          $ra
    ctx->pc = 0x23449Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2344A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23449Cu;
        // 0x2344a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23449Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2344A4u;
    // 0x2344a4: 0x0  nop
    ctx->pc = 0x2344a4u;
    // NOP
}
