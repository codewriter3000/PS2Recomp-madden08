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

// Function: FUN_003a06a0
// Address: 0x3a06a0 - 0x3a0748
void FUN_003a06a0_0x3a06a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a06a0_0x3a06a0");
#endif

    switch (ctx->pc) {
        case 0x3a06c0u: goto label_3a06c0;
        case 0x3a06d4u: goto label_3a06d4;
        case 0x3a06e4u: goto label_3a06e4;
        case 0x3a06f8u: goto label_3a06f8;
        case 0x3a070cu: goto label_3a070c;
        case 0x3a0714u: goto label_3a0714;
        case 0x3a072cu: goto label_3a072c;
        default: break;
    }

    ctx->pc = 0x3a06a0u;

    // 0x3a06a0: 0x27bdff40  addiu       $sp, $sp, -0xC0
    ctx->pc = 0x3a06a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967104));
    // 0x3a06a4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a06a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a06a8: 0x7fb000b0  sq          $s0, 0xB0($sp)
    ctx->pc = 0x3a06a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 176), GPR_VEC(ctx, 16));
    // 0x3a06ac: 0x7fb100a0  sq          $s1, 0xA0($sp)
    ctx->pc = 0x3a06acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 17));
    // 0x3a06b0: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x3A06B0u;
    {
        const bool branch_taken_0x3a06b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3A06B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06B0u;
        // 0x3a06b4: 0xffbf0090  sd          $ra, 0x90($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a06b0) {
            ctx->pc = 0x3A06C8u;
            goto label_3a06c8;
        }
    }
    ctx->pc = 0x3A06B8u;
    // 0x3a06b8: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A06B8u;
    SET_GPR_U32(ctx, 31, 0x3A06C0u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A06B8u, 0x3A06C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A06C0u;
label_3a06c0:
    // 0x3a06c0: 0x1000001d  b           . + 4 + (0x1D << 2)
    ctx->pc = 0x3A06C0u;
    {
        const bool branch_taken_0x3a06c0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A06C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06C0u;
        // 0x3a06c4: 0x7bb000b0  lq          $s0, 0xB0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a06c0) {
            ctx->pc = 0x3A0738u;
            goto label_3a0738;
        }
    }
    ctx->pc = 0x3A06C8u;
label_3a06c8:
    // 0x3a06c8: 0x8f913ca0  lw          $s1, 0x3CA0($gp)
    ctx->pc = 0x3a06c8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 15520)));
    // 0x3a06cc: 0xc0e94b8  jal         func_3A52E0
    ctx->pc = 0x3A06CCu;
    SET_GPR_U32(ctx, 31, 0x3A06D4u);
    ctx->pc = 0x3A06D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A06CCu;
    // 0x3a06d0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x3A06CCu, 0x3A06D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A06D4u;
label_3a06d4:
    // 0x3a06d4: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3a06d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a06d8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3a06d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a06dc: 0xc0e7ef8  jal         func_39FBE0
    ctx->pc = 0x3A06DCu;
    SET_GPR_U32(ctx, 31, 0x3A06E4u);
    ctx->pc = 0x3A06E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A06DCu;
    // 0x3a06e0: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x39FBE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x39FBE0u, 0x3A06DCu, 0x3A06E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A06E4u;
label_3a06e4:
    // 0x3a06e4: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x3A06E4u;
    {
        const bool branch_taken_0x3a06e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A06E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A06E4u;
        // 0x3a06e8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a06e4) {
            ctx->pc = 0x3A0720u;
            goto label_3a0720;
        }
    }
    ctx->pc = 0x3A06ECu;
    // 0x3a06ec: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x3a06ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x3a06f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3A06F0u;
    SET_GPR_U32(ctx, 31, 0x3A06F8u);
    ctx->pc = 0x3A06F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A06F0u;
    // 0x3a06f4: 0x24060064  addiu       $a2, $zero, 0x64 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3A06F0u, 0x3A06F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A06F8u;
label_3a06f8:
    // 0x3a06f8: 0x8e240008  lw          $a0, 0x8($s1)
    ctx->pc = 0x3a06f8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x3a06fc: 0x24070064  addiu       $a3, $zero, 0x64
    ctx->pc = 0x3a06fcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x3a0700: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x3a0700u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3a0704: 0xc0e36ee  jal         func_38DBB8
    ctx->pc = 0x3A0704u;
    SET_GPR_U32(ctx, 31, 0x3A070Cu);
    ctx->pc = 0x3A0708u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0704u;
    // 0x3a0708: 0x27a60010  addiu       $a2, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38DBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38DBB8u, 0x3A0704u, 0x3A070Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A070Cu;
label_3a070c:
    // 0x3a070c: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A070Cu;
    SET_GPR_U32(ctx, 31, 0x3A0714u);
    ctx->pc = 0x3A0710u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A070Cu;
    // 0x3a0710: 0x27a40010  addiu       $a0, $sp, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A070Cu, 0x3A0714u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0714u;
label_3a0714:
    // 0x3a0714: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a0714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x3a0718: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x3A0718u;
    {
        const bool branch_taken_0x3a0718 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A071Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0718u;
        // 0x3a071c: 0xafa20080  sw          $v0, 0x80($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0718) {
            ctx->pc = 0x3A0730u;
            goto label_3a0730;
        }
    }
    ctx->pc = 0x3A0720u;
label_3a0720:
    // 0x3a0720: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x3a0720u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x3a0724: 0xc0e9520  jal         func_3A5480
    ctx->pc = 0x3A0724u;
    SET_GPR_U32(ctx, 31, 0x3A072Cu);
    ctx->pc = 0x3A0728u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A0724u;
    // 0x3a0728: 0x24841400  addiu       $a0, $a0, 0x1400 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3A0724u, 0x3A072Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A072Cu;
label_3a072c:
    // 0x3a072c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x3a072cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_3a0730:
    // 0x3a0730: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x3a0730u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a0734: 0x7bb000b0  lq          $s0, 0xB0($sp)
    ctx->pc = 0x3a0734u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 176)));
label_3a0738:
    // 0x3a0738: 0x7bb100a0  lq          $s1, 0xA0($sp)
    ctx->pc = 0x3a0738u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x3a073c: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x3a073cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x3a0740: 0x3e00008  jr          $ra
    ctx->pc = 0x3A0740u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0740u;
        // 0x3a0744: 0x27bd00c0  addiu       $sp, $sp, 0xC0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 192));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0740u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A0748u;
}
