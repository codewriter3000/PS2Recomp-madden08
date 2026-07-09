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

// Function: FUN_003c7128
// Address: 0x3c7128 - 0x3c718c
void FUN_003c7128_0x3c7128(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c7128_0x3c7128");
#endif

    switch (ctx->pc) {
        case 0x3c7144u: goto label_3c7144;
        case 0x3c7150u: goto label_3c7150;
        case 0x3c7164u: goto label_3c7164;
        case 0x3c716cu: goto label_3c716c;
        case 0x3c717cu: goto label_3c717c;
        default: break;
    }

    ctx->pc = 0x3c7128u;

    // 0x3c7128: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c7128u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c712c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c712cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c7130: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c7130u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c7134: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x3C7134u;
    {
        const bool branch_taken_0x3c7134 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7134u;
        // 0x3c7138: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c7134) {
            ctx->pc = 0x3C7174u;
            goto label_3c7174;
        }
    }
    ctx->pc = 0x3C713Cu;
    // 0x3c713c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C713Cu;
    SET_GPR_U32(ctx, 31, 0x3C7144u);
    ctx->pc = 0x3C7140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C713Cu;
    // 0x3c7140: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C713Cu, 0x3C7144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7144u;
label_3c7144:
    // 0x3c7144: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c7144u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7148: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C7148u;
    SET_GPR_U32(ctx, 31, 0x3C7150u);
    ctx->pc = 0x3C714Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7148u;
    // 0x3c714c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C7148u, 0x3C7150u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7150u;
label_3c7150:
    // 0x3c7150: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c7150u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7154: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c7154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c7158: 0x8f824cd0  lw          $v0, 0x4CD0($gp)
    ctx->pc = 0x3c7158u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19664)));
    // 0x3c715c: 0xc0f26fa  jal         func_3C9BE8
    ctx->pc = 0x3C715Cu;
    SET_GPR_U32(ctx, 31, 0x3C7164u);
    ctx->pc = 0x3C7160u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C715Cu;
    // 0x3c7160: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C9BE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C9BE8u, 0x3C715Cu, 0x3C7164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C7164u;
label_3c7164:
    // 0x3c7164: 0xc0f426e  jal         func_3D09B8
    ctx->pc = 0x3C7164u;
    SET_GPR_U32(ctx, 31, 0x3C716Cu);
    ctx->pc = 0x3C7168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C7164u;
    // 0x3c7168: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D09B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D09B8u, 0x3C7164u, 0x3C716Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C716Cu;
label_3c716c:
    // 0x3c716c: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x3C716Cu;
    {
        const bool branch_taken_0x3c716c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C7170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C716Cu;
        // 0x3c7170: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c716c) {
            ctx->pc = 0x3C7180u;
            goto label_3c7180;
        }
    }
    ctx->pc = 0x3C7174u;
label_3c7174:
    // 0x3c7174: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C7174u;
    SET_GPR_U32(ctx, 31, 0x3C717Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C7174u, 0x3C717Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C717Cu;
label_3c717c:
    // 0x3c717c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c717cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c7180:
    // 0x3c7180: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c7180u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c7184: 0x3e00008  jr          $ra
    ctx->pc = 0x3C7184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C7188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C7184u;
        // 0x3c7188: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C7184u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C718Cu;
}
