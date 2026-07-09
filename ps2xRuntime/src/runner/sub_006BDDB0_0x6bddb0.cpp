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

// Function: sub_006BDDB0
// Address: 0x6bddb0 - 0x6bde58
void sub_006BDDB0_0x6bddb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006BDDB0_0x6bddb0");
#endif

    switch (ctx->pc) {
        case 0x6bdde8u: goto label_6bdde8;
        case 0x6bde3cu: goto label_6bde3c;
        case 0x6bde48u: goto label_6bde48;
        default: break;
    }

    ctx->pc = 0x6bddb0u;

    // 0x6bddb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6bddb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6bddb4: 0x8f85b990  lw          $a1, -0x4670($gp)
    ctx->pc = 0x6bddb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bddb8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6bddb8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6bddbc: 0x8ca32130  lw          $v1, 0x2130($a1)
    ctx->pc = 0x6bddbcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8496)));
    // 0x6bddc0: 0x2c620002  sltiu       $v0, $v1, 0x2
    ctx->pc = 0x6bddc0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6bddc4: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6BDDC4u;
    {
        const bool branch_taken_0x6bddc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BDDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDDC4u;
        // 0x6bddc8: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bddc4) {
            ctx->pc = 0x6BDE4Cu;
            goto label_6bde4c;
        }
    }
    ctx->pc = 0x6BDDCCu;
    // 0x6bddcc: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6bddccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6bddd0: 0xaca22130  sw          $v0, 0x2130($a1)
    ctx->pc = 0x6bddd0u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 8496), GPR_U32(ctx, 2));
    // 0x6bddd4: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6bddd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6bddd8: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6BDDD8u;
    {
        const bool branch_taken_0x6bddd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6BDDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDDD8u;
        // 0x6bdddc: 0x8f83b990  lw          $v1, -0x4670($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bddd8) {
            ctx->pc = 0x6BDE18u;
            goto label_6bde18;
        }
    }
    ctx->pc = 0x6BDDE0u;
    // 0x6bdde0: 0x410c0  sll         $v0, $a0, 3
    ctx->pc = 0x6bdde0u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
    // 0x6bdde4: 0x0  nop
    ctx->pc = 0x6bdde4u;
    // NOP
label_6bdde8:
    // 0x6bdde8: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x6bdde8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x6bddec: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x6bddecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x6bddf0: 0x68432143  ldl         $v1, 0x2143($v0)
    ctx->pc = 0x6bddf0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8515); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x6bddf4: 0x6c43213c  ldr         $v1, 0x213C($v0)
    ctx->pc = 0x6bddf4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8508); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x6bddf8: 0xb043213b  sdl         $v1, 0x213B($v0)
    ctx->pc = 0x6bddf8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8507); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bddfc: 0xb4432134  sdr         $v1, 0x2134($v0)
    ctx->pc = 0x6bddfcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 2), 8500); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6bde00: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bde00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
    // 0x6bde04: 0x8c622130  lw          $v0, 0x2130($v1)
    ctx->pc = 0x6bde04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8496)));
    // 0x6bde08: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6bde08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6bde0c: 0x1440fff6  bnez        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x6BDE0Cu;
    {
        const bool branch_taken_0x6bde0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6BDE10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDE0Cu;
        // 0x6bde10: 0x410c0  sll         $v0, $a0, 3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6bde0c) {
            ctx->pc = 0x6BDDE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6bdde8;
        }
    }
    ctx->pc = 0x6BDE14u;
    // 0x6bde14: 0x8f83b990  lw          $v1, -0x4670($gp)
    ctx->pc = 0x6bde14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294949264)));
label_6bde18:
    // 0x6bde18: 0x8c642130  lw          $a0, 0x2130($v1)
    ctx->pc = 0x6bde18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8496)));
    // 0x6bde1c: 0x8c62212c  lw          $v0, 0x212C($v1)
    ctx->pc = 0x6bde1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8492)));
    // 0x6bde20: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x6bde20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x6bde24: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6BDE24u;
    {
        const bool branch_taken_0x6bde24 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6bde24) {
            ctx->pc = 0x6BDE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6BDE24u;
            // 0x6bde28: 0xac64212c  sw          $a0, 0x212C($v1) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 3), 8492), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6BDE2Cu;
            goto label_6bde2c;
        }
    }
    ctx->pc = 0x6BDE2Cu;
label_6bde2c:
    // 0x6bde2c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x6bde2cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x6bde30: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bde30u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bde34: 0xc1af734  jal         func_6BDCD0
    ctx->pc = 0x6BDE34u;
    SET_GPR_U32(ctx, 31, 0x6BDE3Cu);
    ctx->pc = 0x6BDE38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDE34u;
    // 0x6bde38: 0x46006346  mov.s       $f13, $f12 (Delay Slot)
    ctx->f[13] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BDCD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BDCD0u, 0x6BDE34u, 0x6BDE3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDE3Cu;
label_6bde3c:
    // 0x6bde3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6bde3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6bde40: 0xc1af618  jal         func_6BD860
    ctx->pc = 0x6BDE40u;
    SET_GPR_U32(ctx, 31, 0x6BDE48u);
    ctx->pc = 0x6BDE44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6BDE40u;
    // 0x6bde44: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6BD860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6BD860u, 0x6BDE40u, 0x6BDE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6BDE48u;
label_6bde48:
    // 0x6bde48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6bde48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6bde4c:
    // 0x6bde4c: 0x3e00008  jr          $ra
    ctx->pc = 0x6BDE4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6BDE50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6BDE4Cu;
        // 0x6bde50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6BDE4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6BDE54u;
    // 0x6bde54: 0x0  nop
    ctx->pc = 0x6bde54u;
    // NOP
}
