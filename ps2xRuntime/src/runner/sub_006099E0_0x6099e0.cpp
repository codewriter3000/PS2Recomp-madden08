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

// Function: sub_006099E0
// Address: 0x6099e0 - 0x609c80
void sub_006099E0_0x6099e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006099E0_0x6099e0");
#endif

    switch (ctx->pc) {
        case 0x6099f0u: goto label_6099f0;
        case 0x609a40u: goto label_609a40;
        case 0x609af0u: goto label_609af0;
        case 0x609b04u: goto label_609b04;
        case 0x609b14u: goto label_609b14;
        case 0x609bb8u: goto label_609bb8;
        case 0x609bd0u: goto label_609bd0;
        case 0x609c0cu: goto label_609c0c;
        case 0x609c40u: goto label_609c40;
        default: break;
    }

    ctx->pc = 0x6099e0u;

    // 0x6099e0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6099e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6099e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6099e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6099e8: 0xc181ad8  jal         func_606B60
    ctx->pc = 0x6099E8u;
    SET_GPR_U32(ctx, 31, 0x6099F0u);
    ctx->pc = 0x606B60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606B60u, 0x6099E8u, 0x6099F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6099F0u;
label_6099f0:
    // 0x6099f0: 0x8c420038  lw          $v0, 0x38($v0)
    ctx->pc = 0x6099f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x6099f4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6099f4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6099f8: 0x3e00008  jr          $ra
    ctx->pc = 0x6099F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6099FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6099F8u;
        // 0x6099fc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6099F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x609A00u;
    // 0x609a00: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x609a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x609a04: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x609a04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x609a08: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x609a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x609a0c: 0x100802d  daddu       $s0, $t0, $zero
    ctx->pc = 0x609a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609a10: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x609a10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x609a14: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x609a14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x609a18: 0x120902d  daddu       $s2, $t1, $zero
    ctx->pc = 0x609a18u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609a1c: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x609a1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x609a20: 0x30b3ffff  andi        $s3, $a1, 0xFFFF
    ctx->pc = 0x609a20u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x609a24: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x609a24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x609a28: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x609a28u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609a2c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x609a2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x609a30: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x609a30u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609a34: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x609a34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609a38: 0xc1ea97e  jal         func_7AA5F8
    ctx->pc = 0x609A38u;
    SET_GPR_U32(ctx, 31, 0x609A40u);
    ctx->pc = 0x609A3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609A38u;
    // 0x609a3c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA5F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA5F8u, 0x609A38u, 0x609A40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609A40u;
label_609a40:
    // 0x609a40: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x609a40u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609a44: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x609a44u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x609a48: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x609A48u;
    {
        const bool branch_taken_0x609a48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x609A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609A48u;
        // 0x609a4c: 0x8f825100  lw          $v0, 0x5100($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 20736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609a48) {
            ctx->pc = 0x609A64u;
            goto label_609a64;
        }
    }
    ctx->pc = 0x609A50u;
    // 0x609a50: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x609a50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x609a54: 0x1242002d  beq         $s2, $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x609A54u;
    {
        const bool branch_taken_0x609a54 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        if (branch_taken_0x609a54) {
            ctx->pc = 0x609B0Cu;
            goto label_609b0c;
        }
    }
    ctx->pc = 0x609A5Cu;
    // 0x609a5c: 0x1000007e  b           . + 4 + (0x7E << 2)
    ctx->pc = 0x609A5Cu;
    {
        const bool branch_taken_0x609a5c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x609A60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609A5Cu;
        // 0x609a60: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609a5c) {
            ctx->pc = 0x609C58u;
            goto label_609c58;
        }
    }
    ctx->pc = 0x609A64u;
