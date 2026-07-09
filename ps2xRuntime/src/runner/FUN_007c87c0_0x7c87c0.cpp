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

// Function: FUN_007c87c0
// Address: 0x7c87c0 - 0x7c8808
void FUN_007c87c0_0x7c87c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c87c0_0x7c87c0");
#endif

    ctx->pc = 0x7c87c0u;

    // 0x7c87c0: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7c87c0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7c87c4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7c87c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c87c8: 0x24638708  addiu       $v1, $v1, -0x78F8
    ctx->pc = 0x7c87c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936328));
    // 0x7c87cc: 0x8c650004  lw          $a1, 0x4($v1)
    ctx->pc = 0x7c87ccu;
    SET_GPR_S32(ctx, 5, (int32_t)FAST_READ32(0x95870Cu));
    // 0x7c87d0: 0xac850000  sw          $a1, 0x0($a0)
    ctx->pc = 0x7c87d0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 5));
    // 0x7c87d4: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x7c87d4u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x958710u));
    // 0x7c87d8: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x7c87d8u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x7c87dc: 0xac600008  sw          $zero, 0x8($v1)
    ctx->pc = 0x7c87dcu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958710u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958710u, _value); } while (0);
    // 0x7c87e0: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x7c87e0u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95870Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95870Cu, _value); } while (0);
    // 0x7c87e4: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x7c87e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7c87e8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C87E8u;
    {
        const bool branch_taken_0x7c87e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C87ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C87E8u;
        // 0x7c87ec: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c87e8) {
            ctx->pc = 0x7C87FCu;
            goto label_7c87fc;
        }
    }
    ctx->pc = 0x7C87F0u;
    // 0x7c87f0: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7c87f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7c87f4: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C87F4u;
    {
        const bool branch_taken_0x7c87f4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c87f4) {
            ctx->pc = 0x7C8800u;
            goto label_7c8800;
        }
    }
    ctx->pc = 0x7C87FCu;
label_7c87fc:
    // 0x7c87fc: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x7c87fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_7c8800:
    // 0x7c8800: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8800u;
        // 0x7c8804: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8808u;
}
