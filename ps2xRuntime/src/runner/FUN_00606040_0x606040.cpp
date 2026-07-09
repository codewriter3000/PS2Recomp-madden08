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

// Function: FUN_00606040
// Address: 0x606040 - 0x6060b8
void FUN_00606040_0x606040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00606040_0x606040");
#endif

    ctx->pc = 0x606040u;

    // 0x606040: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x606040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x606044: 0x10a20011  beq         $a1, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x606044u;
    {
        const bool branch_taken_0x606044 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x606048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606044u;
        // 0x606048: 0x24840428  addiu       $a0, $a0, 0x428 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1064));
        ctx->in_delay_slot = false;
        if (branch_taken_0x606044) {
            ctx->pc = 0x60608Cu;
            goto label_60608c;
        }
    }
    ctx->pc = 0x60604Cu;
    // 0x60604c: 0x28a20002  slti        $v0, $a1, 0x2
    ctx->pc = 0x60604cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x606050: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x606050u;
    {
        const bool branch_taken_0x606050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x606050) {
            ctx->pc = 0x606054u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x606050u;
            // 0x606054: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x606068u;
            goto label_606068;
        }
    }
    ctx->pc = 0x606058u;
    // 0x606058: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x606058u;
    {
        const bool branch_taken_0x606058 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x606058) {
            ctx->pc = 0x60605Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x606058u;
            // 0x60605c: 0xc480001c  lwc1        $f0, 0x1C($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 28)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x606078u;
            goto label_606078;
        }
    }
    ctx->pc = 0x606060u;
    // 0x606060: 0x3e00008  jr          $ra
    ctx->pc = 0x606060u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606060u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606068u;
label_606068:
    // 0x606068: 0x50a2000e  beql        $a1, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x606068u;
    {
        const bool branch_taken_0x606068 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x606068) {
            ctx->pc = 0x60606Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x606068u;
            // 0x60606c: 0xc4800024  lwc1        $f0, 0x24($a0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x6060A4u;
            goto label_6060a4;
        }
    }
    ctx->pc = 0x606070u;
    // 0x606070: 0x3e00008  jr          $ra
    ctx->pc = 0x606070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x606078u;
label_606078:
    // 0x606078: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x606078u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x60607c: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x60607cu;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x606080: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x606080u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x606084: 0x3e00008  jr          $ra
    ctx->pc = 0x606084u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x606088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x606084u;
        // 0x606088: 0xe480001c  swc1        $f0, 0x1C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 28), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x606084u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x60608Cu;
label_60608c:
    // 0x60608c: 0xc4800020  lwc1        $f0, 0x20($a0)
    ctx->pc = 0x60608cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 4), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x606090: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x606090u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x606094: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x606094u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x606098: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x606098u;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x60609c: 0x3e00008  jr          $ra
    ctx->pc = 0x60609Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6060A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x60609Cu;
        // 0x6060a0: 0xe4800020  swc1        $f0, 0x20($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 32), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x60609Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6060A4u;
label_6060a4:
    // 0x6060a4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x6060a4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x6060a8: 0x460c0000  add.s       $f0, $f0, $f12
    ctx->pc = 0x6060a8u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[12]);
    // 0x6060ac: 0x46010028  max.s       $f0, $f0, $f1
    ctx->pc = 0x6060acu;
    ctx->f[0] = std::max(ctx->f[0], ctx->f[1]);
    // 0x6060b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6060B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6060B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6060B0u;
        // 0x6060b4: 0xe4800024  swc1        $f0, 0x24($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6060B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6060B8u;
}
