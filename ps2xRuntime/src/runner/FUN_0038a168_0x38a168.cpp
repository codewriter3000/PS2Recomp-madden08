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

// Function: FUN_0038a168
// Address: 0x38a168 - 0x38a198
void FUN_0038a168_0x38a168(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0038a168_0x38a168");
#endif

    switch (ctx->pc) {
        case 0x38a168u: goto label_38a168;
        case 0x38a16cu: goto label_38a16c;
        case 0x38a170u: goto label_38a170;
        case 0x38a174u: goto label_38a174;
        case 0x38a178u: goto label_38a178;
        case 0x38a17cu: goto label_38a17c;
        case 0x38a180u: goto label_38a180;
        case 0x38a184u: goto label_38a184;
        case 0x38a188u: goto label_38a188;
        case 0x38a18cu: goto label_38a18c;
        case 0x38a190u: goto label_38a190;
        case 0x38a194u: goto label_38a194;
        default: break;
    }

    ctx->pc = 0x38a168u;

label_38a168:
    // 0x38a168: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x38a168u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_38a16c:
    // 0x38a16c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x38a16cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_38a170:
    // 0x38a170: 0xc1171a0  jal         func_45C680
label_38a174:
    if (ctx->pc == 0x38A174u) {
        ctx->pc = 0x38A178u;
        goto label_38a178;
    }
    ctx->pc = 0x38A170u;
    SET_GPR_U32(ctx, 31, 0x38A178u);
    ctx->pc = 0x45C680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C680u, 0x38A170u, 0x38A178u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38A178u;
label_38a178:
    // 0x38a178: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x38a178u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_38a17c:
    // 0x38a17c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x38a17cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_38a180:
    // 0x38a180: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x38a180u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_38a184:
    // 0x38a184: 0xa0f809  jalr        $a1
label_38a188:
    if (ctx->pc == 0x38A188u) {
        ctx->pc = 0x38A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A184u;
        // 0x38a188: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A18Cu;
        goto label_38a18c;
    }
    ctx->pc = 0x38A184u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38A18Cu);
        ctx->pc = 0x38A188u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A184u;
        // 0x38a188: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A184u, 0x38A18Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38A18Cu;
label_38a18c:
    // 0x38a18c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x38a18cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38a190:
    // 0x38a190: 0x3e00008  jr          $ra
label_38a194:
    if (ctx->pc == 0x38A194u) {
        ctx->pc = 0x38A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A190u;
        // 0x38a194: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38A198u;
        goto label_fallthrough_0x38a190;
    }
    ctx->pc = 0x38A190u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x38A194u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38A190u;
        // 0x38a194: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38A190u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x38a190:
    ctx->pc = 0x38A198u;
}
