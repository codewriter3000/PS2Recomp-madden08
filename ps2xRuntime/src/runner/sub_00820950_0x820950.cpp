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

// Function: sub_00820950
// Address: 0x820950 - 0x820990
void sub_00820950_0x820950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00820950_0x820950");
#endif

    ctx->pc = 0x820950u;

    // 0x820950: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x820950u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x820954: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x820954u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x820958: 0x8ca4000c  lw          $a0, 0xC($a1)
    ctx->pc = 0x820958u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 12)));
    // 0x82095c: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x82095cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x820960: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x820960u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x820964: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x820964u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x820968: 0xaca20004  sw          $v0, 0x4($a1)
    ctx->pc = 0x820968u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 4), GPR_U32(ctx, 2));
    // 0x82096c: 0x24630010  addiu       $v1, $v1, 0x10
    ctx->pc = 0x82096cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 16));
    // 0x820970: 0xa31821  addu        $v1, $a1, $v1
    ctx->pc = 0x820970u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x820974: 0x14830003  bne         $a0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x820974u;
    {
        const bool branch_taken_0x820974 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 3));
        ctx->pc = 0x820978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x820974u;
        // 0x820978: 0xaca4000c  sw          $a0, 0xC($a1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x820974) {
            ctx->pc = 0x820984u;
            goto label_820984;
        }
    }
    ctx->pc = 0x82097Cu;
    // 0x82097c: 0x24a20010  addiu       $v0, $a1, 0x10
    ctx->pc = 0x82097cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), 16));
    // 0x820980: 0xaca2000c  sw          $v0, 0xC($a1)
    ctx->pc = 0x820980u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 2));
label_820984:
    // 0x820984: 0x3e00008  jr          $ra
    ctx->pc = 0x820984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x820984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82098Cu;
    // 0x82098c: 0x0  nop
    ctx->pc = 0x82098cu;
    // NOP
}
