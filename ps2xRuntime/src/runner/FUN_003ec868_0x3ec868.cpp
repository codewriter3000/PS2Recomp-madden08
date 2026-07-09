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

// Function: FUN_003ec868
// Address: 0x3ec868 - 0x3ec990
void FUN_003ec868_0x3ec868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ec868_0x3ec868");
#endif

    switch (ctx->pc) {
        case 0x3ec8a4u: goto label_3ec8a4;
        case 0x3ec8d8u: goto label_3ec8d8;
        default: break;
    }

    ctx->pc = 0x3ec868u;

    // 0x3ec868: 0x3c03656e  lui         $v1, 0x656E
    ctx->pc = 0x3ec868u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)25966 << 16));
    // 0x3ec86c: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ec86cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ec870: 0x34635553  ori         $v1, $v1, 0x5553
    ctx->pc = 0x3ec870u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)21843);
    // 0x3ec874: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ec874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ec878: 0xa5180b  movn        $v1, $a1, $a1
    ctx->pc = 0x3ec878u;
    if (GPR_U64(ctx, 5) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 5));
    // 0x3ec87c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x3ec87cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x3ec880: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ec880u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec884: 0x31402  srl         $v0, $v1, 16
    ctx->pc = 0x3ec884u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 3), 16));
    // 0x3ec888: 0xa6030004  sh          $v1, 0x4($s0)
    ctx->pc = 0x3ec888u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x3ec88c: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x3EC88Cu;
    {
        const bool branch_taken_0x3ec88c = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x3EC890u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC88Cu;
        // 0x3ec890: 0xa6020006  sh          $v0, 0x6($s0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 16), 6), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec88c) {
            ctx->pc = 0x3EC8A8u;
            goto label_3ec8a8;
        }
    }
    ctx->pc = 0x3EC894u;
    // 0x3ec894: 0x32400  sll         $a0, $v1, 16
    ctx->pc = 0x3ec894u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 16));
    // 0x3ec898: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x3ec898u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec89c: 0xc0fb068  jal         func_3EC1A0
    ctx->pc = 0x3EC89Cu;
    SET_GPR_U32(ctx, 31, 0x3EC8A4u);
    ctx->pc = 0x3EC8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EC89Cu;
    // 0x3ec8a0: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EC1A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EC1A0u, 0x3EC89Cu, 0x3EC8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EC8A4u;
label_3ec8a4:
    // 0x3ec8a4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3ec8a4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3ec8a8:
    // 0x3ec8a8: 0xae060008  sw          $a2, 0x8($s0)
    ctx->pc = 0x3ec8a8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 6));
    // 0x3ec8ac: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x3ec8acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x3ec8b0: 0x86050006  lh          $a1, 0x6($s0)
    ctx->pc = 0x3ec8b0u;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x3ec8b4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3ec8b4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ec8b8: 0x8c444c00  lw          $a0, 0x4C00($v0)
    ctx->pc = 0x3ec8b8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x894C00u));
    // 0x3ec8bc: 0x1085000b  beq         $a0, $a1, . + 4 + (0xB << 2)
    ctx->pc = 0x3EC8BCu;
    {
        const bool branch_taken_0x3ec8bc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 5));
        ctx->pc = 0x3EC8C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC8BCu;
        // 0x3ec8c0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec8bc) {
            ctx->pc = 0x3EC8ECu;
            goto label_3ec8ec;
        }
    }
    ctx->pc = 0x3EC8C4u;
    // 0x3ec8c4: 0x24027a7a  addiu       $v0, $zero, 0x7A7A
    ctx->pc = 0x3ec8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 31354));
    // 0x3ec8c8: 0x10820008  beq         $a0, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x3EC8C8u;
    {
        const bool branch_taken_0x3ec8c8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3EC8CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC8C8u;
        // 0x3ec8cc: 0x24077a7a  addiu       $a3, $zero, 0x7A7A (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 31354));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec8c8) {
            ctx->pc = 0x3EC8ECu;
            goto label_3ec8ec;
        }
    }
    ctx->pc = 0x3EC8D0u;
    // 0x3ec8d0: 0x24644c00  addiu       $a0, $v1, 0x4C00
    ctx->pc = 0x3ec8d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 19456));
    // 0x3ec8d4: 0x24840034  addiu       $a0, $a0, 0x34
    ctx->pc = 0x3ec8d4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
label_3ec8d8:
    // 0x3ec8d8: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x3ec8d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x3ec8dc: 0x10450003  beq         $v0, $a1, . + 4 + (0x3 << 2)
    ctx->pc = 0x3EC8DCu;
    {
        const bool branch_taken_0x3ec8dc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x3EC8E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC8DCu;
        // 0x3ec8e0: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec8dc) {
            ctx->pc = 0x3EC8ECu;
            goto label_3ec8ec;
        }
    }
    ctx->pc = 0x3EC8E4u;
    // 0x3ec8e4: 0x1447fffc  bne         $v0, $a3, . + 4 + (-0x4 << 2)
    ctx->pc = 0x3EC8E4u;
    {
        const bool branch_taken_0x3ec8e4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 7));
        ctx->pc = 0x3EC8E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC8E4u;
        // 0x3ec8e8: 0x24840034  addiu       $a0, $a0, 0x34 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 52));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ec8e4) {
            ctx->pc = 0x3EC8D8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ec8d8;
        }
    }
    ctx->pc = 0x3EC8ECu;
