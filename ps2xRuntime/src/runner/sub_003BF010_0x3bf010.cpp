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

// Function: sub_003BF010
// Address: 0x3bf010 - 0x3bf078
void sub_003BF010_0x3bf010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003BF010_0x3bf010");
#endif

    switch (ctx->pc) {
        case 0x3bf068u: goto label_3bf068;
        default: break;
    }

    ctx->pc = 0x3bf010u;

    // 0x3bf010: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bf010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3bf014: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x3bf014u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bf018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bf018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bf01c: 0x8ca40014  lw          $a0, 0x14($a1)
    ctx->pc = 0x3bf01cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3bf020: 0x8ca30018  lw          $v1, 0x18($a1)
    ctx->pc = 0x3bf020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
    // 0x3bf024: 0x24820004  addiu       $v0, $a0, 0x4
    ctx->pc = 0x3bf024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    // 0x3bf028: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x3bf028u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x3bf02c: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3BF02Cu;
    {
        const bool branch_taken_0x3bf02c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF02Cu;
        // 0x3bf030: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf02c) {
            ctx->pc = 0x3BF06Cu;
            goto label_3bf06c;
        }
    }
    ctx->pc = 0x3BF034u;
    // 0x3bf034: 0x88820003  lwl         $v0, 0x3($a0)
    ctx->pc = 0x3bf034u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 3); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = (3u - offset) << 3; uint32_t keepMask = (shift == 0) ? 0u : ((1u << shift) - 1u); uint32_t merged = (GPR_U32(ctx, 2) & keepMask) | (mem << shift); SET_GPR_S32(ctx, 2, (int32_t)merged); }
    // 0x3bf038: 0x98820000  lwr         $v0, 0x0($a0)
    ctx->pc = 0x3bf038u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t mem = READ32(aligned_addr); uint32_t shift = offset << 3; uint32_t keepMask = (offset == 0) ? 0u : (0xFFFFFFFFu << ((4u - offset) << 3)); uint32_t merged32 = (GPR_U32(ctx, 2) & keepMask) | (mem >> shift); uint64_t merged64 = (GPR_U64(ctx, 2) & 0xFFFFFFFF00000000ull) | (uint64_t)merged32; if (offset == 0) merged64 = (uint64_t)(int64_t)(int32_t)merged32; SET_GPR_U64(ctx, 2, merged64); }
    // 0x3bf03c: 0xa8a2001f  swl         $v0, 0x1F($a1)
    ctx->pc = 0x3bf03cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 31); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = (3u - offset) << 3; uint32_t mask = 0xFFFFFFFFu >> shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3bf040: 0xb8a2001c  swr         $v0, 0x1C($a1)
    ctx->pc = 0x3bf040u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 5), 28); uint32_t aligned_addr = addr & ~3u; uint32_t offset = addr & 3u; uint32_t shift = offset << 3; uint32_t mask = 0xFFFFFFFFu << shift; uint32_t old_data = READ32(aligned_addr); uint32_t val = GPR_U32(ctx, 2); uint32_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE32(aligned_addr, new_data); }
    // 0x3bf044: 0x8ca2001c  lw          $v0, 0x1C($a1)
    ctx->pc = 0x3bf044u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 28)));
    // 0x3bf048: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x3bf048u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x3bf04c: 0x2c42003f  sltiu       $v0, $v0, 0x3F
    ctx->pc = 0x3bf04cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)63) ? 1 : 0);
    // 0x3bf050: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x3BF050u;
    {
        const bool branch_taken_0x3bf050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BF054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF050u;
        // 0x3bf054: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bf050) {
            ctx->pc = 0x3BF06Cu;
            goto label_3bf06c;
        }
    }
    ctx->pc = 0x3BF058u;
    // 0x3bf058: 0x8ca20014  lw          $v0, 0x14($a1)
    ctx->pc = 0x3bf058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 20)));
    // 0x3bf05c: 0x24420004  addiu       $v0, $v0, 0x4
    ctx->pc = 0x3bf05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
    // 0x3bf060: 0xc0efc1e  jal         func_3BF078
    ctx->pc = 0x3BF060u;
    SET_GPR_U32(ctx, 31, 0x3BF068u);
    ctx->pc = 0x3BF064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BF060u;
    // 0x3bf064: 0xaca20014  sw          $v0, 0x14($a1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 5), 20), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BF078u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BF078u, 0x3BF060u, 0x3BF068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BF068u;
label_3bf068:
    // 0x3bf068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bf068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bf06c:
    // 0x3bf06c: 0x3e00008  jr          $ra
    ctx->pc = 0x3BF06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BF070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BF06Cu;
        // 0x3bf070: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BF06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BF074u;
    // 0x3bf074: 0x0  nop
    ctx->pc = 0x3bf074u;
    // NOP
}
