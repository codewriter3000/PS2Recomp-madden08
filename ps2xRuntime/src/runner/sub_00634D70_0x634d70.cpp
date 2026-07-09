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

// Function: sub_00634D70
// Address: 0x634d70 - 0x634dc8
void sub_00634D70_0x634d70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00634D70_0x634d70");
#endif

    switch (ctx->pc) {
        case 0x634d94u: goto label_634d94;
        default: break;
    }

    ctx->pc = 0x634d70u;

    // 0x634d70: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x634d70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x634d74: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x634d74u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x634d78: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x634d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x634d7c: 0x24a52598  addiu       $a1, $a1, 0x2598
    ctx->pc = 0x634d7cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9624));
    // 0x634d80: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x634d80u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634d84: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x634d84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x634d88: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x634d88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634d8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x634D8Cu;
    SET_GPR_U32(ctx, 31, 0x634D94u);
    ctx->pc = 0x634D90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x634D8Cu;
    // 0x634d90: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x634D8Cu, 0x634D94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x634D94u;
label_634d94:
    // 0x634d94: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x634d94u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634d98: 0x54600005  bnel        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x634D98u;
    {
        const bool branch_taken_0x634d98 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x634d98) {
            ctx->pc = 0x634D9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x634D98u;
            // 0x634d9c: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x634DB0u;
            goto label_634db0;
        }
    }
    ctx->pc = 0x634DA0u;
    // 0x634da0: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x634da0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x634da4: 0x38420007  xori        $v0, $v0, 0x7
    ctx->pc = 0x634da4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)7);
    // 0x634da8: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x634da8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x634dac: 0xa2020000  sb          $v0, 0x0($s0)
    ctx->pc = 0x634dacu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 2));
label_634db0:
    // 0x634db0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x634db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x634db4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x634db4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x634db8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x634db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x634dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x634DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x634DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x634DBCu;
        // 0x634dc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x634DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x634DC4u;
    // 0x634dc4: 0x0  nop
    ctx->pc = 0x634dc4u;
    // NOP
}