label_609a64:
    // 0x609a64: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x609a64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609a68: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x609a68u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x609a6c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x609a6cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x609a70: 0x2a0282d  daddu       $a1, $s5, $zero
    ctx->pc = 0x609a70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609a74: 0x6843000b  ldl         $v1, 0xB($v0)
    ctx->pc = 0x609a74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 11); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x609a78: 0x6c430004  ldr         $v1, 0x4($v0)
    ctx->pc = 0x609a78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 4); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x609a7c: 0x68460013  ldl         $a2, 0x13($v0)
    ctx->pc = 0x609a7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x609a80: 0x6c46000c  ldr         $a2, 0xC($v0)
    ctx->pc = 0x609a80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x609a84: 0x6847001b  ldl         $a3, 0x1B($v0)
    ctx->pc = 0x609a84u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x609a88: 0x6c470014  ldr         $a3, 0x14($v0)
    ctx->pc = 0x609a88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x609a8c: 0x68480023  ldl         $t0, 0x23($v0)
    ctx->pc = 0x609a8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem << shift)); }
    // 0x609a90: 0x6c48001c  ldr         $t0, 0x1C($v0)
    ctx->pc = 0x609a90u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 8, (GPR_U64(ctx, 8) & keepMask) | (mem >> shift)); }
    // 0x609a94: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x609a94u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x609a98: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x609a98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x609a9c: 0xb226000f  sdl         $a2, 0xF($s1)
    ctx->pc = 0x609a9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x609aa0: 0xb6260008  sdr         $a2, 0x8($s1)
    ctx->pc = 0x609aa0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x609aa4: 0xb2270017  sdl         $a3, 0x17($s1)
    ctx->pc = 0x609aa4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x609aa8: 0xb6270010  sdr         $a3, 0x10($s1)
    ctx->pc = 0x609aa8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x609aac: 0xb228001f  sdl         $t0, 0x1F($s1)
    ctx->pc = 0x609aacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x609ab0: 0xb6280018  sdr         $t0, 0x18($s1)
    ctx->pc = 0x609ab0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 8); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x609ab4: 0x6843002b  ldl         $v1, 0x2B($v0)
    ctx->pc = 0x609ab4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x609ab8: 0x6c430024  ldr         $v1, 0x24($v0)
    ctx->pc = 0x609ab8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x609abc: 0xb2230027  sdl         $v1, 0x27($s1)
    ctx->pc = 0x609abcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x609ac0: 0xb6230020  sdr         $v1, 0x20($s1)
    ctx->pc = 0x609ac0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x609ac4: 0x200482d  daddu       $t1, $s0, $zero
    ctx->pc = 0x609ac4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609ac8: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x609ac8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609acc: 0x920703fd  lbu         $a3, 0x3FD($s0)
    ctx->pc = 0x609accu;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1021)));
    // 0x609ad0: 0x920603ff  lbu         $a2, 0x3FF($s0)
    ctx->pc = 0x609ad0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1023)));
    // 0x609ad4: 0x920303fc  lbu         $v1, 0x3FC($s0)
    ctx->pc = 0x609ad4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1020)));
    // 0x609ad8: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x609ad8u;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x609adc: 0x920203fe  lbu         $v0, 0x3FE($s0)
    ctx->pc = 0x609adcu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1022)));
    // 0x609ae0: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x609ae0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x609ae4: 0x673825  or          $a3, $v1, $a3
    ctx->pc = 0x609ae4u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) | GPR_U64(ctx, 7));
    // 0x609ae8: 0xc1e9684  jal         func_7A5A10
    ctx->pc = 0x609AE8u;
    SET_GPR_U32(ctx, 31, 0x609AF0u);
    ctx->pc = 0x609AECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609AE8u;
    // 0x609aec: 0x463025  or          $a2, $v0, $a2 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 2) | GPR_U64(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5A10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5A10u, 0x609AE8u, 0x609AF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609AF0u;
