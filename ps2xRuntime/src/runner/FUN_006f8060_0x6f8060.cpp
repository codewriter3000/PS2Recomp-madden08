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

// Function: FUN_006f8060
// Address: 0x6f8060 - 0x6f80e4
void FUN_006f8060_0x6f8060(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006f8060_0x6f8060");
#endif

    switch (ctx->pc) {
        case 0x6f80c0u: goto label_6f80c0;
        case 0x6f80d0u: goto label_6f80d0;
        default: break;
    }

    ctx->pc = 0x6f8060u;

    // 0x6f8060: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x6f8060u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x6f8064: 0x3083ffff  andi        $v1, $a0, 0xFFFF
    ctx->pc = 0x6f8064u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x6f8068: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x6f8068u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x6f806c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x6f806cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6f8070: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x6f8070u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x6f8074: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x6f8074u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f8078: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x6f8078u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x6f807c: 0x10620010  beq         $v1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x6F807Cu;
    {
        const bool branch_taken_0x6f807c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6F8080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F807Cu;
        // 0x6f8080: 0xe0882d  daddu       $s1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f807c) {
            ctx->pc = 0x6F80C0u;
            goto label_6f80c0;
        }
    }
    ctx->pc = 0x6F8084u;
    // 0x6f8084: 0x28620003  slti        $v0, $v1, 0x3
    ctx->pc = 0x6f8084u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x6f8088: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x6F8088u;
    {
        const bool branch_taken_0x6f8088 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6F808Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8088u;
        // 0x6f808c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8088) {
            ctx->pc = 0x6F80C4u;
            goto label_6f80c4;
        }
    }
    ctx->pc = 0x6F8090u;
    // 0x6f8090: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x6f8090u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x6f8094: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6F8094u;
    {
        const bool branch_taken_0x6f8094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F8098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F8094u;
        // 0x6f8098: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f8094) {
            ctx->pc = 0x6F80C4u;
            goto label_6f80c4;
        }
    }
    ctx->pc = 0x6F809Cu;
    // 0x6f809c: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x6f809cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x6f80a0: 0x24428070  addiu       $v0, $v0, -0x7F90
    ctx->pc = 0x6f80a0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934640));
    // 0x6f80a4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x6f80a4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x6f80a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6f80a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6f80ac: 0x24c69f08  addiu       $a2, $a2, -0x60F8
    ctx->pc = 0x6f80acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294942472));
    // 0x6f80b0: 0x84670000  lh          $a3, 0x0($v1)
    ctx->pc = 0x6f80b0u;
    SET_GPR_S32(ctx, 7, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6f80b4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6f80b4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f80b8: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x6F80B8u;
    SET_GPR_U32(ctx, 31, 0x6F80C0u);
    ctx->pc = 0x6F80BCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F80B8u;
    // 0x6f80bc: 0x24050020  addiu       $a1, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x6F80B8u, 0x6F80C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F80C0u;
label_6f80c0:
    // 0x6f80c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6f80c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6f80c4:
    // 0x6f80c4: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x6f80c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f80c8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6F80C8u;
    SET_GPR_U32(ctx, 31, 0x6F80D0u);
    ctx->pc = 0x6F80CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F80C8u;
    // 0x6f80cc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6F80C8u, 0x6F80D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F80D0u;
label_6f80d0:
    // 0x6f80d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6f80d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6f80d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6f80d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6f80d8: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x6f80d8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f80dc: 0x3e00008  jr          $ra
    ctx->pc = 0x6F80DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F80E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F80DCu;
        // 0x6f80e0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F80DCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F80E4u;
}
