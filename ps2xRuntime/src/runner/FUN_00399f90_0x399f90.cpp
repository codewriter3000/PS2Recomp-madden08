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

// Function: FUN_00399f90
// Address: 0x399f90 - 0x39a024
void FUN_00399f90_0x399f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399f90_0x399f90");
#endif

    switch (ctx->pc) {
        case 0x399fb4u: goto label_399fb4;
        case 0x399fc0u: goto label_399fc0;
        case 0x399fccu: goto label_399fcc;
        case 0x399fe0u: goto label_399fe0;
        case 0x399ff4u: goto label_399ff4;
        case 0x39a004u: goto label_39a004;
        case 0x39a00cu: goto label_39a00c;
        default: break;
    }

    ctx->pc = 0x399f90u;

    // 0x399f90: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x399f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x399f94: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x399f98: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x399f98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x399f9c: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x399f9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x399fa0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x399fa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x399fa4: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x399FA4u;
    {
        const bool branch_taken_0x399fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399FA4u;
        // 0x399fa8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399fa4) {
            ctx->pc = 0x39A004u;
            goto label_39a004;
        }
    }
    ctx->pc = 0x399FACu;
    // 0x399fac: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x399FACu;
    SET_GPR_U32(ctx, 31, 0x399FB4u);
    ctx->pc = 0x399FB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FACu;
    // 0x399fb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399FACu, 0x399FB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FB4u;
label_399fb4:
    // 0x399fb4: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x399fb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x399fb8: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x399FB8u;
    SET_GPR_U32(ctx, 31, 0x399FC0u);
    ctx->pc = 0x399FBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FB8u;
    // 0x399fbc: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399FB8u, 0x399FC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FC0u;
label_399fc0:
    // 0x399fc0: 0x8f913788  lw          $s1, 0x3788($gp)
    ctx->pc = 0x399fc0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 14216)));
    // 0x399fc4: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x399FC4u;
    SET_GPR_U32(ctx, 31, 0x399FCCu);
    ctx->pc = 0x399FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FC4u;
    // 0x399fc8: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x399FC4u, 0x399FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FCCu;
label_399fcc:
    // 0x399fcc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x399fccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399fd0: 0x24040024  addiu       $a0, $zero, 0x24
    ctx->pc = 0x399fd0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    // 0x399fd4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x399fd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399fd8: 0xc115ce6  jal         func_457398
    ctx->pc = 0x399FD8u;
    SET_GPR_U32(ctx, 31, 0x399FE0u);
    ctx->pc = 0x399FDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FD8u;
    // 0x399fdc: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457398u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457398u, 0x399FD8u, 0x399FE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FE0u;
label_399fe0:
    // 0x399fe0: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x399fe0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399fe4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x399fe4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399fe8: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x399fe8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399fec: 0xc0e0efc  jal         func_383BF0
    ctx->pc = 0x399FECu;
    SET_GPR_U32(ctx, 31, 0x399FF4u);
    ctx->pc = 0x399FF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FECu;
    // 0x399ff0: 0x24070001  addiu       $a3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x383BF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x383BF0u, 0x399FECu, 0x399FF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399FF4u;
label_399ff4:
    // 0x399ff4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x399ff4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399ff8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x399ff8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x399ffc: 0xc0e3d10  jal         func_38F440
    ctx->pc = 0x399FFCu;
    SET_GPR_U32(ctx, 31, 0x39A004u);
    ctx->pc = 0x39A000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399FFCu;
    // 0x39a000: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F440u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F440u, 0x399FFCu, 0x39A004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A004u;
label_39a004:
    // 0x39a004: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x39A004u;
    SET_GPR_U32(ctx, 31, 0x39A00Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x39A004u, 0x39A00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39A00Cu;
label_39a00c:
    // 0x39a00c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x39a00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x39a010: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x39a010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x39a014: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x39a014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x39a018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x39a018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x39a01c: 0x3e00008  jr          $ra
    ctx->pc = 0x39A01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39A020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39A01Cu;
        // 0x39a020: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39A01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x39A024u;
}
