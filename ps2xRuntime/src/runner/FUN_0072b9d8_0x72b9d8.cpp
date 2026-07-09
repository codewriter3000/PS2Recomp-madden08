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

// Function: FUN_0072b9d8
// Address: 0x72b9d8 - 0x72ba38
void FUN_0072b9d8_0x72b9d8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072b9d8_0x72b9d8");
#endif

    switch (ctx->pc) {
        case 0x72b9ecu: goto label_72b9ec;
        default: break;
    }

    ctx->pc = 0x72b9d8u;

    // 0x72b9d8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x72b9d8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x72b9dc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x72b9dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x72b9e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72b9e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72b9e4: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x72B9E4u;
    SET_GPR_U32(ctx, 31, 0x72B9ECu);
    ctx->pc = 0x72B9E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72B9E4u;
    // 0x72b9e8: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x72B9E4u, 0x72B9ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72B9ECu;
label_72b9ec:
    // 0x72b9ec: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x72b9ecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x72b9f0: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x72b9f0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x72b9f4: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x72b9f4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x72b9f8: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x72B9F8u;
    {
        const bool branch_taken_0x72b9f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72B9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72B9F8u;
        // 0x72b9fc: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72b9f8) {
            ctx->pc = 0x72BA24u;
            goto label_72ba24;
        }
    }
    ctx->pc = 0x72BA00u;
    // 0x72ba00: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x72ba00u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x72ba04: 0x24428d80  addiu       $v0, $v0, -0x7280
    ctx->pc = 0x72ba04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937984));
    // 0x72ba08: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x72ba08u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x72ba0c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x72ba0cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x72ba10: 0x800008  jr          $a0
    ctx->pc = 0x72BA10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x72BA18u: goto label_72ba18;
            case 0x72BA20u: goto label_72ba20;
            case 0x72BA24u: goto label_72ba24;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BA10u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x72BA18u;
label_72ba18:
    // 0x72ba18: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72BA18u;
    {
        const bool branch_taken_0x72ba18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72BA1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BA18u;
        // 0x72ba1c: 0x24100005  addiu       $s0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72ba18) {
            ctx->pc = 0x72BA24u;
            goto label_72ba24;
        }
    }
    ctx->pc = 0x72BA20u;
label_72ba20:
    // 0x72ba20: 0x24100006  addiu       $s0, $zero, 0x6
    ctx->pc = 0x72ba20u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_72ba24:
    // 0x72ba24: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x72ba24u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72ba28: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72ba28u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72ba2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x72ba2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72ba30: 0x3e00008  jr          $ra
    ctx->pc = 0x72BA30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72BA34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72BA30u;
        // 0x72ba34: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72BA30u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72BA38u;
}
