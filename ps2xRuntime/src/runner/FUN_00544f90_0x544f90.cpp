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

// Function: FUN_00544f90
// Address: 0x544f90 - 0x544ff0
void FUN_00544f90_0x544f90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00544f90_0x544f90");
#endif

    switch (ctx->pc) {
        case 0x544fa8u: goto label_544fa8;
        case 0x544fb0u: goto label_544fb0;
        case 0x544fb8u: goto label_544fb8;
        case 0x544fc4u: goto label_544fc4;
        case 0x544fccu: goto label_544fcc;
        default: break;
    }

    ctx->pc = 0x544f90u;

    // 0x544f90: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x544f90u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x544f94: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x544f94u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x544f98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x544f98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x544f9c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x544f9cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544fa0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x544fa0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544fa4: 0x0  nop
    ctx->pc = 0x544fa4u;
    // NOP
label_544fa8:
    // 0x544fa8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x544FA8u;
    SET_GPR_U32(ctx, 31, 0x544FB0u);
    ctx->pc = 0x544FACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544FA8u;
    // 0x544fac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x544FA8u, 0x544FB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544FB0u;
label_544fb0:
    // 0x544fb0: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x544FB0u;
    SET_GPR_U32(ctx, 31, 0x544FB8u);
    ctx->pc = 0x544FB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544FB0u;
    // 0x544fb4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x544FB0u, 0x544FB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544FB8u;
label_544fb8:
    // 0x544fb8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x544fb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544fbc: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x544FBCu;
    SET_GPR_U32(ctx, 31, 0x544FC4u);
    ctx->pc = 0x544FC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544FBCu;
    // 0x544fc0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x544FBCu, 0x544FC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544FC4u;
label_544fc4:
    // 0x544fc4: 0xc15147e  jal         func_5451F8
    ctx->pc = 0x544FC4u;
    SET_GPR_U32(ctx, 31, 0x544FCCu);
    ctx->pc = 0x544FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544FC4u;
    // 0x544fc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451F8u, 0x544FC4u, 0x544FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544FCCu;
label_544fcc:
    // 0x544fcc: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x544fccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x544fd0: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x544fd0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
    // 0x544fd4: 0x2e03000b  sltiu       $v1, $s0, 0xB
    ctx->pc = 0x544fd4u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x544fd8: 0x1460fff3  bnez        $v1, . + 4 + (-0xD << 2)
    ctx->pc = 0x544FD8u;
    {
        const bool branch_taken_0x544fd8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x544FDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544FD8u;
        // 0x544fdc: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544fd8) {
            ctx->pc = 0x544FA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_544fa8;
        }
    }
    ctx->pc = 0x544FE0u;
    // 0x544fe0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x544fe0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x544fe4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x544fe4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x544fe8: 0x3e00008  jr          $ra
    ctx->pc = 0x544FE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x544FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544FE8u;
        // 0x544fec: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x544FE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x544FF0u;
}