label_3ec8ec:
    // 0x3ec8ec: 0x24020034  addiu       $v0, $zero, 0x34
    ctx->pc = 0x3ec8ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x3ec8f0: 0x24634c00  addiu       $v1, $v1, 0x4C00
    ctx->pc = 0x3ec8f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 19456));
    // 0x3ec8f4: 0xc21018  mult        $v0, $a2, $v0
    ctx->pc = 0x3ec8f4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x3ec8f8: 0x3c04656e  lui         $a0, 0x656E
    ctx->pc = 0x3ec8f8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)25966 << 16));
    // 0x3ec8fc: 0x34844742  ori         $a0, $a0, 0x4742
    ctx->pc = 0x3ec8fcu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)18242);
    // 0x3ec900: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x3ec900u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x3ec904: 0x68430007  ldl         $v1, 0x7($v0)
    ctx->pc = 0x3ec904u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3ec908: 0x6c430000  ldr         $v1, 0x0($v0)
    ctx->pc = 0x3ec908u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3ec90c: 0x6845000f  ldl         $a1, 0xF($v0)
    ctx->pc = 0x3ec90cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3ec910: 0x6c450008  ldr         $a1, 0x8($v0)
    ctx->pc = 0x3ec910u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3ec914: 0x68460017  ldl         $a2, 0x17($v0)
    ctx->pc = 0x3ec914u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x3ec918: 0x6c460010  ldr         $a2, 0x10($v0)
    ctx->pc = 0x3ec918u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x3ec91c: 0x6847001f  ldl         $a3, 0x1F($v0)
    ctx->pc = 0x3ec91cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x3ec920: 0x6c470018  ldr         $a3, 0x18($v0)
    ctx->pc = 0x3ec920u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x3ec924: 0xb2030013  sdl         $v1, 0x13($s0)
    ctx->pc = 0x3ec924u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 19); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec928: 0xb603000c  sdr         $v1, 0xC($s0)
    ctx->pc = 0x3ec928u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 12); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec92c: 0xb205001b  sdl         $a1, 0x1B($s0)
    ctx->pc = 0x3ec92cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 27); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec930: 0xb6050014  sdr         $a1, 0x14($s0)
    ctx->pc = 0x3ec930u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 20); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec934: 0xb2060023  sdl         $a2, 0x23($s0)
    ctx->pc = 0x3ec934u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 35); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec938: 0xb606001c  sdr         $a2, 0x1C($s0)
    ctx->pc = 0x3ec938u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 28); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec93c: 0xb207002b  sdl         $a3, 0x2B($s0)
    ctx->pc = 0x3ec93cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 43); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec940: 0xb6070024  sdr         $a3, 0x24($s0)
    ctx->pc = 0x3ec940u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 36); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec944: 0x68430027  ldl         $v1, 0x27($v0)
    ctx->pc = 0x3ec944u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 39); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x3ec948: 0x6c430020  ldr         $v1, 0x20($v0)
    ctx->pc = 0x3ec948u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 32); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x3ec94c: 0x6845002f  ldl         $a1, 0x2F($v0)
    ctx->pc = 0x3ec94cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 47); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x3ec950: 0x6c450028  ldr         $a1, 0x28($v0)
    ctx->pc = 0x3ec950u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 40); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x3ec954: 0x8c460030  lw          $a2, 0x30($v0)
    ctx->pc = 0x3ec954u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x3ec958: 0xb2030033  sdl         $v1, 0x33($s0)
    ctx->pc = 0x3ec958u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 51); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec95c: 0xb603002c  sdr         $v1, 0x2C($s0)
    ctx->pc = 0x3ec95cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 44); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec960: 0xb205003b  sdl         $a1, 0x3B($s0)
    ctx->pc = 0x3ec960u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 59); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec964: 0xb6050034  sdr         $a1, 0x34($s0)
    ctx->pc = 0x3ec964u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 16), 52); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x3ec968: 0xae06003c  sw          $a2, 0x3C($s0)
    ctx->pc = 0x3ec968u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 60), GPR_U32(ctx, 6));
    // 0x3ec96c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x3ec96cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ec970: 0x54640004  bnel        $v1, $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3EC970u;
    {
        const bool branch_taken_0x3ec970 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x3ec970) {
            ctx->pc = 0x3EC974u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EC970u;
            // 0x3ec974: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EC984u;
            goto label_3ec984;
        }
    }
    ctx->pc = 0x3EC978u;
    // 0x3ec978: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3ec978u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3ec97c: 0xae020014  sw          $v0, 0x14($s0)
    ctx->pc = 0x3ec97cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 20), GPR_U32(ctx, 2));
    // 0x3ec980: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ec980u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3ec984:
    // 0x3ec984: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3ec984u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ec988: 0x3e00008  jr          $ra
    ctx->pc = 0x3EC988u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EC98Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EC988u;
        // 0x3ec98c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EC988u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EC990u;
}
