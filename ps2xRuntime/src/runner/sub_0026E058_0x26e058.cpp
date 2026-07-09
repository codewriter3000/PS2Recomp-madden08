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

// Function: sub_0026E058
// Address: 0x26e058 - 0x26e0e0
void sub_0026E058_0x26e058(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0026E058_0x26e058");
#endif

    switch (ctx->pc) {
        case 0x26e080u: goto label_26e080;
        case 0x26e0c0u: goto label_26e0c0;
        default: break;
    }

    ctx->pc = 0x26e058u;

    // 0x26e058: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x26e058u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x26e05c: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x26e05cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x26e060: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26e060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26e064: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26e064u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e068: 0x24a5d0b0  addiu       $a1, $a1, -0x2F50
    ctx->pc = 0x26e068u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955184));
    // 0x26e06c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26e06cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e070: 0x37a70004  ori         $a3, $sp, 0x4
    ctx->pc = 0x26e070u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x26e074: 0x2789eea4  addiu       $t1, $gp, -0x115C
    ctx->pc = 0x26e074u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 28), 4294962852));
    // 0x26e078: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26E078u;
    SET_GPR_U32(ctx, 31, 0x26E080u);
    ctx->pc = 0x26E07Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26E078u;
    // 0x26e07c: 0x37a80008  ori         $t0, $sp, 0x8 (Delay Slot)
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26E078u, 0x26E080u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E080u;
label_26e080:
    // 0x26e080: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x26e080u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26e084: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x26e084u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x26e088: 0x38630009  xori        $v1, $v1, 0x9
    ctx->pc = 0x26e088u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)9);
    // 0x26e08c: 0x2c630001  sltiu       $v1, $v1, 0x1
    ctx->pc = 0x26e08cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x26e090: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x26E090u;
    {
        const bool branch_taken_0x26e090 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x26E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E090u;
        // 0x26e094: 0xa383eea8  sb          $v1, -0x1158($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294962856), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e090) {
            ctx->pc = 0x26E0A4u;
            goto label_26e0a4;
        }
    }
    ctx->pc = 0x26E098u;
    // 0x26e098: 0x8f82eea4  lw          $v0, -0x115C($gp)
    ctx->pc = 0x26e098u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962852)));
    // 0x26e09c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x26E09Cu;
    {
        const bool branch_taken_0x26e09c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x26E0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E09Cu;
        // 0x26e0a0: 0x8fa30004  lw          $v1, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e09c) {
            ctx->pc = 0x26E0ACu;
            goto label_26e0ac;
        }
    }
    ctx->pc = 0x26E0A4u;
label_26e0a4:
    // 0x26e0a4: 0x8f82eea4  lw          $v0, -0x115C($gp)
    ctx->pc = 0x26e0a4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962852)));
    // 0x26e0a8: 0x8fa30008  lw          $v1, 0x8($sp)
    ctx->pc = 0x26e0a8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
label_26e0ac:
    // 0x26e0ac: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x26e0acu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x26e0b0: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x26E0B0u;
    {
        const bool branch_taken_0x26e0b0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x26e0b0) {
            ctx->pc = 0x26E0B4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x26E0B0u;
            // 0x26e0b4: 0xaf83eea4  sw          $v1, -0x115C($gp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 28), 4294962852), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x26E0B8u;
            goto label_26e0b8;
        }
    }
    ctx->pc = 0x26E0B8u;
label_26e0b8:
    // 0x26e0b8: 0xc19463a  jal         func_6518E8
    ctx->pc = 0x26E0B8u;
    SET_GPR_U32(ctx, 31, 0x26E0C0u);
    ctx->pc = 0x6518E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6518E8u, 0x26E0B8u, 0x26E0C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26E0C0u;
label_26e0c0:
    // 0x26e0c0: 0x8f83eea4  lw          $v1, -0x115C($gp)
    ctx->pc = 0x26e0c0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962852)));
    // 0x26e0c4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26e0c4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26e0c8: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x26e0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x26e0cc: 0xaf82eeac  sw          $v0, -0x1154($gp)
    ctx->pc = 0x26e0ccu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962860), GPR_U32(ctx, 2));
    // 0x26e0d0: 0xaf83eea0  sw          $v1, -0x1160($gp)
    ctx->pc = 0x26e0d0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962848), GPR_U32(ctx, 3));
    // 0x26e0d4: 0x3e00008  jr          $ra
    ctx->pc = 0x26E0D4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E0D4u;
        // 0x26e0d8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26E0D4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26E0DCu;
    // 0x26e0dc: 0x0  nop
    ctx->pc = 0x26e0dcu;
    // NOP
}
