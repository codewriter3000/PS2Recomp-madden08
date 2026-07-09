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

// Function: FUN_002b4c28
// Address: 0x2b4c28 - 0x2b4c78
void FUN_002b4c28_0x2b4c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b4c28_0x2b4c28");
#endif

    switch (ctx->pc) {
        case 0x2b4c48u: goto label_2b4c48;
        case 0x2b4c60u: goto label_2b4c60;
        default: break;
    }

    ctx->pc = 0x2b4c28u;

    // 0x2b4c28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2b4c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2b4c2c: 0x938202b0  lbu         $v0, 0x2B0($gp)
    ctx->pc = 0x2b4c2cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 688)));
    // 0x2b4c30: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x2B4C30u;
    {
        const bool branch_taken_0x2b4c30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B4C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4C30u;
        // 0x2b4c34: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4c30) {
            ctx->pc = 0x2B4C60u;
            goto label_2b4c60;
        }
    }
    ctx->pc = 0x2B4C38u;
    // 0x2b4c38: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x2b4c38u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
    // 0x2b4c3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4c3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4c40: 0xc1fe7b6  jal         func_7F9ED8
    ctx->pc = 0x2B4C40u;
    SET_GPR_U32(ctx, 31, 0x2B4C48u);
    ctx->pc = 0x2B4C44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4C40u;
    // 0x2b4c44: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9ED8u, 0x2B4C40u, 0x2B4C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4C48u;
label_2b4c48:
    // 0x2b4c48: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x2B4C48u;
    {
        const bool branch_taken_0x2b4c48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B4C4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4C48u;
        // 0x2b4c4c: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b4c48) {
            ctx->pc = 0x2B4C64u;
            goto label_2b4c64;
        }
    }
    ctx->pc = 0x2B4C50u;
    // 0x2b4c50: 0x3c054143  lui         $a1, 0x4143
    ctx->pc = 0x2b4c50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16707 << 16));
    // 0x2b4c54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b4c54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b4c58: 0xc19bb72  jal         func_66EDC8
    ctx->pc = 0x2B4C58u;
    SET_GPR_U32(ctx, 31, 0x2B4C60u);
    ctx->pc = 0x2B4C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B4C58u;
    // 0x2b4c5c: 0x34a5524f  ori         $a1, $a1, 0x524F (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21071);
    ctx->in_delay_slot = false;
    ctx->pc = 0x66EDC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66EDC8u, 0x2B4C58u, 0x2B4C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B4C60u;
label_2b4c60:
    // 0x2b4c60: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2b4c60u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
label_2b4c64:
    // 0x2b4c64: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2b4c64u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2b4c68: 0xa38002b0  sb          $zero, 0x2B0($gp)
    ctx->pc = 0x2b4c68u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 688), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b4c6c: 0xaf8202ac  sw          $v0, 0x2AC($gp)
    ctx->pc = 0x2b4c6cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 684), GPR_U32(ctx, 2));
    // 0x2b4c70: 0x3e00008  jr          $ra
    ctx->pc = 0x2B4C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B4C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B4C70u;
        // 0x2b4c74: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B4C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B4C78u;
}
