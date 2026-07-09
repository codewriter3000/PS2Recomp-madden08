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

// Function: FUN_005b0d00
// Address: 0x5b0d00 - 0x5b0d38
void FUN_005b0d00_0x5b0d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005b0d00_0x5b0d00");
#endif

    switch (ctx->pc) {
        case 0x5b0d1cu: goto label_5b0d1c;
        default: break;
    }

    ctx->pc = 0x5b0d00u;

    // 0x5b0d00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x5b0d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x5b0d04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5b0d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5b0d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5b0d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5b0d0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5b0d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b0d10: 0x90a60002  lbu         $a2, 0x2($a1)
    ctx->pc = 0x5b0d10u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 2)));
    // 0x5b0d14: 0xc16c228  jal         func_5B08A0
    ctx->pc = 0x5B0D14u;
    SET_GPR_U32(ctx, 31, 0x5B0D1Cu);
    ctx->pc = 0x5B0D18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B0D14u;
    // 0x5b0d18: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B08A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B08A0u, 0x5B0D14u, 0x5B0D1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B0D1Cu;
label_5b0d1c:
    // 0x5b0d1c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5B0D1Cu;
    {
        const bool branch_taken_0x5b0d1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B0D20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0D1Cu;
        // 0x5b0d20: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b0d1c) {
            ctx->pc = 0x5B0D28u;
            goto label_5b0d28;
        }
    }
    ctx->pc = 0x5B0D24u;
    // 0x5b0d24: 0xa2020060  sb          $v0, 0x60($s0)
    ctx->pc = 0x5b0d24u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 96), (uint8_t)GPR_U32(ctx, 2));
label_5b0d28:
    // 0x5b0d28: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5b0d28u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b0d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b0d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b0d30: 0x3e00008  jr          $ra
    ctx->pc = 0x5B0D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B0D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B0D30u;
        // 0x5b0d34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B0D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B0D38u;
}
