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

// Function: FUN_00611e10
// Address: 0x611e10 - 0x611e80
void FUN_00611e10_0x611e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00611e10_0x611e10");
#endif

    switch (ctx->pc) {
        case 0x611e24u: goto label_611e24;
        case 0x611e4cu: goto label_611e4c;
        case 0x611e70u: goto label_611e70;
        default: break;
    }

    ctx->pc = 0x611e10u;

    // 0x611e10: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x611e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x611e14: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x611e14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x611e18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x611e18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x611e1c: 0xc184d56  jal         func_613558
    ctx->pc = 0x611E1Cu;
    SET_GPR_U32(ctx, 31, 0x611E24u);
    ctx->pc = 0x611E20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611E1Cu;
    // 0x611e20: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x613558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x613558u, 0x611E1Cu, 0x611E24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611E24u;
label_611e24:
    // 0x611e24: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x611e24u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x611e28: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x611e28u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x611e2c: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x611e2cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x611e30: 0x0  nop
    ctx->pc = 0x611e30u;
    // NOP
    // 0x611e34: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x611e34u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x611e38: 0x0  nop
    ctx->pc = 0x611e38u;
    // NOP
    // 0x611e3c: 0x45000008  bc1f        . + 4 + (0x8 << 2)
    ctx->pc = 0x611E3Cu;
    {
        const bool branch_taken_0x611e3c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x611E40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611E3Cu;
        // 0x611e40: 0x3c05008c  lui         $a1, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x611e3c) {
            ctx->pc = 0x611E60u;
            goto label_611e60;
        }
    }
    ctx->pc = 0x611E44u;
    // 0x611e44: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x611E44u;
    SET_GPR_U32(ctx, 31, 0x611E4Cu);
    ctx->pc = 0x611E48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611E44u;
    // 0x611e48: 0x24100002  addiu       $s0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x611E44u, 0x611E4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611E4Cu;
label_611e4c:
    // 0x611e4c: 0x80430055  lb          $v1, 0x55($v0)
    ctx->pc = 0x611e4cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 85)));
    // 0x611e50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x611e50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x611e54: 0x28630021  slti        $v1, $v1, 0x21
    ctx->pc = 0x611e54u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)33) ? 1 : 0);
    // 0x611e58: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x611e58u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
    // 0x611e5c: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x611e5cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
label_611e60:
    // 0x611e60: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x611e60u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x611e64: 0x24a50a90  addiu       $a1, $a1, 0xA90
    ctx->pc = 0x611e64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2704));
    // 0x611e68: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x611E68u;
    SET_GPR_U32(ctx, 31, 0x611E70u);
    ctx->pc = 0x611E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x611E68u;
    // 0x611e6c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x611E68u, 0x611E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x611E70u;
label_611e70:
    // 0x611e70: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x611e70u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x611e74: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x611e74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x611e78: 0x3e00008  jr          $ra
    ctx->pc = 0x611E78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x611E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x611E78u;
        // 0x611e7c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x611E78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x611E80u;
}
