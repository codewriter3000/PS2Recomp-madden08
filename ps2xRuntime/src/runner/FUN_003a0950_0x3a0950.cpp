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

// Function: FUN_003a0950
// Address: 0x3a0950 - 0x3a0988
void FUN_003a0950_0x3a0950(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a0950_0x3a0950");
#endif

    switch (ctx->pc) {
        case 0x3a0950u: goto label_3a0950;
        case 0x3a0954u: goto label_3a0954;
        case 0x3a0958u: goto label_3a0958;
        case 0x3a095cu: goto label_3a095c;
        case 0x3a0960u: goto label_3a0960;
        case 0x3a0964u: goto label_3a0964;
        case 0x3a0968u: goto label_3a0968;
        case 0x3a096cu: goto label_3a096c;
        case 0x3a0970u: goto label_3a0970;
        case 0x3a0974u: goto label_3a0974;
        case 0x3a0978u: goto label_3a0978;
        case 0x3a097cu: goto label_3a097c;
        case 0x3a0980u: goto label_3a0980;
        case 0x3a0984u: goto label_3a0984;
        default: break;
    }

    ctx->pc = 0x3a0950u;

label_3a0950:
    // 0x3a0950: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x3a0950u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_3a0954:
    // 0x3a0954: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3a0954u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3a0958:
    // 0x3a0958: 0x8c870008  lw          $a3, 0x8($a0)
    ctx->pc = 0x3a0958u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_3a095c:
    // 0x3a095c: 0x10e00008  beqz        $a3, . + 4 + (0x8 << 2)
label_3a0960:
    if (ctx->pc == 0x3A0960u) {
        ctx->pc = 0x3A0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A095Cu;
        // 0x3a0960: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0964u;
        goto label_3a0964;
    }
    ctx->pc = 0x3A095Cu;
    {
        const bool branch_taken_0x3a095c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A0960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A095Cu;
        // 0x3a0960: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a095c) {
            ctx->pc = 0x3A0980u;
            goto label_3a0980;
        }
    }
    ctx->pc = 0x3A0964u;
label_3a0964:
    // 0x3a0964: 0x8ce30024  lw          $v1, 0x24($a3)
    ctx->pc = 0x3a0964u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 36)));
label_3a0968:
    // 0x3a0968: 0x24e70024  addiu       $a3, $a3, 0x24
    ctx->pc = 0x3a0968u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 36));
label_3a096c:
    // 0x3a096c: 0x84640008  lh          $a0, 0x8($v1)
    ctx->pc = 0x3a096cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 8)));
label_3a0970:
    // 0x3a0970: 0x8c62000c  lw          $v0, 0xC($v1)
    ctx->pc = 0x3a0970u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12)));
label_3a0974:
    // 0x3a0974: 0x40f809  jalr        $v0
label_3a0978:
    if (ctx->pc == 0x3A0978u) {
        ctx->pc = 0x3A0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0974u;
        // 0x3a0978: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A097Cu;
        goto label_3a097c;
    }
    ctx->pc = 0x3A0974u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3A097Cu);
        ctx->pc = 0x3A0978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0974u;
        // 0x3a0978: 0xe42021  addu        $a0, $a3, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0974u, 0x3A097Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3A097Cu;
label_3a097c:
    // 0x3a097c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a097cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3a0980:
    // 0x3a0980: 0x3e00008  jr          $ra
label_3a0984:
    if (ctx->pc == 0x3A0984u) {
        ctx->pc = 0x3A0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0980u;
        // 0x3a0984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3A0988u;
        goto label_fallthrough_0x3a0980;
    }
    ctx->pc = 0x3A0980u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A0984u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A0980u;
        // 0x3a0984: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A0980u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3a0980:
    ctx->pc = 0x3A0988u;
}
