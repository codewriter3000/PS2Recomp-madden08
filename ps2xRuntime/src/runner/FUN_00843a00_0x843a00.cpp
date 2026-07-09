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

// Function: FUN_00843a00
// Address: 0x843a00 - 0x843a54
void FUN_00843a00_0x843a00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00843a00_0x843a00");
#endif

    switch (ctx->pc) {
        case 0x843a10u: goto label_843a10;
        default: break;
    }

    ctx->pc = 0x843a00u;

    // 0x843a00: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x843a00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x843a04: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x843a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x843a08: 0xc211aa4  jal         func_846A90
    ctx->pc = 0x843A08u;
    SET_GPR_U32(ctx, 31, 0x843A10u);
    ctx->pc = 0x846A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x846A90u, 0x843A08u, 0x843A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x843A10u;
label_843a10:
    // 0x843a10: 0x8f865b7c  lw          $a2, 0x5B7C($gp)
    ctx->pc = 0x843a10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23420)));
    // 0x843a14: 0x8f845b98  lw          $a0, 0x5B98($gp)
    ctx->pc = 0x843a14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23448)));
    // 0x843a18: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x843a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x843a1c: 0x87855b8a  lh          $a1, 0x5B8A($gp)
    ctx->pc = 0x843a1cu;
    SET_GPR_S32(ctx, 5, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23434)));
    // 0x843a20: 0x441023  subu        $v0, $v0, $a0
    ctx->pc = 0x843a20u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x843a24: 0x87835b82  lh          $v1, 0x5B82($gp)
    ctx->pc = 0x843a24u;
    SET_GPR_S32(ctx, 3, (int16_t)READ16(ADD32(GPR_U32(ctx, 28), 23426)));
    // 0x843a28: 0x14a30006  bne         $a1, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x843A28u;
    {
        const bool branch_taken_0x843a28 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 3));
        ctx->pc = 0x843A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A28u;
        // 0x843a2c: 0xacc20008  sw          $v0, 0x8($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843a28) {
            ctx->pc = 0x843A44u;
            goto label_843a44;
        }
    }
    ctx->pc = 0x843A30u;
    // 0x843a30: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x843a30u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x843a34: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x843a34u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x843a38: 0xa0c30018  sb          $v1, 0x18($a2)
    ctx->pc = 0x843a38u;
    WRITE8(ADD32(GPR_U32(ctx, 6), 24), (uint8_t)GPR_U32(ctx, 3));
    // 0x843a3c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x843A3Cu;
    {
        const bool branch_taken_0x843a3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A3Cu;
        // 0x843a40: 0xaf805b28  sw          $zero, 0x5B28($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23336), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843a3c) {
            ctx->pc = 0x843A48u;
            goto label_843a48;
        }
    }
    ctx->pc = 0x843A44u;
label_843a44:
    // 0x843a44: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x843a44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_843a48:
    // 0x843a48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843a48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x843a4c: 0x3e00008  jr          $ra
    ctx->pc = 0x843A4Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843A50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843A4Cu;
        // 0x843a50: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843A4Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x843A54u;
}
