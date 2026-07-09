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

// Function: sub_006A8F70
// Address: 0x6a8f70 - 0x6a8fc0
void sub_006A8F70_0x6a8f70(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006A8F70_0x6a8f70");
#endif

    switch (ctx->pc) {
        case 0x6a8f90u: goto label_6a8f90;
        case 0x6a8facu: goto label_6a8fac;
        default: break;
    }

    ctx->pc = 0x6a8f70u;

    // 0x6a8f70: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6a8f70u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6a8f74: 0x14800008  bnez        $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6A8F74u;
    {
        const bool branch_taken_0x6a8f74 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 0));
        ctx->pc = 0x6A8F78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8F74u;
        // 0x6a8f78: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8f74) {
            ctx->pc = 0x6A8F98u;
            goto label_6a8f98;
        }
    }
    ctx->pc = 0x6A8F7Cu;
    // 0x6a8f7c: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8f7cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8f80: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8f80u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8f84: 0x24a51f58  addiu       $a1, $a1, 0x1F58
    ctx->pc = 0x6a8f84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 8024));
    // 0x6a8f88: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8F88u;
    SET_GPR_U32(ctx, 31, 0x6A8F90u);
    ctx->pc = 0x6A8F8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8F88u;
    // 0x6a8f8c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8F88u, 0x6A8F90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8F90u;
label_6a8f90:
    // 0x6a8f90: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6A8F90u;
    {
        const bool branch_taken_0x6a8f90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6A8F94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8F90u;
        // 0x6a8f94: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6a8f90) {
            ctx->pc = 0x6A8FB0u;
            goto label_6a8fb0;
        }
    }
    ctx->pc = 0x6A8F98u;
label_6a8f98:
    // 0x6a8f98: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x6a8f98u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x6a8f9c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6a8f9cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6a8fa0: 0x24a51f30  addiu       $a1, $a1, 0x1F30
    ctx->pc = 0x6a8fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7984));
    // 0x6a8fa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6A8FA4u;
    SET_GPR_U32(ctx, 31, 0x6A8FACu);
    ctx->pc = 0x6A8FA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6A8FA4u;
    // 0x6a8fa8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6A8FA4u, 0x6A8FACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6A8FACu;
label_6a8fac:
    // 0x6a8fac: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6a8facu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_6a8fb0:
    // 0x6a8fb0: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6a8fb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6a8fb4: 0x3e00008  jr          $ra
    ctx->pc = 0x6A8FB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6A8FB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6A8FB4u;
        // 0x6a8fb8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6A8FB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6A8FBCu;
    // 0x6a8fbc: 0x0  nop
    ctx->pc = 0x6a8fbcu;
    // NOP
}
