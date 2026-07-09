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

// Function: FUN_0045f008
// Address: 0x45f008 - 0x45f074
void FUN_0045f008_0x45f008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045f008_0x45f008");
#endif

    switch (ctx->pc) {
        case 0x45f01cu: goto label_45f01c;
        case 0x45f040u: goto label_45f040;
        case 0x45f054u: goto label_45f054;
        default: break;
    }

    ctx->pc = 0x45f008u;

    // 0x45f008: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x45f008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x45f00c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x45f00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x45f010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45f010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x45f014: 0xc0fef80  jal         func_3FBE00
    ctx->pc = 0x45F014u;
    SET_GPR_U32(ctx, 31, 0x45F01Cu);
    ctx->pc = 0x45F018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F014u;
    // 0x45f018: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FBE00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FBE00u, 0x45F014u, 0x45F01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F01Cu;
label_45f01c:
    // 0x45f01c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x45f01cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45f020: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x45f020u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x45f024: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x45f024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x45f028: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x45F028u;
    {
        const bool branch_taken_0x45f028 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x45f028) {
            ctx->pc = 0x45F02Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x45F028u;
            // 0x45f02c: 0x3c057370  lui         $a1, 0x7370 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)29552 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x45F048u;
            goto label_45f048;
        }
    }
    ctx->pc = 0x45F030u;
    // 0x45f030: 0x3c056d69  lui         $a1, 0x6D69
    ctx->pc = 0x45f030u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)28009 << 16));
    // 0x45f034: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45f034u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45f038: 0xc0ff054  jal         func_3FC150
    ctx->pc = 0x45F038u;
    SET_GPR_U32(ctx, 31, 0x45F040u);
    ctx->pc = 0x45F03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F038u;
    // 0x45f03c: 0x34a56372  ori         $a1, $a1, 0x6372 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)25458);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F038u, 0x45F040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F040u;
label_45f040:
    // 0x45f040: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x45F040u;
    {
        const bool branch_taken_0x45f040 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x45F044u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F040u;
        // 0x45f044: 0x2c420001  sltiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x45f040) {
            ctx->pc = 0x45F064u;
            goto label_45f064;
        }
    }
    ctx->pc = 0x45F048u;
label_45f048:
    // 0x45f048: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x45f048u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x45f04c: 0xc0ff054  jal         func_3FC150
    ctx->pc = 0x45F04Cu;
    SET_GPR_U32(ctx, 31, 0x45F054u);
    ctx->pc = 0x45F050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45F04Cu;
    // 0x45f050: 0x34a56b72  ori         $a1, $a1, 0x6B72 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)27506);
    ctx->in_delay_slot = false;
    ctx->pc = 0x3FC150u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3FC150u, 0x45F04Cu, 0x45F054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x45F054u;
label_45f054:
    // 0x45f054: 0x8e030010  lw          $v1, 0x10($s0)
    ctx->pc = 0x45f054u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x45f058: 0x621007  srav        $v0, $v0, $v1
    ctx->pc = 0x45f058u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), GPR_U32(ctx, 3) & 0x1F));
    // 0x45f05c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x45f05cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x45f060: 0x38420001  xori        $v0, $v0, 0x1
    ctx->pc = 0x45f060u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)1);
label_45f064:
    // 0x45f064: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x45f064u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45f068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45f068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x45f06c: 0x3e00008  jr          $ra
    ctx->pc = 0x45F06Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45F070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45F06Cu;
        // 0x45f070: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45F06Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45F074u;
}
