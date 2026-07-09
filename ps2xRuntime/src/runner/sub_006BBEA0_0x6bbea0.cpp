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

// Function: sub_006BBEA0
// Address: 0x6bbea0 - 0x6bbf58
void sub_006BBEA0_0x6bbea0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BBEA0_0x6bbea0");
#endif

    switch (ctx->pc) {
        case 0x6bbee8u: goto label_6bbee8;
        case 0x6bbf08u: goto label_6bbf08;
        default: break;
    }

    ctx->pc = 0x6bbea0u;

    // 0x6bbea0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6bbea0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6bbea4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6bbea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6bbea8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6bbea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6bbeac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6bbeacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bbeb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bbeb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bbeb4: 0x12000016  beqz        $s0, . + 4 + (0x16 << 2)
    ctx->pc = 0x6BBEB4u;
    {
        const bool branch_taken_0x6bbeb4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBEB4u;
        // 0x6bbeb8: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbeb4) {
            ctx->pc = 0x6BBF10u;
            goto label_6bbf10;
        }
    }
    ctx->pc = 0x6BBEBCu;
    // 0x6bbebc: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x6bbebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x6bbec0: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x6bbec0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x6bbec4: 0x90629068  lbu         $v0, -0x6F98($v1)
    ctx->pc = 0x6bbec4u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x909068u));
    // 0x6bbec8: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x6bbec8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x6bbecc: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bbeccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbed0: 0x8c620020  lw          $v0, 0x20($v1)
    ctx->pc = 0x6bbed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 32)));
    // 0x6bbed4: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x6bbed4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6bbed8: 0x5040001a  beql        $v0, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x6BBED8u;
    {
        const bool branch_taken_0x6bbed8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x6bbed8) {
            ctx->pc = 0x6BBEDCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BBED8u;
            // 0x6bbedc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BBF44u;
            goto label_6bbf44;
        }
    }
    ctx->pc = 0x6BBEE0u;
    // 0x6bbee0: 0xc1aedc2  jal         func_6BB708
    ctx->pc = 0x6BBEE0u;
    SET_GPR_U32(ctx, 31, 0x6BBEE8u);
    ctx->pc = 0x6BBEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBEE0u;
    // 0x6bbee4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BB708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BB708u, 0x6BBEE0u, 0x6BBEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBEE8u;
label_6bbee8:
    // 0x6bbee8: 0x8f84b990  lw          $a0, -0x4670($gp)
    ctx->pc = 0x6bbee8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bbeec: 0x101880  sll         $v1, $s0, 2
    ctx->pc = 0x6bbeecu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x6bbef0: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x6bbef0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6bbef4: 0x14400012  bnez        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x6BBEF4u;
    {
        const bool branch_taken_0x6bbef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BBEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBEF4u;
        // 0x6bbef8: 0x8c650024  lw          $a1, 0x24($v1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbef4) {
            ctx->pc = 0x6BBF40u;
            goto label_6bbf40;
        }
    }
    ctx->pc = 0x6BBEFCu;
    // 0x6bbefc: 0x8c840014  lw          $a0, 0x14($a0)
    ctx->pc = 0x6bbefcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 20)));
    // 0x6bbf00: 0xc1afb3c  jal         func_6BECF0
    ctx->pc = 0x6BBF00u;
    SET_GPR_U32(ctx, 31, 0x6BBF08u);
    ctx->pc = 0x6BBF04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BBF00u;
    // 0x6bbf04: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BECF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BECF0u, 0x6BBF00u, 0x6BBF08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BBF08u;
label_6bbf08:
    // 0x6bbf08: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6BBF08u;
    {
        const bool branch_taken_0x6bbf08 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BBF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBF08u;
        // 0x6bbf0c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bbf08) {
            ctx->pc = 0x6BBF44u;
            goto label_6bbf44;
        }
    }
    ctx->pc = 0x6BBF10u;
label_6bbf10:
    // 0x6bbf10: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6bbf10u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6bbf14: 0x24464f58  addiu       $a2, $v0, 0x4F58
    ctx->pc = 0x6bbf14u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 20312));
    // 0x6bbf18: 0x68c30007  ldl         $v1, 0x7($a2)
    ctx->pc = 0x6bbf18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6bbf1c: 0x6cc30000  ldr         $v1, 0x0($a2)
    ctx->pc = 0x6bbf1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6bbf20: 0x68c4000f  ldl         $a0, 0xF($a2)
    ctx->pc = 0x6bbf20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6bbf24: 0x6cc40008  ldr         $a0, 0x8($a2)
    ctx->pc = 0x6bbf24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 6), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6bbf28: 0x80c50010  lb          $a1, 0x10($a2)
    ctx->pc = 0x6bbf28u;
    SET_GPR_S32(ctx, 5, (int8_t)FAST_READ8(0x8E4F68u));
    // 0x6bbf2c: 0xb2230007  sdl         $v1, 0x7($s1)
    ctx->pc = 0x6bbf2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bbf30: 0xb6230000  sdr         $v1, 0x0($s1)
    ctx->pc = 0x6bbf30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bbf34: 0xb224000f  sdl         $a0, 0xF($s1)
    ctx->pc = 0x6bbf34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bbf38: 0xb6240008  sdr         $a0, 0x8($s1)
    ctx->pc = 0x6bbf38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 17), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bbf3c: 0xa2250010  sb          $a1, 0x10($s1)
    ctx->pc = 0x6bbf3cu;
    WRITE8(ADD32(GPR_U32(ctx, 17), 16), (uint8_t)GPR_U32(ctx, 5));
label_6bbf40:
    // 0x6bbf40: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6bbf40u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6bbf44:
    // 0x6bbf44: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6bbf44u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6bbf48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bbf48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6bbf4c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BBF4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BBF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BBF4Cu;
        // 0x6bbf50: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BBF4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BBF54u;
    // 0x6bbf54: 0x0  nop
    ctx->pc = 0x6bbf54u;
    // NOP
}
