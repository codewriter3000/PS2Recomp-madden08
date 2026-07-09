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

// Function: sub_003E6D80
// Address: 0x3e6d80 - 0x3e6dc8
void sub_003E6D80_0x3e6d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003E6D80_0x3e6d80");
#endif

    switch (ctx->pc) {
        case 0x3e6d94u: goto label_3e6d94;
        case 0x3e6da4u: goto label_3e6da4;
        case 0x3e6dacu: goto label_3e6dac;
        default: break;
    }

    ctx->pc = 0x3e6d80u;

    // 0x3e6d80: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3e6d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3e6d84: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3e6d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3e6d88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3e6d88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3e6d8c: 0xc0f9aa4  jal         func_3E6A90
    ctx->pc = 0x3E6D8Cu;
    SET_GPR_U32(ctx, 31, 0x3E6D94u);
    ctx->pc = 0x3E6D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6D8Cu;
    // 0x3e6d90: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6A90u, 0x3E6D8Cu, 0x3E6D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6D94u;
label_3e6d94:
    // 0x3e6d94: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3E6D94u;
    {
        const bool branch_taken_0x3e6d94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6D98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6D94u;
        // 0x3e6d98: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6d94) {
            ctx->pc = 0x3E6DB4u;
            goto label_3e6db4;
        }
    }
    ctx->pc = 0x3E6D9Cu;
    // 0x3e6d9c: 0xc0f9aa4  jal         func_3E6A90
    ctx->pc = 0x3E6D9Cu;
    SET_GPR_U32(ctx, 31, 0x3E6DA4u);
    ctx->pc = 0x3E6DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6D9Cu;
    // 0x3e6da0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E6A90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E6A90u, 0x3E6D9Cu, 0x3E6DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6DA4u;
label_3e6da4:
    // 0x3e6da4: 0xc0f6ae2  jal         func_3DAB88
    ctx->pc = 0x3E6DA4u;
    SET_GPR_U32(ctx, 31, 0x3E6DACu);
    ctx->pc = 0x3E6DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3E6DA4u;
    // 0x3e6da8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DAB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DAB88u, 0x3E6DA4u, 0x3E6DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3E6DACu;
label_3e6dac:
    // 0x3e6dac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x3E6DACu;
    {
        const bool branch_taken_0x3e6dac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3E6DB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6DACu;
        // 0x3e6db0: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3e6dac) {
            ctx->pc = 0x3E6DB8u;
            goto label_3e6db8;
        }
    }
    ctx->pc = 0x3E6DB4u;
label_3e6db4:
    // 0x3e6db4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3e6db4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3e6db8:
    // 0x3e6db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3e6db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3e6dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x3E6DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3E6DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3E6DBCu;
        // 0x3e6dc0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3E6DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3E6DC4u;
    // 0x3e6dc4: 0x0  nop
    ctx->pc = 0x3e6dc4u;
    // NOP
}