label_609af0:
    // 0x609af0: 0xae220020  sw          $v0, 0x20($s1)
    ctx->pc = 0x609af0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 32), GPR_U32(ctx, 2));
    // 0x609af4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x609af4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609af8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x609af8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x609afc: 0xc1ea9e2  jal         func_7AA788
    ctx->pc = 0x609AFCu;
    SET_GPR_U32(ctx, 31, 0x609B04u);
    ctx->pc = 0x609B00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609AFCu;
    // 0x609b00: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA788u, 0x609AFCu, 0x609B04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609B04u;
label_609b04:
    // 0x609b04: 0x10000054  b           . + 4 + (0x54 << 2)
    ctx->pc = 0x609B04u;
    {
        const bool branch_taken_0x609b04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x609B08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609B04u;
        // 0x609b08: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609b04) {
            ctx->pc = 0x609C58u;
            goto label_609c58;
        }
    }
    ctx->pc = 0x609B0Cu;
label_609b0c:
    // 0x609b0c: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x609B0Cu;
    SET_GPR_U32(ctx, 31, 0x609B14u);
    ctx->pc = 0x609B10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609B0Cu;
    // 0x609b10: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x609B0Cu, 0x609B14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609B14u;
label_609b14:
    // 0x609b14: 0x3042ffff  andi        $v0, $v0, 0xFFFF
    ctx->pc = 0x609b14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x609b18: 0x5453004f  bnel        $v0, $s3, . + 4 + (0x4F << 2)
    ctx->pc = 0x609B18u;
    {
        const bool branch_taken_0x609b18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x609b18) {
            ctx->pc = 0x609B1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609B18u;
            // 0x609b1c: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x609C58u;
            goto label_609c58;
        }
    }
    ctx->pc = 0x609B20u;
    // 0x609b20: 0xc6200004  lwc1        $f0, 0x4($s1)
    ctx->pc = 0x609b20u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x609b24: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x609b24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x609b28: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x609b28u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x609b2c: 0xc6210008  lwc1        $f1, 0x8($s1)
    ctx->pc = 0x609b2cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x609b30: 0x46020000  add.s       $f0, $f0, $f2
    ctx->pc = 0x609b30u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[2]);
    // 0x609b34: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x609b34u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609b38: 0x0  nop
    ctx->pc = 0x609b38u;
    // NOP
    // 0x609b3c: 0x4500000b  bc1f        . + 4 + (0xB << 2)
    ctx->pc = 0x609B3Cu;
    {
        const bool branch_taken_0x609b3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x609B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609B3Cu;
        // 0x609b40: 0xe6200004  swc1        $f0, 0x4($s1) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x609b3c) {
            ctx->pc = 0x609B6Cu;
            goto label_609b6c;
        }
    }
    ctx->pc = 0x609B44u;
    // 0x609b44: 0x8e0201c8  lw          $v0, 0x1C8($s0)
    ctx->pc = 0x609b44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 456)));
    // 0x609b48: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x609b48u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x609b4c: 0x8e240010  lw          $a0, 0x10($s1)
    ctx->pc = 0x609b4cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 16)));
    // 0x609b50: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x609b50u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x609b54: 0x8e050328  lw          $a1, 0x328($s0)
    ctx->pc = 0x609b54u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 808)));
    // 0x609b58: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x609b58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x609b5c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x609b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x609b60: 0xae0201c8  sw          $v0, 0x1C8($s0)
    ctx->pc = 0x609b60u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 456), GPR_U32(ctx, 2));
    // 0x609b64: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x609B64u;
    {
        const bool branch_taken_0x609b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x609B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609B64u;
        // 0x609b68: 0xaca20008  sw          $v0, 0x8($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609b64) {
            ctx->pc = 0x609B80u;
            goto label_609b80;
        }
    }
    ctx->pc = 0x609B6Cu;
label_609b6c:
    // 0x609b6c: 0x8e220020  lw          $v0, 0x20($s1)
    ctx->pc = 0x609b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x609b70: 0x2403007c  addiu       $v1, $zero, 0x7C
    ctx->pc = 0x609b70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
    // 0x609b74: 0x432018  mult        $a0, $v0, $v1
    ctx->pc = 0x609b74u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x609b78: 0x951021  addu        $v0, $a0, $s5
    ctx->pc = 0x609b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 21)));
    // 0x609b7c: 0xe442002c  swc1        $f2, 0x2C($v0)
    ctx->pc = 0x609b7cu;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 44), bits); }
