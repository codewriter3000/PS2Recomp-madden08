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

// Function: sub_0077D918
// Address: 0x77d918 - 0x77da18
void sub_0077D918_0x77d918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0077D918_0x77d918");
#endif

    switch (ctx->pc) {
        case 0x77d954u: goto label_77d954;
        case 0x77d970u: goto label_77d970;
        case 0x77d980u: goto label_77d980;
        case 0x77d9a8u: goto label_77d9a8;
        case 0x77d9c4u: goto label_77d9c4;
        case 0x77d9d4u: goto label_77d9d4;
        case 0x77d9e0u: goto label_77d9e0;
        case 0x77d9f0u: goto label_77d9f0;
        case 0x77d9fcu: goto label_77d9fc;
        default: break;
    }

    ctx->pc = 0x77d918u;

    // 0x77d918: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x77d918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x77d91c: 0x30c600ff  andi        $a2, $a2, 0xFF
    ctx->pc = 0x77d91cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)255);
    // 0x77d920: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x77d920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x77d924: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x77d924u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x77d928: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x77d928u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d92c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x77d92cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x77d930: 0x30b100ff  andi        $s1, $a1, 0xFF
    ctx->pc = 0x77d930u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x77d934: 0x12200009  beqz        $s1, . + 4 + (0x9 << 2)
    ctx->pc = 0x77D934u;
    {
        const bool branch_taken_0x77d934 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D938u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D934u;
        // 0x77d938: 0xe7b40040  swc1        $f20, 0x40($sp) (Delay Slot)
        { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d934) {
            ctx->pc = 0x77D95Cu;
            goto label_77d95c;
        }
    }
    ctx->pc = 0x77D93Cu;
    // 0x77d93c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
    ctx->pc = 0x77D93Cu;
    {
        const bool branch_taken_0x77d93c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x77d93c) {
            ctx->pc = 0x77D95Cu;
            goto label_77d95c;
        }
    }
    ctx->pc = 0x77D944u;
    // 0x77d944: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x77d944u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x77d948: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x77d948u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x77d94c: 0xc2062c6  jal         func_818B18
    ctx->pc = 0x77D94Cu;
    SET_GPR_U32(ctx, 31, 0x77D954u);
    ctx->pc = 0x77D950u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D94Cu;
    // 0x77d950: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B18u, 0x77D94Cu, 0x77D954u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D954u;
label_77d954:
    // 0x77d954: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x77D954u;
    {
        const bool branch_taken_0x77d954 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D954u;
        // 0x77d958: 0x8f84826c  lw          $a0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d954) {
            ctx->pc = 0x77D978u;
            goto label_77d978;
        }
    }
    ctx->pc = 0x77D95Cu;
label_77d95c:
    // 0x77d95c: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x77d95cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x77d960: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x77d960u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x77d964: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77d964u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d968: 0xc2062c6  jal         func_818B18
    ctx->pc = 0x77D968u;
    SET_GPR_U32(ctx, 31, 0x77D970u);
    ctx->pc = 0x77D96Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D968u;
    // 0x77d96c: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B18u, 0x77D968u, 0x77D970u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D970u;
label_77d970:
    // 0x77d970: 0x3c040090  lui         $a0, 0x90
    ctx->pc = 0x77d970u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)144 << 16));
    // 0x77d974: 0x8c8459dc  lw          $a0, 0x59DC($a0)
    ctx->pc = 0x77d974u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x9059DCu));
label_77d978:
    // 0x77d978: 0xc11bc3a  jal         func_46F0E8
    ctx->pc = 0x77D978u;
    SET_GPR_U32(ctx, 31, 0x77D980u);
    ctx->pc = 0x77D97Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D978u;
    // 0x77d97c: 0x24050004  addiu       $a1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46F0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46F0E8u, 0x77D978u, 0x77D980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D980u;
label_77d980:
    // 0x77d980: 0x10400010  beqz        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x77D980u;
    {
        const bool branch_taken_0x77d980 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D980u;
        // 0x77d984: 0x8f82826c  lw          $v0, -0x7D94($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935148)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d980) {
            ctx->pc = 0x77D9C4u;
            goto label_77d9c4;
        }
    }
    ctx->pc = 0x77D988u;
    // 0x77d988: 0x68430143  ldl         $v1, 0x143($v0)
    ctx->pc = 0x77d988u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 323); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x77d98c: 0x6c43013c  ldr         $v1, 0x13C($v0)
    ctx->pc = 0x77d98cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 316); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x77d990: 0x8c440144  lw          $a0, 0x144($v0)
    ctx->pc = 0x77d990u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 324)));
    // 0x77d994: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x77d994u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77d998: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x77d998u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x77d99c: 0xafa40008  sw          $a0, 0x8($sp)
    ctx->pc = 0x77d99cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 4));
    // 0x77d9a0: 0xc1ecbda  jal         func_7B2F68
    ctx->pc = 0x77D9A0u;
    SET_GPR_U32(ctx, 31, 0x77D9A8u);
    ctx->pc = 0x7B2F68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B2F68u, 0x77D9A0u, 0x77D9A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D9A8u;
