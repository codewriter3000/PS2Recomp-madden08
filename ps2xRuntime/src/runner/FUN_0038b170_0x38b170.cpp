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

// Function: FUN_0038b170
// Address: 0x38b170 - 0x38b1a0
void FUN_0038b170_0x38b170(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038b170_0x38b170");
#endif

    switch (ctx->pc) {
        case 0x38b170u: goto label_38b170;
        case 0x38b174u: goto label_38b174;
        case 0x38b178u: goto label_38b178;
        case 0x38b17cu: goto label_38b17c;
        case 0x38b180u: goto label_38b180;
        case 0x38b184u: goto label_38b184;
        case 0x38b188u: goto label_38b188;
        case 0x38b18cu: goto label_38b18c;
        case 0x38b190u: goto label_38b190;
        case 0x38b194u: goto label_38b194;
        case 0x38b198u: goto label_38b198;
        case 0x38b19cu: goto label_38b19c;
        default: break;
    }

    ctx->pc = 0x38b170u;

label_38b170:
    // 0x38b170: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38b170u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38b174:
    // 0x38b174: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38b174u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38b178:
    // 0x38b178: 0xc0e2c08  jal         func_38B020
label_38b17c:
    if (ctx->pc == 0x38B17Cu) {
        ctx->pc = 0x38B180u;
        goto label_38b180;
    }
    ctx->pc = 0x38B178u;
    SET_GPR_U32(ctx, 31, 0x38B180u);
    ctx->pc = 0x38B020u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38B020u, 0x38B178u, 0x38B180u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38B180u;
label_38b180:
    // 0x38b180: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38b180u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38b184:
    // 0x38b184: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38b184u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38b188:
    // 0x38b188: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38b188u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38b18c:
    // 0x38b18c: 0xa0f809  jalr        $a1
label_38b190:
    if (ctx->pc == 0x38B190u) {
        ctx->pc = 0x38B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B18Cu;
        // 0x38b190: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B194u;
        goto label_38b194;
    }
    ctx->pc = 0x38B18Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38B194u);
        ctx->pc = 0x38B190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B18Cu;
        // 0x38b190: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B18Cu, 0x38B194u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38B194u;
label_38b194:
    // 0x38b194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38b194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38b198:
    // 0x38b198: 0x3e00008  jr          $ra
label_38b19c:
    if (ctx->pc == 0x38B19Cu) {
        ctx->pc = 0x38B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B198u;
        // 0x38b19c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38B1A0u;
        goto label_fallthrough_0x38b198;
    }
    ctx->pc = 0x38B198u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38B19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38B198u;
        // 0x38b19c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38B198u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38b198:
    ctx->pc = 0x38B1A0u;
}