label_609b80:
    // 0x609b80: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x609b80u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x609b84: 0xc620000c  lwc1        $f0, 0xC($s1)
    ctx->pc = 0x609b84u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x609b88: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x609b88u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609b8c: 0x0  nop
    ctx->pc = 0x609b8cu;
    // NOP
    // 0x609b90: 0x45000019  bc1f        . + 4 + (0x19 << 2)
    ctx->pc = 0x609B90u;
    {
        const bool branch_taken_0x609b90 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x609B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609B90u;
        // 0x609b94: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609b90) {
            ctx->pc = 0x609BF8u;
            goto label_609bf8;
        }
    }
    ctx->pc = 0x609B98u;
    // 0x609b98: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x609b98u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x609b9c: 0x260501b0  addiu       $a1, $s0, 0x1B0
    ctx->pc = 0x609b9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 432));
    // 0x609ba0: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x609ba0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x609ba4: 0xe7a10010  swc1        $f1, 0x10($sp)
    ctx->pc = 0x609ba4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
    // 0x609ba8: 0xc6200018  lwc1        $f0, 0x18($s1)
    ctx->pc = 0x609ba8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x609bac: 0xafa00018  sw          $zero, 0x18($sp)
    ctx->pc = 0x609bacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    // 0x609bb0: 0xc1fcef8  jal         func_7F3BE0
    ctx->pc = 0x609BB0u;
    SET_GPR_U32(ctx, 31, 0x609BB8u);
    ctx->pc = 0x609BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609BB0u;
    // 0x609bb4: 0xe7a00014  swc1        $f0, 0x14($sp) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3BE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3BE0u, 0x609BB0u, 0x609BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609BB8u;
label_609bb8:
    // 0x609bb8: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x609bb8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x609bbc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x609bbcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x609bc0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x609bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609bc4: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x609bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609bc8: 0xc18bccc  jal         func_62F330
    ctx->pc = 0x609BC8u;
    SET_GPR_U32(ctx, 31, 0x609BD0u);
    ctx->pc = 0x609BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609BC8u;
    // 0x609bcc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62F330u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62F330u, 0x609BC8u, 0x609BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609BD0u;
label_609bd0:
    // 0x609bd0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x609BD0u;
    {
        const bool branch_taken_0x609bd0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x609bd0) {
            ctx->pc = 0x609BD4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x609BD0u;
            // 0x609bd4: 0x92220024  lbu         $v0, 0x24($s1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x609BFCu;
            goto label_609bfc;
        }
    }
    ctx->pc = 0x609BD8u;
    // 0x609bd8: 0xc6210014  lwc1        $f1, 0x14($s1)
    ctx->pc = 0x609bd8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x609bdc: 0xc60001b0  lwc1        $f0, 0x1B0($s0)
    ctx->pc = 0x609bdcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x609be0: 0xc60201b4  lwc1        $f2, 0x1B4($s0)
    ctx->pc = 0x609be0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[2] = f; }
    // 0x609be4: 0x46010000  add.s       $f0, $f0, $f1
    ctx->pc = 0x609be4u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[1]);
    // 0x609be8: 0xe60001b0  swc1        $f0, 0x1B0($s0)
    ctx->pc = 0x609be8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 432), bits); }
    // 0x609bec: 0xc6210018  lwc1        $f1, 0x18($s1)
    ctx->pc = 0x609becu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x609bf0: 0x46011080  add.s       $f2, $f2, $f1
    ctx->pc = 0x609bf0u;
    ctx->f[2] = FPU_ADD_S(ctx->f[2], ctx->f[1]);
    // 0x609bf4: 0xe60201b4  swc1        $f2, 0x1B4($s0)
    ctx->pc = 0x609bf4u;
    { float f = ctx->f[2]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 436), bits); }
