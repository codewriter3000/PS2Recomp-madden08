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

// Function: FUN_00787a70
// Address: 0x787a70 - 0x787ac0
void FUN_00787a70_0x787a70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00787a70_0x787a70");
#endif

    switch (ctx->pc) {
        case 0x787a94u: goto label_787a94;
        case 0x787aacu: goto label_787aac;
        default: break;
    }

    ctx->pc = 0x787a70u;

    // 0x787a70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x787a70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x787a74: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x787a74u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x787a78: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x787a78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x787a7c: 0x8c622080  lw          $v0, 0x2080($v1)
    ctx->pc = 0x787a7cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982080u));
    // 0x787a80: 0x24702080  addiu       $s0, $v1, 0x2080
    ctx->pc = 0x787a80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8320));
    // 0x787a84: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x787A84u;
    {
        const bool branch_taken_0x787a84 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x787A88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787A84u;
        // 0x787a88: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x787a84) {
            ctx->pc = 0x787AACu;
            goto label_787aac;
        }
    }
    ctx->pc = 0x787A8Cu;
    // 0x787a8c: 0xc1e1b64  jal         func_786D90
    ctx->pc = 0x787A8Cu;
    SET_GPR_U32(ctx, 31, 0x787A94u);
    ctx->pc = 0x786D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786D90u, 0x787A8Cu, 0x787A94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787A94u;
label_787a94:
    // 0x787a94: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x787a94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x787a98: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x787a98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x787a9c: 0x24a5f4d0  addiu       $a1, $a1, -0xB30
    ctx->pc = 0x787a9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964432));
    // 0x787aa0: 0x24c63348  addiu       $a2, $a2, 0x3348
    ctx->pc = 0x787aa0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 13128));
    // 0x787aa4: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x787AA4u;
    SET_GPR_U32(ctx, 31, 0x787AACu);
    ctx->pc = 0x787AA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x787AA4u;
    // 0x787aa8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x787AA4u, 0x787AACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x787AACu;
label_787aac:
    // 0x787aac: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x787aacu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x787ab0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x787ab0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x787ab4: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x787ab4u;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x787ab8: 0x3e00008  jr          $ra
    ctx->pc = 0x787AB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x787ABCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x787AB8u;
        // 0x787abc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x787AB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x787AC0u;
}
