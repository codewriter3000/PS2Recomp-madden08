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

// Function: FUN_003c3ff0
// Address: 0x3c3ff0 - 0x3c4044
void FUN_003c3ff0_0x3c3ff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003c3ff0_0x3c3ff0");
#endif

    switch (ctx->pc) {
        case 0x3c3ff0u: goto label_3c3ff0;
        case 0x3c3ff4u: goto label_3c3ff4;
        case 0x3c3ff8u: goto label_3c3ff8;
        case 0x3c3ffcu: goto label_3c3ffc;
        case 0x3c4000u: goto label_3c4000;
        case 0x3c4004u: goto label_3c4004;
        case 0x3c4008u: goto label_3c4008;
        case 0x3c400cu: goto label_3c400c;
        case 0x3c4010u: goto label_3c4010;
        case 0x3c4014u: goto label_3c4014;
        case 0x3c4018u: goto label_3c4018;
        case 0x3c401cu: goto label_3c401c;
        case 0x3c4020u: goto label_3c4020;
        case 0x3c4024u: goto label_3c4024;
        case 0x3c4028u: goto label_3c4028;
        case 0x3c402cu: goto label_3c402c;
        case 0x3c4030u: goto label_3c4030;
        case 0x3c4034u: goto label_3c4034;
        case 0x3c4038u: goto label_3c4038;
        case 0x3c403cu: goto label_3c403c;
        case 0x3c4040u: goto label_3c4040;
        default: break;
    }

    ctx->pc = 0x3c3ff0u;

label_3c3ff0:
    // 0x3c3ff0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3c3ff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3c3ff4:
    // 0x3c3ff4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3c3ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3c3ff8:
    // 0x3c3ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3c3ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3c3ffc:
    // 0x3c3ffc: 0x8c85008c  lw          $a1, 0x8C($a0)
    ctx->pc = 0x3c3ffcu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 140)));
label_3c4000:
    // 0x3c4000: 0x8ca30000  lw          $v1, 0x0($a1)
    ctx->pc = 0x3c4000u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
label_3c4004:
    // 0x3c4004: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x3c4004u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_3c4008:
    // 0x3c4008: 0x8c62001c  lw          $v0, 0x1C($v1)
    ctx->pc = 0x3c4008u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_3c400c:
    // 0x3c400c: 0x40f809  jalr        $v0
label_3c4010:
    if (ctx->pc == 0x3C4010u) {
        ctx->pc = 0x3C4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C400Cu;
        // 0x3c4010: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4014u;
        goto label_3c4014;
    }
    ctx->pc = 0x3C400Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3C4014u);
        ctx->pc = 0x3C4010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C400Cu;
        // 0x3c4010: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C400Cu, 0x3C4014u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3C4014u;
label_3c4014:
    // 0x3c4014: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3c4014u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3c4018:
    // 0x3c4018: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4018u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c401c:
    // 0x3c401c: 0xc0ccd96  jal         func_333658
label_3c4020:
    if (ctx->pc == 0x3C4020u) {
        ctx->pc = 0x3C4020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C401Cu;
        // 0x3c4020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4024u;
        goto label_3c4024;
    }
    ctx->pc = 0x3C401Cu;
    SET_GPR_U32(ctx, 31, 0x3C4024u);
    ctx->pc = 0x3C4020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C401Cu;
    // 0x3c4020: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333658u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333658u, 0x3C401Cu, 0x3C4024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4024u;
label_3c4024:
    // 0x3c4024: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3c4024u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_3c4028:
    // 0x3c4028: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3c4028u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_3c402c:
    // 0x3c402c: 0xc0ccd9e  jal         func_333678
label_3c4030:
    if (ctx->pc == 0x3C4030u) {
        ctx->pc = 0x3C4030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C402Cu;
        // 0x3c4030: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4034u;
        goto label_3c4034;
    }
    ctx->pc = 0x3C402Cu;
    SET_GPR_U32(ctx, 31, 0x3C4034u);
    ctx->pc = 0x3C4030u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3C402Cu;
    // 0x3c4030: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x333678u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x333678u, 0x3C402Cu, 0x3C4034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3C4034u;
label_3c4034:
    // 0x3c4034: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3c4034u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3c4038:
    // 0x3c4038: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3c4038u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3c403c:
    // 0x3c403c: 0x3e00008  jr          $ra
label_3c4040:
    if (ctx->pc == 0x3C4040u) {
        ctx->pc = 0x3C4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C403Cu;
        // 0x3c4040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3C4044u;
        goto label_fallthrough_0x3c403c;
    }
    ctx->pc = 0x3C403Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3C4040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3C403Cu;
        // 0x3c4040: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3C403Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3c403c:
    ctx->pc = 0x3C4044u;
}
