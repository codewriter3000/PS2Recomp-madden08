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

// Function: FUN_00573040
// Address: 0x573040 - 0x573090
void FUN_00573040_0x573040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00573040_0x573040");
#endif

    switch (ctx->pc) {
        case 0x573040u: goto label_573040;
        case 0x573044u: goto label_573044;
        case 0x573048u: goto label_573048;
        case 0x57304cu: goto label_57304c;
        case 0x573050u: goto label_573050;
        case 0x573054u: goto label_573054;
        case 0x573058u: goto label_573058;
        case 0x57305cu: goto label_57305c;
        case 0x573060u: goto label_573060;
        case 0x573064u: goto label_573064;
        case 0x573068u: goto label_573068;
        case 0x57306cu: goto label_57306c;
        case 0x573070u: goto label_573070;
        case 0x573074u: goto label_573074;
        case 0x573078u: goto label_573078;
        case 0x57307cu: goto label_57307c;
        case 0x573080u: goto label_573080;
        case 0x573084u: goto label_573084;
        case 0x573088u: goto label_573088;
        case 0x57308cu: goto label_57308c;
        default: break;
    }

    ctx->pc = 0x573040u;

label_573040:
    // 0x573040: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x573040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_573044:
    // 0x573044: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x573044u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_573048:
    // 0x573048: 0x90820101  lbu         $v0, 0x101($a0)
    ctx->pc = 0x573048u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 257)));
label_57304c:
    // 0x57304c: 0x90830100  lbu         $v1, 0x100($a0)
    ctx->pc = 0x57304cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 256)));
label_573050:
    // 0x573050: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x573050u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
label_573054:
    // 0x573054: 0x5040000b  beql        $v0, $zero, . + 4 + (0xB << 2)
label_573058:
    if (ctx->pc == 0x573058u) {
        ctx->pc = 0x573058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573054u;
        // 0x573058: 0xa0800100  sb          $zero, 0x100($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 256), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x57305Cu;
        goto label_57305c;
    }
    ctx->pc = 0x573054u;
    {
        const bool branch_taken_0x573054 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x573054) {
            ctx->pc = 0x573058u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x573054u;
            // 0x573058: 0xa0800100  sb          $zero, 0x100($a0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 4), 256), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x573084u;
            goto label_573084;
        }
    }
    ctx->pc = 0x57305Cu;
label_57305c:
    // 0x57305c: 0x90820101  lbu         $v0, 0x101($a0)
    ctx->pc = 0x57305cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 257)));
label_573060:
    // 0x573060: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x573060u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
label_573064:
    // 0x573064: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x573064u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
label_573068:
    // 0x573068: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x573068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
label_57306c:
    // 0x57306c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
label_573070:
    if (ctx->pc == 0x573070u) {
        ctx->pc = 0x573070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57306Cu;
        // 0x573070: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x573074u;
        goto label_573074;
    }
    ctx->pc = 0x57306Cu;
    {
        const bool branch_taken_0x57306c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x573070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57306Cu;
        // 0x573070: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57306c) {
            ctx->pc = 0x573088u;
            goto label_573088;
        }
    }
    ctx->pc = 0x573074u;
label_573074:
    // 0x573074: 0x40f809  jalr        $v0
label_573078:
    if (ctx->pc == 0x573078u) {
        ctx->pc = 0x573078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573074u;
        // 0x573078: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x57307Cu;
        goto label_57307c;
    }
    ctx->pc = 0x573074u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x57307Cu);
        ctx->pc = 0x573078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573074u;
        // 0x573078: 0x24840010  addiu       $a0, $a0, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573074u, 0x57307Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x57307Cu;
label_57307c:
    // 0x57307c: 0x10000002  b           . + 4 + (0x2 << 2)
label_573080:
    if (ctx->pc == 0x573080u) {
        ctx->pc = 0x573080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57307Cu;
        // 0x573080: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x573084u;
        goto label_573084;
    }
    ctx->pc = 0x57307Cu;
    {
        const bool branch_taken_0x57307c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x573080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x57307Cu;
        // 0x573080: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x57307c) {
            ctx->pc = 0x573088u;
            goto label_573088;
        }
    }
    ctx->pc = 0x573084u;
label_573084:
    // 0x573084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x573084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_573088:
    // 0x573088: 0x3e00008  jr          $ra
label_57308c:
    if (ctx->pc == 0x57308Cu) {
        ctx->pc = 0x57308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573088u;
        // 0x57308c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x573090u;
        goto label_fallthrough_0x573088;
    }
    ctx->pc = 0x573088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x57308Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x573088u;
        // 0x57308c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x573088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x573088:
    ctx->pc = 0x573090u;
}
