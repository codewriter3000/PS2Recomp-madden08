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

// Function: sub_0022C3A0
// Address: 0x22c3a0 - 0x22c518
void sub_0022C3A0_0x22c3a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022C3A0_0x22c3a0");
#endif

    switch (ctx->pc) {
        case 0x22c410u: goto label_22c410;
        case 0x22c46cu: goto label_22c46c;
        case 0x22c488u: goto label_22c488;
        case 0x22c4b8u: goto label_22c4b8;
        case 0x22c4ccu: goto label_22c4cc;
        case 0x22c4e4u: goto label_22c4e4;
        case 0x22c4f4u: goto label_22c4f4;
        default: break;
    }

    ctx->pc = 0x22c3a0u;

    // 0x22c3a0: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x22c3a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x22c3a4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x22c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x22c3a8: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x22c3a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x22c3ac: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x22c3acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x22c3b0: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x22c3b0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x22c3b4: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x22c3b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x22c3b8: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x22c3b8u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x22c3bc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x22c3bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x22c3c0: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x22c3c0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c3c4: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x22c3c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x22c3c8: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x22c3c8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c3cc: 0x24497480  addiu       $t1, $v0, 0x7480
    ctx->pc = 0x22c3ccu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 29824));
    // 0x22c3d0: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x22c3d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x22c3d4: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x22c3d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x22c3d8: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x22c3d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x22c3dc: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x22c3dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x22c3e0: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x22c3e0u;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x14748Cu));
    // 0x22c3e4: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x22c3e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22c3e8: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x22c3e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x22c3ec: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x22c3ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22c3f0: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x22c3f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x22c3f4: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x22c3f4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x22c3f8: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x22c3f8u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x14748Du));
    // 0x22c3fc: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x22c3fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x22c400: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x22c400u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x22c404: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x22c404u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c408: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x22C408u;
    SET_GPR_U32(ctx, 31, 0x22C410u);
    ctx->pc = 0x22C40Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C408u;
    // 0x22c40c: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x22C408u, 0x22C410u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C410u;
label_22c410:
    // 0x22c410: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x22c410u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x22c414: 0x9783db2e  lhu         $v1, -0x24D2($gp)
    ctx->pc = 0x22c414u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294957870)));
    // 0x22c418: 0xafa20024  sw          $v0, 0x24($sp)
    ctx->pc = 0x22c418u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 36), GPR_U32(ctx, 2));
    // 0x22c41c: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x22c41cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x22c420: 0x1060002c  beqz        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x22C420u;
    {
        const bool branch_taken_0x22c420 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C420u;
        // 0x22c424: 0xafa0002c  sw          $zero, 0x2C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 44), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c420) {
            ctx->pc = 0x22C4D4u;
            goto label_22c4d4;
        }
    }
    ctx->pc = 0x22C428u;
    // 0x22c428: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x22c428u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x22c42c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x22c42cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x22c430: 0x24464738  addiu       $a2, $v0, 0x4738
    ctx->pc = 0x22c430u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 18232));
    // 0x22c434: 0x12030019  beq         $s0, $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x22C434u;
    {
        const bool branch_taken_0x22c434 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 3));
        ctx->pc = 0x22C438u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C434u;
        // 0x22c438: 0xa4d10004  sh          $s1, 0x4($a2) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c434) {
            ctx->pc = 0x22C49Cu;
            goto label_22c49c;
        }
    }
    ctx->pc = 0x22C43Cu;
    // 0x22c43c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22c43cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22c440: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x22c440u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x22c444: 0x244294e0  addiu       $v0, $v0, -0x6B20
    ctx->pc = 0x22c444u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939872));
    // 0x22c448: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c448u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c44c: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x22c44cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x22c450: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22c450u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c454: 0x8e070000  lw          $a3, 0x0($s0)
    ctx->pc = 0x22c454u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22c458: 0x24a57490  addiu       $a1, $a1, 0x7490
    ctx->pc = 0x22c458u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29840));
    // 0x22c45c: 0x27a80020  addiu       $t0, $sp, 0x20
    ctx->pc = 0x22c45cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x22c460: 0x27a90024  addiu       $t1, $sp, 0x24
    ctx->pc = 0x22c460u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 36));
    // 0x22c464: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C464u;
    SET_GPR_U32(ctx, 31, 0x22C46Cu);
    ctx->pc = 0x22C468u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C464u;
    // 0x22c468: 0x27aa0028  addiu       $t2, $sp, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C464u, 0x22C46Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C46Cu;
