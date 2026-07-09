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

// Function: FUN_00681ff8
// Address: 0x681ff8 - 0x682078
void FUN_00681ff8_0x681ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00681ff8_0x681ff8");
#endif

    switch (ctx->pc) {
        case 0x68200cu: goto label_68200c;
        case 0x682040u: goto label_682040;
        default: break;
    }

    ctx->pc = 0x681ff8u;

    // 0x681ff8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x681ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x681ffc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x681ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x682000: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x682000u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x682004: 0xc1a044c  jal         func_681130
    ctx->pc = 0x682004u;
    SET_GPR_U32(ctx, 31, 0x68200Cu);
    ctx->pc = 0x682008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x682004u;
    // 0x682008: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x681130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x681130u, 0x682004u, 0x68200Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68200Cu;
label_68200c:
    // 0x68200c: 0x46000045  abs.s       $f1, $f0
    ctx->pc = 0x68200cu;
    ctx->f[1] = FPU_ABS_S(ctx->f[0]);
    // 0x682010: 0x3c02008e  lui         $v0, 0x8E
    ctx->pc = 0x682010u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)142 << 16));
    // 0x682014: 0xc4409cb0  lwc1        $f0, -0x6350($v0)
    ctx->pc = 0x682014u;
    { uint32_t bits = FAST_READ32(0x8D9CB0u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x682018: 0x3c0133d6  lui         $at, 0x33D6
    ctx->pc = 0x682018u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)13270 << 16));
    // 0x68201c: 0x3421bf95  ori         $at, $at, 0xBF95
    ctx->pc = 0x68201cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)49045);
    // 0x682020: 0x44811000  mtc1        $at, $f2
    ctx->pc = 0x682020u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[2], &bits, sizeof(bits)); }
    // 0x682024: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x682024u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x682028: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x682028u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x68202c: 0x0  nop
    ctx->pc = 0x68202cu;
    // NOP
    // 0x682030: 0x4503000d  bc1tl       . + 4 + (0xD << 2)
    ctx->pc = 0x682030u;
    {
        const bool branch_taken_0x682030 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x682030) {
            ctx->pc = 0x682034u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x682030u;
            // 0x682034: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x682068u;
            goto label_682068;
        }
    }
    ctx->pc = 0x682038u;
    // 0x682038: 0x24439cb0  addiu       $v1, $v0, -0x6350
    ctx->pc = 0x682038u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294941872));
    // 0x68203c: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x68203cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_682040:
    // 0x682040: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x682040u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x682044: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x682044u;
    {
        const bool branch_taken_0x682044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x682048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682044u;
        // 0x682048: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x682044) {
            ctx->pc = 0x682064u;
            goto label_682064;
        }
    }
    ctx->pc = 0x68204Cu;
    // 0x68204c: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x68204cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x682050: 0x46010001  sub.s       $f0, $f0, $f1
    ctx->pc = 0x682050u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[1]);
    // 0x682054: 0x46020034  c.lt.s      $f0, $f2
    ctx->pc = 0x682054u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[2])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x682058: 0x0  nop
    ctx->pc = 0x682058u;
    // NOP
    // 0x68205c: 0x4502fff8  bc1fl       . + 4 + (-0x8 << 2)
    ctx->pc = 0x68205Cu;
    {
        const bool branch_taken_0x68205c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x68205c) {
            ctx->pc = 0x682060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68205Cu;
            // 0x682060: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x682040u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_682040;
        }
    }
    ctx->pc = 0x682064u;
label_682064:
    // 0x682064: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x682064u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_682068:
    // 0x682068: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x682068u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68206c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x68206cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x682070: 0x3e00008  jr          $ra
    ctx->pc = 0x682070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x682074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x682070u;
        // 0x682074: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x682070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x682078u;
}
