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

// Function: FUN_0066a6d0
// Address: 0x66a6d0 - 0x66a890
void FUN_0066a6d0_0x66a6d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0066a6d0_0x66a6d0");
#endif

    switch (ctx->pc) {
        case 0x66a748u: goto label_66a748;
        case 0x66a774u: goto label_66a774;
        case 0x66a79cu: goto label_66a79c;
        case 0x66a7ccu: goto label_66a7cc;
        case 0x66a7f0u: goto label_66a7f0;
        case 0x66a824u: goto label_66a824;
        default: break;
    }

    ctx->pc = 0x66a6d0u;

    // 0x66a6d0: 0x27bdfe40  addiu       $sp, $sp, -0x1C0
    ctx->pc = 0x66a6d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966848));
    // 0x66a6d4: 0x7fb001b0  sq          $s0, 0x1B0($sp)
    ctx->pc = 0x66a6d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 432), GPR_VEC(ctx, 16));
    // 0x66a6d8: 0x7fb101a0  sq          $s1, 0x1A0($sp)
    ctx->pc = 0x66a6d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 416), GPR_VEC(ctx, 17));
    // 0x66a6dc: 0x27b00110  addiu       $s0, $sp, 0x110
    ctx->pc = 0x66a6dcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 272));
    // 0x66a6e0: 0x7fb20190  sq          $s2, 0x190($sp)
    ctx->pc = 0x66a6e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 400), GPR_VEC(ctx, 18));
    // 0x66a6e4: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x66a6e4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x66a6e8: 0x7fb30180  sq          $s3, 0x180($sp)
    ctx->pc = 0x66a6e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 384), GPR_VEC(ctx, 19));
    // 0x66a6ec: 0x27b2011c  addiu       $s2, $sp, 0x11C
    ctx->pc = 0x66a6ecu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 284));
    // 0x66a6f0: 0x7fb40170  sq          $s4, 0x170($sp)
    ctx->pc = 0x66a6f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 368), GPR_VEC(ctx, 20));
    // 0x66a6f4: 0x27b30118  addiu       $s3, $sp, 0x118
    ctx->pc = 0x66a6f4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 280));
    // 0x66a6f8: 0x7fb50160  sq          $s5, 0x160($sp)
    ctx->pc = 0x66a6f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 352), GPR_VEC(ctx, 21));
    // 0x66a6fc: 0x27b40114  addiu       $s4, $sp, 0x114
    ctx->pc = 0x66a6fcu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 29), 276));
    // 0x66a700: 0x7fb60150  sq          $s6, 0x150($sp)
    ctx->pc = 0x66a700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 336), GPR_VEC(ctx, 22));
    // 0x66a704: 0x27b5010c  addiu       $s5, $sp, 0x10C
    ctx->pc = 0x66a704u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 29), 268));
    // 0x66a708: 0x7fb70140  sq          $s7, 0x140($sp)
    ctx->pc = 0x66a708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 320), GPR_VEC(ctx, 23));
    // 0x66a70c: 0x27b60108  addiu       $s6, $sp, 0x108
    ctx->pc = 0x66a70cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 29), 264));
    // 0x66a710: 0x7fbe0130  sq          $fp, 0x130($sp)
    ctx->pc = 0x66a710u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 30));
    // 0x66a714: 0x27b70104  addiu       $s7, $sp, 0x104
    ctx->pc = 0x66a714u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 29), 260));
    // 0x66a718: 0xffbf0120  sd          $ra, 0x120($sp)
    ctx->pc = 0x66a718u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 288), GPR_U64(ctx, 31));
    // 0x66a71c: 0x3c1e008d  lui         $fp, 0x8D
    ctx->pc = 0x66a71cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)141 << 16));
    // 0x66a720: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x66a720u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x66a724: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x66a724u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x66a728: 0x6883000f  ldl         $v1, 0xF($a0)
    ctx->pc = 0x66a728u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x66a72c: 0x6c830008  ldr         $v1, 0x8($a0)
    ctx->pc = 0x66a72cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x66a730: 0xb3a20017  sdl         $v0, 0x17($sp)
    ctx->pc = 0x66a730u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x66a734: 0xb7a20010  sdr         $v0, 0x10($sp)
    ctx->pc = 0x66a734u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x66a738: 0xb3a3001f  sdl         $v1, 0x1F($sp)
    ctx->pc = 0x66a738u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x66a73c: 0xb7a30018  sdr         $v1, 0x18($sp)
    ctx->pc = 0x66a73cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x66a740: 0x3c02008d  lui         $v0, 0x8D
    ctx->pc = 0x66a740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
    // 0x66a744: 0x0  nop
    ctx->pc = 0x66a744u;
    // NOP
