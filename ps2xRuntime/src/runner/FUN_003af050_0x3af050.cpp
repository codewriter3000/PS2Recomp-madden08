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

// Function: FUN_003af050
// Address: 0x3af050 - 0x3af0b4
void FUN_003af050_0x3af050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003af050_0x3af050");
#endif

    switch (ctx->pc) {
        case 0x3af050u: goto label_3af050;
        case 0x3af054u: goto label_3af054;
        case 0x3af058u: goto label_3af058;
        case 0x3af05cu: goto label_3af05c;
        case 0x3af060u: goto label_3af060;
        case 0x3af064u: goto label_3af064;
        case 0x3af068u: goto label_3af068;
        case 0x3af06cu: goto label_3af06c;
        case 0x3af070u: goto label_3af070;
        case 0x3af074u: goto label_3af074;
        case 0x3af078u: goto label_3af078;
        case 0x3af07cu: goto label_3af07c;
        case 0x3af080u: goto label_3af080;
        case 0x3af084u: goto label_3af084;
        case 0x3af088u: goto label_3af088;
        case 0x3af08cu: goto label_3af08c;
        case 0x3af090u: goto label_3af090;
        case 0x3af094u: goto label_3af094;
        case 0x3af098u: goto label_3af098;
        case 0x3af09cu: goto label_3af09c;
        case 0x3af0a0u: goto label_3af0a0;
        case 0x3af0a4u: goto label_3af0a4;
        case 0x3af0a8u: goto label_3af0a8;
        case 0x3af0acu: goto label_3af0ac;
        case 0x3af0b0u: goto label_3af0b0;
        default: break;
    }

    ctx->pc = 0x3af050u;

label_3af050:
    // 0x3af050: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3af050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3af054:
    // 0x3af054: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3af054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3af058:
    // 0x3af058: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3af058u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3af05c:
    // 0x3af05c: 0x10c00007  beqz        $a2, . + 4 + (0x7 << 2)
label_3af060:
    if (ctx->pc == 0x3AF060u) {
        ctx->pc = 0x3AF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF05Cu;
        // 0x3af060: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF064u;
        goto label_3af064;
    }
    ctx->pc = 0x3AF05Cu;
    {
        const bool branch_taken_0x3af05c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF05Cu;
        // 0x3af060: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af05c) {
            ctx->pc = 0x3AF07Cu;
            goto label_3af07c;
        }
    }
    ctx->pc = 0x3AF064u;
label_3af064:
    // 0x3af064: 0x3c027469  lui         $v0, 0x7469
    ctx->pc = 0x3af064u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)29801 << 16));
label_3af068:
    // 0x3af068: 0x34426d65  ori         $v0, $v0, 0x6D65
    ctx->pc = 0x3af068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)28005);
label_3af06c:
    // 0x3af06c: 0x10c20006  beq         $a2, $v0, . + 4 + (0x6 << 2)
label_3af070:
    if (ctx->pc == 0x3AF070u) {
        ctx->pc = 0x3AF070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF06Cu;
        // 0x3af070: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF074u;
        goto label_3af074;
    }
    ctx->pc = 0x3AF06Cu;
    {
        const bool branch_taken_0x3af06c = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x3AF070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF06Cu;
        // 0x3af070: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af06c) {
            ctx->pc = 0x3AF088u;
            goto label_3af088;
        }
    }
    ctx->pc = 0x3AF074u;
label_3af074:
    // 0x3af074: 0x10000005  b           . + 4 + (0x5 << 2)
label_3af078:
    if (ctx->pc == 0x3AF078u) {
        ctx->pc = 0x3AF078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF074u;
        // 0x3af078: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF07Cu;
        goto label_3af07c;
    }
    ctx->pc = 0x3AF074u;
    {
        const bool branch_taken_0x3af074 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF074u;
        // 0x3af078: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af074) {
            ctx->pc = 0x3AF08Cu;
            goto label_3af08c;
        }
    }
    ctx->pc = 0x3AF07Cu;
label_3af07c:
    // 0x3af07c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x3af07cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_3af080:
    // 0x3af080: 0x10000008  b           . + 4 + (0x8 << 2)
label_3af084:
    if (ctx->pc == 0x3AF084u) {
        ctx->pc = 0x3AF084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF080u;
        // 0x3af084: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF088u;
        goto label_3af088;
    }
    ctx->pc = 0x3AF080u;
    {
        const bool branch_taken_0x3af080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x3AF084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF080u;
        // 0x3af084: 0xae02001c  sw          $v0, 0x1C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3af080) {
            ctx->pc = 0x3AF0A4u;
            goto label_3af0a4;
        }
    }
    ctx->pc = 0x3AF088u;
label_3af088:
    // 0x3af088: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x3af088u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
label_3af08c:
    // 0x3af08c: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x3af08cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3af090:
    // 0x3af090: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x3af090u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_3af094:
    // 0x3af094: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x3af094u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_3af098:
    // 0x3af098: 0x60f809  jalr        $v1
label_3af09c:
    if (ctx->pc == 0x3AF09Cu) {
        ctx->pc = 0x3AF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF098u;
        // 0x3af09c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF0A0u;
        goto label_3af0a0;
    }
    ctx->pc = 0x3AF098u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x3AF0A0u);
        ctx->pc = 0x3AF09Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF098u;
        // 0x3af09c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF098u, 0x3AF0A0u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3AF0A0u;
label_3af0a0:
    // 0x3af0a0: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x3af0a0u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_3af0a4:
    // 0x3af0a4: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3af0a4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3af0a8:
    // 0x3af0a8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3af0a8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3af0ac:
    // 0x3af0ac: 0x3e00008  jr          $ra
label_3af0b0:
    if (ctx->pc == 0x3AF0B0u) {
        ctx->pc = 0x3AF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0ACu;
        // 0x3af0b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3AF0B4u;
        goto label_fallthrough_0x3af0ac;
    }
    ctx->pc = 0x3AF0ACu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3AF0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3AF0ACu;
        // 0x3af0b0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3AF0ACu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3af0ac:
    ctx->pc = 0x3AF0B4u;
}
