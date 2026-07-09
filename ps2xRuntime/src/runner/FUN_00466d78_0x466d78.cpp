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

// Function: FUN_00466d78
// Address: 0x466d78 - 0x466df0
void FUN_00466d78_0x466d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00466d78_0x466d78");
#endif

    switch (ctx->pc) {
        case 0x466dacu: goto label_466dac;
        case 0x466db8u: goto label_466db8;
        case 0x466dc4u: goto label_466dc4;
        case 0x466dd8u: goto label_466dd8;
        default: break;
    }

    ctx->pc = 0x466d78u;

    // 0x466d78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x466d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x466d7c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x466d7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x466d80: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x466d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x466d84: 0x24425ae0  addiu       $v0, $v0, 0x5AE0
    ctx->pc = 0x466d84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23264));
    // 0x466d88: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x466d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x466d8c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x466d8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466d90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x466d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x466d94: 0x26510008  addiu       $s1, $s2, 0x8
    ctx->pc = 0x466d94u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 18), 8));
    // 0x466d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x466d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x466d9c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x466d9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466da0: 0xae420004  sw          $v0, 0x4($s2)
    ctx->pc = 0x466da0u;
    WRITE32(ADD32(GPR_U32(ctx, 18), 4), GPR_U32(ctx, 2));
    // 0x466da4: 0xc116f46  jal         func_45BD18
    ctx->pc = 0x466DA4u;
    SET_GPR_U32(ctx, 31, 0x466DACu);
    ctx->pc = 0x466DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466DA4u;
    // 0x466da8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BD18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BD18u, 0x466DA4u, 0x466DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466DACu;
label_466dac:
    // 0x466dac: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x466dacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466db0: 0xc116ee4  jal         func_45BB90
    ctx->pc = 0x466DB0u;
    SET_GPR_U32(ctx, 31, 0x466DB8u);
    ctx->pc = 0x466DB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466DB0u;
    // 0x466db4: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BB90u, 0x466DB0u, 0x466DB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466DB8u;
label_466db8:
    // 0x466db8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x466db8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x466dbc: 0xc115cda  jal         func_457368
    ctx->pc = 0x466DBCu;
    SET_GPR_U32(ctx, 31, 0x466DC4u);
    ctx->pc = 0x466DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466DBCu;
    // 0x466dc0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x466DBCu, 0x466DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466DC4u;
label_466dc4:
    // 0x466dc4: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x466dc4u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x466dc8: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x466DC8u;
    {
        const bool branch_taken_0x466dc8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x466DCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466DC8u;
        // 0x466dcc: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x466dc8) {
            ctx->pc = 0x466DDCu;
            goto label_466ddc;
        }
    }
    ctx->pc = 0x466DD0u;
    // 0x466dd0: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x466DD0u;
    SET_GPR_U32(ctx, 31, 0x466DD8u);
    ctx->pc = 0x466DD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x466DD0u;
    // 0x466dd4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x466DD0u, 0x466DD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x466DD8u;
label_466dd8:
    // 0x466dd8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x466dd8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_466ddc:
    // 0x466ddc: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x466ddcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x466de0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x466de0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x466de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x466de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x466de8: 0x3e00008  jr          $ra
    ctx->pc = 0x466DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x466DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x466DE8u;
        // 0x466dec: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x466DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x466DF0u;
}
