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

// Function: sub_006FAA20
// Address: 0x6faa20 - 0x6fad70
void sub_006FAA20_0x6faa20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006FAA20_0x6faa20");
#endif

    switch (ctx->pc) {
        case 0x6faac0u: goto label_6faac0;
        case 0x6faae4u: goto label_6faae4;
        case 0x6fab34u: goto label_6fab34;
        case 0x6fab68u: goto label_6fab68;
        case 0x6fab78u: goto label_6fab78;
        case 0x6fab88u: goto label_6fab88;
        case 0x6fac10u: goto label_6fac10;
        case 0x6facd8u: goto label_6facd8;
        case 0x6fad24u: goto label_6fad24;
        case 0x6fad48u: goto label_6fad48;
        case 0x6fad58u: goto label_6fad58;
        default: break;
    }

    ctx->pc = 0x6faa20u;

    // 0x6faa20: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6faa20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6faa24: 0x3c03008f  lui         $v1, 0x8F
    ctx->pc = 0x6faa24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)143 << 16));
    // 0x6faa28: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x6faa28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x6faa2c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6faa2cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6faa30: 0xafa00030  sw          $zero, 0x30($sp)
    ctx->pc = 0x6faa30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 0));
    // 0x6faa34: 0x2cc20002  sltiu       $v0, $a2, 0x2
    ctx->pc = 0x6faa34u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6faa38: 0x246a2f18  addiu       $t2, $v1, 0x2F18
    ctx->pc = 0x6faa38u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 12056));
    // 0x6faa3c: 0x69450007  ldl         $a1, 0x7($t2)
    ctx->pc = 0x6faa3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6faa40: 0x6d450000  ldr         $a1, 0x0($t2)
    ctx->pc = 0x6faa40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6faa44: 0x6947000f  ldl         $a3, 0xF($t2)
    ctx->pc = 0x6faa44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x6faa48: 0x6d470008  ldr         $a3, 0x8($t2)
    ctx->pc = 0x6faa48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x6faa4c: 0x69490017  ldl         $t1, 0x17($t2)
    ctx->pc = 0x6faa4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem << shift)); }
    // 0x6faa50: 0x6d490010  ldr         $t1, 0x10($t2)
    ctx->pc = 0x6faa50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 9, (GPR_U64(ctx, 9) & keepMask) | (mem >> shift)); }
    // 0x6faa54: 0xb3a50007  sdl         $a1, 0x7($sp)
    ctx->pc = 0x6faa54u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6faa58: 0xb7a50000  sdr         $a1, 0x0($sp)
    ctx->pc = 0x6faa58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6faa5c: 0xb3a7000f  sdl         $a3, 0xF($sp)
    ctx->pc = 0x6faa5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6faa60: 0xb7a70008  sdr         $a3, 0x8($sp)
    ctx->pc = 0x6faa60u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6faa64: 0xb3a90017  sdl         $t1, 0x17($sp)
    ctx->pc = 0x6faa64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6faa68: 0xb7a90010  sdr         $t1, 0x10($sp)
    ctx->pc = 0x6faa68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 9); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6faa6c: 0x6945001f  ldl         $a1, 0x1F($t2)
    ctx->pc = 0x6faa6cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6faa70: 0x6d450018  ldr         $a1, 0x18($t2)
    ctx->pc = 0x6faa70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 10), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6faa74: 0x8d470020  lw          $a3, 0x20($t2)
    ctx->pc = 0x6faa74u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 32)));
    // 0x6faa78: 0xb3a5001f  sdl         $a1, 0x1F($sp)
    ctx->pc = 0x6faa78u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6faa7c: 0xb7a50018  sdr         $a1, 0x18($sp)
    ctx->pc = 0x6faa7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6faa80: 0xafa70020  sw          $a3, 0x20($sp)
    ctx->pc = 0x6faa80u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 7));
    // 0x6faa84: 0x14400017  bnez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x6FAA84u;
    {
        const bool branch_taken_0x6faa84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FAA88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAA84u;
        // 0x6faa88: 0x308400ff  andi        $a0, $a0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6faa84) {
            ctx->pc = 0x6FAAE4u;
            goto label_6faae4;
        }
    }
    ctx->pc = 0x6FAA8Cu;
    // 0x6faa8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6faa8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6faa90: 0x14c2000d  bne         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x6FAA90u;
    {
        const bool branch_taken_0x6faa90 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x6FAA94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAA90u;
        // 0x6faa94: 0x61080  sll         $v0, $a2, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6faa90) {
            ctx->pc = 0x6FAAC8u;
            goto label_6faac8;
        }
    }
    ctx->pc = 0x6FAA98u;
    // 0x6faa98: 0x3c064353  lui         $a2, 0x4353
    ctx->pc = 0x6faa98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17235 << 16));
    // 0x6faa9c: 0x3c024353  lui         $v0, 0x4353
    ctx->pc = 0x6faa9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17235 << 16));
    // 0x6faaa0: 0x34c64147  ori         $a2, $a2, 0x4147
    ctx->pc = 0x6faaa0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16711);
    // 0x6faaa4: 0x34424847  ori         $v0, $v0, 0x4847
    ctx->pc = 0x6faaa4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)18503);
    // 0x6faaa8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6faaa8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6faaac: 0x44300a  movz        $a2, $v0, $a0
    ctx->pc = 0x6faaacu;
    if (GPR_U64(ctx, 4) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    // 0x6faab0: 0x24a52f40  addiu       $a1, $a1, 0x2F40
    ctx->pc = 0x6faab0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12096));
    // 0x6faab4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6faab4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6faab8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FAAB8u;
    SET_GPR_U32(ctx, 31, 0x6FAAC0u);
    ctx->pc = 0x6FAABCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAAB8u;
    // 0x6faabc: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FAAB8u, 0x6FAAC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAAC0u;
