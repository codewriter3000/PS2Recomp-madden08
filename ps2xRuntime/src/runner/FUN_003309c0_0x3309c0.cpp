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

// Function: FUN_003309c0
// Address: 0x3309c0 - 0x330a20
void FUN_003309c0_0x3309c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003309c0_0x3309c0");
#endif

    switch (ctx->pc) {
        case 0x3309f0u: goto label_3309f0;
        case 0x330a14u: goto label_330a14;
        default: break;
    }

    ctx->pc = 0x3309c0u;

    // 0x3309c0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3309c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x3309c4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3309c4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3309c8: 0x8c850004  lw          $a1, 0x4($a0)
    ctx->pc = 0x3309c8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x3309cc: 0x10a00011  beqz        $a1, . + 4 + (0x11 << 2)
    ctx->pc = 0x3309CCu;
    {
        const bool branch_taken_0x3309cc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x3309D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3309CCu;
        // 0x3309d0: 0x24020030  addiu       $v0, $zero, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 48));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3309cc) {
            ctx->pc = 0x330A14u;
            goto label_330a14;
        }
    }
    ctx->pc = 0x3309D4u;
    // 0x3309d4: 0x8ca3fff0  lw          $v1, -0x10($a1)
    ctx->pc = 0x3309d4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4294967280)));
    // 0x3309d8: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x3309d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3309dc: 0x623018  mult        $a2, $v1, $v0
    ctx->pc = 0x3309dcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 6, (int32_t)result); }
    // 0x3309e0: 0xc51021  addu        $v0, $a2, $a1
    ctx->pc = 0x3309e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 5)));
    // 0x3309e4: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x3309E4u;
    {
        const bool branch_taken_0x3309e4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x3309E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3309E4u;
        // 0x3309e8: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3309e4) {
            ctx->pc = 0x330A0Cu;
            goto label_330a0c;
        }
    }
    ctx->pc = 0x3309ECu;
    // 0x3309ec: 0x2442ffd0  addiu       $v0, $v0, -0x30
    ctx->pc = 0x3309ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
label_3309f0:
    // 0x3309f0: 0x0  nop
    ctx->pc = 0x3309f0u;
    // NOP
    // 0x3309f4: 0x0  nop
    ctx->pc = 0x3309f4u;
    // NOP
    // 0x3309f8: 0x0  nop
    ctx->pc = 0x3309f8u;
    // NOP
    // 0x3309fc: 0x0  nop
    ctx->pc = 0x3309fcu;
    // NOP
    // 0x330a00: 0x0  nop
    ctx->pc = 0x330a00u;
    // NOP
    // 0x330a04: 0x1462fffa  bne         $v1, $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x330A04u;
    {
        const bool branch_taken_0x330a04 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x330A08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330A04u;
        // 0x330a08: 0x2442ffd0  addiu       $v0, $v0, -0x30 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x330a04) {
            ctx->pc = 0x3309F0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3309f0;
        }
    }
    ctx->pc = 0x330A0Cu;
label_330a0c:
    // 0x330a0c: 0xc1f2046  jal         func_7C8118
    ctx->pc = 0x330A0Cu;
    SET_GPR_U32(ctx, 31, 0x330A14u);
    ctx->pc = 0x330A10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x330A0Cu;
    // 0x330a10: 0x2484fff0  addiu       $a0, $a0, -0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967280));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8118u, 0x330A0Cu, 0x330A14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x330A14u;
label_330a14:
    // 0x330a14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x330a14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x330a18: 0x3e00008  jr          $ra
    ctx->pc = 0x330A18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x330A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x330A18u;
        // 0x330a1c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x330A18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x330A20u;
}
