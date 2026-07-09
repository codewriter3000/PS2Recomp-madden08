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

// Function: sub_003739F8
// Address: 0x3739f8 - 0x373a50
void sub_003739F8_0x3739f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003739F8_0x3739f8");
#endif

    switch (ctx->pc) {
        case 0x373a24u: goto label_373a24;
        case 0x373a38u: goto label_373a38;
        default: break;
    }

    ctx->pc = 0x3739f8u;

    // 0x3739f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3739f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3739fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3739fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x373a00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x373a00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x373a04: 0x2442c3a0  addiu       $v0, $v0, -0x3C60
    ctx->pc = 0x373a04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951840));
    // 0x373a08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x373a08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x373a0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x373a0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373a10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x373a10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x373a14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x373a14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x373a18: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x373a18u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x373a1c: 0xc115cda  jal         func_457368
    ctx->pc = 0x373A1Cu;
    SET_GPR_U32(ctx, 31, 0x373A24u);
    ctx->pc = 0x373A20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373A1Cu;
    // 0x373a20: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x373A1Cu, 0x373A24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373A24u;
label_373a24:
    // 0x373a24: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x373a24u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x373a28: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x373A28u;
    {
        const bool branch_taken_0x373a28 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x373A2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373A28u;
        // 0x373a2c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x373a28) {
            ctx->pc = 0x373A3Cu;
            goto label_373a3c;
        }
    }
    ctx->pc = 0x373A30u;
    // 0x373a30: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x373A30u;
    SET_GPR_U32(ctx, 31, 0x373A38u);
    ctx->pc = 0x373A34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x373A30u;
    // 0x373a34: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x373A30u, 0x373A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x373A38u;
label_373a38:
    // 0x373a38: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x373a38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_373a3c:
    // 0x373a3c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x373a3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x373a40: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x373a40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x373a44: 0x3e00008  jr          $ra
    ctx->pc = 0x373A44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x373A48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x373A44u;
        // 0x373a48: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x373A44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x373A4Cu;
    // 0x373a4c: 0x0  nop
    ctx->pc = 0x373a4cu;
    // NOP
}