label_6faac0:
    // 0x6faac0: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6FAAC0u;
    {
        const bool branch_taken_0x6faac0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FAAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAAC0u;
        // 0x6faac4: 0x8fa20030  lw          $v0, 0x30($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6faac0) {
            ctx->pc = 0x6FAAE8u;
            goto label_6faae8;
        }
    }
    ctx->pc = 0x6FAAC8u;
label_6faac8:
    // 0x6faac8: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6faac8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6faacc: 0x3a21821  addu        $v1, $sp, $v0
    ctx->pc = 0x6faaccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 2)));
    // 0x6faad0: 0x24a52f60  addiu       $a1, $a1, 0x2F60
    ctx->pc = 0x6faad0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12128));
    // 0x6faad4: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x6faad4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6faad8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6faad8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6faadc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6FAADCu;
    SET_GPR_U32(ctx, 31, 0x6FAAE4u);
    ctx->pc = 0x6FAAE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAADCu;
    // 0x6faae0: 0x27a70030  addiu       $a3, $sp, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6FAADCu, 0x6FAAE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAAE4u;
label_6faae4:
    // 0x6faae4: 0x8fa20030  lw          $v0, 0x30($sp)
    ctx->pc = 0x6faae4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 48)));
label_6faae8:
    // 0x6faae8: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x6faae8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6faaec: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAAF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAAECu;
        // 0x6faaf0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAAECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAAF4u;
    // 0x6faaf4: 0x0  nop
    ctx->pc = 0x6faaf4u;
    // NOP
    // 0x6faaf8: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x6faaf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x6faafc: 0xaf80c824  sw          $zero, -0x37DC($gp)
    ctx->pc = 0x6faafcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952996), GPR_U32(ctx, 0));
    // 0x6fab00: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAB00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAB04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAB00u;
        // 0x6fab04: 0xaf82c820  sw          $v0, -0x37E0($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294952992), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAB00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAB08u;
    // 0x6fab08: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fab08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fab0c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fab0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fab10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fab10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fab14: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x6fab14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fab18: 0x8c468184  lw          $a2, -0x7E7C($v0)
    ctx->pc = 0x6fab18u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x938184u));
    // 0x6fab1c: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x6fab1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
    // 0x6fab20: 0x94620008  lhu         $v0, 0x8($v1)
    ctx->pc = 0x6fab20u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x6fab24: 0x2405000e  addiu       $a1, $zero, 0xE
    ctx->pc = 0x6fab24u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6fab28: 0xaf86c824  sw          $a2, -0x37DC($gp)
    ctx->pc = 0x6fab28u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952996), GPR_U32(ctx, 6));
    // 0x6fab2c: 0xc1bd942  jal         func_6F6508
    ctx->pc = 0x6FAB2Cu;
    SET_GPR_U32(ctx, 31, 0x6FAB34u);
    ctx->pc = 0x6FAB30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAB2Cu;
    // 0x6fab30: 0xaf82c820  sw          $v0, -0x37E0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294952992), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6508u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6508u, 0x6FAB2Cu, 0x6FAB34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAB34u;