label_66a748:
    // 0x66a748: 0xafb30000  sw          $s3, 0x0($sp)
    ctx->pc = 0x66a748u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 19));
    // 0x66a74c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a74cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a750: 0xafb20008  sw          $s2, 0x8($sp)
    ctx->pc = 0x66a750u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 18));
    // 0x66a754: 0x24454150  addiu       $a1, $v0, 0x4150
    ctx->pc = 0x66a754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), 16720));
    // 0x66a758: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x66a758u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a75c: 0x2e0382d  daddu       $a3, $s7, $zero
    ctx->pc = 0x66a75cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 23) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a760: 0x2c0402d  daddu       $t0, $s6, $zero
    ctx->pc = 0x66a760u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a764: 0x2a0482d  daddu       $t1, $s5, $zero
    ctx->pc = 0x66a764u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a768: 0x200502d  daddu       $t2, $s0, $zero
    ctx->pc = 0x66a768u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a76c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A76Cu;
    SET_GPR_U32(ctx, 31, 0x66A774u);
    ctx->pc = 0x66A770u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A76Cu;
    // 0x66a770: 0x280582d  daddu       $t3, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A76Cu, 0x66A774u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A774u;
label_66a774:
    // 0x66a774: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66a774u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a778: 0x1460002d  bnez        $v1, . + 4 + (0x2D << 2)
    ctx->pc = 0x66A778u;
    {
        const bool branch_taken_0x66a778 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A778u;
        // 0x66a77c: 0x8fa20114  lw          $v0, 0x114($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 276)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a778) {
            ctx->pc = 0x66A830u;
            goto label_66a830;
        }
    }
    ctx->pc = 0x66A780u;
    // 0x66a780: 0x14400029  bnez        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x66A780u;
    {
        const bool branch_taken_0x66a780 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A780u;
        // 0x66a784: 0x8fa7010c  lw          $a3, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a780) {
            ctx->pc = 0x66A828u;
            goto label_66a828;
        }
    }
    ctx->pc = 0x66A788u;
    // 0x66a788: 0x3c03008d  lui         $v1, 0x8D
    ctx->pc = 0x66a788u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)141 << 16));
    // 0x66a78c: 0x24654210  addiu       $a1, $v1, 0x4210
    ctx->pc = 0x66a78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), 16912));
    // 0x66a790: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a790u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a794: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A794u;
    SET_GPR_U32(ctx, 31, 0x66A79Cu);
    ctx->pc = 0x66A798u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A794u;
    // 0x66a798: 0x27a60100  addiu       $a2, $sp, 0x100 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A794u, 0x66A79Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A79Cu;
