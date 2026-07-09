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

// Function: sub_0026A738
// Address: 0x26a738 - 0x26a858
void sub_0026A738_0x26a738(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026A738_0x26a738");
#endif

    switch (ctx->pc) {
        case 0x26a79cu: goto label_26a79c;
        case 0x26a7f4u: goto label_26a7f4;
        case 0x26a83cu: goto label_26a83c;
        default: break;
    }

    ctx->pc = 0x26a738u;

    // 0x26a738: 0x27bdff10  addiu       $sp, $sp, -0xF0
    ctx->pc = 0x26a738u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967056));
    // 0x26a73c: 0x7fb000e0  sq          $s0, 0xE0($sp)
    ctx->pc = 0x26a73cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 16));
    // 0x26a740: 0x7fb100d0  sq          $s1, 0xD0($sp)
    ctx->pc = 0x26a740u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 17));
    // 0x26a744: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x26a744u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a748: 0x7fb200c0  sq          $s2, 0xC0($sp)
    ctx->pc = 0x26a748u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 192), GPR_VEC(ctx, 18));
    // 0x26a74c: 0x27b10030  addiu       $s1, $sp, 0x30
    ctx->pc = 0x26a74cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x26a750: 0xffbf00b0  sd          $ra, 0xB0($sp)
    ctx->pc = 0x26a750u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 176), GPR_U64(ctx, 31));
    // 0x26a754: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x26a754u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x26a758: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x26a758u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x26a75c: 0x68a3000f  ldl         $v1, 0xF($a1)
    ctx->pc = 0x26a75cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x26a760: 0x6ca30008  ldr         $v1, 0x8($a1)
    ctx->pc = 0x26a760u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x26a764: 0xb3a20037  sdl         $v0, 0x37($sp)
    ctx->pc = 0x26a764u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 55); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26a768: 0xb7a20030  sdr         $v0, 0x30($sp)
    ctx->pc = 0x26a768u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 48); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26a76c: 0xb3a3003f  sdl         $v1, 0x3F($sp)
    ctx->pc = 0x26a76cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 63); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26a770: 0xb7a30038  sdr         $v1, 0x38($sp)
    ctx->pc = 0x26a770u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 56); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x26a774: 0xafa00080  sw          $zero, 0x80($sp)
    ctx->pc = 0x26a774u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 0));
    // 0x26a778: 0xafa00084  sw          $zero, 0x84($sp)
    ctx->pc = 0x26a778u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 132), GPR_U32(ctx, 0));
    // 0x26a77c: 0xafa00088  sw          $zero, 0x88($sp)
    ctx->pc = 0x26a77cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 0));
    // 0x26a780: 0xafa0008c  sw          $zero, 0x8C($sp)
    ctx->pc = 0x26a780u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 140), GPR_U32(ctx, 0));
    // 0x26a784: 0xafa00090  sw          $zero, 0x90($sp)
    ctx->pc = 0x26a784u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 0));
    // 0x26a788: 0xafa00094  sw          $zero, 0x94($sp)
    ctx->pc = 0x26a788u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 148), GPR_U32(ctx, 0));
    // 0x26a78c: 0xafa00098  sw          $zero, 0x98($sp)
    ctx->pc = 0x26a78cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 0));
    // 0x26a790: 0xafa0009c  sw          $zero, 0x9C($sp)
    ctx->pc = 0x26a790u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 156), GPR_U32(ctx, 0));
    // 0x26a794: 0xc09a768  jal         func_269DA0
    ctx->pc = 0x26A794u;
    SET_GPR_U32(ctx, 31, 0x26A79Cu);
    ctx->pc = 0x26A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A794u;
    // 0x26a798: 0xafa000a0  sw          $zero, 0xA0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x269DA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x269DA0u, 0x26A794u, 0x26A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A79Cu;
