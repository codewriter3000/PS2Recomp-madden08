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

// Function: FUN_003ac120
// Address: 0x3ac120 - 0x3ac1cc
void FUN_003ac120_0x3ac120(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003ac120_0x3ac120");
#endif

    switch (ctx->pc) {
        case 0x3ac140u: goto label_3ac140;
        case 0x3ac154u: goto label_3ac154;
        case 0x3ac160u: goto label_3ac160;
        case 0x3ac168u: goto label_3ac168;
        case 0x3ac170u: goto label_3ac170;
        case 0x3ac17cu: goto label_3ac17c;
        case 0x3ac18cu: goto label_3ac18c;
        case 0x3ac1a0u: goto label_3ac1a0;
        case 0x3ac1b0u: goto label_3ac1b0;
        case 0x3ac1b8u: goto label_3ac1b8;
        default: break;
    }

    ctx->pc = 0x3ac120u;

    // 0x3ac120: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3ac120u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3ac124: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3ac124u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3ac128: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3ac128u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3ac12c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3ac12cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3ac130: 0x1040001f  beqz        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x3AC130u;
    {
        const bool branch_taken_0x3ac130 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC130u;
        // 0x3ac134: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac130) {
            ctx->pc = 0x3AC1B0u;
            goto label_3ac1b0;
        }
    }
    ctx->pc = 0x3AC138u;
    // 0x3ac138: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3AC138u;
    SET_GPR_U32(ctx, 31, 0x3AC140u);
    ctx->pc = 0x3AC13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC138u;
    // 0x3ac13c: 0x8f9142b8  lw          $s1, 0x42B8($gp) (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17080)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AC138u, 0x3AC140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC140u;
label_3ac140:
    // 0x3ac140: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ac140u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac144: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x3ac144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x3ac148: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac148u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac14c: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3AC14Cu;
    SET_GPR_U32(ctx, 31, 0x3AC154u);
    ctx->pc = 0x3AC150u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC14Cu;
    // 0x3ac150: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3AC14Cu, 0x3AC154u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC154u;
label_3ac154:
    // 0x3ac154: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3ac154u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac158: 0xc0eb24e  jal         func_3AC938
    ctx->pc = 0x3AC158u;
    SET_GPR_U32(ctx, 31, 0x3AC160u);
    ctx->pc = 0x3AC15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC158u;
    // 0x3ac15c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3AC938u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3AC938u, 0x3AC158u, 0x3AC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC160u;
label_3ac160:
    // 0x3ac160: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x3AC160u;
    {
        const bool branch_taken_0x3ac160 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AC164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC160u;
        // 0x3ac164: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3ac160) {
            ctx->pc = 0x3AC170u;
            goto label_3ac170;
        }
    }
    ctx->pc = 0x3AC168u;
label_3ac168:
    // 0x3ac168: 0xc1e1316  jal         func_784C58
    ctx->pc = 0x3AC168u;
    SET_GPR_U32(ctx, 31, 0x3AC170u);
    ctx->pc = 0x784C58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x784C58u, 0x3AC168u, 0x3AC170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC170u;
label_3ac170:
    // 0x3ac170: 0x8e240004  lw          $a0, 0x4($s1)
    ctx->pc = 0x3ac170u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
    // 0x3ac174: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3AC174u;
    SET_GPR_U32(ctx, 31, 0x3AC17Cu);
    ctx->pc = 0x3AC178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC174u;
    // 0x3ac178: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3AC174u, 0x3AC17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC17Cu;
label_3ac17c:
    // 0x3ac17c: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x3AC17Cu;
    {
        const bool branch_taken_0x3ac17c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ac17c) {
            ctx->pc = 0x3AC1B0u;
            goto label_3ac1b0;
        }
    }
    ctx->pc = 0x3AC184u;
    // 0x3ac184: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3AC184u;
    SET_GPR_U32(ctx, 31, 0x3AC18Cu);
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3AC184u, 0x3AC18Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC18Cu;
label_3ac18c:
    // 0x3ac18c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3ac18cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac190: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3ac190u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac194: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3ac194u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3ac198: 0xc115d26  jal         func_457498
    ctx->pc = 0x3AC198u;
    SET_GPR_U32(ctx, 31, 0x3AC1A0u);
    ctx->pc = 0x3AC19Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3AC198u;
    // 0x3ac19c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457498u, 0x3AC198u, 0x3AC1A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC1A0u;
label_3ac1a0:
    // 0x3ac1a0: 0x1000fff1  b           . + 4 + (-0xF << 2)
    ctx->pc = 0x3AC1A0u;
    {
        const bool branch_taken_0x3ac1a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x3ac1a0) {
            ctx->pc = 0x3AC168u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_3ac168;
        }
    }
    ctx->pc = 0x3AC1A8u;
    // 0x3ac1a8: 0xc1e1408  jal         func_785020
    ctx->pc = 0x3AC1A8u;
    SET_GPR_U32(ctx, 31, 0x3AC1B0u);
    ctx->pc = 0x785020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x785020u, 0x3AC1A8u, 0x3AC1B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC1B0u;
label_3ac1b0:
    // 0x3ac1b0: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3AC1B0u;
    SET_GPR_U32(ctx, 31, 0x3AC1B8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3AC1B0u, 0x3AC1B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3AC1B8u;
label_3ac1b8:
    // 0x3ac1b8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3ac1b8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3ac1bc: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3ac1bcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3ac1c0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3ac1c0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3ac1c4: 0x3e00008  jr          $ra
    ctx->pc = 0x3AC1C4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AC1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AC1C4u;
        // 0x3ac1c8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AC1C4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3AC1CCu;
}
