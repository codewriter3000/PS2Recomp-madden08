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

// Function: sub_0028C7E0
// Address: 0x28c7e0 - 0x28c850
void sub_0028C7E0_0x28c7e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028C7E0_0x28c7e0");
#endif

    switch (ctx->pc) {
        case 0x28c804u: goto label_28c804;
        case 0x28c818u: goto label_28c818;
        case 0x28c820u: goto label_28c820;
        case 0x28c828u: goto label_28c828;
        case 0x28c83cu: goto label_28c83c;
        default: break;
    }

    ctx->pc = 0x28c7e0u;

    // 0x28c7e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28c7e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28c7e4: 0x8f83f810  lw          $v1, -0x7F0($gp)
    ctx->pc = 0x28c7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
    // 0x28c7e8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x28c7e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x28c7ec: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x28c7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x28c7f0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28c7f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28c7f4: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28C7F4u;
    {
        const bool branch_taken_0x28c7f4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28C7F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C7F4u;
        // 0x28c7f8: 0x3090ffff  andi        $s0, $a0, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c7f4) {
            ctx->pc = 0x28C818u;
            goto label_28c818;
        }
    }
    ctx->pc = 0x28C7FCu;
    // 0x28c7fc: 0xc0a3214  jal         func_28C850
    ctx->pc = 0x28C7FCu;
    SET_GPR_U32(ctx, 31, 0x28C804u);
    ctx->pc = 0x28C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C850u, 0x28C7FCu, 0x28C804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C804u;
label_28c804:
    // 0x28c804: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28c804u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c808: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x28C808u;
    {
        const bool branch_taken_0x28c808 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x28c808) {
            ctx->pc = 0x28C818u;
            goto label_28c818;
        }
    }
    ctx->pc = 0x28C810u;
    // 0x28c810: 0xc0763ec  jal         func_1D8FB0
    ctx->pc = 0x28C810u;
    SET_GPR_U32(ctx, 31, 0x28C818u);
    ctx->pc = 0x28C814u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C810u;
    // 0x28c814: 0x8f84f810  lw          $a0, -0x7F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D8FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D8FB0u, 0x28C810u, 0x28C818u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C818u;
label_28c818:
    // 0x28c818: 0xc0a321e  jal         func_28C878
    ctx->pc = 0x28C818u;
    SET_GPR_U32(ctx, 31, 0x28C820u);
    ctx->pc = 0x28C81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C818u;
    // 0x28c81c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C878u, 0x28C818u, 0x28C820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C820u;
label_28c820:
    // 0x28c820: 0xc0a3214  jal         func_28C850
    ctx->pc = 0x28C820u;
    SET_GPR_U32(ctx, 31, 0x28C828u);
    ctx->pc = 0x28C824u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C820u;
    // 0x28c824: 0xaf82f810  sw          $v0, -0x7F0($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294965264), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x28C850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x28C850u, 0x28C820u, 0x28C828u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C828u;
label_28c828:
    // 0x28c828: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x28c828u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x28c82c: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x28C82Cu;
    {
        const bool branch_taken_0x28c82c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x28C830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C82Cu;
        // 0x28c830: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28c82c) {
            ctx->pc = 0x28C840u;
            goto label_28c840;
        }
    }
    ctx->pc = 0x28C834u;
    // 0x28c834: 0xc0764a2  jal         func_1D9288
    ctx->pc = 0x28C834u;
    SET_GPR_U32(ctx, 31, 0x28C83Cu);
    ctx->pc = 0x28C838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28C834u;
    // 0x28c838: 0x8f84f810  lw          $a0, -0x7F0($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294965264)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x1D9288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x1D9288u, 0x28C834u, 0x28C83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28C83Cu;
label_28c83c:
    // 0x28c83c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x28c83cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_28c840:
    // 0x28c840: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28c840u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28c844: 0x3e00008  jr          $ra
    ctx->pc = 0x28C844u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28C848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28C844u;
        // 0x28c848: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28C844u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28C84Cu;
    // 0x28c84c: 0x0  nop
    ctx->pc = 0x28c84cu;
    // NOP
}
