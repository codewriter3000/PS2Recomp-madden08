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

// Function: FUN_00479e88
// Address: 0x479e88 - 0x479ed8
void FUN_00479e88_0x479e88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00479e88_0x479e88");
#endif

    switch (ctx->pc) {
        case 0x479eacu: goto label_479eac;
        default: break;
    }

    ctx->pc = 0x479e88u;

    // 0x479e88: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x479e88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x479e8c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x479e8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x479e90: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x479e90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x479e94: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x479e94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479e98: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x479e98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x479e9c: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x479e9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479ea0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x479ea0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x479ea4: 0xc120726  jal         func_481C98
    ctx->pc = 0x479EA4u;
    SET_GPR_U32(ctx, 31, 0x479EACu);
    ctx->pc = 0x479EA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x479EA4u;
    // 0x479ea8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481C98u, 0x479EA4u, 0x479EACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x479EACu;
label_479eac:
    // 0x479eac: 0x1080c0  sll         $s0, $s0, 3
    ctx->pc = 0x479eacu;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x479eb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x479eb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x479eb4: 0x2301821  addu        $v1, $s1, $s0
    ctx->pc = 0x479eb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 16)));
    // 0x479eb8: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x479eb8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x479ebc: 0xac621fcc  sw          $v0, 0x1FCC($v1)
    ctx->pc = 0x479ebcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8140), GPR_U32(ctx, 2));
    // 0x479ec0: 0xae321fd0  sw          $s2, 0x1FD0($s1)
    ctx->pc = 0x479ec0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8144), GPR_U32(ctx, 18));
    // 0x479ec4: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x479ec4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x479ec8: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x479ec8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x479ecc: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x479eccu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x479ed0: 0x3e00008  jr          $ra
    ctx->pc = 0x479ED0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x479ED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x479ED0u;
        // 0x479ed4: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x479ED0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x479ED8u;
}