label_66a79c:
    // 0x66a79c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66a79cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a7a0: 0x14600023  bnez        $v1, . + 4 + (0x23 << 2)
    ctx->pc = 0x66A7A0u;
    {
        const bool branch_taken_0x66a7a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A7A0u;
        // 0x66a7a4: 0x97a20100  lhu         $v0, 0x100($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 256)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a7a0) {
            ctx->pc = 0x66A830u;
            goto label_66a830;
        }
    }
    ctx->pc = 0x66A7A8u;
    // 0x66a7a8: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x66A7A8u;
    {
        const bool branch_taken_0x66a7a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A7ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A7A8u;
        // 0x66a7ac: 0x8fa40108  lw          $a0, 0x108($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a7a8) {
            ctx->pc = 0x66A828u;
            goto label_66a828;
        }
    }
    ctx->pc = 0x66A7B0u;
    // 0x66a7b0: 0x2c82000d  sltiu       $v0, $a0, 0xD
    ctx->pc = 0x66a7b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x66a7b4: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x66A7B4u;
    {
        const bool branch_taken_0x66a7b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A7B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A7B4u;
        // 0x66a7b8: 0x8fa5010c  lw          $a1, 0x10C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a7b4) {
            ctx->pc = 0x66A7D4u;
            goto label_66a7d4;
        }
    }
    ctx->pc = 0x66A7BCu;
    // 0x66a7bc: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x66a7bcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a7c0: 0x8fa80104  lw          $t0, 0x104($sp)
    ctx->pc = 0x66a7c0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
    // 0x66a7c4: 0xc19a00c  jal         func_668030
    ctx->pc = 0x66A7C4u;
    SET_GPR_U32(ctx, 31, 0x66A7CCu);
    ctx->pc = 0x66A7C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A7C4u;
    // 0x66a7c8: 0x27a70020  addiu       $a3, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x668030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x668030u, 0x66A7C4u, 0x66A7CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A7CCu;
label_66a7cc:
    // 0x66a7cc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x66A7CCu;
    {
        const bool branch_taken_0x66a7cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A7D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A7CCu;
        // 0x66a7d0: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a7cc) {
            ctx->pc = 0x66A7F4u;
            goto label_66a7f4;
        }
    }
    ctx->pc = 0x66A7D4u;
label_66a7d4:
    // 0x66a7d4: 0x2402000d  addiu       $v0, $zero, 0xD
    ctx->pc = 0x66a7d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x66a7d8: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x66A7D8u;
    {
        const bool branch_taken_0x66a7d8 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x66A7DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A7D8u;
        // 0x66a7dc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a7d8) {
            ctx->pc = 0x66A7F4u;
            goto label_66a7f4;
        }
    }
    ctx->pc = 0x66A7E0u;
    // 0x66a7e0: 0x8fa6011c  lw          $a2, 0x11C($sp)
    ctx->pc = 0x66a7e0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    // 0x66a7e4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x66a7e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a7e8: 0xc19a198  jal         func_668660
    ctx->pc = 0x66A7E8u;
    SET_GPR_U32(ctx, 31, 0x66A7F0u);
    ctx->pc = 0x66A7ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A7E8u;
    // 0x66a7ec: 0x27a80020  addiu       $t0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x668660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x668660u, 0x66A7E8u, 0x66A7F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A7F0u;
label_66a7f0:
    // 0x66a7f0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66a7f0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66a7f4:
    // 0x66a7f4: 0x1460000e  bnez        $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x66A7F4u;
    {
        const bool branch_taken_0x66a7f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x66A7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A7F4u;
        // 0x66a7f8: 0x83a20020  lb          $v0, 0x20($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a7f4) {
            ctx->pc = 0x66A830u;
            goto label_66a830;
        }
    }
    ctx->pc = 0x66A7FCu;
    // 0x66a7fc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x66A7FCu;
    {
        const bool branch_taken_0x66a7fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A7FCu;
        // 0x66a800: 0x8fa60104  lw          $a2, 0x104($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 260)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a7fc) {
            ctx->pc = 0x66A828u;
            goto label_66a828;
        }
    }
    ctx->pc = 0x66A804u;
    // 0x66a804: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x66a804u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x66a808: 0x8fa70108  lw          $a3, 0x108($sp)
    ctx->pc = 0x66a808u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 264)));
    // 0x66a80c: 0x27c54248  addiu       $a1, $fp, 0x4248
    ctx->pc = 0x66a80cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 30), 16968));
    // 0x66a810: 0x8fa8010c  lw          $t0, 0x10C($sp)
    ctx->pc = 0x66a810u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 268)));
    // 0x66a814: 0x27ab0020  addiu       $t3, $sp, 0x20
    ctx->pc = 0x66a814u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x66a818: 0x8fa90118  lw          $t1, 0x118($sp)
    ctx->pc = 0x66a818u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 280)));
    // 0x66a81c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x66A81Cu;
    SET_GPR_U32(ctx, 31, 0x66A824u);
    ctx->pc = 0x66A820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x66A81Cu;
    // 0x66a820: 0x8faa011c  lw          $t2, 0x11C($sp) (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 284)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x66A81Cu, 0x66A824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x66A824u;
