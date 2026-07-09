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

// Function: sub_007E9D78
// Address: 0x7e9d78 - 0x7e9df0
void sub_007E9D78_0x7e9d78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007E9D78_0x7e9d78");
#endif

    switch (ctx->pc) {
        case 0x7e9d9cu: goto label_7e9d9c;
        case 0x7e9dbcu: goto label_7e9dbc;
        case 0x7e9dd0u: goto label_7e9dd0;
        default: break;
    }

    ctx->pc = 0x7e9d78u;

    // 0x7e9d78: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7e9d78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7e9d7c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7e9d7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7e9d80: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7e9d80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7e9d84: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7e9d84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9d88: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x7e9d88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x7e9d8c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7e9d8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9d90: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7e9d90u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7e9d94: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7E9D94u;
    SET_GPR_U32(ctx, 31, 0x7E9D9Cu);
    ctx->pc = 0x7E9D98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9D94u;
    // 0x7e9d98: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7E9D94u, 0x7E9D9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9D9Cu;
label_7e9d9c:
    // 0x7e9d9c: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x7E9D9Cu;
    {
        const bool branch_taken_0x7e9d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7e9d9c) {
            ctx->pc = 0x7E9DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7E9D9Cu;
            // 0x7e9da0: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7E9DD8u;
            goto label_7e9dd8;
        }
    }
    ctx->pc = 0x7E9DA4u;
    // 0x7e9da4: 0x112c00  sll         $a1, $s1, 16
    ctx->pc = 0x7e9da4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x7e9da8: 0x123400  sll         $a2, $s2, 16
    ctx->pc = 0x7e9da8u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 16));
    // 0x7e9dac: 0x52c03  sra         $a1, $a1, 16
    ctx->pc = 0x7e9dacu;
    SET_GPR_S32(ctx, 5, SRA32(GPR_S32(ctx, 5), 16));
    // 0x7e9db0: 0x63403  sra         $a2, $a2, 16
    ctx->pc = 0x7e9db0u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 16));
    // 0x7e9db4: 0xc1fa90c  jal         func_7EA430
    ctx->pc = 0x7E9DB4u;
    SET_GPR_U32(ctx, 31, 0x7E9DBCu);
    ctx->pc = 0x7E9DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9DB4u;
    // 0x7e9db8: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA430u, 0x7E9DB4u, 0x7E9DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9DBCu;
label_7e9dbc:
    // 0x7e9dbc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7e9dbcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9dc0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7e9dc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9dc4: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x7e9dc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7e9dc8: 0xc1faf08  jal         func_7EBC20
    ctx->pc = 0x7E9DC8u;
    SET_GPR_U32(ctx, 31, 0x7E9DD0u);
    ctx->pc = 0x7E9DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7E9DC8u;
    // 0x7e9dcc: 0x40382d  daddu       $a3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBC20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBC20u, 0x7E9DC8u, 0x7E9DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7E9DD0u;
label_7e9dd0:
    // 0x7e9dd0: 0xa3801f64  sb          $zero, 0x1F64($gp)
    ctx->pc = 0x7e9dd0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8036), (uint8_t)GPR_U32(ctx, 0));
    // 0x7e9dd4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7e9dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7e9dd8:
    // 0x7e9dd8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7e9dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7e9ddc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x7e9ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7e9de0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7e9de0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7e9de4: 0x3e00008  jr          $ra
    ctx->pc = 0x7E9DE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7E9DE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7E9DE4u;
        // 0x7e9de8: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7E9DE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7E9DECu;
    // 0x7e9dec: 0x0  nop
    ctx->pc = 0x7e9decu;
    // NOP
}
