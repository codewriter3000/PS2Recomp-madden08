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

// Function: sub_006B0650
// Address: 0x6b0650 - 0x6b06f0
void sub_006B0650_0x6b0650(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006B0650_0x6b0650");
#endif

    switch (ctx->pc) {
        case 0x6b0660u: goto label_6b0660;
        default: break;
    }

    ctx->pc = 0x6b0650u;

    // 0x6b0650: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b0650u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0654: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6B0654u;
    {
        const bool branch_taken_0x6b0654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6B0658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6B0654u;
        // 0x6b0658: 0xa0402407  sb          $zero, 0x2407($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 9223), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6b0654) {
            ctx->pc = 0x6B0678u;
            goto label_6b0678;
        }
    }
    ctx->pc = 0x6B065Cu;
    // 0x6b065c: 0x0  nop
    ctx->pc = 0x6b065cu;
    // NOP
label_6b0660:
    // 0x6b0660: 0x831021  addu        $v0, $a0, $v1
    ctx->pc = 0x6b0660u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x6b0664: 0xa04323f0  sb          $v1, 0x23F0($v0)
    ctx->pc = 0x6b0664u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9200), (uint8_t)GPR_U32(ctx, 3));
    // 0x6b0668: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b0668u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b066c: 0x90822407  lbu         $v0, 0x2407($a0)
    ctx->pc = 0x6b066cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9223)));
    // 0x6b0670: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x6b0670u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x6b0674: 0xa0822407  sb          $v0, 0x2407($a0)
    ctx->pc = 0x6b0674u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 9223), (uint8_t)GPR_U32(ctx, 2));
label_6b0678:
    // 0x6b0678: 0x8f84b880  lw          $a0, -0x4780($gp)
    ctx->pc = 0x6b0678u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b067c: 0x90822407  lbu         $v0, 0x2407($a0)
    ctx->pc = 0x6b067cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9223)));
    // 0x6b0680: 0x2c420017  sltiu       $v0, $v0, 0x17
    ctx->pc = 0x6b0680u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)23) ? 1 : 0);
    // 0x6b0684: 0x5440fff6  bnel        $v0, $zero, . + 4 + (-0xA << 2)
    ctx->pc = 0x6B0684u;
    {
        const bool branch_taken_0x6b0684 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6b0684) {
            ctx->pc = 0x6B0688u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6B0684u;
            // 0x6b0688: 0x90832407  lbu         $v1, 0x2407($a0) (Delay Slot)
            SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 9223)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6B0660u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6b0660;
        }
    }
    ctx->pc = 0x6B068Cu;
    // 0x6b068c: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b068cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0690: 0xa0402408  sb          $zero, 0x2408($v0)
    ctx->pc = 0x6b0690u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9224), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b0694: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b0694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b0698: 0xa0602409  sb          $zero, 0x2409($v1)
    ctx->pc = 0x6b0698u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 9225), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b069c: 0x8f82b880  lw          $v0, -0x4780($gp)
    ctx->pc = 0x6b069cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b06a0: 0xa040240a  sb          $zero, 0x240A($v0)
    ctx->pc = 0x6b06a0u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9226), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b06a4: 0xa380b884  sb          $zero, -0x477C($gp)
    ctx->pc = 0x6b06a4u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294948996), (uint8_t)GPR_U32(ctx, 0));
    // 0x6b06a8: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x6b06a8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x6b06ac: 0x8f83b880  lw          $v1, -0x4780($gp)
    ctx->pc = 0x6b06acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294948992)));
    // 0x6b06b0: 0x244741e8  addiu       $a3, $v0, 0x41E8
    ctx->pc = 0x6b06b0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 16872));
    // 0x6b06b4: 0x68e40007  ldl         $a0, 0x7($a3)
    ctx->pc = 0x6b06b4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem << shift)); }
    // 0x6b06b8: 0x6ce40000  ldr         $a0, 0x0($a3)
    ctx->pc = 0x6b06b8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 4, (GPR_U64(ctx, 4) & keepMask) | (mem >> shift)); }
    // 0x6b06bc: 0x68e5000f  ldl         $a1, 0xF($a3)
    ctx->pc = 0x6b06bcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x6b06c0: 0x6ce50008  ldr         $a1, 0x8($a3)
    ctx->pc = 0x6b06c0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 7), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x6b06c4: 0x8ce60010  lw          $a2, 0x10($a3)
    ctx->pc = 0x6b06c4u;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x8E41F8u));
    // 0x6b06c8: 0xb0642413  sdl         $a0, 0x2413($v1)
    ctx->pc = 0x6b06c8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9235); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b06cc: 0xb464240c  sdr         $a0, 0x240C($v1)
    ctx->pc = 0x6b06ccu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9228); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 4); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b06d0: 0xb065241b  sdl         $a1, 0x241B($v1)
    ctx->pc = 0x6b06d0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9243); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b06d4: 0xb4652414  sdr         $a1, 0x2414($v1)
    ctx->pc = 0x6b06d4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 9236); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x6b06d8: 0xac66241c  sw          $a2, 0x241C($v1)
    ctx->pc = 0x6b06d8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 9244), GPR_U32(ctx, 6));
    // 0x6b06dc: 0x84e40014  lh          $a0, 0x14($a3)
    ctx->pc = 0x6b06dcu;
    SET_GPR_S32(ctx, 4, (int16_t)FAST_READ16(0x8E41FCu));
    // 0x6b06e0: 0xa4642420  sh          $a0, 0x2420($v1)
    ctx->pc = 0x6b06e0u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 9248), (uint16_t)GPR_U32(ctx, 4));
    // 0x6b06e4: 0x3e00008  jr          $ra
    ctx->pc = 0x6B06E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6B06E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6B06ECu;
    // 0x6b06ec: 0x0  nop
    ctx->pc = 0x6b06ecu;
    // NOP
}
