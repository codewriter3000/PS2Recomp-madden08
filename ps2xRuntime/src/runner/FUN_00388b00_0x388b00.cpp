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

// Function: FUN_00388b00
// Address: 0x388b00 - 0x388b30
void FUN_00388b00_0x388b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00388b00_0x388b00");
#endif

    switch (ctx->pc) {
        case 0x388b1cu: goto label_388b1c;
        default: break;
    }

    ctx->pc = 0x388b00u;

    // 0x388b00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x388b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x388b04: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x388b04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388b08: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x388b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x388b0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x388b0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x388b10: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x388b10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x388b14: 0xc115d5a  jal         func_457568
    ctx->pc = 0x388B14u;
    SET_GPR_U32(ctx, 31, 0x388B1Cu);
    ctx->pc = 0x388B18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388B14u;
    // 0x388b18: 0x8e040050  lw          $a0, 0x50($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 80)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388B14u, 0x388B1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x388B1Cu;
label_388b1c:
    // 0x388b1c: 0xae000050  sw          $zero, 0x50($s0)
    ctx->pc = 0x388b1cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 80), GPR_U32(ctx, 0));
    // 0x388b20: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x388b20u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x388b24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388b24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x388b28: 0x3e00008  jr          $ra
    ctx->pc = 0x388B28u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388B2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388B28u;
        // 0x388b2c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388B28u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388B30u;
}
