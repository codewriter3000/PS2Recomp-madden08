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

// Function: sub_004AACC0
// Address: 0x4aacc0 - 0x4aad20
void sub_004AACC0_0x4aacc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004AACC0_0x4aacc0");
#endif

    ctx->pc = 0x4aacc0u;

    // 0x4aacc0: 0x3c024746  lui         $v0, 0x4746
    ctx->pc = 0x4aacc0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18246 << 16));
    // 0x4aacc4: 0x3442414e  ori         $v0, $v0, 0x414E
    ctx->pc = 0x4aacc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16718);
    // 0x4aacc8: 0x10a20010  beq         $a1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x4AACC8u;
    {
        const bool branch_taken_0x4aacc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AACCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AACC8u;
        // 0x4aaccc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aacc8) {
            ctx->pc = 0x4AAD0Cu;
            goto label_4aad0c;
        }
    }
    ctx->pc = 0x4AACD0u;
    // 0x4aacd0: 0x45102b  sltu        $v0, $v0, $a1
    ctx->pc = 0x4aacd0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 5)) ? 1 : 0);
    // 0x4aacd4: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4AACD4u;
    {
        const bool branch_taken_0x4aacd4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4AACD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AACD4u;
        // 0x4aacd8: 0x3c024746  lui         $v0, 0x4746 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18246 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aacd4) {
            ctx->pc = 0x4AACF4u;
            goto label_4aacf4;
        }
    }
    ctx->pc = 0x4AACDCu;
    // 0x4aacdc: 0x3c024243  lui         $v0, 0x4243
    ctx->pc = 0x4aacdcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)16963 << 16));
    // 0x4aace0: 0x34424f41  ori         $v0, $v0, 0x4F41
    ctx->pc = 0x4aace0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20289);
    // 0x4aace4: 0x10a20009  beq         $a1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4AACE4u;
    {
        const bool branch_taken_0x4aace4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AACE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AACE4u;
        // 0x4aace8: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aace4) {
            ctx->pc = 0x4AAD0Cu;
            goto label_4aad0c;
        }
    }
    ctx->pc = 0x4AACECu;
    // 0x4aacec: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x4AACECu;
    {
        const bool branch_taken_0x4aacec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4aacec) {
            ctx->pc = 0x4AAD14u;
            goto label_4aad14;
        }
    }
    ctx->pc = 0x4AACF4u;
label_4aacf4:
    // 0x4aacf4: 0x34424e50  ori         $v0, $v0, 0x4E50
    ctx->pc = 0x4aacf4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)20048);
    // 0x4aacf8: 0x10a20004  beq         $a1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4AACF8u;
    {
        const bool branch_taken_0x4aacf8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x4AACFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AACF8u;
        // 0x4aacfc: 0x3c025346  lui         $v0, 0x5346 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21318 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aacf8) {
            ctx->pc = 0x4AAD0Cu;
            goto label_4aad0c;
        }
    }
    ctx->pc = 0x4AAD00u;
    // 0x4aad00: 0x3442414e  ori         $v0, $v0, 0x414E
    ctx->pc = 0x4aad00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16718);
    // 0x4aad04: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x4AAD04u;
    {
        const bool branch_taken_0x4aad04 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x4AAD08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4AAD04u;
        // 0x4aad08: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4aad04) {
            ctx->pc = 0x4AAD14u;
            goto label_4aad14;
        }
    }
    ctx->pc = 0x4AAD0Cu;
label_4aad0c:
    // 0x4aad0c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x4aad0cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4aad10: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x4aad10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_4aad14:
    // 0x4aad14: 0x3e00008  jr          $ra
    ctx->pc = 0x4AAD14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4AAD14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4AAD1Cu;
    // 0x4aad1c: 0x0  nop
    ctx->pc = 0x4aad1cu;
    // NOP
}
