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

// Function: sub_004A8BA0
// Address: 0x4a8ba0 - 0x4a8cd0
void sub_004A8BA0_0x4a8ba0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A8BA0_0x4a8ba0");
#endif

    ctx->pc = 0x4a8ba0u;

    // 0x4a8ba0: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x4a8ba0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a8ba4: 0x10c00026  beqz        $a2, . + 4 + (0x26 << 2)
    ctx->pc = 0x4A8BA4u;
    {
        const bool branch_taken_0x4a8ba4 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a8ba4) {
            ctx->pc = 0x4A8C40u;
            goto label_4a8c40;
        }
    }
    ctx->pc = 0x4A8BACu;
    // 0x4a8bac: 0x8cc70004  lw          $a3, 0x4($a2)
    ctx->pc = 0x4a8bacu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x4a8bb0: 0x24e2fff9  addiu       $v0, $a3, -0x7
    ctx->pc = 0x4a8bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), 4294967289));
    // 0x4a8bb4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4a8bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4a8bb8: 0x10400021  beqz        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x4A8BB8u;
    {
        const bool branch_taken_0x4a8bb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4a8bb8) {
            ctx->pc = 0x4A8C40u;
            goto label_4a8c40;
        }
    }
    ctx->pc = 0x4A8BC0u;
    // 0x4a8bc0: 0x90c501d3  lbu         $a1, 0x1D3($a2)
    ctx->pc = 0x4a8bc0u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 467)));
    // 0x4a8bc4: 0x2ca20007  sltiu       $v0, $a1, 0x7
    ctx->pc = 0x4a8bc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 5) < (uint64_t)(int64_t)(int32_t)7) ? 1 : 0);
    // 0x4a8bc8: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x4A8BC8u;
    {
        const bool branch_taken_0x4a8bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8BC8u;
        // 0x4a8bcc: 0x2404001c  addiu       $a0, $zero, 0x1C (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8bc8) {
            ctx->pc = 0x4A8C40u;
            goto label_4a8c40;
        }
    }
    ctx->pc = 0x4A8BD0u;
    // 0x4a8bd0: 0x3c030092  lui         $v1, 0x92
    ctx->pc = 0x4a8bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)146 << 16));
    // 0x4a8bd4: 0xa42018  mult        $a0, $a1, $a0
    ctx->pc = 0x4a8bd4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x4a8bd8: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x4a8bd8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x4a8bdc: 0x244262d8  addiu       $v0, $v0, 0x62D8
    ctx->pc = 0x4a8bdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25304));
    // 0x4a8be0: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4a8be0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4a8be4: 0x246383f8  addiu       $v1, $v1, -0x7C08
    ctx->pc = 0x4a8be4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294935544));
    // 0x4a8be8: 0x90480000  lbu         $t0, 0x0($v0)
    ctx->pc = 0x4a8be8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x4a8bec: 0x832821  addu        $a1, $a0, $v1
    ctx->pc = 0x4a8becu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x4a8bf0: 0x90a20019  lbu         $v0, 0x19($a1)
    ctx->pc = 0x4a8bf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 25)));
    // 0x4a8bf4: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x4a8bf4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x4a8bf8: 0xa21021  addu        $v0, $a1, $v0
    ctx->pc = 0x4a8bf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4a8bfc: 0xac470004  sw          $a3, 0x4($v0)
    ctx->pc = 0x4a8bfcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 7));
    // 0x4a8c00: 0x90a30019  lbu         $v1, 0x19($a1)
    ctx->pc = 0x4a8c00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 25)));
    // 0x4a8c04: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x4a8c04u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x4a8c08: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x4a8c08u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x4a8c0c: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x4a8c0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x4a8c10: 0xac640000  sw          $a0, 0x0($v1)
    ctx->pc = 0x4a8c10u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 4));
    // 0x4a8c14: 0x90a20019  lbu         $v0, 0x19($a1)
    ctx->pc = 0x4a8c14u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 25)));
    // 0x4a8c18: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4a8c18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4a8c1c: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x4a8c1cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x4a8c20: 0x14680002  bne         $v1, $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4A8C20u;
    {
        const bool branch_taken_0x4a8c20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 8));
        ctx->pc = 0x4A8C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8C20u;
        // 0x4a8c24: 0xa0a20019  sb          $v0, 0x19($a1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 5), 25), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8c20) {
            ctx->pc = 0x4A8C2Cu;
            goto label_4a8c2c;
        }
    }
    ctx->pc = 0x4A8C28u;
    // 0x4a8c28: 0xa0a00019  sb          $zero, 0x19($a1)
    ctx->pc = 0x4a8c28u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 25), (uint8_t)GPR_U32(ctx, 0));
