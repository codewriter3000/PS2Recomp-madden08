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

// Function: FUN_0045c380
// Address: 0x45c380 - 0x45c3c4
void FUN_0045c380_0x45c380(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0045c380_0x45c380");
#endif

    switch (ctx->pc) {
        case 0x45c380u: goto label_45c380;
        case 0x45c384u: goto label_45c384;
        case 0x45c388u: goto label_45c388;
        case 0x45c38cu: goto label_45c38c;
        case 0x45c390u: goto label_45c390;
        case 0x45c394u: goto label_45c394;
        case 0x45c398u: goto label_45c398;
        case 0x45c39cu: goto label_45c39c;
        case 0x45c3a0u: goto label_45c3a0;
        case 0x45c3a4u: goto label_45c3a4;
        case 0x45c3a8u: goto label_45c3a8;
        case 0x45c3acu: goto label_45c3ac;
        case 0x45c3b0u: goto label_45c3b0;
        case 0x45c3b4u: goto label_45c3b4;
        case 0x45c3b8u: goto label_45c3b8;
        case 0x45c3bcu: goto label_45c3bc;
        case 0x45c3c0u: goto label_45c3c0;
        default: break;
    }

    ctx->pc = 0x45c380u;

label_45c380:
    // 0x45c380: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x45c380u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_45c384:
    // 0x45c384: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x45c384u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_45c388:
    // 0x45c388: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x45c388u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_45c38c:
    // 0x45c38c: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
label_45c390:
    if (ctx->pc == 0x45C390u) {
        ctx->pc = 0x45C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C38Cu;
        // 0x45c390: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C394u;
        goto label_45c394;
    }
    ctx->pc = 0x45C38Cu;
    {
        const bool branch_taken_0x45c38c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x45C390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C38Cu;
        // 0x45c390: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x45c38c) {
            ctx->pc = 0x45C3BCu;
            goto label_45c3bc;
        }
    }
    ctx->pc = 0x45C394u;
label_45c394:
    // 0x45c394: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x45c394u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_45c398:
    // 0x45c398: 0x8c860010  lw          $a2, 0x10($a0)
    ctx->pc = 0x45c398u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 16)));
label_45c39c:
    // 0x45c39c: 0xac820008  sw          $v0, 0x8($a0)
    ctx->pc = 0x45c39cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 8), GPR_U32(ctx, 2));
label_45c3a0:
    // 0x45c3a0: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x45c3a0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_45c3a4:
    // 0x45c3a4: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x45c3a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_45c3a8:
    // 0x45c3a8: 0x84440020  lh          $a0, 0x20($v0)
    ctx->pc = 0x45c3a8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 32)));
label_45c3ac:
    // 0x45c3ac: 0x8c430024  lw          $v1, 0x24($v0)
    ctx->pc = 0x45c3acu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 36)));
label_45c3b0:
    // 0x45c3b0: 0x60f809  jalr        $v1
label_45c3b4:
    if (ctx->pc == 0x45C3B4u) {
        ctx->pc = 0x45C3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C3B0u;
        // 0x45c3b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C3B8u;
        goto label_45c3b8;
    }
    ctx->pc = 0x45C3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x45C3B8u);
        ctx->pc = 0x45C3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C3B0u;
        // 0x45c3b4: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C3B0u, 0x45C3B8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x45C3B8u;
label_45c3b8:
    // 0x45c3b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45c3b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_45c3bc:
    // 0x45c3bc: 0x3e00008  jr          $ra
label_45c3c0:
    if (ctx->pc == 0x45C3C0u) {
        ctx->pc = 0x45C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C3BCu;
        // 0x45c3c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x45C3C4u;
        goto label_fallthrough_0x45c3bc;
    }
    ctx->pc = 0x45C3BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x45C3C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x45C3BCu;
        // 0x45c3c0: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x45C3BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x45c3bc:
    ctx->pc = 0x45C3C4u;
}
