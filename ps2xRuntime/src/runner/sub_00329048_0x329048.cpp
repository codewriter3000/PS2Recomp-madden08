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

// Function: sub_00329048
// Address: 0x329048 - 0x329078
void sub_00329048_0x329048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00329048_0x329048");
#endif

    ctx->pc = 0x329048u;

    // 0x329048: 0x8c840000  lw          $a0, 0x0($a0)
    ctx->pc = 0x329048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x32904c: 0x24030007  addiu       $v1, $zero, 0x7
    ctx->pc = 0x32904cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    // 0x329050: 0x3082003f  andi        $v0, $a0, 0x3F
    ctx->pc = 0x329050u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)63);
    // 0x329054: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x329054u;
    {
        const bool branch_taken_0x329054 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x329058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329054u;
        // 0x329058: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x329054) {
            ctx->pc = 0x329064u;
            goto label_329064;
        }
    }
    ctx->pc = 0x32905Cu;
    // 0x32905c: 0x30828000  andi        $v0, $a0, 0x8000
    ctx->pc = 0x32905cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)32768);
    // 0x329060: 0x2282b  sltu        $a1, $zero, $v0
    ctx->pc = 0x329060u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_329064:
    // 0x329064: 0x3e00008  jr          $ra
    ctx->pc = 0x329064u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x329068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x329064u;
        // 0x329068: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x329064u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32906Cu;
    // 0x32906c: 0x0  nop
    ctx->pc = 0x32906cu;
    // NOP
    // 0x329070: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x329070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x329074: 0x0  nop
    ctx->pc = 0x329074u;
    // NOP
}
