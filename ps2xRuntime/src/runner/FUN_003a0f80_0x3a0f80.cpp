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

// Function: FUN_003a0f80
// Address: 0x3a0f80 - 0x3a0fd4
void FUN_003a0f80_0x3a0f80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0f80_0x3a0f80");
#endif

    switch (ctx->pc) {
        case 0x3a0f80u: goto label_3a0f80;
        case 0x3a0f84u: goto label_3a0f84;
        case 0x3a0f88u: goto label_3a0f88;
        case 0x3a0f8cu: goto label_3a0f8c;
        case 0x3a0f90u: goto label_3a0f90;
        case 0x3a0f94u: goto label_3a0f94;
        case 0x3a0f98u: goto label_3a0f98;
        case 0x3a0f9cu: goto label_3a0f9c;
        case 0x3a0fa0u: goto label_3a0fa0;
        case 0x3a0fa4u: goto label_3a0fa4;
        case 0x3a0fa8u: goto label_3a0fa8;
        case 0x3a0facu: goto label_3a0fac;
        case 0x3a0fb0u: goto label_3a0fb0;
        case 0x3a0fb4u: goto label_3a0fb4;
        case 0x3a0fb8u: goto label_3a0fb8;
        case 0x3a0fbcu: goto label_3a0fbc;
        case 0x3a0fc0u: goto label_3a0fc0;
        case 0x3a0fc4u: goto label_3a0fc4;
        case 0x3a0fc8u: goto label_3a0fc8;
        case 0x3a0fccu: goto label_3a0fcc;
        case 0x3a0fd0u: goto label_3a0fd0;
        default: break;
    }

    ctx->pc = 0x3a0f80u;

label_3a0f80:
    // 0x3a0f80: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0f80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0f84:
    // 0x3a0f84: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a0f84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3a0f88:
    // 0x3a0f88: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3a0f8c:
    if (ctx->pc == 0x3A0F8Cu) {
        ctx->pc = 0x3A0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F88u;
        // 0x3a0f8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0F90u;
        goto label_3a0f90;
    }
    ctx->pc = 0x3A0F88u;
    {
        const bool branch_taken_0x3a0f88 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0F8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0F88u;
        // 0x3a0f8c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a0f88) {
            ctx->pc = 0x3A0FC0u;
            goto label_3a0fc0;
        }
    }
    ctx->pc = 0x3A0F90u;
label_3a0f90:
    // 0x3a0f90: 0xc115ad6  jal         func_456B58
label_3a0f94:
    if (ctx->pc == 0x3A0F94u) {
        ctx->pc = 0x3A0F98u;
        goto label_3a0f98;
    }
    ctx->pc = 0x3A0F90u;
    SET_GPR_U32(ctx, 31, 0x3A0F98u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x3A0F90u, 0x3A0F98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0F98u;
label_3a0f98:
    // 0x3a0f98: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x3a0f98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_3a0f9c:
    // 0x3a0f9c: 0x84640040  lh          $a0, 0x40($v1)
    ctx->pc = 0x3a0f9cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 64)));
label_3a0fa0:
    // 0x3a0fa0: 0x8c650044  lw          $a1, 0x44($v1)
    ctx->pc = 0x3a0fa0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 68)));
label_3a0fa4:
    // 0x3a0fa4: 0xa0f809  jalr        $a1
label_3a0fa8:
    if (ctx->pc == 0x3A0FA8u) {
        ctx->pc = 0x3A0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FA4u;
        // 0x3a0fa8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0FACu;
        goto label_3a0fac;
    }
    ctx->pc = 0x3A0FA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0FACu);
        ctx->pc = 0x3A0FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FA4u;
        // 0x3a0fa8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0FA4u, 0x3A0FACu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0FACu;
label_3a0fac:
    // 0x3a0fac: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3a0facu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3a0fb0:
    // 0x3a0fb0: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x3a0fb0u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_3a0fb4:
    // 0x3a0fb4: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x3a0fb4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_3a0fb8:
    // 0x3a0fb8: 0xa0f809  jalr        $a1
label_3a0fbc:
    if (ctx->pc == 0x3A0FBCu) {
        ctx->pc = 0x3A0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FB8u;
        // 0x3a0fbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0FC0u;
        goto label_3a0fc0;
    }
    ctx->pc = 0x3A0FB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3A0FC0u);
        ctx->pc = 0x3A0FBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FB8u;
        // 0x3a0fbc: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0FB8u, 0x3A0FC0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A0FC0u;
label_3a0fc0:
    // 0x3a0fc0: 0xc0e94f0  jal         func_3A53C0
label_3a0fc4:
    if (ctx->pc == 0x3A0FC4u) {
        ctx->pc = 0x3A0FC8u;
        goto label_3a0fc8;
    }
    ctx->pc = 0x3A0FC0u;
    SET_GPR_U32(ctx, 31, 0x3A0FC8u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A0FC0u, 0x3A0FC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A0FC8u;
label_3a0fc8:
    // 0x3a0fc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a0fc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0fcc:
    // 0x3a0fcc: 0x3e00008  jr          $ra
label_3a0fd0:
    if (ctx->pc == 0x3A0FD0u) {
        ctx->pc = 0x3A0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FCCu;
        // 0x3a0fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0FD4u;
        goto label_fallthrough_0x3a0fcc;
    }
    ctx->pc = 0x3A0FCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0FCCu;
        // 0x3a0fd0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0FCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a0fcc:
    ctx->pc = 0x3A0FD4u;
}