label_26a79c:
    // 0x26a79c: 0xa6300004  sh          $s0, 0x4($s1)
    ctx->pc = 0x26a79cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x26a7a0: 0x27a70098  addiu       $a3, $sp, 0x98
    ctx->pc = 0x26a7a0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 152));
    // 0x26a7a4: 0x27a8009c  addiu       $t0, $sp, 0x9C
    ctx->pc = 0x26a7a4u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 156));
    // 0x26a7a8: 0x27a900a0  addiu       $t1, $sp, 0xA0
    ctx->pc = 0x26a7a8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x26a7ac: 0x27b20040  addiu       $s2, $sp, 0x40
    ctx->pc = 0x26a7acu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x26a7b0: 0x27a30094  addiu       $v1, $sp, 0x94
    ctx->pc = 0x26a7b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 148));
    // 0x26a7b4: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x26a7b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x26a7b8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26a7b8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26a7bc: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x26a7bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x26a7c0: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26a7c0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a7c4: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x26a7c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x26a7c8: 0x24a5c2f8  addiu       $a1, $a1, -0x3D08
    ctx->pc = 0x26a7c8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951672));
    // 0x26a7cc: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x26a7ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a7d0: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x26a7d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x26a7d4: 0x27a70080  addiu       $a3, $sp, 0x80
    ctx->pc = 0x26a7d4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
    // 0x26a7d8: 0x27a80084  addiu       $t0, $sp, 0x84
    ctx->pc = 0x26a7d8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 132));
    // 0x26a7dc: 0x27a90088  addiu       $t1, $sp, 0x88
    ctx->pc = 0x26a7dcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 136));
    // 0x26a7e0: 0x27aa008c  addiu       $t2, $sp, 0x8C
    ctx->pc = 0x26a7e0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 140));
    // 0x26a7e4: 0x27ab0090  addiu       $t3, $sp, 0x90
    ctx->pc = 0x26a7e4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
    // 0x26a7e8: 0xafb20020  sw          $s2, 0x20($sp)
    ctx->pc = 0x26a7e8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 18));
    // 0x26a7ec: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A7ECu;
    SET_GPR_U32(ctx, 31, 0x26A7F4u);
    ctx->pc = 0x26A7F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A7ECu;
    // 0x26a7f0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A7ECu, 0x26A7F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A7F4u;
label_26a7f4:
    // 0x26a7f4: 0x8fac0098  lw          $t4, 0x98($sp)
    ctx->pc = 0x26a7f4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 152)));
    // 0x26a7f8: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26a7f8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26a7fc: 0x8fa3009c  lw          $v1, 0x9C($sp)
    ctx->pc = 0x26a7fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 156)));
    // 0x26a800: 0x24a5c3b8  addiu       $a1, $a1, -0x3C48
    ctx->pc = 0x26a800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951864));
    // 0x26a804: 0x8fa200a0  lw          $v0, 0xA0($sp)
    ctx->pc = 0x26a804u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x26a808: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26a808u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26a80c: 0x8fa60080  lw          $a2, 0x80($sp)
    ctx->pc = 0x26a80cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x26a810: 0x8fa70084  lw          $a3, 0x84($sp)
    ctx->pc = 0x26a810u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 132)));
    // 0x26a814: 0x8fa80088  lw          $t0, 0x88($sp)
    ctx->pc = 0x26a814u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 136)));
    // 0x26a818: 0x8fa9008c  lw          $t1, 0x8C($sp)
    ctx->pc = 0x26a818u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 140)));
    // 0x26a81c: 0x8faa0090  lw          $t2, 0x90($sp)
    ctx->pc = 0x26a81cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x26a820: 0x8fab0094  lw          $t3, 0x94($sp)
    ctx->pc = 0x26a820u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 148)));
    // 0x26a824: 0xafb20018  sw          $s2, 0x18($sp)
    ctx->pc = 0x26a824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 18));
    // 0x26a828: 0xafb00020  sw          $s0, 0x20($sp)
    ctx->pc = 0x26a828u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 16));
    // 0x26a82c: 0xafac0000  sw          $t4, 0x0($sp)
    ctx->pc = 0x26a82cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 12));
    // 0x26a830: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x26a830u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x26a834: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26A834u;
    SET_GPR_U32(ctx, 31, 0x26A83Cu);
    ctx->pc = 0x26A838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26A834u;
    // 0x26a838: 0xafa20010  sw          $v0, 0x10($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26A834u, 0x26A83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26A83Cu;
label_26a83c:
    // 0x26a83c: 0x7bb000e0  lq          $s0, 0xE0($sp)
    ctx->pc = 0x26a83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x26a840: 0x7bb100d0  lq          $s1, 0xD0($sp)
    ctx->pc = 0x26a840u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x26a844: 0x7bb200c0  lq          $s2, 0xC0($sp)
    ctx->pc = 0x26a844u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x26a848: 0xdfbf00b0  ld          $ra, 0xB0($sp)
    ctx->pc = 0x26a848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 176)));
    // 0x26a84c: 0x3e00008  jr          $ra
    ctx->pc = 0x26A84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26A84Cu;
        // 0x26a850: 0x27bd00f0  addiu       $sp, $sp, 0xF0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26A84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26A854u;
    // 0x26a854: 0x0  nop
    ctx->pc = 0x26a854u;
    // NOP
}
