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

// Function: FUN_0038cc38
// Address: 0x38cc38 - 0x38cc78
void FUN_0038cc38_0x38cc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038cc38_0x38cc38");
#endif

    switch (ctx->pc) {
        case 0x38cc38u: goto label_38cc38;
        case 0x38cc3cu: goto label_38cc3c;
        case 0x38cc40u: goto label_38cc40;
        case 0x38cc44u: goto label_38cc44;
        case 0x38cc48u: goto label_38cc48;
        case 0x38cc4cu: goto label_38cc4c;
        case 0x38cc50u: goto label_38cc50;
        case 0x38cc54u: goto label_38cc54;
        case 0x38cc58u: goto label_38cc58;
        case 0x38cc5cu: goto label_38cc5c;
        case 0x38cc60u: goto label_38cc60;
        case 0x38cc64u: goto label_38cc64;
        case 0x38cc68u: goto label_38cc68;
        case 0x38cc6cu: goto label_38cc6c;
        case 0x38cc70u: goto label_38cc70;
        case 0x38cc74u: goto label_38cc74;
        default: break;
    }

    ctx->pc = 0x38cc38u;

label_38cc38:
    // 0x38cc38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x38cc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_38cc3c:
    // 0x38cc3c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x38cc3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_38cc40:
    // 0x38cc40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38cc40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38cc44:
    // 0x38cc44: 0xc0e3458  jal         func_38D160
label_38cc48:
    if (ctx->pc == 0x38CC48u) {
        ctx->pc = 0x38CC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC44u;
        // 0x38cc48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CC4Cu;
        goto label_38cc4c;
    }
    ctx->pc = 0x38CC44u;
    SET_GPR_U32(ctx, 31, 0x38CC4Cu);
    ctx->pc = 0x38CC48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38CC44u;
    // 0x38cc48: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38D160u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38D160u, 0x38CC44u, 0x38CC4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CC4Cu;
label_38cc4c:
    // 0x38cc4c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38cc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38cc50:
    // 0x38cc50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x38cc50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_38cc54:
    // 0x38cc54: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x38cc54u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_38cc58:
    // 0x38cc58: 0x84640080  lh          $a0, 0x80($v1)
    ctx->pc = 0x38cc58u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 128)));
label_38cc5c:
    // 0x38cc5c: 0x8c670084  lw          $a3, 0x84($v1)
    ctx->pc = 0x38cc5cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 132)));
label_38cc60:
    // 0x38cc60: 0xe0f809  jalr        $a3
label_38cc64:
    if (ctx->pc == 0x38CC64u) {
        ctx->pc = 0x38CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC60u;
        // 0x38cc64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CC68u;
        goto label_38cc68;
    }
    ctx->pc = 0x38CC60u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x38CC68u);
        ctx->pc = 0x38CC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC60u;
        // 0x38cc64: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CC60u, 0x38CC68u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CC68u;
label_38cc68:
    // 0x38cc68: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38cc68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_38cc6c:
    // 0x38cc6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cc6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38cc70:
    // 0x38cc70: 0x3e00008  jr          $ra
label_38cc74:
    if (ctx->pc == 0x38CC74u) {
        ctx->pc = 0x38CC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC70u;
        // 0x38cc74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CC78u;
        goto label_fallthrough_0x38cc70;
    }
    ctx->pc = 0x38CC70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CC70u;
        // 0x38cc74: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CC70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38cc70:
    ctx->pc = 0x38CC78u;
}
