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

// Function: sub_006DC6A8
// Address: 0x6dc6a8 - 0x6dc730
void sub_006DC6A8_0x6dc6a8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DC6A8_0x6dc6a8");
#endif

    switch (ctx->pc) {
        case 0x6dc6bcu: goto label_6dc6bc;
        case 0x6dc714u: goto label_6dc714;
        default: break;
    }

    ctx->pc = 0x6dc6a8u;

    // 0x6dc6a8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6dc6a8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6dc6ac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6dc6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6dc6b0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dc6b0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dc6b4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x6DC6B4u;
    SET_GPR_U32(ctx, 31, 0x6DC6BCu);
    ctx->pc = 0x6DC6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DC6B4u;
    // 0x6dc6b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x6DC6B4u, 0x6DC6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC6BCu;
label_6dc6bc:
    // 0x6dc6bc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x6dc6bcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc6c0: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x6dc6c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x6dc6c4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x6dc6c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x6dc6c8: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x6DC6C8u;
    {
        const bool branch_taken_0x6dc6c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6DC6CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC6C8u;
        // 0x6dc6cc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc6c8) {
            ctx->pc = 0x6DC6FCu;
            goto label_6dc6fc;
        }
    }
    ctx->pc = 0x6DC6D0u;
    // 0x6dc6d0: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x6dc6d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x6dc6d4: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x6DC6D4u;
    {
        const bool branch_taken_0x6dc6d4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC6D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC6D4u;
        // 0x6dc6d8: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc6d4) {
            ctx->pc = 0x6DC6FCu;
            goto label_6dc6fc;
        }
    }
    ctx->pc = 0x6DC6DCu;
    // 0x6dc6dc: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DC6DCu;
    {
        const bool branch_taken_0x6dc6dc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC6E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC6DCu;
        // 0x6dc6e0: 0x24020006  addiu       $v0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc6dc) {
            ctx->pc = 0x6DC6FCu;
            goto label_6dc6fc;
        }
    }
    ctx->pc = 0x6DC6E4u;
    // 0x6dc6e4: 0x10620005  beq         $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DC6E4u;
    {
        const bool branch_taken_0x6dc6e4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC6E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC6E4u;
        // 0x6dc6e8: 0x24020016  addiu       $v0, $zero, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc6e4) {
            ctx->pc = 0x6DC6FCu;
            goto label_6dc6fc;
        }
    }
    ctx->pc = 0x6DC6ECu;
    // 0x6dc6ec: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DC6ECu;
    {
        const bool branch_taken_0x6dc6ec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6DC6F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC6ECu;
        // 0x6dc6f0: 0x24020019  addiu       $v0, $zero, 0x19 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc6ec) {
            ctx->pc = 0x6DC6FCu;
            goto label_6dc6fc;
        }
    }
    ctx->pc = 0x6DC6F4u;
    // 0x6dc6f4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DC6F4u;
    {
        const bool branch_taken_0x6dc6f4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DC6F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC6F4u;
        // 0x6dc6f8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc6f4) {
            ctx->pc = 0x6DC704u;
            goto label_6dc704;
        }
    }
    ctx->pc = 0x6DC6FCu;
label_6dc6fc:
    // 0x6dc6fc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x6dc6fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6dc700: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6dc700u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6dc704:
    // 0x6dc704: 0x14820005  bne         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DC704u;
    {
        const bool branch_taken_0x6dc704 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x6DC708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC704u;
        // 0x6dc708: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dc704) {
            ctx->pc = 0x6DC71Cu;
            goto label_6dc71c;
        }
    }
    ctx->pc = 0x6DC70Cu;
    // 0x6dc70c: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x6DC70Cu;
    SET_GPR_U32(ctx, 31, 0x6DC714u);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x6DC70Cu, 0x6DC714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DC714u;
label_6dc714:
    // 0x6dc714: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x6dc714u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dc718: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x6dc718u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_6dc71c:
    // 0x6dc71c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dc71cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dc720: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6dc720u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dc724: 0x3e00008  jr          $ra
    ctx->pc = 0x6DC724u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DC728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DC724u;
        // 0x6dc728: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DC724u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DC72Cu;
    // 0x6dc72c: 0x0  nop
    ctx->pc = 0x6dc72cu;
    // NOP
}
