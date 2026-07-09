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

// Function: sub_00811FF8
// Address: 0x811ff8 - 0x8120a8
void sub_00811FF8_0x811ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00811FF8_0x811ff8");
#endif

    switch (ctx->pc) {
        case 0x812048u: goto label_812048;
        default: break;
    }

    ctx->pc = 0x811ff8u;

    // 0x811ff8: 0x8c86000c  lw          $a2, 0xC($a0)
    ctx->pc = 0x811ff8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
    // 0x811ffc: 0x8c830010  lw          $v1, 0x10($a0)
    ctx->pc = 0x811ffcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x812000: 0x18c00025  blez        $a2, . + 4 + (0x25 << 2)
    ctx->pc = 0x812000u;
    {
        const bool branch_taken_0x812000 = (GPR_S32(ctx, 6) <= 0);
        ctx->pc = 0x812004u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812000u;
        // 0x812004: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x812000) {
            ctx->pc = 0x812098u;
            goto label_812098;
        }
    }
    ctx->pc = 0x812008u;
    // 0x812008: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x812008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x81200c: 0x5040000e  beql        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x81200Cu;
    {
        const bool branch_taken_0x81200c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81200c) {
            ctx->pc = 0x812010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81200Cu;
            // 0x812010: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812048u;
            goto label_812048;
        }
    }
    ctx->pc = 0x812014u;
    // 0x812014: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x812014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x812018: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x812018u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x81201c: 0x0  nop
    ctx->pc = 0x81201cu;
    // NOP
    // 0x812020: 0x4503001e  bc1tl       . + 4 + (0x1E << 2)
    ctx->pc = 0x812020u;
    {
        const bool branch_taken_0x812020 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x812020) {
            ctx->pc = 0x812024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812020u;
            // 0x812024: 0x4102a  slt         $v0, $zero, $a0 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x81209Cu;
            goto label_81209c;
        }
    }
    ctx->pc = 0x812028u;
    // 0x812028: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x812028u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x81202c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x81202cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x812030: 0x0  nop
    ctx->pc = 0x812030u;
    // NOP
    // 0x812034: 0x45020004  bc1fl       . + 4 + (0x4 << 2)
    ctx->pc = 0x812034u;
    {
        const bool branch_taken_0x812034 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x812034) {
            ctx->pc = 0x812038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812034u;
            // 0x812038: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812048u;
            goto label_812048;
        }
    }
    ctx->pc = 0x81203Cu;
    // 0x81203c: 0x4a00017  bltz        $a1, . + 4 + (0x17 << 2)
    ctx->pc = 0x81203Cu;
    {
        const bool branch_taken_0x81203c = (GPR_S32(ctx, 5) < 0);
        ctx->pc = 0x812040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81203Cu;
        // 0x812040: 0x4102a  slt         $v0, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x81203c) {
            ctx->pc = 0x81209Cu;
            goto label_81209c;
        }
    }
    ctx->pc = 0x812044u;
    // 0x812044: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x812044u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_812048:
    // 0x812048: 0x86102a  slt         $v0, $a0, $a2
    ctx->pc = 0x812048u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x81204c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x81204Cu;
    {
        const bool branch_taken_0x81204c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x812050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81204Cu;
        // 0x812050: 0x24630014  addiu       $v1, $v1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81204c) {
            ctx->pc = 0x812098u;
            goto label_812098;
        }
    }
    ctx->pc = 0x812054u;
    // 0x812054: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x812054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
    // 0x812058: 0x0  nop
    ctx->pc = 0x812058u;
    // NOP
    // 0x81205c: 0x5040fffa  beql        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x81205Cu;
    {
        const bool branch_taken_0x81205c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x81205c) {
            ctx->pc = 0x812060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81205Cu;
            // 0x812060: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812048;
        }
    }
    ctx->pc = 0x812064u;
    // 0x812064: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x812064u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x812068: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x812068u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x81206c: 0x0  nop
    ctx->pc = 0x81206cu;
    // NOP
    // 0x812070: 0x4501000a  bc1t        . + 4 + (0xA << 2)
    ctx->pc = 0x812070u;
    {
        const bool branch_taken_0x812070 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x812074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x812070u;
        // 0x812074: 0x4102a  slt         $v0, $zero, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x812070) {
            ctx->pc = 0x81209Cu;
            goto label_81209c;
        }
    }
    ctx->pc = 0x812078u;
    // 0x812078: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x812078u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x81207c: 0x46006034  c.lt.s      $f12, $f0
    ctx->pc = 0x81207cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[12], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x812080: 0x0  nop
    ctx->pc = 0x812080u;
    // NOP
    // 0x812084: 0x4502fff0  bc1fl       . + 4 + (-0x10 << 2)
    ctx->pc = 0x812084u;
    {
        const bool branch_taken_0x812084 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x812084) {
            ctx->pc = 0x812088u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812084u;
            // 0x812088: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812048;
        }
    }
    ctx->pc = 0x81208Cu;
    // 0x81208c: 0xa4102a  slt         $v0, $a1, $a0
    ctx->pc = 0x81208cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x812090: 0x5040ffed  beql        $v0, $zero, . + 4 + (-0x13 << 2)
    ctx->pc = 0x812090u;
    {
        const bool branch_taken_0x812090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x812090) {
            ctx->pc = 0x812094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x812090u;
            // 0x812094: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x812048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_812048;
        }
    }
    ctx->pc = 0x812098u;
label_812098:
    // 0x812098: 0x4102a  slt         $v0, $zero, $a0
    ctx->pc = 0x812098u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 0) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
label_81209c:
    // 0x81209c: 0x3e00008  jr          $ra
    ctx->pc = 0x81209Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8120A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81209Cu;
        // 0x8120a0: 0x821023  subu        $v0, $a0, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81209Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8120A4u;
    // 0x8120a4: 0x0  nop
    ctx->pc = 0x8120a4u;
    // NOP
}
