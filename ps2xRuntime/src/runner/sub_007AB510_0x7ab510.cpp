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

// Function: sub_007AB510
// Address: 0x7ab510 - 0x7ab548
void sub_007AB510_0x7ab510(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007AB510_0x7ab510");
#endif

    switch (ctx->pc) {
        case 0x7ab510u: goto label_7ab510;
        case 0x7ab514u: goto label_7ab514;
        case 0x7ab518u: goto label_7ab518;
        case 0x7ab51cu: goto label_7ab51c;
        case 0x7ab520u: goto label_7ab520;
        case 0x7ab524u: goto label_7ab524;
        case 0x7ab528u: goto label_7ab528;
        case 0x7ab52cu: goto label_7ab52c;
        case 0x7ab530u: goto label_7ab530;
        case 0x7ab534u: goto label_7ab534;
        case 0x7ab538u: goto label_7ab538;
        case 0x7ab53cu: goto label_7ab53c;
        case 0x7ab540u: goto label_7ab540;
        case 0x7ab544u: goto label_7ab544;
        default: break;
    }

    ctx->pc = 0x7ab510u;

label_7ab510:
    // 0x7ab510: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x7ab510u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_7ab514:
    // 0x7ab514: 0x8f831a28  lw          $v1, 0x1A28($gp)
    ctx->pc = 0x7ab514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6696)));
label_7ab518:
    // 0x7ab518: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_7ab51c:
    if (ctx->pc == 0x7AB51Cu) {
        ctx->pc = 0x7AB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB518u;
        // 0x7ab51c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AB520u;
        goto label_7ab520;
    }
    ctx->pc = 0x7AB518u;
    {
        const bool branch_taken_0x7ab518 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7AB51Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB518u;
        // 0x7ab51c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ab518) {
            ctx->pc = 0x7AB538u;
            goto label_7ab538;
        }
    }
    ctx->pc = 0x7AB520u;
label_7ab520:
    // 0x7ab520: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7ab520u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_7ab524:
    // 0x7ab524: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7ab524u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_7ab528:
    // 0x7ab528: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x7ab528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_7ab52c:
    // 0x7ab52c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x7ab52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_7ab530:
    // 0x7ab530: 0x60f809  jalr        $v1
label_7ab534:
    if (ctx->pc == 0x7AB534u) {
        ctx->pc = 0x7AB538u;
        goto label_7ab538;
    }
    ctx->pc = 0x7AB530u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x7AB538u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB530u, 0x7AB538u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x7AB538u;
label_7ab538:
    // 0x7ab538: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ab538u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_7ab53c:
    // 0x7ab53c: 0x3e00008  jr          $ra
label_7ab540:
    if (ctx->pc == 0x7AB540u) {
        ctx->pc = 0x7AB540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB53Cu;
        // 0x7ab540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x7AB544u;
        goto label_7ab544;
    }
    ctx->pc = 0x7AB53Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AB540u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AB53Cu;
        // 0x7ab540: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AB53Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AB544u;
label_7ab544:
    // 0x7ab544: 0x0  nop
    ctx->pc = 0x7ab544u;
    // NOP
}
