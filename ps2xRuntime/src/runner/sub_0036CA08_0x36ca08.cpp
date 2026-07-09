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

// Function: sub_0036CA08
// Address: 0x36ca08 - 0x36ca60
void sub_0036CA08_0x36ca08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0036CA08_0x36ca08");
#endif

    switch (ctx->pc) {
        case 0x36ca34u: goto label_36ca34;
        case 0x36ca48u: goto label_36ca48;
        default: break;
    }

    ctx->pc = 0x36ca08u;

    // 0x36ca08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x36ca08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x36ca0c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x36ca0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x36ca10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x36ca10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x36ca14: 0x2442b2b8  addiu       $v0, $v0, -0x4D48
    ctx->pc = 0x36ca14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947512));
    // 0x36ca18: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x36ca18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x36ca1c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x36ca1cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ca20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36ca20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x36ca24: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x36ca24u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x36ca28: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x36ca28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x36ca2c: 0xc115cda  jal         func_457368
    ctx->pc = 0x36CA2Cu;
    SET_GPR_U32(ctx, 31, 0x36CA34u);
    ctx->pc = 0x36CA30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CA2Cu;
    // 0x36ca30: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x36CA2Cu, 0x36CA34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CA34u;
label_36ca34:
    // 0x36ca34: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x36ca34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x36ca38: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x36CA38u;
    {
        const bool branch_taken_0x36ca38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x36CA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CA38u;
        // 0x36ca3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36ca38) {
            ctx->pc = 0x36CA4Cu;
            goto label_36ca4c;
        }
    }
    ctx->pc = 0x36CA40u;
    // 0x36ca40: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x36CA40u;
    SET_GPR_U32(ctx, 31, 0x36CA48u);
    ctx->pc = 0x36CA44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x36CA40u;
    // 0x36ca44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x36CA40u, 0x36CA48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36CA48u;
label_36ca48:
    // 0x36ca48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36ca48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_36ca4c:
    // 0x36ca4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x36ca4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x36ca50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36ca50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x36ca54: 0x3e00008  jr          $ra
    ctx->pc = 0x36CA54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36CA58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36CA54u;
        // 0x36ca58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36CA54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x36CA5Cu;
    // 0x36ca5c: 0x0  nop
    ctx->pc = 0x36ca5cu;
    // NOP
}
