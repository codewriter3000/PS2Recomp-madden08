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

// Function: FUN_0056fb08
// Address: 0x56fb08 - 0x56fb80
void FUN_0056fb08_0x56fb08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0056fb08_0x56fb08");
#endif

    switch (ctx->pc) {
        case 0x56fb28u: goto label_56fb28;
        case 0x56fb30u: goto label_56fb30;
        case 0x56fb40u: goto label_56fb40;
        case 0x56fb60u: goto label_56fb60;
        default: break;
    }

    ctx->pc = 0x56fb08u;

    // 0x56fb08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x56fb08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x56fb0c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x56fb0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x56fb10: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x56fb10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x56fb14: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x56fb14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fb18: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x56fb18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x56fb1c: 0x24120001  addiu       $s2, $zero, 0x1
    ctx->pc = 0x56fb1cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x56fb20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56fb20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56fb24: 0x0  nop
    ctx->pc = 0x56fb24u;
    // NOP
label_56fb28:
    // 0x56fb28: 0xc14745a  jal         func_51D168
    ctx->pc = 0x56FB28u;
    SET_GPR_U32(ctx, 31, 0x56FB30u);
    ctx->pc = 0x56FB2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FB28u;
    // 0x56fb2c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x56FB28u, 0x56FB30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FB30u;
label_56fb30:
    // 0x56fb30: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x56fb30u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x56fb34: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x56fb34u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56fb38: 0xc147460  jal         func_51D180
    ctx->pc = 0x56FB38u;
    SET_GPR_U32(ctx, 31, 0x56FB40u);
    ctx->pc = 0x56FB3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56FB38u;
    // 0x56fb3c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D180u, 0x56FB38u, 0x56FB40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FB40u;
label_56fb40:
    // 0x56fb40: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x56FB40u;
    {
        const bool branch_taken_0x56fb40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56FB44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FB40u;
        // 0x56fb44: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fb40) {
            ctx->pc = 0x56FB60u;
            goto label_56fb60;
        }
    }
    ctx->pc = 0x56FB48u;
    // 0x56fb48: 0x90420000  lbu         $v0, 0x0($v0)
    ctx->pc = 0x56fb48u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56fb4c: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x56fb4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x56fb50: 0x14520003  bne         $v0, $s2, . + 4 + (0x3 << 2)
    ctx->pc = 0x56FB50u;
    {
        const bool branch_taken_0x56fb50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 18));
        ctx->pc = 0x56FB54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FB50u;
        // 0x56fb54: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fb50) {
            ctx->pc = 0x56FB60u;
            goto label_56fb60;
        }
    }
    ctx->pc = 0x56FB58u;
    // 0x56fb58: 0xc147406  jal         func_51D018
    ctx->pc = 0x56FB58u;
    SET_GPR_U32(ctx, 31, 0x56FB60u);
    ctx->pc = 0x51D018u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D018u, 0x56FB58u, 0x56FB60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56FB60u;
label_56fb60:
    // 0x56fb60: 0x2a220003  slti        $v0, $s1, 0x3
    ctx->pc = 0x56fb60u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x56fb64: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x56FB64u;
    {
        const bool branch_taken_0x56fb64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x56FB68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FB64u;
        // 0x56fb68: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56fb64) {
            ctx->pc = 0x56FB28u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_56fb28;
        }
    }
    ctx->pc = 0x56FB6Cu;
    // 0x56fb6c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x56fb6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56fb70: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x56fb70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56fb74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56fb74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56fb78: 0x3e00008  jr          $ra
    ctx->pc = 0x56FB78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56FB7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56FB78u;
        // 0x56fb7c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56FB78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56FB80u;
}
