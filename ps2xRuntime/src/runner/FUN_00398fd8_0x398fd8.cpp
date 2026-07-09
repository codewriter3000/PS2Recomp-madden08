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

// Function: FUN_00398fd8
// Address: 0x398fd8 - 0x399054
void FUN_00398fd8_0x398fd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00398fd8_0x398fd8");
#endif

    switch (ctx->pc) {
        case 0x398ff8u: goto label_398ff8;
        case 0x399004u: goto label_399004;
        case 0x399018u: goto label_399018;
        case 0x399028u: goto label_399028;
        case 0x399038u: goto label_399038;
        case 0x399040u: goto label_399040;
        default: break;
    }

    ctx->pc = 0x398fd8u;

    // 0x398fd8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x398fd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x398fdc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x398fdcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x398fe0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x398fe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x398fe4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x398fe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x398fe8: 0x10400013  beqz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x398FE8u;
    {
        const bool branch_taken_0x398fe8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x398FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x398FE8u;
        // 0x398fec: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x398fe8) {
            ctx->pc = 0x399038u;
            goto label_399038;
        }
    }
    ctx->pc = 0x398FF0u;
    // 0x398ff0: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x398FF0u;
    SET_GPR_U32(ctx, 31, 0x398FF8u);
    ctx->pc = 0x398FF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398FF0u;
    // 0x398ff4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x398FF0u, 0x398FF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x398FF8u;
label_398ff8:
    // 0x398ff8: 0x8f9136b8  lw          $s1, 0x36B8($gp)
    ctx->pc = 0x398ff8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14008)));
    // 0x398ffc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x398FFCu;
    SET_GPR_U32(ctx, 31, 0x399004u);
    ctx->pc = 0x399000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x398FFCu;
    // 0x399000: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x398FFCu, 0x399004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399004u;
label_399004:
    // 0x399004: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x399004u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399008: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x399008u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x39900c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x39900cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399010: 0xc115ce6  jal         func_457398
    ctx->pc = 0x399010u;
    SET_GPR_U32(ctx, 31, 0x399018u);
    ctx->pc = 0x399014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399010u;
    // 0x399014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x399010u, 0x399018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399018u;
label_399018:
    // 0x399018: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x399018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39901c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x39901cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399020: 0xc0e0cbc  jal         func_3832F0
    ctx->pc = 0x399020u;
    SET_GPR_U32(ctx, 31, 0x399028u);
    ctx->pc = 0x399024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399020u;
    // 0x399024: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3832F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3832F0u, 0x399020u, 0x399028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399028u;
label_399028:
    // 0x399028: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x399028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x39902c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x39902cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399030: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x399030u;
    SET_GPR_U32(ctx, 31, 0x399038u);
    ctx->pc = 0x399034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399030u;
    // 0x399034: 0xae220004  sw          $v0, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x399030u, 0x399038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399038u;
label_399038:
    // 0x399038: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x399038u;
    SET_GPR_U32(ctx, 31, 0x399040u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399038u, 0x399040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399040u;
label_399040:
    // 0x399040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x399040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x399044: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x399044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x399048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39904c: 0x3e00008  jr          $ra
    ctx->pc = 0x39904Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x399050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39904Cu;
        // 0x399050: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39904Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x399054u;
}