label_22c46c:
    // 0x22c46c: 0x3c02534f  lui         $v0, 0x534F
    ctx->pc = 0x22c46cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21327 << 16));
    // 0x22c470: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x22c470u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x22c474: 0x34425050  ori         $v0, $v0, 0x5050
    ctx->pc = 0x22c474u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20560);
    // 0x22c478: 0x14620005  bne         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x22C478u;
    {
        const bool branch_taken_0x22c478 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x22C47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C478u;
        // 0x22c47c: 0x8fa40020  lw          $a0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c478) {
            ctx->pc = 0x22C490u;
            goto label_22c490;
        }
    }
    ctx->pc = 0x22C480u;
    // 0x22c480: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x22C480u;
    SET_GPR_U32(ctx, 31, 0x22C488u);
    ctx->pc = 0x22C484u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C480u;
    // 0x22c484: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x22C480u, 0x22C488u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C488u;
label_22c488:
    // 0x22c488: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x22C488u;
    {
        const bool branch_taken_0x22c488 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C48Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C488u;
        // 0x22c48c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c488) {
            ctx->pc = 0x22C4E8u;
            goto label_22c4e8;
        }
    }
    ctx->pc = 0x22C490u;
label_22c490:
    // 0x22c490: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c490u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c494: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x22C494u;
    {
        const bool branch_taken_0x22c494 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C498u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C494u;
        // 0x22c498: 0x80302d  daddu       $a2, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c494) {
            ctx->pc = 0x22C4C0u;
            goto label_22c4c0;
        }
    }
    ctx->pc = 0x22C49Cu;
label_22c49c:
    // 0x22c49c: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x22c49cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x22c4a0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22c4a0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22c4a4: 0x8c4794e4  lw          $a3, -0x6B1C($v0)
    ctx->pc = 0x22c4a4u;
    SET_GPR_S32(ctx, 7, (int32_t)FAST_READ32(0x1494E4u));
    // 0x22c4a8: 0x24a574d0  addiu       $a1, $a1, 0x74D0
    ctx->pc = 0x22c4a8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29904));
    // 0x22c4ac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22c4acu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4b0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22C4B0u;
    SET_GPR_U32(ctx, 31, 0x22C4B8u);
    ctx->pc = 0x22C4B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C4B0u;
    // 0x22c4b4: 0x27a8002c  addiu       $t0, $sp, 0x2C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 44));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22C4B0u, 0x22C4B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4B8u;
label_22c4b8:
    // 0x22c4b8: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c4b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c4bc: 0x8fa6002c  lw          $a2, 0x2C($sp)
    ctx->pc = 0x22c4bcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 44)));
label_22c4c0:
    // 0x22c4c0: 0x24a5b2b0  addiu       $a1, $a1, -0x4D50
    ctx->pc = 0x22c4c0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947504));
    // 0x22c4c4: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22C4C4u;
    SET_GPR_U32(ctx, 31, 0x22C4CCu);
    ctx->pc = 0x22C4C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C4C4u;
    // 0x22c4c8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22C4C4u, 0x22C4CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4CCu;
label_22c4cc:
    // 0x22c4cc: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x22C4CCu;
    {
        const bool branch_taken_0x22c4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x22C4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C4CCu;
        // 0x22c4d0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22c4cc) {
            ctx->pc = 0x22C4E8u;
            goto label_22c4e8;
        }
    }
    ctx->pc = 0x22C4D4u;
label_22c4d4:
    // 0x22c4d4: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x22c4d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x22c4d8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22c4d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4dc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x22C4DCu;
    SET_GPR_U32(ctx, 31, 0x22C4E4u);
    ctx->pc = 0x22C4E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C4DCu;
    // 0x22c4e0: 0x24a5b278  addiu       $a1, $a1, -0x4D88 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294947448));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x22C4DCu, 0x22C4E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4E4u;
label_22c4e4:
    // 0x22c4e4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x22c4e4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_22c4e8:
    // 0x22c4e8: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x22c4e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4ec: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x22C4ECu;
    SET_GPR_U32(ctx, 31, 0x22C4F4u);
    ctx->pc = 0x22C4F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22C4ECu;
    // 0x22c4f0: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x22C4ECu, 0x22C4F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22C4F4u;
label_22c4f4:
    // 0x22c4f4: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x22c4f4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x22c4f8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x22c4f8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22c4fc: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x22c4fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x22c500: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x22c500u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x22c504: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x22c504u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x22c508: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x22c508u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22c50c: 0x3e00008  jr          $ra
    ctx->pc = 0x22C50Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22C510u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22C50Cu;
        // 0x22c510: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22C50Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22C514u;
    // 0x22c514: 0x0  nop
    ctx->pc = 0x22c514u;
    // NOP
}
