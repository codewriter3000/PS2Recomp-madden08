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

// Function: sub_0040EB28
// Address: 0x40eb28 - 0x40ec68
void sub_0040EB28_0x40eb28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0040EB28_0x40eb28");
#endif

    switch (ctx->pc) {
        case 0x40eb4cu: goto label_40eb4c;
        case 0x40eb58u: goto label_40eb58;
        case 0x40eb60u: goto label_40eb60;
        case 0x40eb88u: goto label_40eb88;
        case 0x40eb90u: goto label_40eb90;
        case 0x40eb98u: goto label_40eb98;
        case 0x40eba4u: goto label_40eba4;
        case 0x40ebb8u: goto label_40ebb8;
        case 0x40ebd4u: goto label_40ebd4;
        case 0x40ebe4u: goto label_40ebe4;
        case 0x40ec00u: goto label_40ec00;
        case 0x40ec08u: goto label_40ec08;
        default: break;
    }

    ctx->pc = 0x40eb28u;

    // 0x40eb28: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x40eb28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x40eb2c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40eb2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40eb30: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x40eb30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x40eb34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x40eb34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40eb38: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x40eb38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x40eb3c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x40eb3cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x40eb40: 0x3c11ffff  lui         $s1, 0xFFFF
    ctx->pc = 0x40eb40u;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)65535 << 16));
    // 0x40eb44: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x40EB44u;
    SET_GPR_U32(ctx, 31, 0x40EB4Cu);
    ctx->pc = 0x40EB48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EB44u;
    // 0x40eb48: 0x2406000c  addiu       $a2, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x40EB44u, 0x40EB4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EB4Cu;
label_40eb4c:
    // 0x40eb4c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x40eb4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40eb50: 0x3631fffd  ori         $s1, $s1, 0xFFFD
    ctx->pc = 0x40eb50u;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 17) | (uint64_t)(uint16_t)65533);
    // 0x40eb54: 0x0  nop
    ctx->pc = 0x40eb54u;
    // NOP
label_40eb58:
    // 0x40eb58: 0xc164b6c  jal         func_592DB0
    ctx->pc = 0x40EB58u;
    SET_GPR_U32(ctx, 31, 0x40EB60u);
    ctx->pc = 0x40EB5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EB58u;
    // 0x40eb5c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x592DB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x592DB0u, 0x40EB58u, 0x40EB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EB60u;
label_40eb60:
    // 0x40eb60: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x40eb60u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x40eb64: 0x8c430028  lw          $v1, 0x28($v0)
    ctx->pc = 0x40eb64u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x40eb68: 0x2a040005  slti        $a0, $s0, 0x5
    ctx->pc = 0x40eb68u;
    SET_GPR_U64(ctx, 4, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x40eb6c: 0xac4000c4  sw          $zero, 0xC4($v0)
    ctx->pc = 0x40eb6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 196), GPR_U32(ctx, 0));
    // 0x40eb70: 0x711824  and         $v1, $v1, $s1
    ctx->pc = 0x40eb70u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 17));
    // 0x40eb74: 0x1480fff8  bnez        $a0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x40EB74u;
    {
        const bool branch_taken_0x40eb74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x40EB78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EB74u;
        // 0x40eb78: 0xac430028  sw          $v1, 0x28($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 40), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40eb74) {
            ctx->pc = 0x40EB58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_40eb58;
        }
    }
    ctx->pc = 0x40EB7Cu;
    // 0x40eb7c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x40eb7cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40eb80: 0xc16496e  jal         func_5925B8
    ctx->pc = 0x40EB80u;
    SET_GPR_U32(ctx, 31, 0x40EB88u);
    ctx->pc = 0x40EB84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EB80u;
    // 0x40eb84: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5925B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5925B8u, 0x40EB80u, 0x40EB88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EB88u;
label_40eb88:
    // 0x40eb88: 0xc11042a  jal         func_4410A8
    ctx->pc = 0x40EB88u;
    SET_GPR_U32(ctx, 31, 0x40EB90u);
    ctx->pc = 0x4410A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4410A8u, 0x40EB88u, 0x40EB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EB90u;
label_40eb90:
    // 0x40eb90: 0xc11042c  jal         func_4410B0
    ctx->pc = 0x40EB90u;
    SET_GPR_U32(ctx, 31, 0x40EB98u);
    ctx->pc = 0x40EB94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EB90u;
    // 0x40eb94: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4410B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4410B0u, 0x40EB90u, 0x40EB98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EB98u;
label_40eb98:
    // 0x40eb98: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x40eb98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40eb9c: 0xc105078  jal         func_4141E0
    ctx->pc = 0x40EB9Cu;
    SET_GPR_U32(ctx, 31, 0x40EBA4u);
    ctx->pc = 0x40EBA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EB9Cu;
    // 0x40eba0: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4141E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4141E0u, 0x40EB9Cu, 0x40EBA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EBA4u;
label_40eba4:
    // 0x40eba4: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40eba4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40eba8: 0x10400029  beqz        $v0, . + 4 + (0x29 << 2)
    ctx->pc = 0x40EBA8u;
    {
        const bool branch_taken_0x40eba8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x40EBACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EBA8u;
        // 0x40ebac: 0xac620108  sw          $v0, 0x108($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 264), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40eba8) {
            ctx->pc = 0x40EC50u;
            goto label_40ec50;
        }
    }
    ctx->pc = 0x40EBB0u;
    // 0x40ebb0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x40EBB0u;
    SET_GPR_U32(ctx, 31, 0x40EBB8u);
    ctx->pc = 0x40EBB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EBB0u;
    // 0x40ebb4: 0xa06000ee  sb          $zero, 0xEE($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 238), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x40EBB0u, 0x40EBB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EBB8u;
