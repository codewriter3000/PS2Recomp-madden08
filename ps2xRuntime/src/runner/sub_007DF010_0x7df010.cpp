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

// Function: sub_007DF010
// Address: 0x7df010 - 0x7df080
void sub_007DF010_0x7df010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DF010_0x7df010");
#endif

    switch (ctx->pc) {
        case 0x7df034u: goto label_7df034;
        case 0x7df068u: goto label_7df068;
        default: break;
    }

    ctx->pc = 0x7df010u;

    // 0x7df010: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x7df010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x7df014: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x7df014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x7df018: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x7df018u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x7df01c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x7df01cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x7df020: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7df020u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df024: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7df024u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7df028: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7df028u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7df02c: 0xc1f7856  jal         func_7DE158
    ctx->pc = 0x7DF02Cu;
    SET_GPR_U32(ctx, 31, 0x7DF034u);
    ctx->pc = 0x7DF030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF02Cu;
    // 0x7df030: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DE158u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DE158u, 0x7DF02Cu, 0x7DF034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF034u;
label_7df034:
    // 0x7df034: 0x5440000d  bnel        $v0, $zero, . + 4 + (0xD << 2)
    ctx->pc = 0x7DF034u;
    {
        const bool branch_taken_0x7df034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7df034) {
            ctx->pc = 0x7DF038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DF034u;
            // 0x7df038: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DF06Cu;
            goto label_7df06c;
        }
    }
    ctx->pc = 0x7DF03Cu;
    // 0x7df03c: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x7df03cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df040: 0x8c440038  lw          $a0, 0x38($v0)
    ctx->pc = 0x7df040u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x7df044: 0xac500038  sw          $s0, 0x38($v0)
    ctx->pc = 0x7df044u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 56), GPR_U32(ctx, 16));
    // 0x7df048: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x7df048u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7df04c: 0x8c620040  lw          $v0, 0x40($v1)
    ctx->pc = 0x7df04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 64)));
    // 0x7df050: 0x50282a  slt         $a1, $v0, $s0
    ctx->pc = 0x7df050u;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x7df054: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x7df054u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x7df058: 0x10450004  beq         $v0, $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DF058u;
    {
        const bool branch_taken_0x7df058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 5));
        ctx->pc = 0x7DF05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF058u;
        // 0x7df05c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7df058) {
            ctx->pc = 0x7DF06Cu;
            goto label_7df06c;
        }
    }
    ctx->pc = 0x7DF060u;
    // 0x7df060: 0xc1f7c20  jal         func_7DF080
    ctx->pc = 0x7DF060u;
    SET_GPR_U32(ctx, 31, 0x7DF068u);
    ctx->pc = 0x7DF064u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DF060u;
    // 0x7df064: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DF080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DF080u, 0x7DF060u, 0x7DF068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DF068u;
label_7df068:
    // 0x7df068: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x7df068u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_7df06c:
    // 0x7df06c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x7df06cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7df070: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7df070u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7df074: 0x3e00008  jr          $ra
    ctx->pc = 0x7DF074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DF078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DF074u;
        // 0x7df078: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DF074u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DF07Cu;
    // 0x7df07c: 0x0  nop
    ctx->pc = 0x7df07cu;
    // NOP
}
