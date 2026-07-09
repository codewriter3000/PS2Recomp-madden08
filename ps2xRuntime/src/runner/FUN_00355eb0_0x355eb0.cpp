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

// Function: FUN_00355eb0
// Address: 0x355eb0 - 0x355f10
void FUN_00355eb0_0x355eb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00355eb0_0x355eb0");
#endif

    switch (ctx->pc) {
        case 0x355ee8u: goto label_355ee8;
        case 0x355efcu: goto label_355efc;
        default: break;
    }

    ctx->pc = 0x355eb0u;

    // 0x355eb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x355eb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x355eb4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x355eb4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x355eb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x355eb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x355ebc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x355ebcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x355ec0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x355ec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x355ec4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x355ec4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x355ec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x355ec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x355ecc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x355eccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x355ed0: 0x24429050  addiu       $v0, $v0, -0x6FB0
    ctx->pc = 0x355ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938704));
    // 0x355ed4: 0x24639080  addiu       $v1, $v1, -0x6F80
    ctx->pc = 0x355ed4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938752));
    // 0x355ed8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x355ed8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x355edc: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x355edcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x355ee0: 0xc119704  jal         func_465C10
    ctx->pc = 0x355EE0u;
    SET_GPR_U32(ctx, 31, 0x355EE8u);
    ctx->pc = 0x355EE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355EE0u;
    // 0x355ee4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465C10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465C10u, 0x355EE0u, 0x355EE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355EE8u;
label_355ee8:
    // 0x355ee8: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x355ee8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x355eec: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x355EECu;
    {
        const bool branch_taken_0x355eec = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x355EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355EECu;
        // 0x355ef0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x355eec) {
            ctx->pc = 0x355F00u;
            goto label_355f00;
        }
    }
    ctx->pc = 0x355EF4u;
    // 0x355ef4: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x355EF4u;
    SET_GPR_U32(ctx, 31, 0x355EFCu);
    ctx->pc = 0x355EF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x355EF4u;
    // 0x355ef8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x355EF4u, 0x355EFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x355EFCu;
label_355efc:
    // 0x355efc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x355efcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_355f00:
    // 0x355f00: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x355f00u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x355f04: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x355f04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x355f08: 0x3e00008  jr          $ra
    ctx->pc = 0x355F08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x355F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x355F08u;
        // 0x355f0c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x355F08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x355F10u;
}
