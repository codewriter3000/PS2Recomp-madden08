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

// Function: sub_0038ED98
// Address: 0x38ed98 - 0x38edf0
void sub_0038ED98_0x38ed98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0038ED98_0x38ed98");
#endif

    switch (ctx->pc) {
        case 0x38ed98u: goto label_38ed98;
        case 0x38ed9cu: goto label_38ed9c;
        case 0x38eda0u: goto label_38eda0;
        case 0x38eda4u: goto label_38eda4;
        case 0x38eda8u: goto label_38eda8;
        case 0x38edacu: goto label_38edac;
        case 0x38edb0u: goto label_38edb0;
        case 0x38edb4u: goto label_38edb4;
        case 0x38edb8u: goto label_38edb8;
        case 0x38edbcu: goto label_38edbc;
        case 0x38edc0u: goto label_38edc0;
        case 0x38edc4u: goto label_38edc4;
        case 0x38edc8u: goto label_38edc8;
        case 0x38edccu: goto label_38edcc;
        case 0x38edd0u: goto label_38edd0;
        case 0x38edd4u: goto label_38edd4;
        case 0x38edd8u: goto label_38edd8;
        case 0x38eddcu: goto label_38eddc;
        case 0x38ede0u: goto label_38ede0;
        case 0x38ede4u: goto label_38ede4;
        case 0x38ede8u: goto label_38ede8;
        case 0x38edecu: goto label_38edec;
        default: break;
    }

    ctx->pc = 0x38ed98u;

label_38ed98:
    // 0x38ed98: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38ed98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38ed9c:
    // 0x38ed9c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38ed9cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38eda0:
    // 0x38eda0: 0xc1171a0  jal         func_45C680
label_38eda4:
    if (ctx->pc == 0x38EDA4u) {
        ctx->pc = 0x38EDA8u;
        goto label_38eda8;
    }
    ctx->pc = 0x38EDA0u;
    SET_GPR_U32(ctx, 31, 0x38EDA8u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x38EDA0u, 0x38EDA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EDA8u;
label_38eda8:
    // 0x38eda8: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38eda8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38edac:
    // 0x38edac: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x38edacu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_38edb0:
    // 0x38edb0: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x38edb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_38edb4:
    // 0x38edb4: 0xa0f809  jalr        $a1
label_38edb8:
    if (ctx->pc == 0x38EDB8u) {
        ctx->pc = 0x38EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EDB4u;
        // 0x38edb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EDBCu;
        goto label_38edbc;
    }
    ctx->pc = 0x38EDB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38EDBCu);
        ctx->pc = 0x38EDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EDB4u;
        // 0x38edb8: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EDB4u, 0x38EDBCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38EDBCu;
label_38edbc:
    // 0x38edbc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38edbcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38edc0:
    // 0x38edc0: 0x3e00008  jr          $ra
label_38edc4:
    if (ctx->pc == 0x38EDC4u) {
        ctx->pc = 0x38EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EDC0u;
        // 0x38edc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EDC8u;
        goto label_38edc8;
    }
    ctx->pc = 0x38EDC0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EDC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EDC0u;
        // 0x38edc4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EDC0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38EDC8u;
label_38edc8:
    // 0x38edc8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x38edc8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_38edcc:
    // 0x38edcc: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38edccu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38edd0:
    // 0x38edd0: 0x3c050018  lui         $a1, 0x18
    ctx->pc = 0x38edd0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)24 << 16));
label_38edd4:
    // 0x38edd4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38edd4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38edd8:
    // 0x38edd8: 0xc0e3cea  jal         func_38F3A8
label_38eddc:
    if (ctx->pc == 0x38EDDCu) {
        ctx->pc = 0x38EDDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EDD8u;
        // 0x38eddc: 0x24a50de0  addiu       $a1, $a1, 0xDE0 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3552));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EDE0u;
        goto label_38ede0;
    }
    ctx->pc = 0x38EDD8u;
    SET_GPR_U32(ctx, 31, 0x38EDE0u);
    ctx->pc = 0x38EDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x38EDD8u;
    // 0x38eddc: 0x24a50de0  addiu       $a1, $a1, 0xDE0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 3552));
    ctx->in_delay_slot = false;
    ctx->pc = 0x38F3A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x38F3A8u, 0x38EDD8u, 0x38EDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38EDE0u;
label_38ede0:
    // 0x38ede0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38ede0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38ede4:
    // 0x38ede4: 0x3e00008  jr          $ra
label_38ede8:
    if (ctx->pc == 0x38EDE8u) {
        ctx->pc = 0x38EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EDE4u;
        // 0x38ede8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38EDECu;
        goto label_38edec;
    }
    ctx->pc = 0x38EDE4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38EDE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38EDE4u;
        // 0x38ede8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38EDE4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38EDECu;
label_38edec:
    // 0x38edec: 0x0  nop
    ctx->pc = 0x38edecu;
    // NOP
}
