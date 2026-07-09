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

// Function: sub_0067EEF8
// Address: 0x67eef8 - 0x67ef70
void sub_0067EEF8_0x67eef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0067EEF8_0x67eef8");
#endif

    switch (ctx->pc) {
        case 0x67ef20u: goto label_67ef20;
        case 0x67ef48u: goto label_67ef48;
        case 0x67ef5cu: goto label_67ef5c;
        default: break;
    }

    ctx->pc = 0x67eef8u;

    // 0x67eef8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x67eef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x67eefc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x67eefcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x67ef00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67ef00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67ef04: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x67ef04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ef08: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x67ef08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67ef0c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x67ef0cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x67ef10: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x67ef10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x67ef14: 0x34630010  ori         $v1, $v1, 0x10
    ctx->pc = 0x67ef14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)16);
    // 0x67ef18: 0xc1d07c8  jal         func_741F20
    ctx->pc = 0x67EF18u;
    SET_GPR_U32(ctx, 31, 0x67EF20u);
    ctx->pc = 0x67EF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EF18u;
    // 0x67ef1c: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741F20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741F20u, 0x67EF18u, 0x67EF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EF20u;
label_67ef20:
    // 0x67ef20: 0x3c013f00  lui         $at, 0x3F00
    ctx->pc = 0x67ef20u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16128 << 16));
    // 0x67ef24: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x67ef24u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x67ef28: 0x0  nop
    ctx->pc = 0x67ef28u;
    // NOP
    // 0x67ef2c: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x67ef2cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x67ef30: 0x0  nop
    ctx->pc = 0x67ef30u;
    // NOP
    // 0x67ef34: 0x45000006  bc1f        . + 4 + (0x6 << 2)
    ctx->pc = 0x67EF34u;
    {
        const bool branch_taken_0x67ef34 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x67EF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EF34u;
        // 0x67ef38: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ef34) {
            ctx->pc = 0x67EF50u;
            goto label_67ef50;
        }
    }
    ctx->pc = 0x67EF3Cu;
    // 0x67ef3c: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x67ef3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x67ef40: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x67EF40u;
    SET_GPR_U32(ctx, 31, 0x67EF48u);
    ctx->pc = 0x67EF44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EF40u;
    // 0x67ef44: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x67EF40u, 0x67EF48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EF48u;
label_67ef48:
    // 0x67ef48: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x67EF48u;
    {
        const bool branch_taken_0x67ef48 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x67EF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EF48u;
        // 0x67ef4c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67ef48) {
            ctx->pc = 0x67EF60u;
            goto label_67ef60;
        }
    }
    ctx->pc = 0x67EF50u;
label_67ef50:
    // 0x67ef50: 0x24050005  addiu       $a1, $zero, 0x5
    ctx->pc = 0x67ef50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x67ef54: 0xc12b960  jal         func_4AE580
    ctx->pc = 0x67EF54u;
    SET_GPR_U32(ctx, 31, 0x67EF5Cu);
    ctx->pc = 0x67EF58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67EF54u;
    // 0x67ef58: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4AE580u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AE580u, 0x67EF54u, 0x67EF5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67EF5Cu;
label_67ef5c:
    // 0x67ef5c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x67ef5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_67ef60:
    // 0x67ef60: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67ef60u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67ef64: 0x3e00008  jr          $ra
    ctx->pc = 0x67EF64u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67EF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67EF64u;
        // 0x67ef68: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67EF64u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67EF6Cu;
    // 0x67ef6c: 0x0  nop
    ctx->pc = 0x67ef6cu;
    // NOP
}