label_6fab34:
    // 0x6fab34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fab34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fab38: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6fab38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6fab3c: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAB3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAB3Cu;
        // 0x6fab40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAB3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAB44u;
    // 0x6fab44: 0x0  nop
    ctx->pc = 0x6fab44u;
    // NOP
    // 0x6fab48: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6fab48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6fab4c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6fab4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6fab50: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6fab50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6fab54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6fab54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fab58: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fab58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fab5c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x6fab5cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fab60: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x6FAB60u;
    SET_GPR_U32(ctx, 31, 0x6FAB68u);
    ctx->pc = 0x6FAB64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAB60u;
    // 0x6fab64: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x6FAB60u, 0x6FAB68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAB68u;
label_6fab68:
    // 0x6fab68: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x6FAB68u;
    {
        const bool branch_taken_0x6fab68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FAB6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAB68u;
        // 0x6fab6c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fab68) {
            ctx->pc = 0x6FABECu;
            goto label_6fabec;
        }
    }
    ctx->pc = 0x6FAB70u;
    // 0x6fab70: 0xc1bd91e  jal         func_6F6478
    ctx->pc = 0x6FAB70u;
    SET_GPR_U32(ctx, 31, 0x6FAB78u);
    ctx->pc = 0x6FAB74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAB70u;
    // 0x6fab74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F6478u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F6478u, 0x6FAB70u, 0x6FAB78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAB78u;
label_6fab78:
    // 0x6fab78: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x6FAB78u;
    {
        const bool branch_taken_0x6fab78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FAB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAB78u;
        // 0x6fab7c: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fab78) {
            ctx->pc = 0x6FABECu;
            goto label_6fabec;
        }
    }
    ctx->pc = 0x6FAB80u;
    // 0x6fab80: 0xc1beb5c  jal         func_6FAD70
    ctx->pc = 0x6FAB80u;
    SET_GPR_U32(ctx, 31, 0x6FAB88u);
    ctx->pc = 0x6FAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FAD70u, 0x6FAB80u, 0x6FAB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAB88u;
label_6fab88:
    // 0x6fab88: 0x96030008  lhu         $v1, 0x8($s0)
    ctx->pc = 0x6fab88u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x6fab8c: 0x8f82c820  lw          $v0, -0x37E0($gp)
    ctx->pc = 0x6fab8cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952992)));
    // 0x6fab90: 0x54430001  bnel        $v0, $v1, . + 4 + (0x1 << 2)
    ctx->pc = 0x6FAB90u;
    {
        const bool branch_taken_0x6fab90 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x6fab90) {
            ctx->pc = 0x6FAB94u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6FAB90u;
            // 0x6fab94: 0xaf80c824  sw          $zero, -0x37DC($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294952996), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6FAB98u;
            goto label_6fab98;
        }
    }
    ctx->pc = 0x6FAB98u;
