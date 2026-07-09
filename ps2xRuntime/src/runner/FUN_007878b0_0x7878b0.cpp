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

// Function: FUN_007878b0
// Address: 0x7878b0 - 0x787900
void FUN_007878b0_0x7878b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007878b0_0x7878b0");
#endif

    switch (ctx->pc) {
        case 0x7878d4u: goto label_7878d4;
        case 0x7878ecu: goto label_7878ec;
        default: break;
    }

    ctx->pc = 0x7878b0u;

    // 0x7878b0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7878b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7878b4: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x7878b4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x7878b8: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x7878b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x7878bc: 0x8c622040  lw          $v0, 0x2040($v1)
    ctx->pc = 0x7878bcu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982040u));
    // 0x7878c0: 0x24702040  addiu       $s0, $v1, 0x2040
    ctx->pc = 0x7878c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8256));
    // 0x7878c4: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7878C4u;
    {
        const bool branch_taken_0x7878c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7878C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7878C4u;
        // 0x7878c8: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7878c4) {
            ctx->pc = 0x7878ECu;
            goto label_7878ec;
        }
    }
    ctx->pc = 0x7878CCu;
    // 0x7878cc: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x7878CCu;
    SET_GPR_U32(ctx, 31, 0x7878D4u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x7878CCu, 0x7878D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7878D4u;
label_7878d4:
    // 0x7878d4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x7878d4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x7878d8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x7878d8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x7878dc: 0x24a5f470  addiu       $a1, $a1, -0xB90
    ctx->pc = 0x7878dcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964336));
    // 0x7878e0: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x7878e0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x7878e4: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x7878E4u;
    SET_GPR_U32(ctx, 31, 0x7878ECu);
    ctx->pc = 0x7878E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7878E4u;
    // 0x7878e8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x7878E4u, 0x7878ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7878ECu;
label_7878ec:
    // 0x7878ec: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x7878ecu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7878f0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7878f0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7878f4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x7878f4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7878f8: 0x3e00008  jr          $ra
    ctx->pc = 0x7878F8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7878FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7878F8u;
        // 0x7878fc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7878F8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787900u;
}
