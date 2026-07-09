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

// Function: FUN_00786b28
// Address: 0x786b28 - 0x786b78
void FUN_00786b28_0x786b28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00786b28_0x786b28");
#endif

    switch (ctx->pc) {
        case 0x786b4cu: goto label_786b4c;
        case 0x786b64u: goto label_786b64;
        default: break;
    }

    ctx->pc = 0x786b28u;

    // 0x786b28: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x786b28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x786b2c: 0x3c030098  lui         $v1, 0x98
    ctx->pc = 0x786b2cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)152 << 16));
    // 0x786b30: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x786b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x786b34: 0x8c622000  lw          $v0, 0x2000($v1)
    ctx->pc = 0x786b34u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x982000u));
    // 0x786b38: 0x24702000  addiu       $s0, $v1, 0x2000
    ctx->pc = 0x786b38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8192));
    // 0x786b3c: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x786B3Cu;
    {
        const bool branch_taken_0x786b3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x786B40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B3Cu;
        // 0x786b40: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x786b3c) {
            ctx->pc = 0x786B64u;
            goto label_786b64;
        }
    }
    ctx->pc = 0x786B44u;
    // 0x786b44: 0xc1e1aec  jal         func_786BB0
    ctx->pc = 0x786B44u;
    SET_GPR_U32(ctx, 31, 0x786B4Cu);
    ctx->pc = 0x786BB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786BB0u, 0x786B44u, 0x786B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786B4Cu;
label_786b4c:
    // 0x786b4c: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x786b4cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x786b50: 0x3c060098  lui         $a2, 0x98
    ctx->pc = 0x786b50u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)152 << 16));
    // 0x786b54: 0x24a5f2f0  addiu       $a1, $a1, -0xD10
    ctx->pc = 0x786b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963952));
    // 0x786b58: 0x24c61ff0  addiu       $a2, $a2, 0x1FF0
    ctx->pc = 0x786b58u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 8176));
    // 0x786b5c: 0xc1e19e6  jal         func_786798
    ctx->pc = 0x786B5Cu;
    SET_GPR_U32(ctx, 31, 0x786B64u);
    ctx->pc = 0x786B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x786B5Cu;
    // 0x786b60: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x786798u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x786798u, 0x786B5Cu, 0x786B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x786B64u;
label_786b64:
    // 0x786b64: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x786b64u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x786b68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x786b68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x786b6c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x786b6cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x786b70: 0x3e00008  jr          $ra
    ctx->pc = 0x786B70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x786B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x786B70u;
        // 0x786b74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x786B70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x786B78u;
}