label_609bf8:
    // 0x609bf8: 0x92220024  lbu         $v0, 0x24($s1)
    ctx->pc = 0x609bf8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 36)));
label_609bfc:
    // 0x609bfc: 0x10400016  beqz        $v0, . + 4 + (0x16 << 2)
    ctx->pc = 0x609BFCu;
    {
        const bool branch_taken_0x609bfc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x609C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609BFCu;
        // 0x609c00: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609bfc) {
            ctx->pc = 0x609C58u;
            goto label_609c58;
        }
    }
    ctx->pc = 0x609C04u;
    // 0x609c04: 0xc182664  jal         func_609990
    ctx->pc = 0x609C04u;
    SET_GPR_U32(ctx, 31, 0x609C0Cu);
    ctx->pc = 0x609C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609C04u;
    // 0x609c08: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x609990u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x609990u, 0x609C04u, 0x609C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609C0Cu;
label_609c0c:
    // 0x609c0c: 0xc6210004  lwc1        $f1, 0x4($s1)
    ctx->pc = 0x609c0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 17), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x609c10: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x609c10u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x609c14: 0x0  nop
    ctx->pc = 0x609c14u;
    // NOP
    // 0x609c18: 0x4500000e  bc1f        . + 4 + (0xE << 2)
    ctx->pc = 0x609C18u;
    {
        const bool branch_taken_0x609c18 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x609C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609C18u;
        // 0x609c1c: 0x2402007c  addiu       $v0, $zero, 0x7C (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 124));
        ctx->in_delay_slot = false;
        if (branch_taken_0x609c18) {
            ctx->pc = 0x609C54u;
            goto label_609c54;
        }
    }
    ctx->pc = 0x609C20u;
    // 0x609c20: 0x8e300020  lw          $s0, 0x20($s1)
    ctx->pc = 0x609c20u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x609c24: 0x3c013f6a  lui         $at, 0x3F6A
    ctx->pc = 0x609c24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16234 << 16));
    // 0x609c28: 0x3421dcc5  ori         $at, $at, 0xDCC5
    ctx->pc = 0x609c28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)56517);
    // 0x609c2c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x609c2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x609c30: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x609c30u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x609c34: 0x758021  addu        $s0, $v1, $s5
    ctx->pc = 0x609c34u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 21)));
    // 0x609c38: 0xc1ea5a8  jal         func_7A96A0
    ctx->pc = 0x609C38u;
    SET_GPR_U32(ctx, 31, 0x609C40u);
    ctx->pc = 0x609C3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x609C38u;
    // 0x609c3c: 0x2604004c  addiu       $a0, $s0, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A96A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A96A0u, 0x609C38u, 0x609C40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x609C40u;
label_609c40:
    // 0x609c40: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x609c40u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x609c44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x609c44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x609c48: 0x0  nop
    ctx->pc = 0x609c48u;
    // NOP
    // 0x609c4c: 0xe600002c  swc1        $f0, 0x2C($s0)
    ctx->pc = 0x609c4cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 44), bits); }
    // 0x609c50: 0xa2200024  sb          $zero, 0x24($s1)
    ctx->pc = 0x609c50u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 36), (uint8_t)GPR_U32(ctx, 0));
label_609c54:
    // 0x609c54: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x609c54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_609c58:
    // 0x609c58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x609c58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x609c5c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x609c5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x609c60: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x609c60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x609c64: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x609c64u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x609c68: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x609c68u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x609c6c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x609c6cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x609c70: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x609c70u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x609c74: 0x3e00008  jr          $ra
    ctx->pc = 0x609C74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x609C78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x609C74u;
        // 0x609c78: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x609C74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x609C7Cu;
    // 0x609c7c: 0x0  nop
    ctx->pc = 0x609c7cu;
    // NOP
}
