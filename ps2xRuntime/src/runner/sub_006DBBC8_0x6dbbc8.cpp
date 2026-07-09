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

// Function: sub_006DBBC8
// Address: 0x6dbbc8 - 0x6dbc20
void sub_006DBBC8_0x6dbbc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DBBC8_0x6dbbc8");
#endif

    switch (ctx->pc) {
        case 0x6dbbe8u: goto label_6dbbe8;
        case 0x6dbc08u: goto label_6dbc08;
        default: break;
    }

    ctx->pc = 0x6dbbc8u;

    // 0x6dbbc8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x6dbbc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x6dbbcc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6dbbccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6dbbd0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6dbbd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6dbbd4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dbbd4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbbd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6dbbd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6dbbdc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dbbdcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbbe0: 0xc1f8314  jal         func_7E0C50
    ctx->pc = 0x6DBBE0u;
    SET_GPR_U32(ctx, 31, 0x6DBBE8u);
    ctx->pc = 0x6DBBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBBE0u;
    // 0x6dbbe4: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0C50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0C50u, 0x6DBBE0u, 0x6DBBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBBE8u;
label_6dbbe8:
    // 0x6dbbe8: 0x93a70004  lbu         $a3, 0x4($sp)
    ctx->pc = 0x6dbbe8u;
    SET_GPR_U32(ctx, 7, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x6dbbec: 0x3c06008f  lui         $a2, 0x8F
    ctx->pc = 0x6dbbecu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)143 << 16));
    // 0x6dbbf0: 0x93a80003  lbu         $t0, 0x3($sp)
    ctx->pc = 0x6dbbf0u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 3)));
    // 0x6dbbf4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6dbbf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbbf8: 0x97a90006  lhu         $t1, 0x6($sp)
    ctx->pc = 0x6dbbf8u;
    SET_GPR_U32(ctx, 9, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 6)));
    // 0x6dbbfc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6dbbfcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dbc00: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6DBC00u;
    SET_GPR_U32(ctx, 31, 0x6DBC08u);
    ctx->pc = 0x6DBC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DBC00u;
    // 0x6dbc04: 0x24c6b4e8  addiu       $a2, $a2, -0x4B18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294948072));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6DBC00u, 0x6DBC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DBC08u;
label_6dbc08:
    // 0x6dbc08: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x6dbc08u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dbc0c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x6dbc0cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dbc10: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6dbc10u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dbc14: 0x3e00008  jr          $ra
    ctx->pc = 0x6DBC14u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DBC18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DBC14u;
        // 0x6dbc18: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DBC14u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DBC1Cu;
    // 0x6dbc1c: 0x0  nop
    ctx->pc = 0x6dbc1cu;
    // NOP
}