label_6fab98:
    // 0x6fab98: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fab98u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fab9c: 0x8f85c824  lw          $a1, -0x37DC($gp)
    ctx->pc = 0x6fab9cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294952996)));
    // 0x6faba0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6faba0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6faba4: 0x24428178  addiu       $v0, $v0, -0x7E88
    ctx->pc = 0x6faba4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934904));
    // 0x6faba8: 0x8c44000c  lw          $a0, 0xC($v0)
    ctx->pc = 0x6faba8u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x938184u));
    // 0x6fabac: 0x851023  subu        $v0, $a0, $a1
    ctx->pc = 0x6fabacu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x6fabb0: 0x4400005  bltz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FABB0u;
    {
        const bool branch_taken_0x6fabb0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x6FABB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FABB0u;
        // 0x6fabb4: 0x28420003  slti        $v0, $v0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fabb0) {
            ctx->pc = 0x6FABC8u;
            goto label_6fabc8;
        }
    }
    ctx->pc = 0x6FABB8u;
    // 0x6fabb8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6FABB8u;
    {
        const bool branch_taken_0x6fabb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FABBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FABB8u;
        // 0x6fabbc: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fabb8) {
            ctx->pc = 0x6FABD8u;
            goto label_6fabd8;
        }
    }
    ctx->pc = 0x6FABC0u;
    // 0x6fabc0: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x6FABC0u;
    {
        const bool branch_taken_0x6fabc0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FABC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FABC0u;
        // 0x6fabc4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fabc0) {
            ctx->pc = 0x6FABF0u;
            goto label_6fabf0;
        }
    }
    ctx->pc = 0x6FABC8u;
label_6fabc8:
    // 0x6fabc8: 0xa41023  subu        $v0, $a1, $a0
    ctx->pc = 0x6fabc8u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x6fabcc: 0x28420003  slti        $v0, $v0, 0x3
    ctx->pc = 0x6fabccu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fabd0: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6FABD0u;
    {
        const bool branch_taken_0x6fabd0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6FABD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FABD0u;
        // 0x6fabd4: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fabd0) {
            ctx->pc = 0x6FABECu;
            goto label_6fabec;
        }
    }
    ctx->pc = 0x6FABD8u;
label_6fabd8:
    // 0x6fabd8: 0x24638178  addiu       $v1, $v1, -0x7E88
    ctx->pc = 0x6fabd8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294934904));
    // 0x6fabdc: 0x8c620010  lw          $v0, 0x10($v1)
    ctx->pc = 0x6fabdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 16)));
    // 0x6fabe0: 0x28420010  slti        $v0, $v0, 0x10
    ctx->pc = 0x6fabe0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)16) ? 1 : 0);
    // 0x6fabe4: 0x38510001  xori        $s1, $v0, 0x1
    ctx->pc = 0x6fabe4u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
    // 0x6fabe8: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x6fabe8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_6fabec:
    // 0x6fabec: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6fabecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6fabf0:
    // 0x6fabf0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6fabf0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6fabf4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fabf4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fabf8: 0x3e00008  jr          $ra
    ctx->pc = 0x6FABF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FABFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FABF8u;
        // 0x6fabfc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FABF8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAC00u;
    // 0x6fac00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6fac00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6fac04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6fac04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6fac08: 0xc1beb5c  jal         func_6FAD70
    ctx->pc = 0x6FAC08u;
    SET_GPR_U32(ctx, 31, 0x6FAC10u);
    ctx->pc = 0x6FAD70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6FAD70u, 0x6FAC08u, 0x6FAC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAC10u;
