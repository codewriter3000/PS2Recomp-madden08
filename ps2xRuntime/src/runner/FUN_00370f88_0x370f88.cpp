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

// Function: FUN_00370f88
// Address: 0x370f88 - 0x370ff4
void FUN_00370f88_0x370f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00370f88_0x370f88");
#endif

    switch (ctx->pc) {
        case 0x370fccu: goto label_370fcc;
        case 0x370fe0u: goto label_370fe0;
        default: break;
    }

    ctx->pc = 0x370f88u;

    // 0x370f88: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x370f88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x370f8c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x370f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x370f90: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x370f90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x370f94: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x370f94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x370f98: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x370f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x370f9c: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x370f9cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x370fa0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x370fa0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x370fa4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x370fa4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x370fa8: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x370fa8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x370fac: 0x2442be00  addiu       $v0, $v0, -0x4200
    ctx->pc = 0x370facu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294950400));
    // 0x370fb0: 0x2463bdb8  addiu       $v1, $v1, -0x4248
    ctx->pc = 0x370fb0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294950328));
    // 0x370fb4: 0x24c6be70  addiu       $a2, $a2, -0x4190
    ctx->pc = 0x370fb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950512));
    // 0x370fb8: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x370fb8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x370fbc: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x370fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x370fc0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x370fc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x370fc4: 0xc0dbf38  jal         func_36FCE0
    ctx->pc = 0x370FC4u;
    SET_GPR_U32(ctx, 31, 0x370FCCu);
    ctx->pc = 0x370FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370FC4u;
    // 0x370fc8: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FCE0u, 0x370FC4u, 0x370FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370FCCu;
label_370fcc:
    // 0x370fcc: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x370fccu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x370fd0: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x370FD0u;
    {
        const bool branch_taken_0x370fd0 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x370FD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370FD0u;
        // 0x370fd4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x370fd0) {
            ctx->pc = 0x370FE4u;
            goto label_370fe4;
        }
    }
    ctx->pc = 0x370FD8u;
    // 0x370fd8: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x370FD8u;
    SET_GPR_U32(ctx, 31, 0x370FE0u);
    ctx->pc = 0x370FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x370FD8u;
    // 0x370fdc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x370FD8u, 0x370FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x370FE0u;
label_370fe0:
    // 0x370fe0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x370fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_370fe4:
    // 0x370fe4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x370fe4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x370fe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x370fe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x370fec: 0x3e00008  jr          $ra
    ctx->pc = 0x370FECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x370FF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x370FECu;
        // 0x370ff0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x370FECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x370FF4u;
}
