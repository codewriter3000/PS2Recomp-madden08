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

// Function: sub_00414F48
// Address: 0x414f48 - 0x414fa8
void sub_00414F48_0x414f48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00414F48_0x414f48");
#endif

    switch (ctx->pc) {
        case 0x414f6cu: goto label_414f6c;
        case 0x414f88u: goto label_414f88;
        default: break;
    }

    ctx->pc = 0x414f48u;

    // 0x414f48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x414f48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x414f4c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x414f4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414f50: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x414f50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x414f54: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x414f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414f58: 0x24a576e0  addiu       $a1, $a1, 0x76E0
    ctx->pc = 0x414f58u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30432));
    // 0x414f5c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x414f5cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414f60: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x414f60u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x414f64: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x414F64u;
    SET_GPR_U32(ctx, 31, 0x414F6Cu);
    ctx->pc = 0x414F68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414F64u;
    // 0x414f68: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x414F64u, 0x414F6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414F6Cu;
label_414f6c:
    // 0x414f6c: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x414f6cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x414f70: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x414f70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x414f74: 0x24a57730  addiu       $a1, $a1, 0x7730
    ctx->pc = 0x414f74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 30512));
    // 0x414f78: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x414f78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x414f7c: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x414f7cu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x414f80: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x414F80u;
    SET_GPR_U32(ctx, 31, 0x414F88u);
    ctx->pc = 0x414F84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x414F80u;
    // 0x414f84: 0x24080004  addiu       $t0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x414F80u, 0x414F88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x414F88u;
label_414f88:
    // 0x414f88: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x414F88u;
    {
        const bool branch_taken_0x414f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x414F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414F88u;
        // 0x414f8c: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x414f88) {
            ctx->pc = 0x414F94u;
            goto label_414f94;
        }
    }
    ctx->pc = 0x414F90u;
    // 0x414f90: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x414f90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_414f94:
    // 0x414f94: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x414f94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x414f98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x414f98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x414f9c: 0x3e00008  jr          $ra
    ctx->pc = 0x414F9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x414FA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x414F9Cu;
        // 0x414fa0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x414F9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x414FA4u;
    // 0x414fa4: 0x0  nop
    ctx->pc = 0x414fa4u;
    // NOP
}
