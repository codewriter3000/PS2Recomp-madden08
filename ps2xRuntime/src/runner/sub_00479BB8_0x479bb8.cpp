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

// Function: sub_00479BB8
// Address: 0x479bb8 - 0x479bf8
void sub_00479BB8_0x479bb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00479BB8_0x479bb8");
#endif

    ctx->pc = 0x479bb8u;

    // 0x479bb8: 0x1080000b  beqz        $a0, . + 4 + (0xB << 2)
    ctx->pc = 0x479BB8u;
    {
        const bool branch_taken_0x479bb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x479BBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479BB8u;
        // 0x479bbc: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x479bb8) {
            ctx->pc = 0x479BE8u;
            goto label_479be8;
        }
    }
    ctx->pc = 0x479BC0u;
    // 0x479bc0: 0x8c821c48  lw          $v0, 0x1C48($a0)
    ctx->pc = 0x479bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7240)));
    // 0x479bc4: 0x8c831c44  lw          $v1, 0x1C44($a0)
    ctx->pc = 0x479bc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 7236)));
    // 0x479bc8: 0x30440200  andi        $a0, $v0, 0x200
    ctx->pc = 0x479bc8u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x479bcc: 0x38630002  xori        $v1, $v1, 0x2
    ctx->pc = 0x479bccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)2);
    // 0x479bd0: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x479bd0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x479bd4: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x479bd4u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x479bd8: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x479bd8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x479bdc: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x479bdcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x479be0: 0x641825  or          $v1, $v1, $a0
    ctx->pc = 0x479be0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 4));
    // 0x479be4: 0x621825  or          $v1, $v1, $v0
    ctx->pc = 0x479be4u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | GPR_U64(ctx, 2));
label_479be8:
    // 0x479be8: 0x3e00008  jr          $ra
    ctx->pc = 0x479BE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479BECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479BE8u;
        // 0x479bec: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479BE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479BF0u;
    // 0x479bf0: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x479bf0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x479bf4: 0x0  nop
    ctx->pc = 0x479bf4u;
    // NOP
}
