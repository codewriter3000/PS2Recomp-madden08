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

// Function: FUN_003c4158
// Address: 0x3c4158 - 0x3c41ac
void FUN_003c4158_0x3c4158(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c4158_0x3c4158");
#endif

    switch (ctx->pc) {
        case 0x3c4174u: goto label_3c4174;
        case 0x3c4180u: goto label_3c4180;
        case 0x3c4194u: goto label_3c4194;
        case 0x3c419cu: goto label_3c419c;
        default: break;
    }

    ctx->pc = 0x3c4158u;

    // 0x3c4158: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c4158u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c415c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c415cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c4160: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c4160u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c4164: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3C4164u;
    {
        const bool branch_taken_0x3c4164 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C4168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4164u;
        // 0x3c4168: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c4164) {
            ctx->pc = 0x3C4194u;
            goto label_3c4194;
        }
    }
    ctx->pc = 0x3C416Cu;
    // 0x3c416c: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3C416Cu;
    SET_GPR_U32(ctx, 31, 0x3C4174u);
    ctx->pc = 0x3C4170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C416Cu;
    // 0x3c4170: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3C416Cu, 0x3C4174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4174u;
label_3c4174:
    // 0x3c4174: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c4174u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4178: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3C4178u;
    SET_GPR_U32(ctx, 31, 0x3C4180u);
    ctx->pc = 0x3C417Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4178u;
    // 0x3c417c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3C4178u, 0x3C4180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4180u;
label_3c4180:
    // 0x3c4180: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3c4180u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4184: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4184u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4188: 0x8f824ad4  lw          $v0, 0x4AD4($gp)
    ctx->pc = 0x3c4188u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
    // 0x3c418c: 0xc0f1242  jal         func_3C4908
    ctx->pc = 0x3C418Cu;
    SET_GPR_U32(ctx, 31, 0x3C4194u);
    ctx->pc = 0x3C4190u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C418Cu;
    // 0x3c4190: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4908u, 0x3C418Cu, 0x3C4194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4194u;
label_3c4194:
    // 0x3c4194: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C4194u;
    SET_GPR_U32(ctx, 31, 0x3C419Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4194u, 0x3C419Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C419Cu;
label_3c419c:
    // 0x3c419c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c419cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c41a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c41a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c41a4: 0x3e00008  jr          $ra
    ctx->pc = 0x3C41A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C41A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C41A4u;
        // 0x3c41a8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C41A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C41ACu;
}
