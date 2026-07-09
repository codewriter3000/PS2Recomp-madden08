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

// Function: sub_0028E008
// Address: 0x28e008 - 0x28e098
void sub_0028E008_0x28e008(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028E008_0x28e008");
#endif

    switch (ctx->pc) {
        case 0x28e070u: goto label_28e070;
        case 0x28e088u: goto label_28e088;
        default: break;
    }

    ctx->pc = 0x28e008u;

    // 0x28e008: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x28e008u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x28e00c: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28e00cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28e010: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x28e010u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x28e014: 0x2c82001c  sltiu       $v0, $a0, 0x1C
    ctx->pc = 0x28e014u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)28) ? 1 : 0);
    // 0x28e018: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28E018u;
    {
        const bool branch_taken_0x28e018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E01Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E018u;
        // 0x28e01c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e018) {
            ctx->pc = 0x28E03Cu;
            goto label_28e03c;
        }
    }
    ctx->pc = 0x28E020u;
    // 0x28e020: 0x9783f8c0  lhu         $v1, -0x740($gp)
    ctx->pc = 0x28e020u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    // 0x28e024: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28e024u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28e028: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28E028u;
    {
        const bool branch_taken_0x28e028 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x28E02Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E028u;
        // 0x28e02c: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e028) {
            ctx->pc = 0x28E04Cu;
            goto label_28e04c;
        }
    }
    ctx->pc = 0x28E030u;
    // 0x28e030: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x28e030u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28e034: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x28E034u;
    {
        const bool branch_taken_0x28e034 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E034u;
        // 0x28e038: 0x24425c50  addiu       $v0, $v0, 0x5C50 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23632));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e034) {
            ctx->pc = 0x28E060u;
            goto label_28e060;
        }
    }
    ctx->pc = 0x28E03Cu;
label_28e03c:
    // 0x28e03c: 0x9783f8c0  lhu         $v1, -0x740($gp)
    ctx->pc = 0x28e03cu;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    // 0x28e040: 0x24020016  addiu       $v0, $zero, 0x16
    ctx->pc = 0x28e040u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28e044: 0x1462000d  bne         $v1, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x28E044u;
    {
        const bool branch_taken_0x28e044 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x28E048u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E044u;
        // 0x28e048: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e044) {
            ctx->pc = 0x28E07Cu;
            goto label_28e07c;
        }
    }
    ctx->pc = 0x28E04Cu;
label_28e04c:
    // 0x28e04c: 0x2c820003  sltiu       $v0, $a0, 0x3
    ctx->pc = 0x28e04cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x28e050: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x28E050u;
    {
        const bool branch_taken_0x28e050 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E050u;
        // 0x28e054: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e050) {
            ctx->pc = 0x28E078u;
            goto label_28e078;
        }
    }
    ctx->pc = 0x28E058u;
    // 0x28e058: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x28e058u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x28e05c: 0x24425cc0  addiu       $v0, $v0, 0x5CC0
    ctx->pc = 0x28e05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 23744));
label_28e060:
    // 0x28e060: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x28e060u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e064: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x28e064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x28e068: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x28E068u;
    SET_GPR_U32(ctx, 31, 0x28E070u);
    ctx->pc = 0x28E06Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E068u;
    // 0x28e06c: 0x8c650000  lw          $a1, 0x0($v1) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x28E068u, 0x28E070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E070u;
label_28e070:
    // 0x28e070: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x28E070u;
    {
        const bool branch_taken_0x28e070 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x28E074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E070u;
        // 0x28e074: 0xdfbf0000  ld          $ra, 0x0($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28e070) {
            ctx->pc = 0x28E08Cu;
            goto label_28e08c;
        }
    }
    ctx->pc = 0x28E078u;
label_28e078:
    // 0x28e078: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x28e078u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_28e07c:
    // 0x28e07c: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x28e07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28e080: 0xc1eb8e2  jal         func_7AE388
    ctx->pc = 0x28E080u;
    SET_GPR_U32(ctx, 31, 0x28E088u);
    ctx->pc = 0x28E084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28E080u;
    // 0x28e084: 0x24a5d070  addiu       $a1, $a1, -0x2F90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294955120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE388u, 0x28E080u, 0x28E088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28E088u;
label_28e088:
    // 0x28e088: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28e088u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_28e08c:
    // 0x28e08c: 0x3e00008  jr          $ra
    ctx->pc = 0x28E08Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28E090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28E08Cu;
        // 0x28e090: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28E08Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28E094u;
    // 0x28e094: 0x0  nop
    ctx->pc = 0x28e094u;
    // NOP
}
