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

// Function: FUN_003bfbf0
// Address: 0x3bfbf0 - 0x3bfc44
void FUN_003bfbf0_0x3bfbf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfbf0_0x3bfbf0");
#endif

    switch (ctx->pc) {
        case 0x3bfbf0u: goto label_3bfbf0;
        case 0x3bfbf4u: goto label_3bfbf4;
        case 0x3bfbf8u: goto label_3bfbf8;
        case 0x3bfbfcu: goto label_3bfbfc;
        case 0x3bfc00u: goto label_3bfc00;
        case 0x3bfc04u: goto label_3bfc04;
        case 0x3bfc08u: goto label_3bfc08;
        case 0x3bfc0cu: goto label_3bfc0c;
        case 0x3bfc10u: goto label_3bfc10;
        case 0x3bfc14u: goto label_3bfc14;
        case 0x3bfc18u: goto label_3bfc18;
        case 0x3bfc1cu: goto label_3bfc1c;
        case 0x3bfc20u: goto label_3bfc20;
        case 0x3bfc24u: goto label_3bfc24;
        case 0x3bfc28u: goto label_3bfc28;
        case 0x3bfc2cu: goto label_3bfc2c;
        case 0x3bfc30u: goto label_3bfc30;
        case 0x3bfc34u: goto label_3bfc34;
        case 0x3bfc38u: goto label_3bfc38;
        case 0x3bfc3cu: goto label_3bfc3c;
        case 0x3bfc40u: goto label_3bfc40;
        default: break;
    }

    ctx->pc = 0x3bfbf0u;

label_3bfbf0:
    // 0x3bfbf0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3bfbf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3bfbf4:
    // 0x3bfbf4: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfbf4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfbf8:
    // 0x3bfbf8: 0x1040000d  beqz        $v0, . + 4 + (0xD << 2)
label_3bfbfc:
    if (ctx->pc == 0x3BFBFCu) {
        ctx->pc = 0x3BFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBF8u;
        // 0x3bfbfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC00u;
        goto label_3bfc00;
    }
    ctx->pc = 0x3BFBF8u;
    {
        const bool branch_taken_0x3bfbf8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFBFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFBF8u;
        // 0x3bfbfc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfbf8) {
            ctx->pc = 0x3BFC30u;
            goto label_3bfc30;
        }
    }
    ctx->pc = 0x3BFC00u;
label_3bfc00:
    // 0x3bfc00: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfc00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfc04:
    // 0x3bfc04: 0xc0f0a1c  jal         func_3C2870
label_3bfc08:
    if (ctx->pc == 0x3BFC08u) {
        ctx->pc = 0x3BFC08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC04u;
        // 0x3bfc08: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC0Cu;
        goto label_3bfc0c;
    }
    ctx->pc = 0x3BFC04u;
    SET_GPR_U32(ctx, 31, 0x3BFC0Cu);
    ctx->pc = 0x3BFC08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFC04u;
    // 0x3bfc08: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFC04u, 0x3BFC0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC0Cu;
label_3bfc0c:
    // 0x3bfc0c: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfc0cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfc10:
    // 0x3bfc10: 0x84640050  lh          $a0, 0x50($v1)
    ctx->pc = 0x3bfc10u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 80)));
label_3bfc14:
    // 0x3bfc14: 0x8c650054  lw          $a1, 0x54($v1)
    ctx->pc = 0x3bfc14u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
label_3bfc18:
    // 0x3bfc18: 0xa0f809  jalr        $a1
label_3bfc1c:
    if (ctx->pc == 0x3BFC1Cu) {
        ctx->pc = 0x3BFC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC18u;
        // 0x3bfc1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC20u;
        goto label_3bfc20;
    }
    ctx->pc = 0x3BFC18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFC20u);
        ctx->pc = 0x3BFC1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC18u;
        // 0x3bfc1c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFC18u, 0x3BFC20u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFC20u;
label_3bfc20:
    // 0x3bfc20: 0xc0e950e  jal         func_3A5438
label_3bfc24:
    if (ctx->pc == 0x3BFC24u) {
        ctx->pc = 0x3BFC24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC20u;
        // 0x3bfc24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC28u;
        goto label_3bfc28;
    }
    ctx->pc = 0x3BFC20u;
    SET_GPR_U32(ctx, 31, 0x3BFC28u);
    ctx->pc = 0x3BFC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFC20u;
    // 0x3bfc24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5438u, 0x3BFC20u, 0x3BFC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC28u;
label_3bfc28:
    // 0x3bfc28: 0x10000004  b           . + 4 + (0x4 << 2)
label_3bfc2c:
    if (ctx->pc == 0x3BFC2Cu) {
        ctx->pc = 0x3BFC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC28u;
        // 0x3bfc2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC30u;
        goto label_3bfc30;
    }
    ctx->pc = 0x3BFC28u;
    {
        const bool branch_taken_0x3bfc28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC28u;
        // 0x3bfc2c: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfc28) {
            ctx->pc = 0x3BFC3Cu;
            goto label_3bfc3c;
        }
    }
    ctx->pc = 0x3BFC30u;
label_3bfc30:
    // 0x3bfc30: 0xc0e94f0  jal         func_3A53C0
label_3bfc34:
    if (ctx->pc == 0x3BFC34u) {
        ctx->pc = 0x3BFC38u;
        goto label_3bfc38;
    }
    ctx->pc = 0x3BFC30u;
    SET_GPR_U32(ctx, 31, 0x3BFC38u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFC30u, 0x3BFC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFC38u;
label_3bfc38:
    // 0x3bfc38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bfc38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3bfc3c:
    // 0x3bfc3c: 0x3e00008  jr          $ra
label_3bfc40:
    if (ctx->pc == 0x3BFC40u) {
        ctx->pc = 0x3BFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC3Cu;
        // 0x3bfc40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFC44u;
        goto label_fallthrough_0x3bfc3c;
    }
    ctx->pc = 0x3BFC3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFC40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFC3Cu;
        // 0x3bfc40: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFC3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bfc3c:
    ctx->pc = 0x3BFC44u;
}
