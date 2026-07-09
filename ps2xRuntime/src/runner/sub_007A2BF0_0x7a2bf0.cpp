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

// Function: sub_007A2BF0
// Address: 0x7a2bf0 - 0x7a2c28
void sub_007A2BF0_0x7a2bf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2BF0_0x7a2bf0");
#endif

    ctx->pc = 0x7a2bf0u;

    // 0x7a2bf0: 0x90820091  lbu         $v0, 0x91($a0)
    ctx->pc = 0x7a2bf0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 145)));
    // 0x7a2bf4: 0x2c4200ff  sltiu       $v0, $v0, 0xFF
    ctx->pc = 0x7a2bf4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
    // 0x7a2bf8: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A2BF8u;
    {
        const bool branch_taken_0x7a2bf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2BF8u;
        // 0x7a2bfc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2bf8) {
            ctx->pc = 0x7A2C1Cu;
            goto label_7a2c1c;
        }
    }
    ctx->pc = 0x7A2C00u;
    // 0x7a2c00: 0x90830091  lbu         $v1, 0x91($a0)
    ctx->pc = 0x7a2c00u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 145)));
    // 0x7a2c04: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x7a2c04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a2c08: 0x831821  addu        $v1, $a0, $v1
    ctx->pc = 0x7a2c08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x7a2c0c: 0xa0650092  sb          $a1, 0x92($v1)
    ctx->pc = 0x7a2c0cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 146), (uint8_t)GPR_U32(ctx, 5));
    // 0x7a2c10: 0x90820091  lbu         $v0, 0x91($a0)
    ctx->pc = 0x7a2c10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 145)));
    // 0x7a2c14: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7a2c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7a2c18: 0xa0820091  sb          $v0, 0x91($a0)
    ctx->pc = 0x7a2c18u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 145), (uint8_t)GPR_U32(ctx, 2));
label_7a2c1c:
    // 0x7a2c1c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2C1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2C1Cu;
        // 0x7a2c20: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2C1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2C24u;
    // 0x7a2c24: 0x0  nop
    ctx->pc = 0x7a2c24u;
    // NOP
}
