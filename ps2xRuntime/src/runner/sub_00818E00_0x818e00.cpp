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

// Function: sub_00818E00
// Address: 0x818e00 - 0x818e48
void sub_00818E00_0x818e00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00818E00_0x818e00");
#endif

    switch (ctx->pc) {
        case 0x818e28u: goto label_818e28;
        default: break;
    }

    ctx->pc = 0x818e00u;

    // 0x818e00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x818e00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x818e04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x818e04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x818e08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x818e08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818e0c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x818e0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818e10: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x818e10u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x818e14: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x818e14u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x818e18: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x818E18u;
    {
        const bool branch_taken_0x818e18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x818e18) {
            ctx->pc = 0x818E1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818E18u;
            // 0x818e1c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818E38u;
            goto label_818e38;
        }
    }
    ctx->pc = 0x818E20u;
    // 0x818e20: 0xc2062d6  jal         func_818B58
    ctx->pc = 0x818E20u;
    SET_GPR_U32(ctx, 31, 0x818E28u);
    ctx->pc = 0x818E24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818E20u;
    // 0x818e24: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B58u, 0x818E20u, 0x818E28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818E28u;
label_818e28:
    // 0x818e28: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x818e28u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x818e2c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x818e2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x818e30: 0xa2020007  sb          $v0, 0x7($s0)
    ctx->pc = 0x818e30u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x818e34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x818e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_818e38:
    // 0x818e38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818e38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818e3c: 0x3e00008  jr          $ra
    ctx->pc = 0x818E3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818E3Cu;
        // 0x818e40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818E3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818E44u;
    // 0x818e44: 0x0  nop
    ctx->pc = 0x818e44u;
    // NOP
}
