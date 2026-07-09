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

// Function: FUN_00365d00
// Address: 0x365d00 - 0x365d50
void FUN_00365d00_0x365d00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00365d00_0x365d00");
#endif

    switch (ctx->pc) {
        case 0x365d00u: goto label_365d00;
        case 0x365d04u: goto label_365d04;
        case 0x365d08u: goto label_365d08;
        case 0x365d0cu: goto label_365d0c;
        case 0x365d10u: goto label_365d10;
        case 0x365d14u: goto label_365d14;
        case 0x365d18u: goto label_365d18;
        case 0x365d1cu: goto label_365d1c;
        case 0x365d20u: goto label_365d20;
        case 0x365d24u: goto label_365d24;
        case 0x365d28u: goto label_365d28;
        case 0x365d2cu: goto label_365d2c;
        case 0x365d30u: goto label_365d30;
        case 0x365d34u: goto label_365d34;
        case 0x365d38u: goto label_365d38;
        case 0x365d3cu: goto label_365d3c;
        case 0x365d40u: goto label_365d40;
        case 0x365d44u: goto label_365d44;
        case 0x365d48u: goto label_365d48;
        case 0x365d4cu: goto label_365d4c;
        default: break;
    }

    ctx->pc = 0x365d00u;

label_365d00:
    // 0x365d00: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x365d00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_365d04:
    // 0x365d04: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x365d04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_365d08:
    // 0x365d08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x365d08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_365d0c:
    // 0x365d0c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x365d0cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_365d10:
    // 0x365d10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x365d10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_365d14:
    // 0x365d14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x365d14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_365d18:
    // 0x365d18: 0x8e230004  lw          $v1, 0x4($s1)
    ctx->pc = 0x365d18u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 4)));
label_365d1c:
    // 0x365d1c: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x365d1cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_365d20:
    // 0x365d20: 0x8c62003c  lw          $v0, 0x3C($v1)
    ctx->pc = 0x365d20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_365d24:
    // 0x365d24: 0x40f809  jalr        $v0
label_365d28:
    if (ctx->pc == 0x365D28u) {
        ctx->pc = 0x365D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365D24u;
        // 0x365d28: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365D2Cu;
        goto label_365d2c;
    }
    ctx->pc = 0x365D24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x365D2Cu);
        ctx->pc = 0x365D28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365D24u;
        // 0x365d28: 0x2242021  addu        $a0, $s1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365D24u, 0x365D2Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x365D2Cu;
label_365d2c:
    // 0x365d2c: 0x240300d8  addiu       $v1, $zero, 0xD8
    ctx->pc = 0x365d2cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 216));
label_365d30:
    // 0x365d30: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x365d30u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_365d34:
    // 0x365d34: 0x2031018  mult        $v0, $s0, $v1
    ctx->pc = 0x365d34u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_365d38:
    // 0x365d38: 0x518021  addu        $s0, $v0, $s1
    ctx->pc = 0x365d38u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 17)));
label_365d3c:
    // 0x365d3c: 0x26020238  addiu       $v0, $s0, 0x238
    ctx->pc = 0x365d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 568));
label_365d40:
    // 0x365d40: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x365d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_365d44:
    // 0x365d44: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x365d44u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_365d48:
    // 0x365d48: 0x3e00008  jr          $ra
label_365d4c:
    if (ctx->pc == 0x365D4Cu) {
        ctx->pc = 0x365D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365D48u;
        // 0x365d4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x365D50u;
        goto label_fallthrough_0x365d48;
    }
    ctx->pc = 0x365D48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x365D4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x365D48u;
        // 0x365d4c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x365D48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x365d48:
    ctx->pc = 0x365D50u;
}
