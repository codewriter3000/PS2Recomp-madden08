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

// Function: sub_0023C108
// Address: 0x23c108 - 0x23c170
void sub_0023C108_0x23c108(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0023C108_0x23c108");
#endif

    switch (ctx->pc) {
        case 0x23c124u: goto label_23c124;
        case 0x23c138u: goto label_23c138;
        case 0x23c150u: goto label_23c150;
        case 0x23c158u: goto label_23c158;
        default: break;
    }

    ctx->pc = 0x23c108u;

    // 0x23c108: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23c108u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x23c10c: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x23c10cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x23c110: 0x8c842e94  lw          $a0, 0x2E94($a0)
    ctx->pc = 0x23c110u;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912E94u));
    // 0x23c114: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x23c114u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x23c118: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x23c118u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23c11c: 0xc1c2170  jal         func_7085C0
    ctx->pc = 0x23C11Cu;
    SET_GPR_U32(ctx, 31, 0x23C124u);
    ctx->pc = 0x7085C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7085C0u, 0x23C11Cu, 0x23C124u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C124u;
label_23c124:
    // 0x23c124: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x23c124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c128: 0x3c040015  lui         $a0, 0x15
    ctx->pc = 0x23c128u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)21 << 16));
    // 0x23c12c: 0x2484acd0  addiu       $a0, $a0, -0x5330
    ctx->pc = 0x23c12cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294946000));
    // 0x23c130: 0xc1f3242  jal         func_7CC908
    ctx->pc = 0x23C130u;
    SET_GPR_U32(ctx, 31, 0x23C138u);
    ctx->pc = 0x23C134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C130u;
    // 0x23c134: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CC908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CC908u, 0x23C130u, 0x23C138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C138u;
label_23c138:
    // 0x23c138: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x23C138u;
    {
        const bool branch_taken_0x23c138 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x23C13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C138u;
        // 0x23c13c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c138) {
            ctx->pc = 0x23C148u;
            goto label_23c148;
        }
    }
    ctx->pc = 0x23C140u;
    // 0x23c140: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x23C140u;
    {
        const bool branch_taken_0x23c140 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23C144u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C140u;
        // 0x23c144: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23c140) {
            ctx->pc = 0x23C15Cu;
            goto label_23c15c;
        }
    }
    ctx->pc = 0x23C148u;
label_23c148:
    // 0x23c148: 0xc1f2a0e  jal         func_7CA838
    ctx->pc = 0x23C148u;
    SET_GPR_U32(ctx, 31, 0x23C150u);
    ctx->pc = 0x23C14Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C148u;
    // 0x23c14c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA838u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA838u, 0x23C148u, 0x23C150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C150u;
label_23c150:
    // 0x23c150: 0xc1f299c  jal         func_7CA670
    ctx->pc = 0x23C150u;
    SET_GPR_U32(ctx, 31, 0x23C158u);
    ctx->pc = 0x23C154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C150u;
    // 0x23c154: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA670u, 0x23C150u, 0x23C158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C158u;
label_23c158:
    // 0x23c158: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x23c158u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_23c15c:
    // 0x23c15c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x23c15cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x23c160: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x23c160u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x23c164: 0x3e00008  jr          $ra
    ctx->pc = 0x23C164u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C164u;
        // 0x23c168: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C164u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C16Cu;
    // 0x23c16c: 0x0  nop
    ctx->pc = 0x23c16cu;
    // NOP
}
