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

// Function: FUN_00630cf8
// Address: 0x630cf8 - 0x630d38
void FUN_00630cf8_0x630cf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00630cf8_0x630cf8");
#endif

    switch (ctx->pc) {
        case 0x630d14u: goto label_630d14;
        default: break;
    }

    ctx->pc = 0x630cf8u;

    // 0x630cf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x630cf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x630cfc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x630cfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x630d00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x630d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x630d04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x630d04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x630d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x630d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x630d0c: 0xc186744  jal         func_619D10
    ctx->pc = 0x630D0Cu;
    SET_GPR_U32(ctx, 31, 0x630D14u);
    ctx->pc = 0x630D10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x630D0Cu;
    // 0x630d10: 0x30b100ff  andi        $s1, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x619D10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619D10u, 0x630D0Cu, 0x630D14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x630D14u;
label_630d14:
    // 0x630d14: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x630d14u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x630d18: 0x54430002  bnel        $v0, $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x630D18u;
    {
        const bool branch_taken_0x630d18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x630d18) {
            ctx->pc = 0x630D1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x630D18u;
            // 0x630d1c: 0xa2110084  sb          $s1, 0x84($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 132), (uint8_t)GPR_U32(ctx, 17));
            ctx->in_delay_slot = false;
            ctx->pc = 0x630D24u;
            goto label_630d24;
        }
    }
    ctx->pc = 0x630D20u;
    // 0x630d20: 0xa2000084  sb          $zero, 0x84($s0)
    ctx->pc = 0x630d20u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 132), (uint8_t)GPR_U32(ctx, 0));
label_630d24:
    // 0x630d24: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x630d24u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x630d28: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x630d28u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x630d2c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x630d2cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x630d30: 0x3e00008  jr          $ra
    ctx->pc = 0x630D30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x630D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x630D30u;
        // 0x630d34: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x630D30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x630D38u;
}