label_4a8c2c:
    // 0x4a8c2c: 0x90a30018  lbu         $v1, 0x18($a1)
    ctx->pc = 0x4a8c2cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x4a8c30: 0x68102b  sltu        $v0, $v1, $t0
    ctx->pc = 0x4a8c30u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 8)) ? 1 : 0);
    // 0x4a8c34: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x4A8C34u;
    {
        const bool branch_taken_0x4a8c34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A8C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8C34u;
        // 0x4a8c38: 0x24620001  addiu       $v0, $v1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8c34) {
            ctx->pc = 0x4A8C40u;
            goto label_4a8c40;
        }
    }
    ctx->pc = 0x4A8C3Cu;
    // 0x4a8c3c: 0xa0a20018  sb          $v0, 0x18($a1)
    ctx->pc = 0x4a8c3cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 24), (uint8_t)GPR_U32(ctx, 2));
label_4a8c40:
    // 0x4a8c40: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8C40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8C40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8C48u;
    // 0x4a8c48: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x4a8c48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x4a8c4c: 0x68820007  ldl         $v0, 0x7($a0)
    ctx->pc = 0x4a8c4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4a8c50: 0x6c820000  ldr         $v0, 0x0($a0)
    ctx->pc = 0x4a8c50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4a8c54: 0x8c830008  lw          $v1, 0x8($a0)
    ctx->pc = 0x4a8c54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x4a8c58: 0xb3a20007  sdl         $v0, 0x7($sp)
    ctx->pc = 0x4a8c58u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a8c5c: 0xb7a20000  sdr         $v0, 0x0($sp)
    ctx->pc = 0x4a8c5cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a8c60: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x4a8c60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x4a8c64: 0x68a20007  ldl         $v0, 0x7($a1)
    ctx->pc = 0x4a8c64u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4a8c68: 0x6ca20000  ldr         $v0, 0x0($a1)
    ctx->pc = 0x4a8c68u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4a8c6c: 0x8ca30008  lw          $v1, 0x8($a1)
    ctx->pc = 0x4a8c6cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4a8c70: 0xb0820007  sdl         $v0, 0x7($a0)
    ctx->pc = 0x4a8c70u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a8c74: 0xb4820000  sdr         $v0, 0x0($a0)
    ctx->pc = 0x4a8c74u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a8c78: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x4a8c78u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 3));
    // 0x4a8c7c: 0x6ba20007  ldl         $v0, 0x7($sp)
    ctx->pc = 0x4a8c7cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x4a8c80: 0x6fa20000  ldr         $v0, 0x0($sp)
    ctx->pc = 0x4a8c80u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 29), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x4a8c84: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x4a8c84u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x4a8c88: 0xb0a20007  sdl         $v0, 0x7($a1)
    ctx->pc = 0x4a8c88u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a8c8c: 0xb4a20000  sdr         $v0, 0x0($a1)
    ctx->pc = 0x4a8c8cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x4a8c90: 0xaca30008  sw          $v1, 0x8($a1)
    ctx->pc = 0x4a8c90u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8), GPR_U32(ctx, 3));
    // 0x4a8c94: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8C94u;
        // 0x4a8c98: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8C9Cu;
    // 0x4a8c9c: 0x0  nop
    ctx->pc = 0x4a8c9cu;
    // NOP
    // 0x4a8ca0: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x4a8ca0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x4a8ca4: 0x54600003  bnel        $v1, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A8CA4u;
    {
        const bool branch_taken_0x4a8ca4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x4a8ca4) {
            ctx->pc = 0x4A8CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4A8CA4u;
            // 0x4a8ca8: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4A8CB4u;
            goto label_4a8cb4;
        }
    }
    ctx->pc = 0x4A8CACu;
    // 0x4a8cac: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8CACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8CB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8CACu;
        // 0x4a8cb0: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8CACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8CB4u;
label_4a8cb4:
    // 0x4a8cb4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4A8CB4u;
    {
        const bool branch_taken_0x4a8cb4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A8CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8CB4u;
        // 0x4a8cb8: 0x431023  subu        $v0, $v0, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a8cb4) {
            ctx->pc = 0x4A8CC4u;
            goto label_4a8cc4;
        }
    }
    ctx->pc = 0x4A8CBCu;
    // 0x4a8cbc: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8CBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A8CC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A8CBCu;
        // 0x4a8cc0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8CBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8CC4u;
label_4a8cc4:
    // 0x4a8cc4: 0x3e00008  jr          $ra
    ctx->pc = 0x4A8CC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A8CC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A8CCCu;
    // 0x4a8ccc: 0x0  nop
    ctx->pc = 0x4a8cccu;
    // NOP
}
