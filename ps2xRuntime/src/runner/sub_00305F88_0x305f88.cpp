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

// Function: sub_00305F88
// Address: 0x305f88 - 0x3060b8
void sub_00305F88_0x305f88(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00305F88_0x305f88");
#endif

    switch (ctx->pc) {
        case 0x305fd8u: goto label_305fd8;
        case 0x305fe8u: goto label_305fe8;
        case 0x306010u: goto label_306010;
        default: break;
    }

    ctx->pc = 0x305f88u;

    // 0x305f88: 0x1064023  subu        $t0, $t0, $a2
    ctx->pc = 0x305f88u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 6)));
    // 0x305f8c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x305f8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x305f90: 0x10820036  beq         $a0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x305F90u;
    {
        const bool branch_taken_0x305f90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x305F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305F90u;
        // 0x305f94: 0xe53823  subu        $a3, $a3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)SUB32(GPR_U32(ctx, 7), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305f90) {
            ctx->pc = 0x30606Cu;
            goto label_30606c;
        }
    }
    ctx->pc = 0x305F98u;
    // 0x305f98: 0x28820003  slti        $v0, $a0, 0x3
    ctx->pc = 0x305f98u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x305f9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x305F9Cu;
    {
        const bool branch_taken_0x305f9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x305FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305F9Cu;
        // 0x305fa0: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305f9c) {
            ctx->pc = 0x305FB4u;
            goto label_305fb4;
        }
    }
    ctx->pc = 0x305FA4u;
    // 0x305fa4: 0x10820023  beq         $a0, $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x305FA4u;
    {
        const bool branch_taken_0x305fa4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x305fa4) {
            ctx->pc = 0x306034u;
            goto label_306034;
        }
    }
    ctx->pc = 0x305FACu;
    // 0x305fac: 0x1000003d  b           . + 4 + (0x3D << 2)
    ctx->pc = 0x305FACu;
    {
        const bool branch_taken_0x305fac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x305fac) {
            ctx->pc = 0x3060A4u;
            goto label_3060a4;
        }
    }
    ctx->pc = 0x305FB4u;
label_305fb4:
    // 0x305fb4: 0x2402000e  addiu       $v0, $zero, 0xE
    ctx->pc = 0x305fb4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x305fb8: 0x10820005  beq         $a0, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x305FB8u;
    {
        const bool branch_taken_0x305fb8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x305FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305FB8u;
        // 0x305fbc: 0x2402000f  addiu       $v0, $zero, 0xF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305fb8) {
            ctx->pc = 0x305FD0u;
            goto label_305fd0;
        }
    }
    ctx->pc = 0x305FC0u;
    // 0x305fc0: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x305FC0u;
    {
        const bool branch_taken_0x305fc0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x305fc0) {
            ctx->pc = 0x306024u;
            goto label_306024;
        }
    }
    ctx->pc = 0x305FC8u;
    // 0x305fc8: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x305FC8u;
    {
        const bool branch_taken_0x305fc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x305fc8) {
            ctx->pc = 0x3060A4u;
            goto label_3060a4;
        }
    }
    ctx->pc = 0x305FD0u;
label_305fd0:
    // 0x305fd0: 0x5000005  bltz        $t0, . + 4 + (0x5 << 2)
    ctx->pc = 0x305FD0u;
    {
        const bool branch_taken_0x305fd0 = (GPR_S32(ctx, 8) < 0);
        if (branch_taken_0x305fd0) {
            ctx->pc = 0x305FE8u;
            goto label_305fe8;
        }
    }
    ctx->pc = 0x305FD8u;
label_305fd8:
    // 0x305fd8: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x305fd8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x305fdc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x305fdcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x305fe0: 0x3e00008  jr          $ra
    ctx->pc = 0x305FE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x305FE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x305FE8u;
label_305fe8:
    // 0x305fe8: 0x4e10002  bgez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x305FE8u;
    {
        const bool branch_taken_0x305fe8 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x305FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x305FE8u;
        // 0x305fec: 0xe0182d  daddu       $v1, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x305fe8) {
            ctx->pc = 0x305FF4u;
            goto label_305ff4;
        }
    }
    ctx->pc = 0x305FF0u;
    // 0x305ff0: 0x31823  negu        $v1, $v1
    ctx->pc = 0x305ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_305ff4:
    // 0x305ff4: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x305ff4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x305ff8: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x305ff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x305ffc: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x305ffcu;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x306000: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x306000u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x306004: 0x5010002  bgez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x306004u;
    {
        const bool branch_taken_0x306004 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x306008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306004u;
        // 0x306008: 0x100102d  daddu       $v0, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306004) {
            ctx->pc = 0x306010u;
            goto label_306010;
        }
    }
    ctx->pc = 0x30600Cu;
    // 0x30600c: 0x21023  negu        $v0, $v0
    ctx->pc = 0x30600cu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_306010:
    // 0x306010: 0x44820800  mtc1        $v0, $f1
    ctx->pc = 0x306010u;
    { uint32_t bits = GPR_U32(ctx, 2); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x306014: 0x46800860  cvt.s.w     $f1, $f1
    ctx->pc = 0x306014u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[1], sizeof(tmp)); ctx->f[1] = FPU_CVT_S_W(tmp); }
    // 0x306018: 0x46020002  mul.s       $f0, $f0, $f2
    ctx->pc = 0x306018u;
    ctx->f[0] = FPU_MUL_S(ctx->f[0], ctx->f[2]);
    // 0x30601c: 0x3e00008  jr          $ra
    ctx->pc = 0x30601Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x306020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30601Cu;
        // 0x306020: 0x46000800  add.s       $f0, $f1, $f0 (Delay Slot)
        ctx->f[0] = FPU_ADD_S(ctx->f[1], ctx->f[0]);
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x30601Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x306024u;
label_306024:
    // 0x306024: 0x1900ffec  blez        $t0, . + 4 + (-0x14 << 2)
    ctx->pc = 0x306024u;
    {
        const bool branch_taken_0x306024 = (GPR_S32(ctx, 8) <= 0);
        if (branch_taken_0x306024) {
            ctx->pc = 0x305FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305fd8;
        }
    }
    ctx->pc = 0x30602Cu;
    // 0x30602c: 0x1000ffee  b           . + 4 + (-0x12 << 2)
    ctx->pc = 0x30602Cu;
    {
        const bool branch_taken_0x30602c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30602c) {
            ctx->pc = 0x305FE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305fe8;
        }
    }
    ctx->pc = 0x306034u;
