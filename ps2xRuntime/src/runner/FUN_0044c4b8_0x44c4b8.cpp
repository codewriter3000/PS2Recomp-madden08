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

// Function: FUN_0044c4b8
// Address: 0x44c4b8 - 0x44c508
void FUN_0044c4b8_0x44c4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044c4b8_0x44c4b8");
#endif

    switch (ctx->pc) {
        case 0x44c4b8u: goto label_44c4b8;
        case 0x44c4bcu: goto label_44c4bc;
        case 0x44c4c0u: goto label_44c4c0;
        case 0x44c4c4u: goto label_44c4c4;
        case 0x44c4c8u: goto label_44c4c8;
        case 0x44c4ccu: goto label_44c4cc;
        case 0x44c4d0u: goto label_44c4d0;
        case 0x44c4d4u: goto label_44c4d4;
        case 0x44c4d8u: goto label_44c4d8;
        case 0x44c4dcu: goto label_44c4dc;
        case 0x44c4e0u: goto label_44c4e0;
        case 0x44c4e4u: goto label_44c4e4;
        case 0x44c4e8u: goto label_44c4e8;
        case 0x44c4ecu: goto label_44c4ec;
        case 0x44c4f0u: goto label_44c4f0;
        case 0x44c4f4u: goto label_44c4f4;
        case 0x44c4f8u: goto label_44c4f8;
        case 0x44c4fcu: goto label_44c4fc;
        case 0x44c500u: goto label_44c500;
        case 0x44c504u: goto label_44c504;
        default: break;
    }

    ctx->pc = 0x44c4b8u;

label_44c4b8:
    // 0x44c4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x44c4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_44c4bc:
    // 0x44c4bc: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
label_44c4c0:
    if (ctx->pc == 0x44C4C0u) {
        ctx->pc = 0x44C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4BCu;
        // 0x44c4c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4C4u;
        goto label_44c4c4;
    }
    ctx->pc = 0x44C4BCu;
    {
        const bool branch_taken_0x44c4bc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C4C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4BCu;
        // 0x44c4c0: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c4bc) {
            ctx->pc = 0x44C4D8u;
            goto label_44c4d8;
        }
    }
    ctx->pc = 0x44C4C4u;
label_44c4c4:
    // 0x44c4c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x44c4c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_44c4c8:
    // 0x44c4c8: 0x10a20007  beq         $a1, $v0, . + 4 + (0x7 << 2)
label_44c4cc:
    if (ctx->pc == 0x44C4CCu) {
        ctx->pc = 0x44C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4C8u;
        // 0x44c4cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4D0u;
        goto label_44c4d0;
    }
    ctx->pc = 0x44C4C8u;
    {
        const bool branch_taken_0x44c4c8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x44C4CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4C8u;
        // 0x44c4cc: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c4c8) {
            ctx->pc = 0x44C4E8u;
            goto label_44c4e8;
        }
    }
    ctx->pc = 0x44C4D0u;
label_44c4d0:
    // 0x44c4d0: 0x1000000b  b           . + 4 + (0xB << 2)
label_44c4d4:
    if (ctx->pc == 0x44C4D4u) {
        ctx->pc = 0x44C4D8u;
        goto label_44c4d8;
    }
    ctx->pc = 0x44C4D0u;
    {
        const bool branch_taken_0x44c4d0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x44c4d0) {
            ctx->pc = 0x44C500u;
            goto label_44c500;
        }
    }
    ctx->pc = 0x44C4D8u;
label_44c4d8:
    // 0x44c4d8: 0xc113014  jal         func_44C050
label_44c4dc:
    if (ctx->pc == 0x44C4DCu) {
        ctx->pc = 0x44C4DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4D8u;
        // 0x44c4dc: 0xac860028  sw          $a2, 0x28($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4E0u;
        goto label_44c4e0;
    }
    ctx->pc = 0x44C4D8u;
    SET_GPR_U32(ctx, 31, 0x44C4E0u);
    ctx->pc = 0x44C4DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44C4D8u;
    // 0x44c4dc: 0xac860028  sw          $a2, 0x28($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 40), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44C050u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44C050u, 0x44C4D8u, 0x44C4E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44C4E0u;
label_44c4e0:
    // 0x44c4e0: 0x10000007  b           . + 4 + (0x7 << 2)
label_44c4e4:
    if (ctx->pc == 0x44C4E4u) {
        ctx->pc = 0x44C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4E0u;
        // 0x44c4e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4E8u;
        goto label_44c4e8;
    }
    ctx->pc = 0x44C4E0u;
    {
        const bool branch_taken_0x44c4e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x44C4E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4E0u;
        // 0x44c4e4: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44c4e0) {
            ctx->pc = 0x44C500u;
            goto label_44c500;
        }
    }
    ctx->pc = 0x44C4E8u;
label_44c4e8:
    // 0x44c4e8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x44c4e8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_44c4ec:
    // 0x44c4ec: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x44c4ecu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_44c4f0:
    // 0x44c4f0: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x44c4f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_44c4f4:
    // 0x44c4f4: 0x60f809  jalr        $v1
label_44c4f8:
    if (ctx->pc == 0x44C4F8u) {
        ctx->pc = 0x44C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4F4u;
        // 0x44c4f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C4FCu;
        goto label_44c4fc;
    }
    ctx->pc = 0x44C4F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x44C4FCu);
        ctx->pc = 0x44C4F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C4F4u;
        // 0x44c4f8: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C4F4u, 0x44C4FCu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x44C4FCu;
label_44c4fc:
    // 0x44c4fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44c4fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_44c500:
    // 0x44c500: 0x3e00008  jr          $ra
label_44c504:
    if (ctx->pc == 0x44C504u) {
        ctx->pc = 0x44C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C500u;
        // 0x44c504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x44C508u;
        goto label_fallthrough_0x44c500;
    }
    ctx->pc = 0x44C500u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44C500u;
        // 0x44c504: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44C500u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x44c500:
    ctx->pc = 0x44C508u;
}
