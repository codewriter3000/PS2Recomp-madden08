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

// Function: FUN_00474eb8
// Address: 0x474eb8 - 0x474ee8
void FUN_00474eb8_0x474eb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00474eb8_0x474eb8");
#endif

    ctx->pc = 0x474eb8u;

    // 0x474eb8: 0x938282e4  lbu         $v0, -0x7D1C($gp)
    ctx->pc = 0x474eb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935268)));
    // 0x474ebc: 0x308300ff  andi        $v1, $a0, 0xFF
    ctx->pc = 0x474ebcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x474ec0: 0x62102b  sltu        $v0, $v1, $v0
    ctx->pc = 0x474ec0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x474ec4: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x474EC4u;
    {
        const bool branch_taken_0x474ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x474EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474EC4u;
        // 0x474ec8: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474ec4) {
            ctx->pc = 0x474ED4u;
            goto label_474ed4;
        }
    }
    ctx->pc = 0x474ECCu;
    // 0x474ecc: 0x3e00008  jr          $ra
    ctx->pc = 0x474ECCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x474ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474ECCu;
        // 0x474ed0: 0x240203ff  addiu       $v0, $zero, 0x3FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x474ECCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x474ED4u;
label_474ed4:
    // 0x474ed4: 0x318c0  sll         $v1, $v1, 3
    ctx->pc = 0x474ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 3));
    // 0x474ed8: 0x24424070  addiu       $v0, $v0, 0x4070
    ctx->pc = 0x474ed8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 16496));
    // 0x474edc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x474edcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x474ee0: 0x3e00008  jr          $ra
    ctx->pc = 0x474EE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x474EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474EE0u;
        // 0x474ee4: 0x8c620000  lw          $v0, 0x0($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x474EE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x474EE8u;
}
