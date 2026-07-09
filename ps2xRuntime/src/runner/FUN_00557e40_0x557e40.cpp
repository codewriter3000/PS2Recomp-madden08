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

// Function: FUN_00557e40
// Address: 0x557e40 - 0x557eb0
void FUN_00557e40_0x557e40(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00557e40_0x557e40");
#endif

    switch (ctx->pc) {
        case 0x557e94u: goto label_557e94;
        default: break;
    }

    ctx->pc = 0x557e40u;

    // 0x557e40: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x557e40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x557e44: 0x3c014248  lui         $at, 0x4248
    ctx->pc = 0x557e44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16968 << 16));
    // 0x557e48: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557e48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557e4c: 0xc441cd94  lwc1        $f1, -0x326C($v0)
    ctx->pc = 0x557e4cu;
    { uint32_t bits = FAST_READ32(0x91CD94u); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x557e50: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x557e50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x557e54: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x557e54u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x557e58: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x557e58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x557e5c: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x557e5cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x557e60: 0x0  nop
    ctx->pc = 0x557e60u;
    // NOP
    // 0x557e64: 0x45010002  bc1t        . + 4 + (0x2 << 2)
    ctx->pc = 0x557E64u;
    {
        const bool branch_taken_0x557e64 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x557E68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557E64u;
        // 0x557e68: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557e64) {
            ctx->pc = 0x557E70u;
            goto label_557e70;
        }
    }
    ctx->pc = 0x557E6Cu;
    // 0x557e6c: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x557e6cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_557e70:
    // 0x557e70: 0x3c01c248  lui         $at, 0xC248
    ctx->pc = 0x557e70u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49736 << 16));
    // 0x557e74: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x557e74u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x557e78: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x557e78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x557e7c: 0x46000836  c.le.s      $f1, $f0
    ctx->pc = 0x557e7cu;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x557e80: 0x0  nop
    ctx->pc = 0x557e80u;
    // NOP
    // 0x557e84: 0x45000004  bc1f        . + 4 + (0x4 << 2)
    ctx->pc = 0x557E84u;
    {
        const bool branch_taken_0x557e84 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x557E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557E84u;
        // 0x557e88: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x557e84) {
            ctx->pc = 0x557E98u;
            goto label_557e98;
        }
    }
    ctx->pc = 0x557E8Cu;
    // 0x557e8c: 0xc155f8a  jal         func_557E28
    ctx->pc = 0x557E8Cu;
    SET_GPR_U32(ctx, 31, 0x557E94u);
    ctx->pc = 0x557E28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x557E28u, 0x557E8Cu, 0x557E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x557E94u;
label_557e94:
    // 0x557e94: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x557e94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_557e98:
    // 0x557e98: 0x2021025  or          $v0, $s0, $v0
    ctx->pc = 0x557e98u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 16) | GPR_U64(ctx, 2));
    // 0x557e9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x557e9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x557ea0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x557ea0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x557ea4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x557ea4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x557ea8: 0x3e00008  jr          $ra
    ctx->pc = 0x557EA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x557EACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x557EA8u;
        // 0x557eac: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x557EA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x557EB0u;
}
