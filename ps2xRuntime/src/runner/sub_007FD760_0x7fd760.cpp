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

// Function: sub_007FD760
// Address: 0x7fd760 - 0x7fd8b8
void sub_007FD760_0x7fd760(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007FD760_0x7fd760");
#endif

    switch (ctx->pc) {
        case 0x7fd820u: goto label_7fd820;
        case 0x7fd83cu: goto label_7fd83c;
        case 0x7fd86cu: goto label_7fd86c;
        case 0x7fd888u: goto label_7fd888;
        default: break;
    }

    ctx->pc = 0x7fd760u;

    // 0x7fd760: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7fd760u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7fd764: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x7fd764u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x7fd768: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7fd768u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7fd76c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7fd76cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7fd770: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7fd770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd774: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7fd774u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7fd778: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x7fd778u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd77c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7fd77cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7fd780: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7fd780u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd784: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7fd784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7fd788: 0x8e710000  lw          $s1, 0x0($s3)
    ctx->pc = 0x7fd788u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x7fd78c: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x7fd78cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7fd790: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x7fd790u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7fd794: 0x6a25000f  ldl         $a1, 0xF($s1)
    ctx->pc = 0x7fd794u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x7fd798: 0x6e250008  ldr         $a1, 0x8($s1)
    ctx->pc = 0x7fd798u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x7fd79c: 0x6a260017  ldl         $a2, 0x17($s1)
    ctx->pc = 0x7fd79cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7fd7a0: 0x6e260010  ldr         $a2, 0x10($s1)
    ctx->pc = 0x7fd7a0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7fd7a4: 0x6a27001f  ldl         $a3, 0x1F($s1)
    ctx->pc = 0x7fd7a4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x7fd7a8: 0x6e270018  ldr         $a3, 0x18($s1)
    ctx->pc = 0x7fd7a8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x7fd7ac: 0xb2020007  sdl         $v0, 0x7($s0)
    ctx->pc = 0x7fd7acu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd7b0: 0xb6020000  sdr         $v0, 0x0($s0)
    ctx->pc = 0x7fd7b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd7b4: 0xb205000f  sdl         $a1, 0xF($s0)
    ctx->pc = 0x7fd7b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd7b8: 0xb6050008  sdr         $a1, 0x8($s0)
    ctx->pc = 0x7fd7b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd7bc: 0xb2060017  sdl         $a2, 0x17($s0)
    ctx->pc = 0x7fd7bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd7c0: 0xb6060010  sdr         $a2, 0x10($s0)
    ctx->pc = 0x7fd7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd7c4: 0xb207001f  sdl         $a3, 0x1F($s0)
    ctx->pc = 0x7fd7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd7c8: 0xb6070018  sdr         $a3, 0x18($s0)
    ctx->pc = 0x7fd7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd7cc: 0x6a220027  ldl         $v0, 0x27($s1)
    ctx->pc = 0x7fd7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7fd7d0: 0x6e220020  ldr         $v0, 0x20($s1)
    ctx->pc = 0x7fd7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7fd7d4: 0xb2020027  sdl         $v0, 0x27($s0)
    ctx->pc = 0x7fd7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd7d8: 0xb6020020  sdr         $v0, 0x20($s0)
    ctx->pc = 0x7fd7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7fd7dc: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7fd7dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7fd7e0: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7FD7E0u;
    {
        const bool branch_taken_0x7fd7e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x7FD7E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD7E0u;
        // 0x7fd7e4: 0x26310028  addiu       $s1, $s1, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd7e0) {
            ctx->pc = 0x7FD7F0u;
            goto label_7fd7f0;
        }
    }
    ctx->pc = 0x7FD7E8u;
    // 0x7fd7e8: 0x9c82001c  lwu         $v0, 0x1C($a0)
    ctx->pc = 0x7fd7e8u;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7fd7ec: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x7fd7ecu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_7fd7f0:
    // 0x7fd7f0: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7fd7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x7fd7f4: 0x54430004  bnel        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7FD7F4u;
    {
        const bool branch_taken_0x7fd7f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x7fd7f4) {
            ctx->pc = 0x7FD7F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD7F4u;
            // 0x7fd7f8: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD808u;
            goto label_7fd808;
        }
    }
    ctx->pc = 0x7FD7FCu;
    // 0x7fd7fc: 0x9c82001c  lwu         $v0, 0x1C($a0)
    ctx->pc = 0x7fd7fcu;
    SET_GPR_U32(ctx, 2, READ32(ADD32(GPR_U32(ctx, 4), 28)));
    // 0x7fd800: 0xae02001c  sw          $v0, 0x1C($s0)
    ctx->pc = 0x7fd800u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
    // 0x7fd804: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7fd804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7fd808:
    // 0x7fd808: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fd808u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fd80c: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x7FD80Cu;
    {
        const bool branch_taken_0x7fd80c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7FD810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD80Cu;
        // 0x7fd810: 0x8f84205c  lw          $a0, 0x205C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7fd80c) {
            ctx->pc = 0x7FD844u;
            goto label_7fd844;
        }
    }
    ctx->pc = 0x7FD814u;
    // 0x7fd814: 0x26060008  addiu       $a2, $s0, 0x8
    ctx->pc = 0x7fd814u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7fd818: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x7FD818u;
    SET_GPR_U32(ctx, 31, 0x7FD820u);
    ctx->pc = 0x7FD81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD818u;
    // 0x7fd81c: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FD818u, 0x7FD820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD820u;
