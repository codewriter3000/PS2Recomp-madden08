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

// Function: FUN_007a5478
// Address: 0x7a5478 - 0x7a54a0
void FUN_007a5478_0x7a5478(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a5478_0x7a5478");
#endif

    switch (ctx->pc) {
        case 0x7a5478u: goto label_7a5478;
        case 0x7a547cu: goto label_7a547c;
        case 0x7a5480u: goto label_7a5480;
        case 0x7a5484u: goto label_7a5484;
        case 0x7a5488u: goto label_7a5488;
        case 0x7a548cu: goto label_7a548c;
        case 0x7a5490u: goto label_7a5490;
        case 0x7a5494u: goto label_7a5494;
        case 0x7a5498u: goto label_7a5498;
        case 0x7a549cu: goto label_7a549c;
        default: break;
    }

    ctx->pc = 0x7a5478u;

label_7a5478:
    // 0x7a5478: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7a5478u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7a547c:
    // 0x7a547c: 0x3085ffff  andi        $a1, $a0, 0xFFFF
    ctx->pc = 0x7a547cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
label_7a5480:
    // 0x7a5480: 0x8f821a08  lw          $v0, 0x1A08($gp)
    ctx->pc = 0x7a5480u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6664)));
label_7a5484:
    // 0x7a5484: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x7a5484u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_7a5488:
    // 0x7a5488: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a5488u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_7a548c:
    // 0x7a548c: 0x40f809  jalr        $v0
label_7a5490:
    if (ctx->pc == 0x7A5490u) {
        ctx->pc = 0x7A5490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A548Cu;
        // 0x7a5490: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A5494u;
        goto label_7a5494;
    }
    ctx->pc = 0x7A548Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x7A5494u);
        ctx->pc = 0x7A5490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A548Cu;
        // 0x7a5490: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A548Cu, 0x7A5494u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7A5494u;
label_7a5494:
    // 0x7a5494: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a5494u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7a5498:
    // 0x7a5498: 0x3e00008  jr          $ra
label_7a549c:
    if (ctx->pc == 0x7A549Cu) {
        ctx->pc = 0x7A549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5498u;
        // 0x7a549c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7A54A0u;
        goto label_fallthrough_0x7a5498;
    }
    ctx->pc = 0x7A5498u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A549Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A5498u;
        // 0x7a549c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A5498u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x7a5498:
    ctx->pc = 0x7A54A0u;
}
