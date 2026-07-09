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

// Function: sub_004ACB08
// Address: 0x4acb08 - 0x4acb38
void sub_004ACB08_0x4acb08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004ACB08_0x4acb08");
#endif

    switch (ctx->pc) {
        case 0x4acb20u: goto label_4acb20;
        default: break;
    }

    ctx->pc = 0x4acb08u;

    // 0x4acb08: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4acb08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4acb0c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4acb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4acb10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4acb10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4acb14: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x4acb14u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4acb18: 0xc1ea990  jal         func_7AA640
    ctx->pc = 0x4ACB18u;
    SET_GPR_U32(ctx, 31, 0x4ACB20u);
    ctx->pc = 0x4ACB1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4ACB18u;
    // 0x4acb1c: 0x8e040324  lw          $a0, 0x324($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 804)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AA640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AA640u, 0x4ACB18u, 0x4ACB20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4ACB20u;
label_4acb20:
    // 0x4acb20: 0xa602031a  sh          $v0, 0x31A($s0)
    ctx->pc = 0x4acb20u;
    WRITE16(ADD32(GPR_U32(ctx, 16), 794), (uint16_t)GPR_U32(ctx, 2));
    // 0x4acb24: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4acb24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4acb28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4acb28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4acb2c: 0x3e00008  jr          $ra
    ctx->pc = 0x4ACB2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4ACB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4ACB2Cu;
        // 0x4acb30: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4ACB2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4ACB34u;
    // 0x4acb34: 0x0  nop
    ctx->pc = 0x4acb34u;
    // NOP
}