label_77d9a8:
    // 0x77d9a8: 0xc7ac0000  lwc1        $f12, 0x0($sp)
    ctx->pc = 0x77d9a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x77d9ac: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x77d9acu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d9b0: 0xc7ad0004  lwc1        $f13, 0x4($sp)
    ctx->pc = 0x77d9b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x77d9b4: 0x4600a3c6  mov.s       $f15, $f20
    ctx->pc = 0x77d9b4u;
    ctx->f[15] = FPU_MOV_S(ctx->f[20]);
    // 0x77d9b8: 0xc7ae0008  lwc1        $f14, 0x8($sp)
    ctx->pc = 0x77d9b8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    // 0x77d9bc: 0xc2061f2  jal         func_8187C8
    ctx->pc = 0x77D9BCu;
    SET_GPR_U32(ctx, 31, 0x77D9C4u);
    ctx->pc = 0x77D9C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D9BCu;
    // 0x77d9c0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8187C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8187C8u, 0x77D9BCu, 0x77D9C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D9C4u;
label_77d9c4:
    // 0x77d9c4: 0x12200008  beqz        $s1, . + 4 + (0x8 << 2)
    ctx->pc = 0x77D9C4u;
    {
        const bool branch_taken_0x77d9c4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D9C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D9C4u;
        // 0x77d9c8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d9c4) {
            ctx->pc = 0x77D9E8u;
            goto label_77d9e8;
        }
    }
    ctx->pc = 0x77D9CCu;
    // 0x77d9cc: 0xc205f2c  jal         func_817CB0
    ctx->pc = 0x77D9CCu;
    SET_GPR_U32(ctx, 31, 0x77D9D4u);
    ctx->pc = 0x77D9D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D9CCu;
    // 0x77d9d0: 0x2405100a  addiu       $a1, $zero, 0x100A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CB0u, 0x77D9CCu, 0x77D9D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D9D4u;
label_77d9d4:
    // 0x77d9d4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77d9d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d9d8: 0xc2061dc  jal         func_818770
    ctx->pc = 0x77D9D8u;
    SET_GPR_U32(ctx, 31, 0x77D9E0u);
    ctx->pc = 0x77D9DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D9D8u;
    // 0x77d9dc: 0x24050016  addiu       $a1, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x77D9D8u, 0x77D9E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D9E0u;
label_77d9e0:
    // 0x77d9e0: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x77D9E0u;
    {
        const bool branch_taken_0x77d9e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x77D9E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77D9E0u;
        // 0x77d9e4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x77d9e0) {
            ctx->pc = 0x77DA00u;
            goto label_77da00;
        }
    }
    ctx->pc = 0x77D9E8u;
label_77d9e8:
    // 0x77d9e8: 0xc205f38  jal         func_817CE0
    ctx->pc = 0x77D9E8u;
    SET_GPR_U32(ctx, 31, 0x77D9F0u);
    ctx->pc = 0x77D9ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D9E8u;
    // 0x77d9ec: 0x2405100a  addiu       $a1, $zero, 0x100A (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4106));
    ctx->in_delay_slot = false;
    ctx->pc = 0x817CE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x817CE0u, 0x77D9E8u, 0x77D9F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D9F0u;
label_77d9f0:
    // 0x77d9f0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x77d9f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x77d9f4: 0xc2061dc  jal         func_818770
    ctx->pc = 0x77D9F4u;
    SET_GPR_U32(ctx, 31, 0x77D9FCu);
    ctx->pc = 0x77D9F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x77D9F4u;
    // 0x77d9f8: 0x2405000d  addiu       $a1, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818770u, 0x77D9F4u, 0x77D9FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x77D9FCu;
label_77d9fc:
    // 0x77d9fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x77d9fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_77da00:
    // 0x77da00: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x77da00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x77da04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x77da04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x77da08: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x77da08u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x77da0c: 0x3e00008  jr          $ra
    ctx->pc = 0x77DA0Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x77DA10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x77DA0Cu;
        // 0x77da10: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x77DA0Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x77DA14u;
    // 0x77da14: 0x0  nop
    ctx->pc = 0x77da14u;
    // NOP
}