label_306034:
    // 0x306034: 0x4e1ffe8  bgez        $a3, . + 4 + (-0x18 << 2)
    ctx->pc = 0x306034u;
    {
        const bool branch_taken_0x306034 = (GPR_S32(ctx, 7) >= 0);
        if (branch_taken_0x306034) {
            ctx->pc = 0x305FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305fd8;
        }
    }
    ctx->pc = 0x30603Cu;
    // 0x30603c: 0x5010002  bgez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x30603Cu;
    {
        const bool branch_taken_0x30603c = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x306040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x30603Cu;
        // 0x306040: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x30603c) {
            ctx->pc = 0x306048u;
            goto label_306048;
        }
    }
    ctx->pc = 0x306044u;
    // 0x306044: 0x31823  negu        $v1, $v1
    ctx->pc = 0x306044u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_306048:
    // 0x306048: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x306048u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x30604c: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x30604cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x306050: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x306050u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x306054: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x306054u;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x306058: 0x4e10002  bgez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x306058u;
    {
        const bool branch_taken_0x306058 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x30605Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306058u;
        // 0x30605c: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306058) {
            ctx->pc = 0x306064u;
            goto label_306064;
        }
    }
    ctx->pc = 0x306060u;
    // 0x306060: 0x21023  negu        $v0, $v0
    ctx->pc = 0x306060u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_306064:
    // 0x306064: 0x1000ffea  b           . + 4 + (-0x16 << 2)
    ctx->pc = 0x306064u;
    {
        const bool branch_taken_0x306064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x306064) {
            ctx->pc = 0x306010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_306010;
        }
    }
    ctx->pc = 0x30606Cu;
label_30606c:
    // 0x30606c: 0x18e0ffda  blez        $a3, . + 4 + (-0x26 << 2)
    ctx->pc = 0x30606Cu;
    {
        const bool branch_taken_0x30606c = (GPR_S32(ctx, 7) <= 0);
        if (branch_taken_0x30606c) {
            ctx->pc = 0x305FD8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_305fd8;
        }
    }
    ctx->pc = 0x306074u;
    // 0x306074: 0x5010002  bgez        $t0, . + 4 + (0x2 << 2)
    ctx->pc = 0x306074u;
    {
        const bool branch_taken_0x306074 = (GPR_S32(ctx, 8) >= 0);
        ctx->pc = 0x306078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306074u;
        // 0x306078: 0x100182d  daddu       $v1, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306074) {
            ctx->pc = 0x306080u;
            goto label_306080;
        }
    }
    ctx->pc = 0x30607Cu;
    // 0x30607c: 0x31823  negu        $v1, $v1
    ctx->pc = 0x30607cu;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 3)));
label_306080:
    // 0x306080: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x306080u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x306084: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x306084u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x306088: 0x44830000  mtc1        $v1, $f0
    ctx->pc = 0x306088u;
    { uint32_t bits = GPR_U32(ctx, 3); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x30608c: 0x46800020  cvt.s.w     $f0, $f0
    ctx->pc = 0x30608cu;
    { int32_t tmp; std::memcpy(&tmp, &ctx->f[0], sizeof(tmp)); ctx->f[0] = FPU_CVT_S_W(tmp); }
    // 0x306090: 0x4e10002  bgez        $a3, . + 4 + (0x2 << 2)
    ctx->pc = 0x306090u;
    {
        const bool branch_taken_0x306090 = (GPR_S32(ctx, 7) >= 0);
        ctx->pc = 0x306094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x306090u;
        // 0x306094: 0xe0102d  daddu       $v0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x306090) {
            ctx->pc = 0x30609Cu;
            goto label_30609c;
        }
    }
    ctx->pc = 0x306098u;
    // 0x306098: 0x21023  negu        $v0, $v0
    ctx->pc = 0x306098u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 2)));
label_30609c:
    // 0x30609c: 0x1000ffdc  b           . + 4 + (-0x24 << 2)
    ctx->pc = 0x30609Cu;
    {
        const bool branch_taken_0x30609c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x30609c) {
            ctx->pc = 0x306010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_306010;
        }
    }
    ctx->pc = 0x3060A4u;
label_3060a4:
    // 0x3060a4: 0x3c01bf80  lui         $at, 0xBF80
    ctx->pc = 0x3060a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49024 << 16));
    // 0x3060a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x3060a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x3060ac: 0x3e00008  jr          $ra
    ctx->pc = 0x3060ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3060ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3060B4u;
    // 0x3060b4: 0x0  nop
    ctx->pc = 0x3060b4u;
    // NOP
}
