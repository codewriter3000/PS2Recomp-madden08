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

// Function: FUN_006a0b88
// Address: 0x6a0b88 - 0x6a0bc8
void FUN_006a0b88_0x6a0b88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006a0b88_0x6a0b88");
#endif

    switch (ctx->pc) {
        case 0x6a0bb0u: goto label_6a0bb0;
        default: break;
    }

    ctx->pc = 0x6a0b88u;

    // 0x6a0b88: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a0b88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a0b8c: 0x8f83b358  lw          $v1, -0x4CA8($gp)
    ctx->pc = 0x6a0b8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947672)));
    // 0x6a0b90: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6a0b90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6a0b94: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x6a0b94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x6a0b98: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6A0B98u;
    {
        const bool branch_taken_0x6a0b98 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6A0B9Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0B98u;
        // 0x6a0b9c: 0x80282d  daddu       $a1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0b98) {
            ctx->pc = 0x6A0BB8u;
            goto label_6a0bb8;
        }
    }
    ctx->pc = 0x6A0BA0u;
    // 0x6a0ba0: 0x8f84b35c  lw          $a0, -0x4CA4($gp)
    ctx->pc = 0x6a0ba0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294947676)));
    // 0x6a0ba4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6a0ba4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0ba8: 0xc1c24da  jal         func_709368
    ctx->pc = 0x6A0BA8u;
    SET_GPR_U32(ctx, 31, 0x6A0BB0u);
    ctx->pc = 0x6A0BACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A0BA8u;
    // 0x6a0bac: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x709368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709368u, 0x6A0BA8u, 0x6A0BB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A0BB0u;
label_6a0bb0:
    // 0x6a0bb0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6A0BB0u;
    {
        const bool branch_taken_0x6a0bb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A0BB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0BB0u;
        // 0x6a0bb4: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a0bb0) {
            ctx->pc = 0x6A0BC0u;
            goto label_6a0bc0;
        }
    }
    ctx->pc = 0x6A0BB8u;
label_6a0bb8:
    // 0x6a0bb8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x6a0bb8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a0bbc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a0bbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_6a0bc0:
    // 0x6a0bc0: 0x3e00008  jr          $ra
    ctx->pc = 0x6A0BC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A0BC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A0BC0u;
        // 0x6a0bc4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A0BC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A0BC8u;
}