label_6fac10:
    // 0x6fac10: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6fac10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6fac14: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAC14u;
        // 0x6fac18: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAC1Cu;
    // 0x6fac1c: 0x0  nop
    ctx->pc = 0x6fac1cu;
    // NOP
    // 0x6fac20: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAC20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAC20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAC28u;
    // 0x6fac28: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAC28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAC28u;
        // 0x6fac2c: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAC28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAC30u;
    // 0x6fac30: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAC30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAC30u;
        // 0x6fac34: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAC30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAC38u;
    // 0x6fac38: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAC38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAC38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAC40u;
    // 0x6fac40: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6fac40u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fac44: 0x4600008  bltz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x6FAC44u;
    {
        const bool branch_taken_0x6fac44 = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x6FAC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAC44u;
        // 0x6fac48: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fac44) {
            ctx->pc = 0x6FAC68u;
            goto label_6fac68;
        }
    }
    ctx->pc = 0x6FAC4Cu;
    // 0x6fac4c: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6fac4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6fac50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6FAC50u;
    {
        const bool branch_taken_0x6fac50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FAC54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAC50u;
        // 0x6fac54: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fac50) {
            ctx->pc = 0x6FAC68u;
            goto label_6fac68;
        }
    }
    ctx->pc = 0x6FAC58u;
    // 0x6fac58: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6fac58u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6fac5c: 0x24428178  addiu       $v0, $v0, -0x7E88
    ctx->pc = 0x6fac5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934904));
    // 0x6fac60: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6fac60u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6fac64: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6fac64u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_6fac68:
    // 0x6fac68: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAC68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAC6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAC68u;
        // 0x6fac6c: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAC68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAC70u;
    // 0x6fac70: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6fac70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6fac74: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6fac74u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6fac78: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6fac78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6fac7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6fac7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fac80: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6fac80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6fac84: 0x3090ffff  andi        $s0, $a0, 0xFFFF
    ctx->pc = 0x6fac84u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6fac88: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6fac88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6fac8c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6fac8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fac90: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6fac90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6fac94: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6fac94u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fac98: 0x24492be8  addiu       $t1, $v0, 0x2BE8
    ctx->pc = 0x6fac98u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 2), 11240));
    // 0x6fac9c: 0x69230007  ldl         $v1, 0x7($t1)
    ctx->pc = 0x6fac9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6faca0: 0x6d230000  ldr         $v1, 0x0($t1)
    ctx->pc = 0x6faca0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6faca4: 0x8927000b  lwl         $a3, 0xB($t1)
    ctx->pc = 0x6faca4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 7) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 7, (int32_t)merged); }
    // 0x6faca8: 0x99270008  lwr         $a3, 0x8($t1)
    ctx->pc = 0x6faca8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 9), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 7) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 7) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 7, merged64); }
    // 0x6facac: 0x8128000c  lb          $t0, 0xC($t1)
    ctx->pc = 0x6facacu;
    SET_GPR_S32(ctx, 8, (int8_t)FAST_READ8(0x8F2BF4u));
    // 0x6facb0: 0xb3a30007  sdl         $v1, 0x7($sp)
    ctx->pc = 0x6facb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6facb4: 0xb7a30000  sdr         $v1, 0x0($sp)
    ctx->pc = 0x6facb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6facb8: 0xaba7000b  swl         $a3, 0xB($sp)
    ctx->pc = 0x6facb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 11); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6facbc: 0xbba70008  swr         $a3, 0x8($sp)
    ctx->pc = 0x6facbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 8); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 7); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x6facc0: 0xa3a8000c  sb          $t0, 0xC($sp)
    ctx->pc = 0x6facc0u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 12), (uint8_t)GPR_U32(ctx, 8));
    // 0x6facc4: 0x8123000d  lb          $v1, 0xD($t1)
    ctx->pc = 0x6facc4u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x8F2BF5u));
    // 0x6facc8: 0xa3a3000d  sb          $v1, 0xD($sp)
    ctx->pc = 0x6facc8u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 13), (uint8_t)GPR_U32(ctx, 3));
    // 0x6faccc: 0x37a4000e  ori         $a0, $sp, 0xE
    ctx->pc = 0x6facccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)14);
    // 0x6facd0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x6FACD0u;
    SET_GPR_U32(ctx, 31, 0x6FACD8u);
    ctx->pc = 0x6FACD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FACD0u;
    // 0x6facd4: 0x24060012  addiu       $a2, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x6FACD0u, 0x6FACD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FACD8u;
