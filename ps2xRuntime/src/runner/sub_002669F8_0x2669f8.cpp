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

// Function: sub_002669F8
// Address: 0x2669f8 - 0x266a30
void sub_002669F8_0x2669f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002669F8_0x2669f8");
#endif

    ctx->pc = 0x2669f8u;

    // 0x2669f8: 0x852023  subu        $a0, $a0, $a1
    ctx->pc = 0x2669f8u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
    // 0x2669fc: 0x4810002  bgez        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2669FCu;
    {
        const bool branch_taken_0x2669fc = (GPR_S32(ctx, 4) >= 0);
        ctx->pc = 0x266A00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2669FCu;
        // 0x266a00: 0x80182d  daddu       $v1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2669fc) {
            ctx->pc = 0x266A08u;
            goto label_266a08;
        }
    }
    ctx->pc = 0x266A04u;
    // 0x266a04: 0x31823  negu        $v1, $v1
    ctx->pc = 0x266a04u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_266a08:
    // 0x266a08: 0x286200b5  slti        $v0, $v1, 0xB5
    ctx->pc = 0x266a08u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)181) ? 1 : 0);
    // 0x266a0c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x266A0Cu;
    {
        const bool branch_taken_0x266a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x266a0c) {
            ctx->pc = 0x266A24u;
            goto label_266a24;
        }
    }
    ctx->pc = 0x266A14u;
    // 0x266a14: 0x1c800003  bgtz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x266A14u;
    {
        const bool branch_taken_0x266a14 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x266A18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A14u;
        // 0x266a18: 0x2484fe98  addiu       $a0, $a0, -0x168 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294966936));
        ctx->in_delay_slot = false;
        if (branch_taken_0x266a14) {
            ctx->pc = 0x266A24u;
            goto label_266a24;
        }
    }
    ctx->pc = 0x266A1Cu;
    // 0x266a1c: 0x24020168  addiu       $v0, $zero, 0x168
    ctx->pc = 0x266a1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 360));
    // 0x266a20: 0x432023  subu        $a0, $v0, $v1
    ctx->pc = 0x266a20u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_266a24:
    // 0x266a24: 0x3e00008  jr          $ra
    ctx->pc = 0x266A24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x266A28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x266A24u;
        // 0x266a28: 0x80102d  daddu       $v0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x266A24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x266A2Cu;
    // 0x266a2c: 0x0  nop
    ctx->pc = 0x266a2cu;
    // NOP
}
