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

// Function: sub_006C7B18
// Address: 0x6c7b18 - 0x6c7b58
void sub_006C7B18_0x6c7b18(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006C7B18_0x6c7b18");
#endif

    switch (ctx->pc) {
        case 0x6c7b40u: goto label_6c7b40;
        default: break;
    }

    ctx->pc = 0x6c7b18u;

    // 0x6c7b18: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c7b18u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c7b1c: 0x100302d  daddu       $a2, $t0, $zero
    ctx->pc = 0x6c7b1cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6c7b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6c7b24: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x6c7b24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x6c7b28: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C7B28u;
    {
        const bool branch_taken_0x6c7b28 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6C7B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7B28u;
        // 0x6c7b2c: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7b28) {
            ctx->pc = 0x6C7B44u;
            goto label_6c7b44;
        }
    }
    ctx->pc = 0x6C7B30u;
    // 0x6c7b30: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7b30u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7b34: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x6c7b34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7b38: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C7B38u;
    SET_GPR_U32(ctx, 31, 0x6C7B40u);
    ctx->pc = 0x6C7B3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7B38u;
    // 0x6c7b3c: 0x24a56e40  addiu       $a1, $a1, 0x6E40 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28224));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C7B38u, 0x6C7B40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7B40u;
label_6c7b40:
    // 0x6c7b40: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x6c7b40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6c7b44:
    // 0x6c7b44: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c7b44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6c7b48: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x6c7b48u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7b4c: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7B4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7B4Cu;
        // 0x6c7b50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7B4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7B54u;
    // 0x6c7b54: 0x0  nop
    ctx->pc = 0x6c7b54u;
    // NOP
}
