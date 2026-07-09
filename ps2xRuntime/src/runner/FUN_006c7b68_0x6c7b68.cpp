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

// Function: FUN_006c7b68
// Address: 0x6c7b68 - 0x6c7bc0
void FUN_006c7b68_0x6c7b68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006c7b68_0x6c7b68");
#endif

    switch (ctx->pc) {
        case 0x6c7bb0u: goto label_6c7bb0;
        default: break;
    }

    ctx->pc = 0x6c7b68u;

    // 0x6c7b68: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x6c7b68u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x6c7b6c: 0x2402000b  addiu       $v0, $zero, 0xB
    ctx->pc = 0x6c7b6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x6c7b70: 0x10820006  beq         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6C7B70u;
    {
        const bool branch_taken_0x6c7b70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C7B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7B70u;
        // 0x6c7b74: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7b70) {
            ctx->pc = 0x6C7B8Cu;
            goto label_6c7b8c;
        }
    }
    ctx->pc = 0x6C7B78u;
    // 0x6c7b78: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x6c7b78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x6c7b7c: 0x10820007  beq         $a0, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6C7B7Cu;
    {
        const bool branch_taken_0x6c7b7c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6C7B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7B7Cu;
        // 0x6c7b80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7b7c) {
            ctx->pc = 0x6C7B9Cu;
            goto label_6c7b9c;
        }
    }
    ctx->pc = 0x6C7B84u;
    // 0x6c7b84: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x6C7B84u;
    {
        const bool branch_taken_0x6c7b84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7B84u;
        // 0x6c7b88: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7b84) {
            ctx->pc = 0x6C7BB8u;
            goto label_6c7bb8;
        }
    }
    ctx->pc = 0x6C7B8Cu;
label_6c7b8c:
    // 0x6c7b8c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6c7b8cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7b90: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7b90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7b94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6C7B94u;
    {
        const bool branch_taken_0x6c7b94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6C7B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7B94u;
        // 0x6c7b98: 0x24a56e58  addiu       $a1, $a1, 0x6E58 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28248));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6c7b94) {
            ctx->pc = 0x6C7BA8u;
            goto label_6c7ba8;
        }
    }
    ctx->pc = 0x6C7B9Cu;
label_6c7b9c:
    // 0x6c7b9c: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x6c7b9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6c7ba0: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6c7ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6c7ba4: 0x24a56e70  addiu       $a1, $a1, 0x6E70
    ctx->pc = 0x6c7ba4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28272));
label_6c7ba8:
    // 0x6c7ba8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6C7BA8u;
    SET_GPR_U32(ctx, 31, 0x6C7BB0u);
    ctx->pc = 0x6C7BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6C7BA8u;
    // 0x6c7bac: 0xe0302d  daddu       $a2, $a3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6C7BA8u, 0x6C7BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6C7BB0u;
label_6c7bb0:
    // 0x6c7bb0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6c7bb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6c7bb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6c7bb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_6c7bb8:
    // 0x6c7bb8: 0x3e00008  jr          $ra
    ctx->pc = 0x6C7BB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6C7BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6C7BB8u;
        // 0x6c7bbc: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6C7BB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6C7BC0u;
}