label_6facd8:
    // 0x6facd8: 0x2e020007  sltiu       $v0, $s0, 0x7
    ctx->pc = 0x6facd8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x6facdc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6FACDCu;
    {
        const bool branch_taken_0x6facdc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FACE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FACDCu;
        // 0x6face0: 0x101880  sll         $v1, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6facdc) {
            ctx->pc = 0x6FAD48u;
            goto label_6fad48;
        }
    }
    ctx->pc = 0x6FACE4u;
    // 0x6face4: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6face4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6face8: 0x24422f90  addiu       $v0, $v0, 0x2F90
    ctx->pc = 0x6face8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 12176));
    // 0x6facec: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x6facecu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6facf0: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6facf0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6facf4: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6facf4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6facf8: 0x800008  jr          $a0
    ctx->pc = 0x6FACF8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6FAD00u: goto label_6fad00;
            case 0x6FAD2Cu: goto label_6fad2c;
            case 0x6FAD48u: goto label_6fad48;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FACF8u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6FAD00u;
label_6fad00:
    // 0x6fad00: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fad00u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fad04: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6fad04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6fad08: 0x24428178  addiu       $v0, $v0, -0x7E88
    ctx->pc = 0x6fad08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934904));
    // 0x6fad0c: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6fad0cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6fad10: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fad10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fad14: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6fad14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fad18: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x6fad18u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x6fad1c: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6FAD1Cu;
    SET_GPR_U32(ctx, 31, 0x6FAD24u);
    ctx->pc = 0x6FAD20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAD1Cu;
    // 0x6fad20: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6FAD1Cu, 0x6FAD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAD24u;
label_6fad24:
    // 0x6fad24: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x6FAD24u;
    {
        const bool branch_taken_0x6fad24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6FAD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAD24u;
        // 0x6fad28: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6fad24) {
            ctx->pc = 0x6FAD4Cu;
            goto label_6fad4c;
        }
    }
    ctx->pc = 0x6FAD2Cu;
label_6fad2c:
    // 0x6fad2c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x6fad2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x6fad30: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6fad30u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fad34: 0x24428178  addiu       $v0, $v0, -0x7E88
    ctx->pc = 0x6fad34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934904));
    // 0x6fad38: 0x24060020  addiu       $a2, $zero, 0x20
    ctx->pc = 0x6fad38u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x6fad3c: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x6fad3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x6fad40: 0xc1b7fc8  jal         func_6DFF20
    ctx->pc = 0x6FAD40u;
    SET_GPR_U32(ctx, 31, 0x6FAD48u);
    ctx->pc = 0x6FAD44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAD40u;
    // 0x6fad44: 0x8c440000  lw          $a0, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6DFF20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6DFF20u, 0x6FAD40u, 0x6FAD48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAD48u;
label_6fad48:
    // 0x6fad48: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6fad48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_6fad4c:
    // 0x6fad4c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6fad4cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6fad50: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6FAD50u;
    SET_GPR_U32(ctx, 31, 0x6FAD58u);
    ctx->pc = 0x6FAD54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6FAD50u;
    // 0x6fad54: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6FAD50u, 0x6FAD58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6FAD58u;
label_6fad58:
    // 0x6fad58: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6fad58u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x6fad5c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6fad5cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6fad60: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6fad60u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6fad64: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6fad64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6fad68: 0x3e00008  jr          $ra
    ctx->pc = 0x6FAD68u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6FAD6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6FAD68u;
        // 0x6fad6c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6FAD68u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6FAD70u;
}