label_7fd820:
    // 0x7fd820: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fd820u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd824: 0x56400008  bnel        $s2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FD824u;
    {
        const bool branch_taken_0x7fd824 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fd824) {
            ctx->pc = 0x7FD828u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD824u;
            // 0x7fd828: 0x8e020010  lw          $v0, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD848u;
            goto label_7fd848;
        }
    }
    ctx->pc = 0x7FD82Cu;
    // 0x7fd82c: 0x8e040008  lw          $a0, 0x8($s0)
    ctx->pc = 0x7fd82cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x7fd830: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7fd830u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd834: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7FD834u;
    SET_GPR_U32(ctx, 31, 0x7FD83Cu);
    ctx->pc = 0x7FD838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD834u;
    // 0x7fd838: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7FD834u, 0x7FD83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD83Cu;
label_7fd83c:
    // 0x7fd83c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x7fd83cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7fd840: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x7fd840u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
label_7fd844:
    // 0x7fd844: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7fd844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7fd848:
    // 0x7fd848: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x7fd848u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7fd84c: 0x50400011  beql        $v0, $zero, . + 4 + (0x11 << 2)
    ctx->pc = 0x7FD84Cu;
    {
        const bool branch_taken_0x7fd84c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7fd84c) {
            ctx->pc = 0x7FD850u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD84Cu;
            // 0x7fd850: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD894u;
            goto label_7fd894;
        }
    }
    ctx->pc = 0x7FD854u;
    // 0x7fd854: 0x5640000f  bnel        $s2, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x7FD854u;
    {
        const bool branch_taken_0x7fd854 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fd854) {
            ctx->pc = 0x7FD858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD854u;
            // 0x7fd858: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD894u;
            goto label_7fd894;
        }
    }
    ctx->pc = 0x7FD85Cu;
    // 0x7fd85c: 0x8f84205c  lw          $a0, 0x205C($gp)
    ctx->pc = 0x7fd85cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8284)));
    // 0x7fd860: 0x26060018  addiu       $a2, $s0, 0x18
    ctx->pc = 0x7fd860u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x7fd864: 0xc1fdd66  jal         func_7F7598
    ctx->pc = 0x7FD864u;
    SET_GPR_U32(ctx, 31, 0x7FD86Cu);
    ctx->pc = 0x7FD868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD864u;
    // 0x7fd868: 0x8e050014  lw          $a1, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F7598u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F7598u, 0x7FD864u, 0x7FD86Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD86Cu;
label_7fd86c:
    // 0x7fd86c: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x7fd86cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd870: 0x56400008  bnel        $s2, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x7FD870u;
    {
        const bool branch_taken_0x7fd870 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x7fd870) {
            ctx->pc = 0x7FD874u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7FD870u;
            // 0x7fd874: 0xae710000  sw          $s1, 0x0($s3) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7FD894u;
            goto label_7fd894;
        }
    }
    ctx->pc = 0x7FD878u;
    // 0x7fd878: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x7fd878u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x7fd87c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7fd87cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd880: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7FD880u;
    SET_GPR_U32(ctx, 31, 0x7FD888u);
    ctx->pc = 0x7FD884u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7FD880u;
    // 0x7fd884: 0x8e060014  lw          $a2, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7FD880u, 0x7FD888u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7FD888u;
label_7fd888:
    // 0x7fd888: 0x8e030014  lw          $v1, 0x14($s0)
    ctx->pc = 0x7fd888u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x7fd88c: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x7fd88cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7fd890: 0xae710000  sw          $s1, 0x0($s3)
    ctx->pc = 0x7fd890u;
    WRITE32(ADD32(GPR_U32(ctx, 19), 0), GPR_U32(ctx, 17));
label_7fd894:
    // 0x7fd894: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x7fd894u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7fd898: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7fd898u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7fd89c: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7fd89cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7fd8a0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7fd8a0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7fd8a4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7fd8a4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7fd8a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7fd8a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7fd8ac: 0x3e00008  jr          $ra
    ctx->pc = 0x7FD8ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7FD8B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7FD8ACu;
        // 0x7fd8b0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7FD8ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7FD8B4u;
    // 0x7fd8b4: 0x0  nop
    ctx->pc = 0x7fd8b4u;
    // NOP
}
