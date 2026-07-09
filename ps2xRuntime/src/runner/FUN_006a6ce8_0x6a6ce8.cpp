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

// Function: FUN_006a6ce8
// Address: 0x6a6ce8 - 0x6a6d20
void FUN_006a6ce8_0x6a6ce8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a6ce8_0x6a6ce8");
#endif

    switch (ctx->pc) {
        case 0x6a6d00u: goto label_6a6d00;
        case 0x6a6d10u: goto label_6a6d10;
        default: break;
    }

    ctx->pc = 0x6a6ce8u;

    // 0x6a6ce8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a6ce8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a6cec: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6a6cecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6a6cf0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x6a6cf0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x6a6cf4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6a6cf4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6a6cf8: 0xc129984  jal         func_4A6610
    ctx->pc = 0x6A6CF8u;
    SET_GPR_U32(ctx, 31, 0x6A6D00u);
    ctx->pc = 0x6A6CFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6CF8u;
    // 0x6a6cfc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6610u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6610u, 0x6A6CF8u, 0x6A6D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6D00u;
label_6a6d00:
    // 0x6a6d00: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6A6D00u;
    {
        const bool branch_taken_0x6a6d00 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A6D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6D00u;
        // 0x6a6d04: 0x3c020087  lui         $v0, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a6d00) {
            ctx->pc = 0x6A6D10u;
            goto label_6a6d10;
        }
    }
    ctx->pc = 0x6A6D08u;
    // 0x6a6d08: 0xc129992  jal         func_4A6648
    ctx->pc = 0x6A6D08u;
    SET_GPR_U32(ctx, 31, 0x6A6D10u);
    ctx->pc = 0x6A6D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A6D08u;
    // 0x6a6d0c: 0x9444bc50  lhu         $a0, -0x43B0($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 4294949968)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4A6648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4A6648u, 0x6A6D08u, 0x6A6D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A6D10u;
label_6a6d10:
    // 0x6a6d10: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6a6d10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a6d14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6a6d14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6a6d18: 0x3e00008  jr          $ra
    ctx->pc = 0x6A6D18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A6D1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A6D18u;
        // 0x6a6d1c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A6D18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A6D20u;
}
