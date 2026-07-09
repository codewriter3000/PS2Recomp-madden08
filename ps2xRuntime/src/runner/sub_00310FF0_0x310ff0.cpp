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

// Function: sub_00310FF0
// Address: 0x310ff0 - 0x3110e0
void sub_00310FF0_0x310ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00310FF0_0x310ff0");
#endif

    switch (ctx->pc) {
        case 0x311048u: goto label_311048;
        case 0x311070u: goto label_311070;
        case 0x311088u: goto label_311088;
        case 0x311098u: goto label_311098;
        default: break;
    }

    ctx->pc = 0x310ff0u;

    // 0x310ff0: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x310ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x310ff4: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x310ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x310ff8: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x310ff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x310ffc: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x310ffcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311000: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x311000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x311004: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x311004u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311008: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x311008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x31100c: 0x620c0  sll         $a0, $a2, 3
    ctx->pc = 0x31100cu;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 6), 3));
    // 0x311010: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x311010u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x311014: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x311014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x311018: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x311018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x31101c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x31101cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x311020: 0x8e870004  lw          $a3, 0x4($s4)
    ctx->pc = 0x311020u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
    // 0x311024: 0x871021  addu        $v0, $a0, $a3
    ctx->pc = 0x311024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x311028: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x311028u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x31102c: 0x18600021  blez        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x31102Cu;
    {
        const bool branch_taken_0x31102c = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x311030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31102Cu;
        // 0x311030: 0xa0a82d  daddu       $s5, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31102c) {
            ctx->pc = 0x3110B4u;
            goto label_3110b4;
        }
    }
    ctx->pc = 0x311034u;
    // 0x311034: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x311034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
    // 0x311038: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x311038u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31103c: 0x24533148  addiu       $s3, $v0, 0x3148
    ctx->pc = 0x31103cu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 2), 12616));
    // 0x311040: 0x24160001  addiu       $s6, $zero, 0x1
    ctx->pc = 0x311040u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x311044: 0x2472021  addu        $a0, $s2, $a3
    ctx->pc = 0x311044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
label_311048:
    // 0x311048: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x311048u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x31104c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x31104cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x311050: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x311050u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x311054: 0x8c500000  lw          $s0, 0x0($v0)
    ctx->pc = 0x311054u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x311058: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x311058u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x31105c: 0x5476000f  bnel        $v1, $s6, . + 4 + (0xF << 2)
    ctx->pc = 0x31105Cu;
    {
        const bool branch_taken_0x31105c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 22));
        if (branch_taken_0x31105c) {
            ctx->pc = 0x311060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x31105Cu;
            // 0x311060: 0x8e870004  lw          $a3, 0x4($s4) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x31109Cu;
            goto label_31109c;
        }
    }
    ctx->pc = 0x311064u;
    // 0x311064: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x311064u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311068: 0xc0b71a8  jal         func_2DC6A0
    ctx->pc = 0x311068u;
    SET_GPR_U32(ctx, 31, 0x311070u);
    ctx->pc = 0x31106Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311068u;
    // 0x31106c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6A0u, 0x311068u, 0x311070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311070u;
label_311070:
    // 0x311070: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x311070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x311074: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x311074u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311078: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x311078u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31107c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x31107cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311080: 0xc0b77c4  jal         func_2DDF10
    ctx->pc = 0x311080u;
    SET_GPR_U32(ctx, 31, 0x311088u);
    ctx->pc = 0x311084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311080u;
    // 0x311084: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DDF10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DDF10u, 0x311080u, 0x311088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311088u;
label_311088:
    // 0x311088: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x311088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31108c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x31108cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x311090: 0xc0b71b2  jal         func_2DC6C8
    ctx->pc = 0x311090u;
    SET_GPR_U32(ctx, 31, 0x311098u);
    ctx->pc = 0x311094u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x311090u;
    // 0x311094: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2DC6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2DC6C8u, 0x311090u, 0x311098u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x311098u;
label_311098:
    // 0x311098: 0x8e870004  lw          $a3, 0x4($s4)
    ctx->pc = 0x311098u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4)));
label_31109c:
    // 0x31109c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x31109cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x3110a0: 0x2471821  addu        $v1, $s2, $a3
    ctx->pc = 0x3110a0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
    // 0x3110a4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x3110a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x3110a8: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x3110a8u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x3110ac: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x3110ACu;
    {
        const bool branch_taken_0x3110ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3110B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3110ACu;
        // 0x3110b0: 0x2472021  addu        $a0, $s2, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3110ac) {
            ctx->pc = 0x311048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_311048;
        }
    }
    ctx->pc = 0x3110B4u;
label_3110b4:
    // 0x3110b4: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x3110b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x3110b8: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x3110b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x3110bc: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x3110bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x3110c0: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x3110c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3110c4: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x3110c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3110c8: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x3110c8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3110cc: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x3110ccu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3110d0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3110d0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3110d4: 0x3e00008  jr          $ra
    ctx->pc = 0x3110D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3110D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3110D4u;
        // 0x3110d8: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3110D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3110DCu;
    // 0x3110dc: 0x0  nop
    ctx->pc = 0x3110dcu;
    // NOP
}
