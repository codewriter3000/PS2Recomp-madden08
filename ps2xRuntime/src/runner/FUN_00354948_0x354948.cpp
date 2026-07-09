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

// Function: FUN_00354948
// Address: 0x354948 - 0x3549a8
void FUN_00354948_0x354948(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00354948_0x354948");
#endif

    switch (ctx->pc) {
        case 0x354980u: goto label_354980;
        case 0x354994u: goto label_354994;
        default: break;
    }

    ctx->pc = 0x354948u;

    // 0x354948: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x354948u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35494c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x35494cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x354950: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x354950u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x354954: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x354954u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x354958: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x354958u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35495c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x35495cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354960: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x354960u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x354964: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x354964u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x354968: 0x24429338  addiu       $v0, $v0, -0x6CC8
    ctx->pc = 0x354968u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294939448));
    // 0x35496c: 0x24639368  addiu       $v1, $v1, -0x6C98
    ctx->pc = 0x35496cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294939496));
    // 0x354970: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x354970u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x354974: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x354974u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x354978: 0xc119704  jal         func_465C10
    ctx->pc = 0x354978u;
    SET_GPR_U32(ctx, 31, 0x354980u);
    ctx->pc = 0x35497Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x354978u;
    // 0x35497c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x354978u, 0x354980u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354980u;
label_354980:
    // 0x354980: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x354980u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x354984: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x354984u;
    {
        const bool branch_taken_0x354984 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x354988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x354984u;
        // 0x354988: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x354984) {
            ctx->pc = 0x354998u;
            goto label_354998;
        }
    }
    ctx->pc = 0x35498Cu;
    // 0x35498c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x35498Cu;
    SET_GPR_U32(ctx, 31, 0x354994u);
    ctx->pc = 0x354990u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35498Cu;
    // 0x354990: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x35498Cu, 0x354994u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x354994u;
label_354994:
    // 0x354994: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x354994u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_354998:
    // 0x354998: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x354998u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35499c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35499cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3549a0: 0x3e00008  jr          $ra
    ctx->pc = 0x3549A0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3549A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3549A0u;
        // 0x3549a4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3549A0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3549A8u;
}
