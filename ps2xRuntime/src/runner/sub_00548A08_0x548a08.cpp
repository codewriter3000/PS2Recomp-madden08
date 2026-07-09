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

// Function: sub_00548A08
// Address: 0x548a08 - 0x548a50
void sub_00548A08_0x548a08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00548A08_0x548a08");
#endif

    switch (ctx->pc) {
        case 0x548a34u: goto label_548a34;
        default: break;
    }

    ctx->pc = 0x548a08u;

    // 0x548a08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x548a08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x548a0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x548a0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x548a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x548a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x548a14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x548a14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548a18: 0x8e020c28  lw          $v0, 0xC28($s0)
    ctx->pc = 0x548a18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3112)));
    // 0x548a1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x548A1Cu;
    {
        const bool branch_taken_0x548a1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x548A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548A1Cu;
        // 0x548a20: 0x24050018  addiu       $a1, $zero, 0x18 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
        ctx->in_delay_slot = false;
        if (branch_taken_0x548a1c) {
            ctx->pc = 0x548A3Cu;
            goto label_548a3c;
        }
    }
    ctx->pc = 0x548A24u;
    // 0x548a24: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x548a24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x548a28: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x548a28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x548a2c: 0xc1dcbd2  jal         func_772F48
    ctx->pc = 0x548A2Cu;
    SET_GPR_U32(ctx, 31, 0x548A34u);
    ctx->pc = 0x548A30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x548A2Cu;
    // 0x548a30: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x772F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x772F48u, 0x548A2Cu, 0x548A34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x548A34u;
label_548a34:
    // 0x548a34: 0x8e020c28  lw          $v0, 0xC28($s0)
    ctx->pc = 0x548a34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 3112)));
    // 0x548a38: 0xa0400003  sb          $zero, 0x3($v0)
    ctx->pc = 0x548a38u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 3), (uint8_t)GPR_U32(ctx, 0));
label_548a3c:
    // 0x548a3c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x548a3cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x548a40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x548a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x548a44: 0x3e00008  jr          $ra
    ctx->pc = 0x548A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x548A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x548A44u;
        // 0x548a48: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x548A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x548A4Cu;
    // 0x548a4c: 0x0  nop
    ctx->pc = 0x548a4cu;
    // NOP
}
