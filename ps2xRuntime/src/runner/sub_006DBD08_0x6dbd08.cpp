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

// Function: sub_006DBD08
// Address: 0x6dbd08 - 0x6dbd60
void sub_006DBD08_0x6dbd08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DBD08_0x6dbd08");
#endif

    switch (ctx->pc) {
        case 0x6dbd38u: goto label_6dbd38;
        default: break;
    }

    ctx->pc = 0x6dbd08u;

    // 0x6dbd08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6dbd08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6dbd0c: 0x8f82c1e8  lw          $v0, -0x3E18($gp)
    ctx->pc = 0x6dbd0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294951400)));
    // 0x6dbd10: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6dbd10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6dbd14: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6dbd14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6dbd18: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6dbd18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbd1c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dbd1cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dbd20: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x6dbd20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbd24: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6DBD24u;
    {
        const bool branch_taken_0x6dbd24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DBD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBD24u;
        // 0x6dbd28: 0x30a600ff  andi        $a2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 6, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dbd24) {
            ctx->pc = 0x6DBD48u;
            goto label_6dbd48;
        }
    }
    ctx->pc = 0x6DBD2Cu;
    // 0x6dbd2c: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6dbd2cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6dbd30: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DBD30u;
    SET_GPR_U32(ctx, 31, 0x6DBD38u);
    ctx->pc = 0x6DBD34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBD30u;
    // 0x6dbd34: 0x24a54aa0  addiu       $a1, $a1, 0x4AA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19104));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DBD30u, 0x6DBD38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBD38u;
label_6dbd38:
    // 0x6dbd38: 0x9383c1ec  lbu         $v1, -0x3E14($gp)
    ctx->pc = 0x6dbd38u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951404)));
    // 0x6dbd3c: 0xa2030000  sb          $v1, 0x0($s0)
    ctx->pc = 0x6dbd3cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x6dbd40: 0x9382c1ed  lbu         $v0, -0x3E13($gp)
    ctx->pc = 0x6dbd40u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294951405)));
    // 0x6dbd44: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x6dbd44u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
label_6dbd48:
    // 0x6dbd48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6dbd48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dbd4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6dbd4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dbd50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dbd50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dbd54: 0x3e00008  jr          $ra
    ctx->pc = 0x6DBD54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DBD58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBD54u;
        // 0x6dbd58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DBD54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DBD5Cu;
    // 0x6dbd5c: 0x0  nop
    ctx->pc = 0x6dbd5cu;
    // NOP
}
