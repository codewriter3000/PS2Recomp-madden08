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

// Function: FUN_00491788
// Address: 0x491788 - 0x491868
void FUN_00491788_0x491788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00491788_0x491788");
#endif

    switch (ctx->pc) {
        case 0x4917b0u: goto label_4917b0;
        case 0x491828u: goto label_491828;
        default: break;
    }

    ctx->pc = 0x491788u;

    // 0x491788: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x491788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x49178c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x49178cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x491790: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x491790u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x491794: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x491794u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x491798: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x491798u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49179c: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x49179cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x4917a0: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x4917a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x4917a4: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x4917a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x4917a8: 0xc12688e  jal         func_49A238
    ctx->pc = 0x4917A8u;
    SET_GPR_U32(ctx, 31, 0x4917B0u);
    ctx->pc = 0x4917ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4917A8u;
    // 0x4917ac: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x49A238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A238u, 0x4917A8u, 0x4917B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4917B0u;
label_4917b0:
    // 0x4917b0: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x4917b0u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4917b4: 0x96130014  lhu         $s3, 0x14($s0)
    ctx->pc = 0x4917b4u;
    SET_GPR_U32(ctx, 19, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x4917b8: 0x96110008  lhu         $s1, 0x8($s0)
    ctx->pc = 0x4917b8u;
    SET_GPR_U32(ctx, 17, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x4917bc: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x4917bcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x4917c0: 0x960f000a  lhu         $t7, 0xA($s0)
    ctx->pc = 0x4917c0u;
    SET_GPR_U32(ctx, 15, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x4917c4: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x4917c4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x4917c8: 0x960e000c  lhu         $t6, 0xC($s0)
    ctx->pc = 0x4917c8u;
    SET_GPR_U32(ctx, 14, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x4917cc: 0x3c05008b  lui         $a1, 0x8B
    ctx->pc = 0x4917ccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)139 << 16));
    // 0x4917d0: 0x960d000e  lhu         $t5, 0xE($s0)
    ctx->pc = 0x4917d0u;
    SET_GPR_U32(ctx, 13, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 14)));
    // 0x4917d4: 0x24a5d4e8  addiu       $a1, $a1, -0x2B18
    ctx->pc = 0x4917d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956264));
    // 0x4917d8: 0x960c0010  lhu         $t4, 0x10($s0)
    ctx->pc = 0x4917d8u;
    SET_GPR_U32(ctx, 12, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x4917dc: 0x27a40050  addiu       $a0, $sp, 0x50
    ctx->pc = 0x4917dcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x4917e0: 0x96020012  lhu         $v0, 0x12($s0)
    ctx->pc = 0x4917e0u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x4917e4: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x4917e4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x4917e8: 0x96080000  lhu         $t0, 0x0($s0)
    ctx->pc = 0x4917e8u;
    SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x4917ec: 0x96090002  lhu         $t1, 0x2($s0)
    ctx->pc = 0x4917ecu;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x4917f0: 0x960a0004  lhu         $t2, 0x4($s0)
    ctx->pc = 0x4917f0u;
    SET_GPR_U32(ctx, 10, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x4917f4: 0x960b0006  lhu         $t3, 0x6($s0)
    ctx->pc = 0x4917f4u;
    SET_GPR_U32(ctx, 11, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 6)));
    // 0x4917f8: 0xafa30048  sw          $v1, 0x48($sp)
    ctx->pc = 0x4917f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 3));
    // 0x4917fc: 0xafb10000  sw          $s1, 0x0($sp)
    ctx->pc = 0x4917fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 17));
    // 0x491800: 0xafb30030  sw          $s3, 0x30($sp)
    ctx->pc = 0x491800u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 19));
    // 0x491804: 0xafaf0008  sw          $t7, 0x8($sp)
    ctx->pc = 0x491804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 15));
    // 0x491808: 0xafae0010  sw          $t6, 0x10($sp)
    ctx->pc = 0x491808u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 14));
    // 0x49180c: 0xafad0018  sw          $t5, 0x18($sp)
    ctx->pc = 0x49180cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 13));
    // 0x491810: 0xafac0020  sw          $t4, 0x20($sp)
    ctx->pc = 0x491810u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 12));
    // 0x491814: 0xafa20028  sw          $v0, 0x28($sp)
    ctx->pc = 0x491814u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 2));
    // 0x491818: 0xafa00040  sw          $zero, 0x40($sp)
    ctx->pc = 0x491818u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    // 0x49181c: 0xa7a00044  sh          $zero, 0x44($sp)
    ctx->pc = 0x49181cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 68), (uint16_t)GPR_U32(ctx, 0));
    // 0x491820: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x491820u;
    SET_GPR_U32(ctx, 31, 0x491828u);
    ctx->pc = 0x491824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x491820u;
    // 0x491824: 0xafa0004c  sw          $zero, 0x4C($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 76), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x491820u, 0x491828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x491828u;
label_491828:
    // 0x491828: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x491828u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x49182c: 0x6ba30047  ldl         $v1, 0x47($sp)
    ctx->pc = 0x49182cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 71); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x491830: 0x6fa30040  ldr         $v1, 0x40($sp)
    ctx->pc = 0x491830u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 64); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x491834: 0x6ba4004f  ldl         $a0, 0x4F($sp)
    ctx->pc = 0x491834u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 79); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x491838: 0x6fa40048  ldr         $a0, 0x48($sp)
    ctx->pc = 0x491838u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 72); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x49183c: 0xb2430007  sdl         $v1, 0x7($s2)
    ctx->pc = 0x49183cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x491840: 0xb6430000  sdr         $v1, 0x0($s2)
    ctx->pc = 0x491840u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x491844: 0xb244000f  sdl         $a0, 0xF($s2)
    ctx->pc = 0x491844u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x491848: 0xb6440008  sdr         $a0, 0x8($s2)
    ctx->pc = 0x491848u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x49184c: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x49184cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x491850: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x491850u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x491854: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x491854u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x491858: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x491858u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x49185c: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x49185cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x491860: 0x3e00008  jr          $ra
    ctx->pc = 0x491860u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x491864u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x491860u;
        // 0x491864: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x491860u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x491868u;
}
