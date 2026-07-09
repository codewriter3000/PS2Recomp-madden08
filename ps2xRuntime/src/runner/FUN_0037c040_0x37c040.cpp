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

// Function: FUN_0037c040
// Address: 0x37c040 - 0x37c0b4
void FUN_0037c040_0x37c040(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037c040_0x37c040");
#endif

    switch (ctx->pc) {
        case 0x37c074u: goto label_37c074;
        case 0x37c080u: goto label_37c080;
        case 0x37c08cu: goto label_37c08c;
        case 0x37c0a0u: goto label_37c0a0;
        default: break;
    }

    ctx->pc = 0x37c040u;

    // 0x37c040: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37c040u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37c044: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37c044u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37c048: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37c048u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37c04c: 0x2442a860  addiu       $v0, $v0, -0x57A0
    ctx->pc = 0x37c04cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294944864));
    // 0x37c050: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37c050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37c054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x37c054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37c058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37c05c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x37c05cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x37c060: 0x8e04001c  lw          $a0, 0x1C($s0)
    ctx->pc = 0x37c060u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x37c064: 0x10800003  beqz        $a0, . + 4 + (0x3 << 2)
    ctx->pc = 0x37C064u;
    {
        const bool branch_taken_0x37c064 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x37C068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C064u;
        // 0x37c068: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37c064) {
            ctx->pc = 0x37C074u;
            goto label_37c074;
        }
    }
    ctx->pc = 0x37C06Cu;
    // 0x37c06c: 0xc115d3c  jal         func_4574F0
    ctx->pc = 0x37C06Cu;
    SET_GPR_U32(ctx, 31, 0x37C074u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x37C06Cu, 0x37C074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C074u;
label_37c074:
    // 0x37c074: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x37c074u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x37c078: 0xc117b14  jal         func_45EC50
    ctx->pc = 0x37C078u;
    SET_GPR_U32(ctx, 31, 0x37C080u);
    ctx->pc = 0x37C07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C078u;
    // 0x37c07c: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45EC50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45EC50u, 0x37C078u, 0x37C080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C080u;
label_37c080:
    // 0x37c080: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x37c080u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37c084: 0xc0dd91c  jal         func_376470
    ctx->pc = 0x37C084u;
    SET_GPR_U32(ctx, 31, 0x37C08Cu);
    ctx->pc = 0x37C088u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C084u;
    // 0x37c088: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x376470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x376470u, 0x37C084u, 0x37C08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C08Cu;
label_37c08c:
    // 0x37c08c: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x37c08cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
    // 0x37c090: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x37C090u;
    {
        const bool branch_taken_0x37c090 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x37c090) {
            ctx->pc = 0x37C094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x37C090u;
            // 0x37c094: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x37C0A4u;
            goto label_37c0a4;
        }
    }
    ctx->pc = 0x37C098u;
    // 0x37c098: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37C098u;
    SET_GPR_U32(ctx, 31, 0x37C0A0u);
    ctx->pc = 0x37C09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37C098u;
    // 0x37c09c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37C098u, 0x37C0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37C0A0u;
label_37c0a0:
    // 0x37c0a0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37c0a0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37c0a4:
    // 0x37c0a4: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37c0a4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37c0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37c0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37c0ac: 0x3e00008  jr          $ra
    ctx->pc = 0x37C0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37C0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37C0ACu;
        // 0x37c0b0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37C0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37C0B4u;
}
