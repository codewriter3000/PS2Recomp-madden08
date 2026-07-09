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

// Function: FUN_0027eb38
// Address: 0x27eb38 - 0x27eb78
void FUN_0027eb38_0x27eb38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0027eb38_0x27eb38");
#endif

    switch (ctx->pc) {
        case 0x27eb6cu: goto label_27eb6c;
        default: break;
    }

    ctx->pc = 0x27eb38u;

    // 0x27eb38: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x27eb38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x27eb3c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x27eb3cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x27eb40: 0x8c435690  lw          $v1, 0x5690($v0)
    ctx->pc = 0x27eb40u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x885690u));
    // 0x27eb44: 0xa0382d  daddu       $a3, $a1, $zero
    ctx->pc = 0x27eb44u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27eb48: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x27EB48u;
    {
        const bool branch_taken_0x27eb48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x27EB4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EB48u;
        // 0x27eb4c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eb48) {
            ctx->pc = 0x27EB6Cu;
            goto label_27eb6c;
        }
    }
    ctx->pc = 0x27EB50u;
    // 0x27eb50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x27eb50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x27eb54: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x27EB54u;
    {
        const bool branch_taken_0x27eb54 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x27EB58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EB54u;
        // 0x27eb58: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x27eb54) {
            ctx->pc = 0x27EB70u;
            goto label_27eb70;
        }
    }
    ctx->pc = 0x27EB5Cu;
    // 0x27eb5c: 0x3c05414e  lui         $a1, 0x414E
    ctx->pc = 0x27eb5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16718 << 16));
    // 0x27eb60: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x27eb60u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x27eb64: 0xc066d14  jal         func_19B450
    ctx->pc = 0x27EB64u;
    SET_GPR_U32(ctx, 31, 0x27EB6Cu);
    ctx->pc = 0x27EB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x27EB64u;
    // 0x27eb68: 0x34a54c43  ori         $a1, $a1, 0x4C43 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19523);
    ctx->in_delay_slot = false;
    ctx->pc = 0x19B450u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19B450u, 0x27EB64u, 0x27EB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x27EB6Cu;
label_27eb6c:
    // 0x27eb6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x27eb6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_27eb70:
    // 0x27eb70: 0x3e00008  jr          $ra
    ctx->pc = 0x27EB70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x27EB74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x27EB70u;
        // 0x27eb74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x27EB70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x27EB78u;
}
