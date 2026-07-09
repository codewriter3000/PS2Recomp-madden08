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

// Function: sub_0076C718
// Address: 0x76c718 - 0x76c828
void sub_0076C718_0x76c718(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0076C718_0x76c718");
#endif

    switch (ctx->pc) {
        case 0x76c748u: goto label_76c748;
        case 0x76c75cu: goto label_76c75c;
        case 0x76c770u: goto label_76c770;
        case 0x76c784u: goto label_76c784;
        case 0x76c798u: goto label_76c798;
        case 0x76c7a4u: goto label_76c7a4;
        default: break;
    }

    ctx->pc = 0x76c718u;

    // 0x76c718: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x76c718u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x76c71c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x76c71cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x76c720: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x76c720u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x76c724: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x76c724u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c728: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x76c728u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x76c72c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x76c72cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x76c730: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x76c730u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c734: 0x240882d  daddu       $s1, $s2, $zero
    ctx->pc = 0x76c734u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c738: 0x92020f8d  lbu         $v0, 0xF8D($s0)
    ctx->pc = 0x76c738u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3981)));
    // 0x76c73c: 0xa2880a  movz        $s1, $a1, $v0
    ctx->pc = 0x76c73cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 5));
    // 0x76c740: 0xc203faa  jal         func_80FEA8
    ctx->pc = 0x76C740u;
    SET_GPR_U32(ctx, 31, 0x76C748u);
    ctx->pc = 0x76C744u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C740u;
    // 0x76c744: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80FEA8u, 0x76C740u, 0x76C748u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C748u;
label_76c748:
    // 0x76c748: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76c748u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c74c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76c74cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c750: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x76c750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c754: 0xc1db19e  jal         func_76C678
    ctx->pc = 0x76C754u;
    SET_GPR_U32(ctx, 31, 0x76C75Cu);
    ctx->pc = 0x76C758u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C754u;
    // 0x76c758: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C678u, 0x76C754u, 0x76C75Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C75Cu;
label_76c75c:
    // 0x76c75c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76c75cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c760: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76c760u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c764: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x76c764u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c768: 0xc1db19e  jal         func_76C678
    ctx->pc = 0x76C768u;
    SET_GPR_U32(ctx, 31, 0x76C770u);
    ctx->pc = 0x76C76Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C768u;
    // 0x76c76c: 0x24070002  addiu       $a3, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C678u, 0x76C768u, 0x76C770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C770u;
label_76c770:
    // 0x76c770: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76c770u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c774: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76c774u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c778: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x76c778u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c77c: 0xc1db19e  jal         func_76C678
    ctx->pc = 0x76C77Cu;
    SET_GPR_U32(ctx, 31, 0x76C784u);
    ctx->pc = 0x76C780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C77Cu;
    // 0x76c780: 0x24070003  addiu       $a3, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C678u, 0x76C77Cu, 0x76C784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C784u;
label_76c784:
    // 0x76c784: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x76c784u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c788: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x76c788u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c78c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x76c78cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c790: 0xc1db19e  jal         func_76C678
    ctx->pc = 0x76C790u;
    SET_GPR_U32(ctx, 31, 0x76C798u);
    ctx->pc = 0x76C794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C790u;
    // 0x76c794: 0x24070004  addiu       $a3, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76C678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76C678u, 0x76C790u, 0x76C798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C798u;
label_76c798:
    // 0x76c798: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x76c798u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c79c: 0xc204004  jal         func_810010
    ctx->pc = 0x76C79Cu;
    SET_GPR_U32(ctx, 31, 0x76C7A4u);
    ctx->pc = 0x76C7A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C79Cu;
    // 0x76c7a0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x810010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x810010u, 0x76C79Cu, 0x76C7A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C7A4u;
label_76c7a4:
    // 0x76c7a4: 0x92020f8d  lbu         $v0, 0xF8D($s0)
    ctx->pc = 0x76c7a4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 3981)));
    // 0x76c7a8: 0x14400019  bnez        $v0, . + 4 + (0x19 << 2)
    ctx->pc = 0x76C7A8u;
    {
        const bool branch_taken_0x76c7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x76C7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C7A8u;
        // 0x76c7ac: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x76c7a8) {
            ctx->pc = 0x76C810u;
            goto label_76c810;
        }
    }
    ctx->pc = 0x76C7B0u;
    // 0x76c7b0: 0x6a220007  ldl         $v0, 0x7($s1)
    ctx->pc = 0x76c7b0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x76c7b4: 0x6e220000  ldr         $v0, 0x0($s1)
    ctx->pc = 0x76c7b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x76c7b8: 0x6a23000f  ldl         $v1, 0xF($s1)
    ctx->pc = 0x76c7b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x76c7bc: 0x6e230008  ldr         $v1, 0x8($s1)
    ctx->pc = 0x76c7bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x76c7c0: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x76c7c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c7c4: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x76c7c4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c7c8: 0xb3a3000f  sdl         $v1, 0xF($sp)
    ctx->pc = 0x76c7c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c7cc: 0xb7a30008  sdr         $v1, 0x8($sp)
    ctx->pc = 0x76c7ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c7d0: 0x6a420007  ldl         $v0, 0x7($s2)
    ctx->pc = 0x76c7d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x76c7d4: 0x6e420000  ldr         $v0, 0x0($s2)
    ctx->pc = 0x76c7d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x76c7d8: 0x6a43000f  ldl         $v1, 0xF($s2)
    ctx->pc = 0x76c7d8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x76c7dc: 0x6e430008  ldr         $v1, 0x8($s2)
    ctx->pc = 0x76c7dcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x76c7e0: 0xb2220007  sdl         $v0, 0x7($s1)
    ctx->pc = 0x76c7e0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c7e4: 0xb6220000  sdr         $v0, 0x0($s1)
    ctx->pc = 0x76c7e4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c7e8: 0xb223000f  sdl         $v1, 0xF($s1)
    ctx->pc = 0x76c7e8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c7ec: 0xb6230008  sdr         $v1, 0x8($s1)
    ctx->pc = 0x76c7ecu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c7f0: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x76c7f0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x76c7f4: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x76c7f4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x76c7f8: 0x6ba3000f  ldl         $v1, 0xF($sp)
    ctx->pc = 0x76c7f8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x76c7fc: 0x6fa30008  ldr         $v1, 0x8($sp)
    ctx->pc = 0x76c7fcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x76c800: 0xb2420007  sdl         $v0, 0x7($s2)
    ctx->pc = 0x76c800u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c804: 0xb6420000  sdr         $v0, 0x0($s2)
    ctx->pc = 0x76c804u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c808: 0xb243000f  sdl         $v1, 0xF($s2)
    ctx->pc = 0x76c808u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x76c80c: 0xb6430008  sdr         $v1, 0x8($s2)
    ctx->pc = 0x76c80cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 18), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
label_76c810:
    // 0x76c810: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x76c810u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x76c814: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x76c814u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x76c818: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x76c818u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x76c81c: 0x3e00008  jr          $ra
    ctx->pc = 0x76C81Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C81Cu;
        // 0x76c820: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C81Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C824u;
    // 0x76c824: 0x0  nop
    ctx->pc = 0x76c824u;
    // NOP
}
