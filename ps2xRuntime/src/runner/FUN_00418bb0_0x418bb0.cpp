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

// Function: FUN_00418bb0
// Address: 0x418bb0 - 0x418c04
void FUN_00418bb0_0x418bb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00418bb0_0x418bb0");
#endif

    switch (ctx->pc) {
        case 0x418bb0u: goto label_418bb0;
        case 0x418bb4u: goto label_418bb4;
        case 0x418bb8u: goto label_418bb8;
        case 0x418bbcu: goto label_418bbc;
        case 0x418bc0u: goto label_418bc0;
        case 0x418bc4u: goto label_418bc4;
        case 0x418bc8u: goto label_418bc8;
        case 0x418bccu: goto label_418bcc;
        case 0x418bd0u: goto label_418bd0;
        case 0x418bd4u: goto label_418bd4;
        case 0x418bd8u: goto label_418bd8;
        case 0x418bdcu: goto label_418bdc;
        case 0x418be0u: goto label_418be0;
        case 0x418be4u: goto label_418be4;
        case 0x418be8u: goto label_418be8;
        case 0x418becu: goto label_418bec;
        case 0x418bf0u: goto label_418bf0;
        case 0x418bf4u: goto label_418bf4;
        case 0x418bf8u: goto label_418bf8;
        case 0x418bfcu: goto label_418bfc;
        case 0x418c00u: goto label_418c00;
        default: break;
    }

    ctx->pc = 0x418bb0u;

label_418bb0:
    // 0x418bb0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x418bb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_418bb4:
    // 0x418bb4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x418bb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_418bb8:
    // 0x418bb8: 0x8f900afc  lw          $s0, 0xAFC($gp)
    ctx->pc = 0x418bb8u;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2812)));
label_418bbc:
    // 0x418bbc: 0x12000008  beqz        $s0, . + 4 + (0x8 << 2)
label_418bc0:
    if (ctx->pc == 0x418BC0u) {
        ctx->pc = 0x418BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BBCu;
        // 0x418bc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418BC4u;
        goto label_418bc4;
    }
    ctx->pc = 0x418BBCu;
    {
        const bool branch_taken_0x418bbc = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x418BC0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BBCu;
        // 0x418bc0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418bbc) {
            ctx->pc = 0x418BE0u;
            goto label_418be0;
        }
    }
    ctx->pc = 0x418BC4u;
label_418bc4:
    // 0x418bc4: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x418bc4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_418bc8:
    // 0x418bc8: 0x84440030  lh          $a0, 0x30($v0)
    ctx->pc = 0x418bc8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 48)));
label_418bcc:
    // 0x418bcc: 0x8c430034  lw          $v1, 0x34($v0)
    ctx->pc = 0x418bccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 52)));
label_418bd0:
    // 0x418bd0: 0x60f809  jalr        $v1
label_418bd4:
    if (ctx->pc == 0x418BD4u) {
        ctx->pc = 0x418BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BD0u;
        // 0x418bd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418BD8u;
        goto label_418bd8;
    }
    ctx->pc = 0x418BD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x418BD8u);
        ctx->pc = 0x418BD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BD0u;
        // 0x418bd4: 0x2042021  addu        $a0, $s0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418BD0u, 0x418BD8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418BD8u;
label_418bd8:
    // 0x418bd8: 0x10000006  b           . + 4 + (0x6 << 2)
label_418bdc:
    if (ctx->pc == 0x418BDCu) {
        ctx->pc = 0x418BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BD8u;
        // 0x418bdc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418BE0u;
        goto label_418be0;
    }
    ctx->pc = 0x418BD8u;
    {
        const bool branch_taken_0x418bd8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x418BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BD8u;
        // 0x418bdc: 0xa2000000  sb          $zero, 0x0($s0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418bd8) {
            ctx->pc = 0x418BF4u;
            goto label_418bf4;
        }
    }
    ctx->pc = 0x418BE0u;
label_418be0:
    // 0x418be0: 0x8f820af4  lw          $v0, 0xAF4($gp)
    ctx->pc = 0x418be0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2804)));
label_418be4:
    // 0x418be4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_418be8:
    if (ctx->pc == 0x418BE8u) {
        ctx->pc = 0x418BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BE4u;
        // 0x418be8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418BECu;
        goto label_418bec;
    }
    ctx->pc = 0x418BE4u;
    {
        const bool branch_taken_0x418be4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x418BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BE4u;
        // 0x418be8: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x418be4) {
            ctx->pc = 0x418BF8u;
            goto label_418bf8;
        }
    }
    ctx->pc = 0x418BECu;
label_418bec:
    // 0x418bec: 0x40f809  jalr        $v0
label_418bf0:
    if (ctx->pc == 0x418BF0u) {
        ctx->pc = 0x418BF4u;
        goto label_418bf4;
    }
    ctx->pc = 0x418BECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x418BF4u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418BECu, 0x418BF4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x418BF4u;
label_418bf4:
    // 0x418bf4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x418bf4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_418bf8:
    // 0x418bf8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x418bf8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_418bfc:
    // 0x418bfc: 0x3e00008  jr          $ra
label_418c00:
    if (ctx->pc == 0x418C00u) {
        ctx->pc = 0x418C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BFCu;
        // 0x418c00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x418C04u;
        goto label_fallthrough_0x418bfc;
    }
    ctx->pc = 0x418BFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x418C00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x418BFCu;
        // 0x418c00: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x418BFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x418bfc:
    ctx->pc = 0x418C04u;
}
