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

// Function: FUN_003bfab8
// Address: 0x3bfab8 - 0x3bfb10
void FUN_003bfab8_0x3bfab8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bfab8_0x3bfab8");
#endif

    switch (ctx->pc) {
        case 0x3bfab8u: goto label_3bfab8;
        case 0x3bfabcu: goto label_3bfabc;
        case 0x3bfac0u: goto label_3bfac0;
        case 0x3bfac4u: goto label_3bfac4;
        case 0x3bfac8u: goto label_3bfac8;
        case 0x3bfaccu: goto label_3bfacc;
        case 0x3bfad0u: goto label_3bfad0;
        case 0x3bfad4u: goto label_3bfad4;
        case 0x3bfad8u: goto label_3bfad8;
        case 0x3bfadcu: goto label_3bfadc;
        case 0x3bfae0u: goto label_3bfae0;
        case 0x3bfae4u: goto label_3bfae4;
        case 0x3bfae8u: goto label_3bfae8;
        case 0x3bfaecu: goto label_3bfaec;
        case 0x3bfaf0u: goto label_3bfaf0;
        case 0x3bfaf4u: goto label_3bfaf4;
        case 0x3bfaf8u: goto label_3bfaf8;
        case 0x3bfafcu: goto label_3bfafc;
        case 0x3bfb00u: goto label_3bfb00;
        case 0x3bfb04u: goto label_3bfb04;
        case 0x3bfb08u: goto label_3bfb08;
        case 0x3bfb0cu: goto label_3bfb0c;
        default: break;
    }

    ctx->pc = 0x3bfab8u;

label_3bfab8:
    // 0x3bfab8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3bfab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3bfabc:
    // 0x3bfabc: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3bfabcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_3bfac0:
    // 0x3bfac0: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
label_3bfac4:
    if (ctx->pc == 0x3BFAC4u) {
        ctx->pc = 0x3BFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAC0u;
        // 0x3bfac4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAC8u;
        goto label_3bfac8;
    }
    ctx->pc = 0x3BFAC0u;
    {
        const bool branch_taken_0x3bfac0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFAC4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAC0u;
        // 0x3bfac4: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfac0) {
            ctx->pc = 0x3BFAFCu;
            goto label_3bfafc;
        }
    }
    ctx->pc = 0x3BFAC8u;
label_3bfac8:
    // 0x3bfac8: 0x8f8249d4  lw          $v0, 0x49D4($gp)
    ctx->pc = 0x3bfac8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 18900)));
label_3bfacc:
    // 0x3bfacc: 0xc0f0a1c  jal         func_3C2870
label_3bfad0:
    if (ctx->pc == 0x3BFAD0u) {
        ctx->pc = 0x3BFAD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFACCu;
        // 0x3bfad0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAD4u;
        goto label_3bfad4;
    }
    ctx->pc = 0x3BFACCu;
    SET_GPR_U32(ctx, 31, 0x3BFAD4u);
    ctx->pc = 0x3BFAD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFACCu;
    // 0x3bfad0: 0x8c440004  lw          $a0, 0x4($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3C2870u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3C2870u, 0x3BFACCu, 0x3BFAD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFAD4u;
label_3bfad4:
    // 0x3bfad4: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x3bfad4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_3bfad8:
    // 0x3bfad8: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x3bfad8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_3bfadc:
    // 0x3bfadc: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x3bfadcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_3bfae0:
    // 0x3bfae0: 0xa0f809  jalr        $a1
label_3bfae4:
    if (ctx->pc == 0x3BFAE4u) {
        ctx->pc = 0x3BFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAE0u;
        // 0x3bfae4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAE8u;
        goto label_3bfae8;
    }
    ctx->pc = 0x3BFAE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x3BFAE8u);
        ctx->pc = 0x3BFAE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAE0u;
        // 0x3bfae4: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFAE0u, 0x3BFAE8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3BFAE8u;
label_3bfae8:
    // 0x3bfae8: 0xc0e9520  jal         func_3A5480
label_3bfaec:
    if (ctx->pc == 0x3BFAECu) {
        ctx->pc = 0x3BFAECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAE8u;
        // 0x3bfaec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAF0u;
        goto label_3bfaf0;
    }
    ctx->pc = 0x3BFAE8u;
    SET_GPR_U32(ctx, 31, 0x3BFAF0u);
    ctx->pc = 0x3BFAECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BFAE8u;
    // 0x3bfaec: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5480u, 0x3BFAE8u, 0x3BFAF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFAF0u;
label_3bfaf0:
    // 0x3bfaf0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x3bfaf0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3bfaf4:
    // 0x3bfaf4: 0x10000003  b           . + 4 + (0x3 << 2)
label_3bfaf8:
    if (ctx->pc == 0x3BFAF8u) {
        ctx->pc = 0x3BFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAF4u;
        // 0x3bfaf8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFAFCu;
        goto label_3bfafc;
    }
    ctx->pc = 0x3BFAF4u;
    {
        const bool branch_taken_0x3bfaf4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3BFAF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFAF4u;
        // 0x3bfaf8: 0xafa30000  sw          $v1, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bfaf4) {
            ctx->pc = 0x3BFB04u;
            goto label_3bfb04;
        }
    }
    ctx->pc = 0x3BFAFCu;
label_3bfafc:
    // 0x3bfafc: 0xc0e94f0  jal         func_3A53C0
label_3bfb00:
    if (ctx->pc == 0x3BFB00u) {
        ctx->pc = 0x3BFB04u;
        goto label_3bfb04;
    }
    ctx->pc = 0x3BFAFCu;
    SET_GPR_U32(ctx, 31, 0x3BFB04u);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3BFAFCu, 0x3BFB04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BFB04u;
label_3bfb04:
    // 0x3bfb04: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x3bfb04u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_3bfb08:
    // 0x3bfb08: 0x3e00008  jr          $ra
label_3bfb0c:
    if (ctx->pc == 0x3BFB0Cu) {
        ctx->pc = 0x3BFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB08u;
        // 0x3bfb0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3BFB10u;
        goto label_fallthrough_0x3bfb08;
    }
    ctx->pc = 0x3BFB08u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BFB0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BFB08u;
        // 0x3bfb0c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BFB08u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3bfb08:
    ctx->pc = 0x3BFB10u;
}
