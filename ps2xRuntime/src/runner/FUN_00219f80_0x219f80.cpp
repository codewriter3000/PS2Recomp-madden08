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

// Function: FUN_00219f80
// Address: 0x219f80 - 0x21a02c
void FUN_00219f80_0x219f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00219f80_0x219f80");
#endif

    switch (ctx->pc) {
        case 0x219fa0u: goto label_219fa0;
        case 0x219fccu: goto label_219fcc;
        case 0x219fdcu: goto label_219fdc;
        case 0x219fecu: goto label_219fec;
        case 0x21a000u: goto label_21a000;
        case 0x21a008u: goto label_21a008;
        case 0x21a018u: goto label_21a018;
        default: break;
    }

    ctx->pc = 0x219f80u;

    // 0x219f80: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x219f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x219f84: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x219f84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x219f88: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x219f88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x219f8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x219f8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f90: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x219f90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219f94: 0xffbf0040  sd          $ra, 0x40($sp)
    ctx->pc = 0x219f94u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 31));
    // 0x219f98: 0xc08662c  jal         func_2198B0
    ctx->pc = 0x219F98u;
    SET_GPR_U32(ctx, 31, 0x219FA0u);
    ctx->pc = 0x219F9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219F98u;
    // 0x219f9c: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2198B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2198B0u, 0x219F98u, 0x219FA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FA0u;
label_219fa0:
    // 0x219fa0: 0x2403001f  addiu       $v1, $zero, 0x1F
    ctx->pc = 0x219fa0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x219fa4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x219fa4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x219fa8: 0xafa30030  sw          $v1, 0x30($sp)
    ctx->pc = 0x219fa8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 3));
    // 0x219fac: 0x1440001a  bnez        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x219FACu;
    {
        const bool branch_taken_0x219fac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x219FB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x219FACu;
        // 0x219fb0: 0xafa40034  sw          $a0, 0x34($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 52), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x219fac) {
            ctx->pc = 0x21A018u;
            goto label_21a018;
        }
    }
    ctx->pc = 0x219FB4u;
    // 0x219fb4: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x219fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x219fb8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x219fb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x219fbc: 0x24a5f038  addiu       $a1, $a1, -0xFC8
    ctx->pc = 0x219fbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294963256));
    // 0x219fc0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x219fc0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x219fc4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x219FC4u;
    SET_GPR_U32(ctx, 31, 0x219FCCu);
    ctx->pc = 0x219FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219FC4u;
    // 0x219fc8: 0x27a70034  addiu       $a3, $sp, 0x34 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x219FC4u, 0x219FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FCCu;
label_219fcc:
    // 0x219fcc: 0x54400013  bnel        $v0, $zero, . + 4 + (0x13 << 2)
    ctx->pc = 0x219FCCu;
    {
        const bool branch_taken_0x219fcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219fcc) {
            ctx->pc = 0x219FD0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219FCCu;
            // 0x219fd0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A01Cu;
            goto label_21a01c;
        }
    }
    ctx->pc = 0x219FD4u;
    // 0x219fd4: 0xc086720  jal         func_219C80
    ctx->pc = 0x219FD4u;
    SET_GPR_U32(ctx, 31, 0x219FDCu);
    ctx->pc = 0x219C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C80u, 0x219FD4u, 0x219FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FDCu;
label_219fdc:
    // 0x219fdc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x219FDCu;
    {
        const bool branch_taken_0x219fdc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219fdc) {
            ctx->pc = 0x219FE0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219FDCu;
            // 0x219fe0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A01Cu;
            goto label_21a01c;
        }
    }
    ctx->pc = 0x219FE4u;
    // 0x219fe4: 0xc086722  jal         func_219C88
    ctx->pc = 0x219FE4u;
    SET_GPR_U32(ctx, 31, 0x219FECu);
    ctx->pc = 0x219C88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219C88u, 0x219FE4u, 0x219FECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x219FECu;
label_219fec:
    // 0x219fec: 0x5440000b  bnel        $v0, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x219FECu;
    {
        const bool branch_taken_0x219fec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x219fec) {
            ctx->pc = 0x219FF0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x219FECu;
            // 0x219ff0: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x21A01Cu;
            goto label_21a01c;
        }
    }
    ctx->pc = 0x219FF4u;
    // 0x219ff4: 0x8fa40034  lw          $a0, 0x34($sp)
    ctx->pc = 0x219ff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x219ff8: 0xc0868c0  jal         func_21A300
    ctx->pc = 0x219FF8u;
    SET_GPR_U32(ctx, 31, 0x21A000u);
    ctx->pc = 0x219FFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x219FF8u;
    // 0x219ffc: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x21A300u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x21A300u, 0x219FF8u, 0x21A000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A000u;
label_21a000:
    // 0x21a000: 0xc19b658  jal         func_66D960
    ctx->pc = 0x21A000u;
    SET_GPR_U32(ctx, 31, 0x21A008u);
    ctx->pc = 0x21A004u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A000u;
    // 0x21a004: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66D960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66D960u, 0x21A000u, 0x21A008u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A008u;
label_21a008:
    // 0x21a008: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x21a008u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a00c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x21a00cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x21a010: 0xc19b688  jal         func_66DA20
    ctx->pc = 0x21A010u;
    SET_GPR_U32(ctx, 31, 0x21A018u);
    ctx->pc = 0x21A014u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x21A010u;
    // 0x21a014: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66DA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66DA20u, 0x21A010u, 0x21A018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x21A018u;
label_21a018:
    // 0x21a018: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x21a018u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_21a01c:
    // 0x21a01c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x21a01cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x21a020: 0xdfbf0040  ld          $ra, 0x40($sp)
    ctx->pc = 0x21a020u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x21a024: 0x3e00008  jr          $ra
    ctx->pc = 0x21A024u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x21A028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x21A024u;
        // 0x21a028: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x21A024u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x21A02Cu;
}
