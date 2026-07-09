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

// Function: sub_00372D60
// Address: 0x372d60 - 0x372dc8
void sub_00372D60_0x372d60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00372D60_0x372d60");
#endif

    switch (ctx->pc) {
        case 0x372d90u: goto label_372d90;
        case 0x372d9cu: goto label_372d9c;
        case 0x372db0u: goto label_372db0;
        default: break;
    }

    ctx->pc = 0x372d60u;

    // 0x372d60: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x372d60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x372d64: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x372d64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x372d68: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x372d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x372d6c: 0x2442c130  addiu       $v0, $v0, -0x3ED0
    ctx->pc = 0x372d6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294951216));
    // 0x372d70: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x372d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x372d74: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x372d74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372d78: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372d78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x372d7c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x372d7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372d80: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x372d80u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x372d84: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x372d84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x372d88: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x372D88u;
    SET_GPR_U32(ctx, 31, 0x372D90u);
    ctx->pc = 0x372D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372D88u;
    // 0x372d8c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x372D88u, 0x372D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372D90u;
label_372d90:
    // 0x372d90: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x372d90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372d94: 0xc115cda  jal         func_457368
    ctx->pc = 0x372D94u;
    SET_GPR_U32(ctx, 31, 0x372D9Cu);
    ctx->pc = 0x372D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372D94u;
    // 0x372d98: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x372D94u, 0x372D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372D9Cu;
label_372d9c:
    // 0x372d9c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x372d9cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x372da0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x372DA0u;
    {
        const bool branch_taken_0x372da0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x372DA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372DA0u;
        // 0x372da4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x372da0) {
            ctx->pc = 0x372DB4u;
            goto label_372db4;
        }
    }
    ctx->pc = 0x372DA8u;
    // 0x372da8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x372DA8u;
    SET_GPR_U32(ctx, 31, 0x372DB0u);
    ctx->pc = 0x372DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372DA8u;
    // 0x372dac: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x372DA8u, 0x372DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372DB0u;
label_372db0:
    // 0x372db0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x372db0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_372db4:
    // 0x372db4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x372db4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x372db8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372db8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x372dbc: 0x3e00008  jr          $ra
    ctx->pc = 0x372DBCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372DC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372DBCu;
        // 0x372dc0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372DBCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372DC4u;
    // 0x372dc4: 0x0  nop
    ctx->pc = 0x372dc4u;
    // NOP
}
