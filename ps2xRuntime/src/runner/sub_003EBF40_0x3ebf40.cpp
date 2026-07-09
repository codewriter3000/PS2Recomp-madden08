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

// Function: sub_003EBF40
// Address: 0x3ebf40 - 0x3ebfa8
void sub_003EBF40_0x3ebf40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EBF40_0x3ebf40");
#endif

    switch (ctx->pc) {
        case 0x3ebf5cu: goto label_3ebf5c;
        case 0x3ebf68u: goto label_3ebf68;
        case 0x3ebf80u: goto label_3ebf80;
        case 0x3ebf94u: goto label_3ebf94;
        default: break;
    }

    ctx->pc = 0x3ebf40u;

    // 0x3ebf40: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3ebf40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3ebf44: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3ebf44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3ebf48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3ebf48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3ebf4c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3ebf4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebf50: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3ebf50u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ebf54: 0xc0f572a  jal         func_3D5CA8
    ctx->pc = 0x3EBF54u;
    SET_GPR_U32(ctx, 31, 0x3EBF5Cu);
    ctx->pc = 0x3EBF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBF54u;
    // 0x3ebf58: 0x8e050024  lw          $a1, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x3EBF54u, 0x3EBF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBF5Cu;
label_3ebf5c:
    // 0x3ebf5c: 0x8e040000  lw          $a0, 0x0($s0)
    ctx->pc = 0x3ebf5cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x3ebf60: 0xc0f572a  jal         func_3D5CA8
    ctx->pc = 0x3EBF60u;
    SET_GPR_U32(ctx, 31, 0x3EBF68u);
    ctx->pc = 0x3EBF64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBF60u;
    // 0x3ebf64: 0x8e050020  lw          $a1, 0x20($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D5CA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D5CA8u, 0x3EBF60u, 0x3EBF68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBF68u;
label_3ebf68:
    // 0x3ebf68: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x3ebf68u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x3ebf6c: 0x50800005  beql        $a0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x3EBF6Cu;
    {
        const bool branch_taken_0x3ebf6c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ebf6c) {
            ctx->pc = 0x3EBF70u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3EBF6Cu;
            // 0x3ebf70: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3EBF84u;
            goto label_3ebf84;
        }
    }
    ctx->pc = 0x3EBF74u;
    // 0x3ebf74: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ebf74u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ebf78: 0xc0fa58a  jal         func_3E9628
    ctx->pc = 0x3EBF78u;
    SET_GPR_U32(ctx, 31, 0x3EBF80u);
    ctx->pc = 0x3EBF7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBF78u;
    // 0x3ebf7c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9628u, 0x3EBF78u, 0x3EBF80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBF80u;
label_3ebf80:
    // 0x3ebf80: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ebf80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3ebf84:
    // 0x3ebf84: 0x3c056c67  lui         $a1, 0x6C67
    ctx->pc = 0x3ebf84u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27751 << 16));
    // 0x3ebf88: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x3ebf88u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x3ebf8c: 0xc115b8a  jal         func_456E28
    ctx->pc = 0x3EBF8Cu;
    SET_GPR_U32(ctx, 31, 0x3EBF94u);
    ctx->pc = 0x3EBF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EBF8Cu;
    // 0x3ebf90: 0x34a56c75  ori         $a1, $a1, 0x6C75 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27765);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456E28u, 0x3EBF8Cu, 0x3EBF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EBF94u;
label_3ebf94:
    // 0x3ebf94: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3ebf94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ebf98: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ebf98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ebf9c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EBF9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EBFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EBF9Cu;
        // 0x3ebfa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EBF9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EBFA4u;
    // 0x3ebfa4: 0x0  nop
    ctx->pc = 0x3ebfa4u;
    // NOP
}
