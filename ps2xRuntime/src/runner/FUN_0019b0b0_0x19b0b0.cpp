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

// Function: FUN_0019b0b0
// Address: 0x19b0b0 - 0x19b1c0
void FUN_0019b0b0_0x19b0b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019b0b0_0x19b0b0");
#endif

    switch (ctx->pc) {
        case 0x19b108u: goto label_19b108;
        case 0x19b120u: goto label_19b120;
        case 0x19b134u: goto label_19b134;
        case 0x19b150u: goto label_19b150;
        case 0x19b16cu: goto label_19b16c;
        default: break;
    }

    ctx->pc = 0x19b0b0u;

    // 0x19b0b0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x19b0b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x19b0b4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19b0b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19b0b8: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x19b0b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x19b0bc: 0x24a57638  addiu       $a1, $a1, 0x7638
    ctx->pc = 0x19b0bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30264));
    // 0x19b0c0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x19b0c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x19b0c4: 0x3a0802d  daddu       $s0, $sp, $zero
    ctx->pc = 0x19b0c4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b0c8: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x19b0c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x19b0cc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x19b0ccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b0d0: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x19b0d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x19b0d4: 0x240903e0  addiu       $t1, $zero, 0x3E0
    ctx->pc = 0x19b0d4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 992));
    // 0x19b0d8: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x19b0d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x19b0dc: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x19b0dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x19b0e0: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x19b0e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x19b0e4: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x19b0e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x19b0e8: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x19b0e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19b0ec: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x19b0ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19b0f0: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x19b0f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19b0f4: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x19b0f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19b0f8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b0f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b0fc: 0x27a60010  addiu       $a2, $sp, 0x10
    ctx->pc = 0x19b0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x19b100: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B100u;
    SET_GPR_U32(ctx, 31, 0x19B108u);
    ctx->pc = 0x19B104u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B100u;
    // 0x19b104: 0x27a70014  addiu       $a3, $sp, 0x14 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B100u, 0x19B108u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B108u;
label_19b108:
    // 0x19b108: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19b108u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b10c: 0x54600026  bnel        $v1, $zero, . + 4 + (0x26 << 2)
    ctx->pc = 0x19B10Cu;
    {
        const bool branch_taken_0x19b10c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x19b10c) {
            ctx->pc = 0x19B110u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B10Cu;
            // 0x19b110: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B1A8u;
            goto label_19b1a8;
        }
    }
    ctx->pc = 0x19B114u;
    // 0x19b114: 0x3c120011  lui         $s2, 0x11
    ctx->pc = 0x19b114u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)17 << 16));
    // 0x19b118: 0x3c110011  lui         $s1, 0x11
    ctx->pc = 0x19b118u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)17 << 16));
    // 0x19b11c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b11cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_19b120:
    // 0x19b120: 0x264576d8  addiu       $a1, $s2, 0x76D8
    ctx->pc = 0x19b120u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 18), 30424));
    // 0x19b124: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x19b124u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b128: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x19b128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x19b12c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B12Cu;
    SET_GPR_U32(ctx, 31, 0x19B134u);
    ctx->pc = 0x19B130u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B12Cu;
    // 0x19b130: 0x27a8001c  addiu       $t0, $sp, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B12Cu, 0x19B134u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B134u;
label_19b134:
    // 0x19b134: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19b134u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b138: 0x1460000f  bnez        $v1, . + 4 + (0xF << 2)
    ctx->pc = 0x19B138u;
    {
        const bool branch_taken_0x19b138 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B138u;
        // 0x19b13c: 0x8fa40018  lw          $a0, 0x18($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 24)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b138) {
            ctx->pc = 0x19B178u;
            goto label_19b178;
        }
    }
    ctx->pc = 0x19B140u;
    // 0x19b140: 0x27a70020  addiu       $a3, $sp, 0x20
    ctx->pc = 0x19b140u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x19b144: 0x8fa50010  lw          $a1, 0x10($sp)
    ctx->pc = 0x19b144u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x19b148: 0xc066be4  jal         func_19AF90
    ctx->pc = 0x19B148u;
    SET_GPR_U32(ctx, 31, 0x19B150u);
    ctx->pc = 0x19B14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B148u;
    // 0x19b14c: 0x8fa60014  lw          $a2, 0x14($sp) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AF90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AF90u, 0x19B148u, 0x19B150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B150u;
label_19b150:
    // 0x19b150: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19b150u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b154: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B154u;
    {
        const bool branch_taken_0x19b154 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19B158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B154u;
        // 0x19b158: 0x8fa60020  lw          $a2, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b154) {
            ctx->pc = 0x19B178u;
            goto label_19b178;
        }
    }
    ctx->pc = 0x19B15Cu;
    // 0x19b15c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19b15cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b160: 0x8fa7001c  lw          $a3, 0x1C($sp)
    ctx->pc = 0x19b160u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 28)));
    // 0x19b164: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19B164u;
    SET_GPR_U32(ctx, 31, 0x19B16Cu);
    ctx->pc = 0x19B168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19B164u;
    // 0x19b168: 0x26257708  addiu       $a1, $s1, 0x7708 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 30472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19B164u, 0x19B16Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19B16Cu;
label_19b16c:
    // 0x19b16c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19b16cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b170: 0x1060ffeb  beqz        $v1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x19B170u;
    {
        const bool branch_taken_0x19b170 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B170u;
        // 0x19b174: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b170) {
            ctx->pc = 0x19B120u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19b120;
        }
    }
    ctx->pc = 0x19B178u;
label_19b178:
    // 0x19b178: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19B178u;
    {
        const bool branch_taken_0x19b178 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19B17Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B178u;
        // 0x19b17c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b178) {
            ctx->pc = 0x19B19Cu;
            goto label_19b19c;
        }
    }
    ctx->pc = 0x19B180u;
    // 0x19b180: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x19b180u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x19b184: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19B184u;
    {
        const bool branch_taken_0x19b184 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B184u;
        // 0x19b188: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b184) {
            ctx->pc = 0x19B19Cu;
            goto label_19b19c;
        }
    }
    ctx->pc = 0x19B18Cu;
    // 0x19b18c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B18Cu;
    {
        const bool branch_taken_0x19b18c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B18Cu;
        // 0x19b190: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19b18c) {
            ctx->pc = 0x19B19Cu;
            goto label_19b19c;
        }
    }
    ctx->pc = 0x19B194u;
    // 0x19b194: 0x54620003  bnel        $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19B194u;
    {
        const bool branch_taken_0x19b194 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x19b194) {
            ctx->pc = 0x19B198u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19B194u;
            // 0x19b198: 0x4180b  movn        $v1, $zero, $a0 (Delay Slot)
            if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19B1A4u;
            goto label_19b1a4;
        }
    }
    ctx->pc = 0x19B19Cu;
label_19b19c:
    // 0x19b19c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x19b19cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19b1a0: 0x4180b  movn        $v1, $zero, $a0
    ctx->pc = 0x19b1a0u;
    if (GPR_U64(ctx, 4) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 0));
label_19b1a4:
    // 0x19b1a4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x19b1a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_19b1a8:
    // 0x19b1a8: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x19b1a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19b1ac: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x19b1acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x19b1b0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x19b1b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x19b1b4: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x19b1b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x19b1b8: 0x3e00008  jr          $ra
    ctx->pc = 0x19B1B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19B1BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19B1B8u;
        // 0x19b1bc: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19B1B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19B1C0u;
}