label_66a824:
    // 0x66a824: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x66a824u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_66a828:
    // 0x66a828: 0x1060ffc7  beqz        $v1, . + 4 + (-0x39 << 2)
    ctx->pc = 0x66A828u;
    {
        const bool branch_taken_0x66a828 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A828u;
        // 0x66a82c: 0x3c02008d  lui         $v0, 0x8D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)141 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a828) {
            ctx->pc = 0x66A748u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_66a748;
        }
    }
    ctx->pc = 0x66A830u;
label_66a830:
    // 0x66a830: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x66A830u;
    {
        const bool branch_taken_0x66a830 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x66A834u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A830u;
        // 0x66a834: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a830) {
            ctx->pc = 0x66A854u;
            goto label_66a854;
        }
    }
    ctx->pc = 0x66A838u;
    // 0x66a838: 0x24020017  addiu       $v0, $zero, 0x17
    ctx->pc = 0x66a838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
    // 0x66a83c: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x66A83Cu;
    {
        const bool branch_taken_0x66a83c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66A840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A83Cu;
        // 0x66a840: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a83c) {
            ctx->pc = 0x66A854u;
            goto label_66a854;
        }
    }
    ctx->pc = 0x66A844u;
    // 0x66a844: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66A844u;
    {
        const bool branch_taken_0x66a844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x66A848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A844u;
        // 0x66a848: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a844) {
            ctx->pc = 0x66A854u;
            goto label_66a854;
        }
    }
    ctx->pc = 0x66A84Cu;
    // 0x66a84c: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x66A84Cu;
    {
        const bool branch_taken_0x66a84c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x66A850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A84Cu;
        // 0x66a850: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x66a84c) {
            ctx->pc = 0x66A85Cu;
            goto label_66a85c;
        }
    }
    ctx->pc = 0x66A854u;
label_66a854:
    // 0x66a854: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x66a854u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x66a858: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x66a858u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_66a85c:
    // 0x66a85c: 0x7bb001b0  lq          $s0, 0x1B0($sp)
    ctx->pc = 0x66a85cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 432)));
    // 0x66a860: 0x7bb101a0  lq          $s1, 0x1A0($sp)
    ctx->pc = 0x66a860u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 416)));
    // 0x66a864: 0x64100a  movz        $v0, $v1, $a0
    ctx->pc = 0x66a864u;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 3));
    // 0x66a868: 0x7bb20190  lq          $s2, 0x190($sp)
    ctx->pc = 0x66a868u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 400)));
    // 0x66a86c: 0x7bb30180  lq          $s3, 0x180($sp)
    ctx->pc = 0x66a86cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 384)));
    // 0x66a870: 0x7bb40170  lq          $s4, 0x170($sp)
    ctx->pc = 0x66a870u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 368)));
    // 0x66a874: 0x7bb50160  lq          $s5, 0x160($sp)
    ctx->pc = 0x66a874u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 352)));
    // 0x66a878: 0x7bb60150  lq          $s6, 0x150($sp)
    ctx->pc = 0x66a878u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 336)));
    // 0x66a87c: 0x7bb70140  lq          $s7, 0x140($sp)
    ctx->pc = 0x66a87cu;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 320)));
    // 0x66a880: 0x7bbe0130  lq          $fp, 0x130($sp)
    ctx->pc = 0x66a880u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 304)));
    // 0x66a884: 0xdfbf0120  ld          $ra, 0x120($sp)
    ctx->pc = 0x66a884u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x66a888: 0x3e00008  jr          $ra
    ctx->pc = 0x66A888u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x66A88Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x66A888u;
        // 0x66a88c: 0x27bd01c0  addiu       $sp, $sp, 0x1C0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x66A888u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x66A890u;
}
