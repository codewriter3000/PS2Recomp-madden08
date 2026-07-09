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

// Function: FUN_0038cfb0
// Address: 0x38cfb0 - 0x38cff8
void FUN_0038cfb0_0x38cfb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038cfb0_0x38cfb0");
#endif

    switch (ctx->pc) {
        case 0x38cfb0u: goto label_38cfb0;
        case 0x38cfb4u: goto label_38cfb4;
        case 0x38cfb8u: goto label_38cfb8;
        case 0x38cfbcu: goto label_38cfbc;
        case 0x38cfc0u: goto label_38cfc0;
        case 0x38cfc4u: goto label_38cfc4;
        case 0x38cfc8u: goto label_38cfc8;
        case 0x38cfccu: goto label_38cfcc;
        case 0x38cfd0u: goto label_38cfd0;
        case 0x38cfd4u: goto label_38cfd4;
        case 0x38cfd8u: goto label_38cfd8;
        case 0x38cfdcu: goto label_38cfdc;
        case 0x38cfe0u: goto label_38cfe0;
        case 0x38cfe4u: goto label_38cfe4;
        case 0x38cfe8u: goto label_38cfe8;
        case 0x38cfecu: goto label_38cfec;
        case 0x38cff0u: goto label_38cff0;
        case 0x38cff4u: goto label_38cff4;
        default: break;
    }

    ctx->pc = 0x38cfb0u;

label_38cfb0:
    // 0x38cfb0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38cfb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38cfb4:
    // 0x38cfb4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38cfb4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38cfb8:
    // 0x38cfb8: 0xc115ad6  jal         func_456B58
label_38cfbc:
    if (ctx->pc == 0x38CFBCu) {
        ctx->pc = 0x38CFC0u;
        goto label_38cfc0;
    }
    ctx->pc = 0x38CFB8u;
    SET_GPR_U32(ctx, 31, 0x38CFC0u);
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x38CFB8u, 0x38CFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38CFC0u;
label_38cfc0:
    // 0x38cfc0: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38cfc0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38cfc4:
    // 0x38cfc4: 0x84640068  lh          $a0, 0x68($v1)
    ctx->pc = 0x38cfc4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 104)));
label_38cfc8:
    // 0x38cfc8: 0x8c65006c  lw          $a1, 0x6C($v1)
    ctx->pc = 0x38cfc8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 108)));
label_38cfcc:
    // 0x38cfcc: 0xa0f809  jalr        $a1
label_38cfd0:
    if (ctx->pc == 0x38CFD0u) {
        ctx->pc = 0x38CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CFCCu;
        // 0x38cfd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CFD4u;
        goto label_38cfd4;
    }
    ctx->pc = 0x38CFCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38CFD4u);
        ctx->pc = 0x38CFD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CFCCu;
        // 0x38cfd0: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CFCCu, 0x38CFD4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CFD4u;
label_38cfd4:
    // 0x38cfd4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x38cfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38cfd8:
    // 0x38cfd8: 0x846400d0  lh          $a0, 0xD0($v1)
    ctx->pc = 0x38cfd8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 208)));
label_38cfdc:
    // 0x38cfdc: 0x8c6500d4  lw          $a1, 0xD4($v1)
    ctx->pc = 0x38cfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 212)));
label_38cfe0:
    // 0x38cfe0: 0xa0f809  jalr        $a1
label_38cfe4:
    if (ctx->pc == 0x38CFE4u) {
        ctx->pc = 0x38CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CFE0u;
        // 0x38cfe4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CFE8u;
        goto label_38cfe8;
    }
    ctx->pc = 0x38CFE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38CFE8u);
        ctx->pc = 0x38CFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CFE0u;
        // 0x38cfe4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CFE0u, 0x38CFE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38CFE8u;
label_38cfe8:
    // 0x38cfe8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38cfe8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38cfec:
    // 0x38cfec: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x38cfecu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_38cff0:
    // 0x38cff0: 0x3e00008  jr          $ra
label_38cff4:
    if (ctx->pc == 0x38CFF4u) {
        ctx->pc = 0x38CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CFF0u;
        // 0x38cff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38CFF8u;
        goto label_fallthrough_0x38cff0;
    }
    ctx->pc = 0x38CFF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38CFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38CFF0u;
        // 0x38cff4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38CFF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38cff0:
    ctx->pc = 0x38CFF8u;
}
