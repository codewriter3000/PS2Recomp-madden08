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

// Function: FUN_0036d4b8
// Address: 0x36d4b8 - 0x36d520
void FUN_0036d4b8_0x36d4b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0036d4b8_0x36d4b8");
#endif

    switch (ctx->pc) {
        case 0x36d4b8u: goto label_36d4b8;
        case 0x36d4bcu: goto label_36d4bc;
        case 0x36d4c0u: goto label_36d4c0;
        case 0x36d4c4u: goto label_36d4c4;
        case 0x36d4c8u: goto label_36d4c8;
        case 0x36d4ccu: goto label_36d4cc;
        case 0x36d4d0u: goto label_36d4d0;
        case 0x36d4d4u: goto label_36d4d4;
        case 0x36d4d8u: goto label_36d4d8;
        case 0x36d4dcu: goto label_36d4dc;
        case 0x36d4e0u: goto label_36d4e0;
        case 0x36d4e4u: goto label_36d4e4;
        case 0x36d4e8u: goto label_36d4e8;
        case 0x36d4ecu: goto label_36d4ec;
        case 0x36d4f0u: goto label_36d4f0;
        case 0x36d4f4u: goto label_36d4f4;
        case 0x36d4f8u: goto label_36d4f8;
        case 0x36d4fcu: goto label_36d4fc;
        case 0x36d500u: goto label_36d500;
        case 0x36d504u: goto label_36d504;
        case 0x36d508u: goto label_36d508;
        case 0x36d50cu: goto label_36d50c;
        case 0x36d510u: goto label_36d510;
        case 0x36d514u: goto label_36d514;
        case 0x36d518u: goto label_36d518;
        case 0x36d51cu: goto label_36d51c;
        default: break;
    }

    ctx->pc = 0x36d4b8u;

label_36d4b8:
    // 0x36d4b8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x36d4b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_36d4bc:
    // 0x36d4bc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x36d4bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_36d4c0:
    // 0x36d4c0: 0x8c820010  lw          $v0, 0x10($a0)
    ctx->pc = 0x36d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_36d4c4:
    // 0x36d4c4: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_36d4c8:
    if (ctx->pc == 0x36D4C8u) {
        ctx->pc = 0x36D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4C4u;
        // 0x36d4c8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D4CCu;
        goto label_36d4cc;
    }
    ctx->pc = 0x36D4C4u;
    {
        const bool branch_taken_0x36d4c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x36D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4C4u;
        // 0x36d4c8: 0xc0382d  daddu       $a3, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d4c4) {
            ctx->pc = 0x36D4F4u;
            goto label_36d4f4;
        }
    }
    ctx->pc = 0x36D4CCu;
label_36d4cc:
    // 0x36d4cc: 0xac870014  sw          $a3, 0x14($a0)
    ctx->pc = 0x36d4ccu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 7));
label_36d4d0:
    // 0x36d4d0: 0x24860008  addiu       $a2, $a0, 0x8
    ctx->pc = 0x36d4d0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
label_36d4d4:
    // 0x36d4d4: 0x8c87000c  lw          $a3, 0xC($a0)
    ctx->pc = 0x36d4d4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 12)));
label_36d4d8:
    // 0x36d4d8: 0x8ce30004  lw          $v1, 0x4($a3)
    ctx->pc = 0x36d4d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
label_36d4dc:
    // 0x36d4dc: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x36d4dcu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_36d4e0:
    // 0x36d4e0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x36d4e0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_36d4e4:
    // 0x36d4e4: 0x40f809  jalr        $v0
label_36d4e8:
    if (ctx->pc == 0x36D4E8u) {
        ctx->pc = 0x36D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4E4u;
        // 0x36d4e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D4ECu;
        goto label_36d4ec;
    }
    ctx->pc = 0x36D4E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x36D4ECu);
        ctx->pc = 0x36D4E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4E4u;
        // 0x36d4e8: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D4E4u, 0x36D4ECu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D4ECu;
label_36d4ec:
    // 0x36d4ec: 0x1000000a  b           . + 4 + (0xA << 2)
label_36d4f0:
    if (ctx->pc == 0x36D4F0u) {
        ctx->pc = 0x36D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4ECu;
        // 0x36d4f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D4F4u;
        goto label_36d4f4;
    }
    ctx->pc = 0x36D4ECu;
    {
        const bool branch_taken_0x36d4ec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x36D4F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D4ECu;
        // 0x36d4f0: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x36d4ec) {
            ctx->pc = 0x36D518u;
            goto label_36d518;
        }
    }
    ctx->pc = 0x36D4F4u;
label_36d4f4:
    // 0x36d4f4: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x36d4f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
label_36d4f8:
    // 0x36d4f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x36d4f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d4fc:
    // 0x36d4fc: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x36d4fcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_36d500:
    // 0x36d500: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x36d500u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_36d504:
    // 0x36d504: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x36d504u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_36d508:
    // 0x36d508: 0x60f809  jalr        $v1
label_36d50c:
    if (ctx->pc == 0x36D50Cu) {
        ctx->pc = 0x36D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D508u;
        // 0x36d50c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D510u;
        goto label_36d510;
    }
    ctx->pc = 0x36D508u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x36D510u);
        ctx->pc = 0x36D50Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D508u;
        // 0x36d50c: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D508u, 0x36D510u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x36D510u;
label_36d510:
    // 0x36d510: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x36d510u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_36d514:
    // 0x36d514: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x36d514u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_36d518:
    // 0x36d518: 0x3e00008  jr          $ra
label_36d51c:
    if (ctx->pc == 0x36D51Cu) {
        ctx->pc = 0x36D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D518u;
        // 0x36d51c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36D520u;
        goto label_fallthrough_0x36d518;
    }
    ctx->pc = 0x36D518u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x36D51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36D518u;
        // 0x36d51c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x36D518u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x36d518:
    ctx->pc = 0x36D520u;
}
