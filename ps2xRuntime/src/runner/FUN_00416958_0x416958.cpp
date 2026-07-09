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

// Function: FUN_00416958
// Address: 0x416958 - 0x416980
void FUN_00416958_0x416958(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00416958_0x416958");
#endif

    switch (ctx->pc) {
        case 0x416958u: goto label_416958;
        case 0x41695cu: goto label_41695c;
        case 0x416960u: goto label_416960;
        case 0x416964u: goto label_416964;
        case 0x416968u: goto label_416968;
        case 0x41696cu: goto label_41696c;
        case 0x416970u: goto label_416970;
        case 0x416974u: goto label_416974;
        case 0x416978u: goto label_416978;
        case 0x41697cu: goto label_41697c;
        default: break;
    }

    ctx->pc = 0x416958u;

label_416958:
    // 0x416958: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x416958u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_41695c:
    // 0x41695c: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x41695cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_416960:
    // 0x416960: 0x8c427d24  lw          $v0, 0x7D24($v0)
    ctx->pc = 0x416960u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 32036)));
label_416964:
    // 0x416964: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
label_416968:
    if (ctx->pc == 0x416968u) {
        ctx->pc = 0x416968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416964u;
        // 0x416968: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x41696Cu;
        goto label_41696c;
    }
    ctx->pc = 0x416964u;
    {
        const bool branch_taken_0x416964 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x416968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416964u;
        // 0x416968: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x416964) {
            ctx->pc = 0x416974u;
            goto label_416974;
        }
    }
    ctx->pc = 0x41696Cu;
label_41696c:
    // 0x41696c: 0x40f809  jalr        $v0
label_416970:
    if (ctx->pc == 0x416970u) {
        ctx->pc = 0x416974u;
        goto label_416974;
    }
    ctx->pc = 0x41696Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x416974u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41696Cu, 0x416974u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x416974u;
label_416974:
    // 0x416974: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x416974u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_416978:
    // 0x416978: 0x3e00008  jr          $ra
label_41697c:
    if (ctx->pc == 0x41697Cu) {
        ctx->pc = 0x41697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416978u;
        // 0x41697c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x416980u;
        goto label_fallthrough_0x416978;
    }
    ctx->pc = 0x416978u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41697Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x416978u;
        // 0x41697c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x416978u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x416978:
    ctx->pc = 0x416980u;
}
