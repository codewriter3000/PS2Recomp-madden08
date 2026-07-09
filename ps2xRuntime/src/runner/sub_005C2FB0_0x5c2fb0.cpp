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

// Function: sub_005C2FB0
// Address: 0x5c2fb0 - 0x5c3008
void sub_005C2FB0_0x5c2fb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005C2FB0_0x5c2fb0");
#endif

    switch (ctx->pc) {
        case 0x5c2fd0u: goto label_5c2fd0;
        case 0x5c2fd8u: goto label_5c2fd8;
        case 0x5c2fe4u: goto label_5c2fe4;
        default: break;
    }

    ctx->pc = 0x5c2fb0u;

    // 0x5c2fb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5c2fb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5c2fb4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5c2fb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5c2fb8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5c2fb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5c2fbc: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x5c2fbcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2fc0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5c2fc0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5c2fc4: 0x1220000a  beqz        $s1, . + 4 + (0xA << 2)
    ctx->pc = 0x5C2FC4u;
    {
        const bool branch_taken_0x5c2fc4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x5C2FC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2FC4u;
        // 0x5c2fc8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5c2fc4) {
            ctx->pc = 0x5C2FF0u;
            goto label_5c2ff0;
        }
    }
    ctx->pc = 0x5C2FCCu;
    // 0x5c2fcc: 0x0  nop
    ctx->pc = 0x5c2fccu;
    // NOP
label_5c2fd0:
    // 0x5c2fd0: 0xc14fc48  jal         func_53F120
    ctx->pc = 0x5C2FD0u;
    SET_GPR_U32(ctx, 31, 0x5C2FD8u);
    ctx->pc = 0x5C2FD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2FD0u;
    // 0x5c2fd4: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F120u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F120u, 0x5C2FD0u, 0x5C2FD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2FD8u;
label_5c2fd8:
    // 0x5c2fd8: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x5c2fd8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5c2fdc: 0xc15ff88  jal         func_57FE20
    ctx->pc = 0x5C2FDCu;
    SET_GPR_U32(ctx, 31, 0x5C2FE4u);
    ctx->pc = 0x5C2FE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5C2FDCu;
    // 0x5c2fe0: 0x90440b35  lbu         $a0, 0xB35($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2869)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57FE20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57FE20u, 0x5C2FDCu, 0x5C2FE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5C2FE4u;
label_5c2fe4:
    // 0x5c2fe4: 0x211102b  sltu        $v0, $s0, $s1
    ctx->pc = 0x5c2fe4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x5c2fe8: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x5C2FE8u;
    {
        const bool branch_taken_0x5c2fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5c2fe8) {
            ctx->pc = 0x5C2FD0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5c2fd0;
        }
    }
    ctx->pc = 0x5C2FF0u;
label_5c2ff0:
    // 0x5c2ff0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5c2ff0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5c2ff4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5c2ff4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5c2ff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5c2ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5c2ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x5C2FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5C3000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5C2FFCu;
        // 0x5c3000: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5C2FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5C3004u;
    // 0x5c3004: 0x0  nop
    ctx->pc = 0x5c3004u;
    // NOP
}
