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

// Function: sub_0079F458
// Address: 0x79f458 - 0x79f480
void sub_0079F458_0x79f458(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0079F458_0x79f458");
#endif

    switch (ctx->pc) {
        case 0x79f458u: goto label_79f458;
        case 0x79f45cu: goto label_79f45c;
        case 0x79f460u: goto label_79f460;
        case 0x79f464u: goto label_79f464;
        case 0x79f468u: goto label_79f468;
        case 0x79f46cu: goto label_79f46c;
        case 0x79f470u: goto label_79f470;
        case 0x79f474u: goto label_79f474;
        case 0x79f478u: goto label_79f478;
        case 0x79f47cu: goto label_79f47c;
        default: break;
    }

    ctx->pc = 0x79f458u;

label_79f458:
    // 0x79f458: 0x3c030095  lui         $v1, 0x95
    ctx->pc = 0x79f458u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)149 << 16));
label_79f45c:
    // 0x79f45c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x79f45cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_79f460:
    // 0x79f460: 0x8c620a4c  lw          $v0, 0xA4C($v1)
    ctx->pc = 0x79f460u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 2636)));
label_79f464:
    // 0x79f464: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x79f464u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_79f468:
    // 0x79f468: 0x40f809  jalr        $v0
label_79f46c:
    if (ctx->pc == 0x79F46Cu) {
        ctx->pc = 0x79F470u;
        goto label_79f470;
    }
    ctx->pc = 0x79F468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x79F470u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F468u, 0x79F470u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x79F470u;
label_79f470:
    // 0x79f470: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x79f470u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_79f474:
    // 0x79f474: 0x3e00008  jr          $ra
label_79f478:
    if (ctx->pc == 0x79F478u) {
        ctx->pc = 0x79F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F474u;
        // 0x79f478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x79F47Cu;
        goto label_79f47c;
    }
    ctx->pc = 0x79F474u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x79F478u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x79F474u;
        // 0x79f478: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x79F474u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x79F47Cu;
label_79f47c:
    // 0x79f47c: 0x0  nop
    ctx->pc = 0x79f47cu;
    // NOP
}
