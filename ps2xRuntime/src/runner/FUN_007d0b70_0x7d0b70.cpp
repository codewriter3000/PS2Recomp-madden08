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

// Function: FUN_007d0b70
// Address: 0x7d0b70 - 0x7d0be0
void FUN_007d0b70_0x7d0b70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007d0b70_0x7d0b70");
#endif

    ctx->pc = 0x7d0b70u;

    // 0x7d0b70: 0x8c830204  lw          $v1, 0x204($a0)
    ctx->pc = 0x7d0b70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 516)));
    // 0x7d0b74: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7d0b74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7d0b78: 0x50620007  beql        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x7D0B78u;
    {
        const bool branch_taken_0x7d0b78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7d0b78) {
            ctx->pc = 0x7D0B7Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7D0B78u;
            // 0x7d0b7c: 0x8ca20208  lw          $v0, 0x208($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 520)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7D0B98u;
            goto label_7d0b98;
        }
    }
    ctx->pc = 0x7D0B80u;
    // 0x7d0b80: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x7D0B80u;
    {
        const bool branch_taken_0x7d0b80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7D0B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0B80u;
        // 0x7d0b84: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7d0b80) {
            ctx->pc = 0x7D0B90u;
            goto label_7d0b90;
        }
    }
    ctx->pc = 0x7D0B88u;
    // 0x7d0b88: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x7D0B88u;
    {
        const bool branch_taken_0x7d0b88 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7d0b88) {
            ctx->pc = 0x7D0BA0u;
            goto label_7d0ba0;
        }
    }
    ctx->pc = 0x7D0B90u;
label_7d0b90:
    // 0x7d0b90: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0B90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0B90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0B98u;
label_7d0b98:
    // 0x7d0b98: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0B98u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0B98u;
        // 0x7d0b9c: 0xac820208  sw          $v0, 0x208($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 520), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0B98u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0BA0u;
label_7d0ba0:
    // 0x7d0ba0: 0x68a2020f  ldl         $v0, 0x20F($a1)
    ctx->pc = 0x7d0ba0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 527); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem << shift)); }
    // 0x7d0ba4: 0x6ca20208  ldr         $v0, 0x208($a1)
    ctx->pc = 0x7d0ba4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 520); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 2, (GPR_U64(ctx, 2) & keepMask) | (mem >> shift)); }
    // 0x7d0ba8: 0x68a30217  ldl         $v1, 0x217($a1)
    ctx->pc = 0x7d0ba8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 535); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem << shift)); }
    // 0x7d0bac: 0x6ca30210  ldr         $v1, 0x210($a1)
    ctx->pc = 0x7d0bacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 3, (GPR_U64(ctx, 3) & keepMask) | (mem >> shift)); }
    // 0x7d0bb0: 0x68a6021f  ldl         $a2, 0x21F($a1)
    ctx->pc = 0x7d0bb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 543); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x7d0bb4: 0x6ca60218  ldr         $a2, 0x218($a1)
    ctx->pc = 0x7d0bb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 536); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x7d0bb8: 0x8ca70220  lw          $a3, 0x220($a1)
    ctx->pc = 0x7d0bb8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 544)));
    // 0x7d0bbc: 0xb082020f  sdl         $v0, 0x20F($a0)
    ctx->pc = 0x7d0bbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 527); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0bc0: 0xb4820208  sdr         $v0, 0x208($a0)
    ctx->pc = 0x7d0bc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 520); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 2); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0bc4: 0xb0830217  sdl         $v1, 0x217($a0)
    ctx->pc = 0x7d0bc4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 535); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0bc8: 0xb4830210  sdr         $v1, 0x210($a0)
    ctx->pc = 0x7d0bc8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 528); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 3); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0bcc: 0xb086021f  sdl         $a2, 0x21F($a0)
    ctx->pc = 0x7d0bccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 543); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0bd0: 0xb4860218  sdr         $a2, 0x218($a0)
    ctx->pc = 0x7d0bd0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 536); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x7d0bd4: 0xac870220  sw          $a3, 0x220($a0)
    ctx->pc = 0x7d0bd4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 544), GPR_U32(ctx, 7));
    // 0x7d0bd8: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0BD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0BD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0BE0u;
}
