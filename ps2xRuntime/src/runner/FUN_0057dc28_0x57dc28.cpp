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

// Function: FUN_0057dc28
// Address: 0x57dc28 - 0x57dcb8
void FUN_0057dc28_0x57dc28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0057dc28_0x57dc28");
#endif

    switch (ctx->pc) {
        case 0x57dc38u: goto label_57dc38;
        case 0x57dc64u: goto label_57dc64;
        case 0x57dc74u: goto label_57dc74;
        case 0x57dc90u: goto label_57dc90;
        case 0x57dcacu: goto label_57dcac;
        default: break;
    }

    ctx->pc = 0x57dc28u;

    // 0x57dc28: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x57dc28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x57dc2c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x57dc2cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x57dc30: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57DC30u;
    SET_GPR_U32(ctx, 31, 0x57DC38u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57DC30u, 0x57DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DC38u;
label_57dc38:
    // 0x57dc38: 0xc4410024  lwc1        $f1, 0x24($v0)
    ctx->pc = 0x57dc38u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x57dc3c: 0x3c013c23  lui         $at, 0x3C23
    ctx->pc = 0x57dc3cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15395 << 16));
    // 0x57dc40: 0x3421d70a  ori         $at, $at, 0xD70A
    ctx->pc = 0x57dc40u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)55050);
    // 0x57dc44: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x57dc44u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x57dc48: 0x0  nop
    ctx->pc = 0x57dc48u;
    // NOP
    // 0x57dc4c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x57dc4cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x57dc50: 0x0  nop
    ctx->pc = 0x57dc50u;
    // NOP
    // 0x57dc54: 0x45000005  bc1f        . + 4 + (0x5 << 2)
    ctx->pc = 0x57DC54u;
    {
        const bool branch_taken_0x57dc54 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x57DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DC54u;
        // 0x57dc58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dc54) {
            ctx->pc = 0x57DC6Cu;
            goto label_57dc6c;
        }
    }
    ctx->pc = 0x57DC5Cu;
    // 0x57dc5c: 0xc15ec46  jal         func_57B118
    ctx->pc = 0x57DC5Cu;
    SET_GPR_U32(ctx, 31, 0x57DC64u);
    ctx->pc = 0x57DC60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DC5Cu;
    // 0x57dc60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B118u, 0x57DC5Cu, 0x57DC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DC64u;
label_57dc64:
    // 0x57dc64: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x57DC64u;
    {
        const bool branch_taken_0x57dc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DC64u;
        // 0x57dc68: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dc64) {
            ctx->pc = 0x57DCB0u;
            goto label_57dcb0;
        }
    }
    ctx->pc = 0x57DC6Cu;
label_57dc6c:
    // 0x57dc6c: 0xc184bb2  jal         func_612EC8
    ctx->pc = 0x57DC6Cu;
    SET_GPR_U32(ctx, 31, 0x57DC74u);
    ctx->pc = 0x612EC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x612EC8u, 0x57DC6Cu, 0x57DC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DC74u;
label_57dc74:
    // 0x57dc74: 0x8c430038  lw          $v1, 0x38($v0)
    ctx->pc = 0x57dc74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x57dc78: 0x1060000c  beqz        $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x57DC78u;
    {
        const bool branch_taken_0x57dc78 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DC7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DC78u;
        // 0x57dc7c: 0x2c620004  sltiu       $v0, $v1, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dc78) {
            ctx->pc = 0x57DCACu;
            goto label_57dcac;
        }
    }
    ctx->pc = 0x57DC80u;
    // 0x57dc80: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x57DC80u;
    {
        const bool branch_taken_0x57dc80 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DC84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DC80u;
        // 0x57dc84: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dc80) {
            ctx->pc = 0x57DC98u;
            goto label_57dc98;
        }
    }
    ctx->pc = 0x57DC88u;
    // 0x57dc88: 0xc15ec46  jal         func_57B118
    ctx->pc = 0x57DC88u;
    SET_GPR_U32(ctx, 31, 0x57DC90u);
    ctx->pc = 0x57DC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DC88u;
    // 0x57dc8c: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B118u, 0x57DC88u, 0x57DC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DC90u;
label_57dc90:
    // 0x57dc90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x57DC90u;
    {
        const bool branch_taken_0x57dc90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DC94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DC90u;
        // 0x57dc94: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dc90) {
            ctx->pc = 0x57DCB0u;
            goto label_57dcb0;
        }
    }
    ctx->pc = 0x57DC98u;
label_57dc98:
    // 0x57dc98: 0x2c620006  sltiu       $v0, $v1, 0x6
    ctx->pc = 0x57dc98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x57dc9c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x57DC9Cu;
    {
        const bool branch_taken_0x57dc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x57DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DC9Cu;
        // 0x57dca0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57dc9c) {
            ctx->pc = 0x57DCB0u;
            goto label_57dcb0;
        }
    }
    ctx->pc = 0x57DCA4u;
    // 0x57dca4: 0xc15ec46  jal         func_57B118
    ctx->pc = 0x57DCA4u;
    SET_GPR_U32(ctx, 31, 0x57DCACu);
    ctx->pc = 0x57DCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x57DCA4u;
    // 0x57dca8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57B118u, 0x57DCA4u, 0x57DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x57DCACu;
label_57dcac:
    // 0x57dcac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x57dcacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_57dcb0:
    // 0x57dcb0: 0x3e00008  jr          $ra
    ctx->pc = 0x57DCB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57DCB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57DCB0u;
        // 0x57dcb4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x57DCB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x57DCB8u;
}
