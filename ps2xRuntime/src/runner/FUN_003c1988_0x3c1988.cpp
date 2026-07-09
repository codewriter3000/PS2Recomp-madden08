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

// Function: FUN_003c1988
// Address: 0x3c1988 - 0x3c19e8
void FUN_003c1988_0x3c1988(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c1988_0x3c1988");
#endif

    switch (ctx->pc) {
        case 0x3c19c0u: goto label_3c19c0;
        case 0x3c19d4u: goto label_3c19d4;
        default: break;
    }

    ctx->pc = 0x3c1988u;

    // 0x3c1988: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3c1988u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3c198c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3c198cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3c1990: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3c1990u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3c1994: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x3c1994u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x3c1998: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3c1998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3c199c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3c199cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c19a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c19a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3c19a4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3c19a4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c19a8: 0x24422760  addiu       $v0, $v0, 0x2760
    ctx->pc = 0x3c19a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 10080));
    // 0x3c19ac: 0x24632790  addiu       $v1, $v1, 0x2790
    ctx->pc = 0x3c19acu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 10128));
    // 0x3c19b0: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x3c19b0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x3c19b4: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x3c19b4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x3c19b8: 0xc0efbb6  jal         func_3BEED8
    ctx->pc = 0x3C19B8u;
    SET_GPR_U32(ctx, 31, 0x3C19C0u);
    ctx->pc = 0x3C19BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C19B8u;
    // 0x3c19bc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3BEED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3BEED8u, 0x3C19B8u, 0x3C19C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C19C0u;
label_3c19c0:
    // 0x3c19c0: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3c19c0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3c19c4: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x3C19C4u;
    {
        const bool branch_taken_0x3c19c4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C19C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19C4u;
        // 0x3c19c8: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c19c4) {
            ctx->pc = 0x3C19D8u;
            goto label_3c19d8;
        }
    }
    ctx->pc = 0x3C19CCu;
    // 0x3c19cc: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x3C19CCu;
    SET_GPR_U32(ctx, 31, 0x3C19D4u);
    ctx->pc = 0x3C19D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C19CCu;
    // 0x3c19d0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x3C19CCu, 0x3C19D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C19D4u;
label_3c19d4:
    // 0x3c19d4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3c19d4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3c19d8:
    // 0x3c19d8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3c19d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c19dc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c19dcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c19e0: 0x3e00008  jr          $ra
    ctx->pc = 0x3C19E0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C19E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C19E0u;
        // 0x3c19e4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C19E0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C19E8u;
}