label_40ebb8:
    // 0x40ebb8: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x40EBB8u;
    {
        const bool branch_taken_0x40ebb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40EBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EBB8u;
        // 0x40ebbc: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ebb8) {
            ctx->pc = 0x40EBDCu;
            goto label_40ebdc;
        }
    }
    ctx->pc = 0x40EBC0u;
    // 0x40ebc0: 0x24040046  addiu       $a0, $zero, 0x46
    ctx->pc = 0x40ebc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 70));
    // 0x40ebc4: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x40ebc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40ebc8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40ebc8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ebcc: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x40EBCCu;
    SET_GPR_U32(ctx, 31, 0x40EBD4u);
    ctx->pc = 0x40EBD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EBCCu;
    // 0x40ebd0: 0x8fa80008  lw          $t0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x40EBCCu, 0x40EBD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EBD4u;
label_40ebd4:
    // 0x40ebd4: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x40EBD4u;
    {
        const bool branch_taken_0x40ebd4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x40ebd4) {
            ctx->pc = 0x40EC00u;
            goto label_40ec00;
        }
    }
    ctx->pc = 0x40EBDCu;
label_40ebdc:
    // 0x40ebdc: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x40EBDCu;
    SET_GPR_U32(ctx, 31, 0x40EBE4u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x40EBDCu, 0x40EBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EBE4u;
label_40ebe4:
    // 0x40ebe4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x40EBE4u;
    {
        const bool branch_taken_0x40ebe4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x40EBE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EBE4u;
        // 0x40ebe8: 0x8fa60000  lw          $a2, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x40ebe4) {
            ctx->pc = 0x40EC00u;
            goto label_40ec00;
        }
    }
    ctx->pc = 0x40EBECu;
    // 0x40ebec: 0x24040047  addiu       $a0, $zero, 0x47
    ctx->pc = 0x40ebecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 71));
    // 0x40ebf0: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x40ebf0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x40ebf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x40ebf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40ebf8: 0xc1c3e2e  jal         func_70F8B8
    ctx->pc = 0x40EBF8u;
    SET_GPR_U32(ctx, 31, 0x40EC00u);
    ctx->pc = 0x40EBFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EBF8u;
    // 0x40ebfc: 0x8fa80008  lw          $t0, 0x8($sp) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F8B8u, 0x40EBF8u, 0x40EC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EC00u;
label_40ec00:
    // 0x40ec00: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x40EC00u;
    SET_GPR_U32(ctx, 31, 0x40EC08u);
    ctx->pc = 0x40EC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40EC00u;
    // 0x40ec04: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x40EC00u, 0x40EC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40EC08u;
label_40ec08:
    // 0x40ec08: 0x8f8408f0  lw          $a0, 0x8F0($gp)
    ctx->pc = 0x40ec08u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40ec0c: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x40ec0cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x40ec10: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x40ec10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x40ec14: 0x24683be8  addiu       $t0, $v1, 0x3BE8
    ctx->pc = 0x40ec14u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 15336));
    // 0x40ec18: 0x69020007  ldl         $v0, 0x7($t0)
    ctx->pc = 0x40ec18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x40ec1c: 0x6d020000  ldr         $v0, 0x0($t0)
    ctx->pc = 0x40ec1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 8), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x40ec20: 0x8d060008  lw          $a2, 0x8($t0)
    ctx->pc = 0x40ec20u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x103BF0u));
    // 0x40ec24: 0xb08200f7  sdl         $v0, 0xF7($a0)
    ctx->pc = 0x40ec24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 247); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40ec28: 0xb48200f0  sdr         $v0, 0xF0($a0)
    ctx->pc = 0x40ec28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 240); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40ec2c: 0xac8600f8  sw          $a2, 0xF8($a0)
    ctx->pc = 0x40ec2cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 248), GPR_U32(ctx, 6));
    // 0x40ec30: 0x8f8208f0  lw          $v0, 0x8F0($gp)
    ctx->pc = 0x40ec30u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40ec34: 0x24a73c28  addiu       $a3, $a1, 0x3C28
    ctx->pc = 0x40ec34u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 5), 15400));
    // 0x40ec38: 0x68e30007  ldl         $v1, 0x7($a3)
    ctx->pc = 0x40ec38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x40ec3c: 0x6ce30000  ldr         $v1, 0x0($a3)
    ctx->pc = 0x40ec3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x40ec40: 0x8ce40008  lw          $a0, 0x8($a3)
    ctx->pc = 0x40ec40u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x103C30u));
    // 0x40ec44: 0xb0430103  sdl         $v1, 0x103($v0)
    ctx->pc = 0x40ec44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 259); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40ec48: 0xb44300fc  sdr         $v1, 0xFC($v0)
    ctx->pc = 0x40ec48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 252); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x40ec4c: 0xac440104  sw          $a0, 0x104($v0)
    ctx->pc = 0x40ec4cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 4));
label_40ec50:
    // 0x40ec50: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x40ec50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x40ec54: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x40ec54u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x40ec58: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x40ec58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40ec5c: 0x3e00008  jr          $ra
    ctx->pc = 0x40EC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40EC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40EC5Cu;
        // 0x40ec60: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40EC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40EC64u;
    // 0x40ec64: 0x0  nop
    ctx->pc = 0x40ec64u;
    // NOP
}
