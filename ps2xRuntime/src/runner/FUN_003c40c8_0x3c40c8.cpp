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

// Function: FUN_003c40c8
// Address: 0x3c40c8 - 0x3c4128
void FUN_003c40c8_0x3c40c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c40c8_0x3c40c8");
#endif

    switch (ctx->pc) {
        case 0x3c40e4u: goto label_3c40e4;
        case 0x3c40f8u: goto label_3c40f8;
        case 0x3c4100u: goto label_3c4100;
        case 0x3c4110u: goto label_3c4110;
        case 0x3c4118u: goto label_3c4118;
        default: break;
    }

    ctx->pc = 0x3c40c8u;

    // 0x3c40c8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c40c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3c40cc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3c40ccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3c40d0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c40d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3c40d4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3C40D4u;
    {
        const bool branch_taken_0x3c40d4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3C40D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C40D4u;
        // 0x3c40d8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3c40d4) {
            ctx->pc = 0x3C4110u;
            goto label_3c4110;
        }
    }
    ctx->pc = 0x3C40DCu;
    // 0x3c40dc: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x3C40DCu;
    SET_GPR_U32(ctx, 31, 0x3C40E4u);
    ctx->pc = 0x3C40E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C40DCu;
    // 0x3c40e0: 0x8f904ad4  lw          $s0, 0x4AD4($gp) (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 19156)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x3C40DCu, 0x3C40E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C40E4u;
label_3c40e4:
    // 0x3c40e4: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x3c40e4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c40e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x3c40e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c40ec: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c40ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c40f0: 0xc115ce6  jal         func_457398
    ctx->pc = 0x3C40F0u;
    SET_GPR_U32(ctx, 31, 0x3C40F8u);
    ctx->pc = 0x3C40F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C40F0u;
    // 0x3c40f4: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x3C40F0u, 0x3C40F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C40F8u;
label_3c40f8:
    // 0x3c40f8: 0xc0f11e4  jal         func_3C4790
    ctx->pc = 0x3C40F8u;
    SET_GPR_U32(ctx, 31, 0x3C4100u);
    ctx->pc = 0x3C40FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C40F8u;
    // 0x3c40fc: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C4790u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C4790u, 0x3C40F8u, 0x3C4100u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4100u;
label_3c4100:
    // 0x3c4100: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3c4100u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4104: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x3c4104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3c4108: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x3C4108u;
    SET_GPR_U32(ctx, 31, 0x3C4110u);
    ctx->pc = 0x3C410Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C4108u;
    // 0x3c410c: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x3C4108u, 0x3C4110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4110u;
label_3c4110:
    // 0x3c4110: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3C4110u;
    SET_GPR_U32(ctx, 31, 0x3C4118u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3C4110u, 0x3C4118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4118u;
label_3c4118:
    // 0x3c4118: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c4118u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3c411c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c411cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3c4120: 0x3e00008  jr          $ra
    ctx->pc = 0x3C4120u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4124u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C4120u;
        // 0x3c4124: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C4120u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3C4128u;
}
