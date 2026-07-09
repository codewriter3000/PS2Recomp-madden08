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

// Function: sub_006F5010
// Address: 0x6f5010 - 0x6f5088
void sub_006F5010_0x6f5010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006F5010_0x6f5010");
#endif

    switch (ctx->pc) {
        case 0x6f502cu: goto label_6f502c;
        case 0x6f5058u: goto label_6f5058;
        case 0x6f5070u: goto label_6f5070;
        default: break;
    }

    ctx->pc = 0x6f5010u;

    // 0x6f5010: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6f5010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6f5014: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6f5014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6f5018: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6f5018u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f501c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6f501cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6f5020: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x6f5020u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x6f5024: 0xc1bd392  jal         func_6F4E48
    ctx->pc = 0x6F5024u;
    SET_GPR_U32(ctx, 31, 0x6F502Cu);
    ctx->pc = 0x6F5028u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5024u;
    // 0x6f5028: 0x30a400ff  andi        $a0, $a1, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F4E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4E48u, 0x6F5024u, 0x6F502Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F502Cu;
label_6f502c:
    // 0x6f502c: 0x9782c73a  lhu         $v0, -0x38C6($gp)
    ctx->pc = 0x6f502cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294952762)));
    // 0x6f5030: 0x202102a  slt         $v0, $s0, $v0
    ctx->pc = 0x6f5030u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x6f5034: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x6F5034u;
    {
        const bool branch_taken_0x6f5034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6F5038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F5034u;
        // 0x6f5038: 0x3c060087  lui         $a2, 0x87 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)135 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6f5034) {
            ctx->pc = 0x6F5060u;
            goto label_6f5060;
        }
    }
    ctx->pc = 0x6F503Cu;
    // 0x6f503c: 0x3c05008f  lui         $a1, 0x8F
    ctx->pc = 0x6f503cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)143 << 16));
    // 0x6f5040: 0x24c6d810  addiu       $a2, $a2, -0x27F0
    ctx->pc = 0x6f5040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957072));
    // 0x6f5044: 0x24a51c28  addiu       $a1, $a1, 0x1C28
    ctx->pc = 0x6f5044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7208));
    // 0x6f5048: 0xa4d00004  sh          $s0, 0x4($a2)
    ctx->pc = 0x6f5048u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 16));
    // 0x6f504c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6f504cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6f5050: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6F5050u;
    SET_GPR_U32(ctx, 31, 0x6F5058u);
    ctx->pc = 0x6F5054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6F5050u;
    // 0x6f5054: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6F5050u, 0x6F5058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5058u;
label_6f5058:
    // 0x6f5058: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x6F5058u;
    {
        const bool branch_taken_0x6f5058 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x6f5058) {
            ctx->pc = 0x6F5068u;
            goto label_6f5068;
        }
    }
    ctx->pc = 0x6F5060u;
label_6f5060:
    // 0x6f5060: 0x2402003d  addiu       $v0, $zero, 0x3D
    ctx->pc = 0x6f5060u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 61));
    // 0x6f5064: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x6f5064u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_6f5068:
    // 0x6f5068: 0xc1bd37c  jal         func_6F4DF0
    ctx->pc = 0x6F5068u;
    SET_GPR_U32(ctx, 31, 0x6F5070u);
    ctx->pc = 0x6F4DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F4DF0u, 0x6F5068u, 0x6F5070u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6F5070u;
label_6f5070:
    // 0x6f5070: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x6f5070u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6f5074: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6f5074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6f5078: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x6f5078u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6f507c: 0x3e00008  jr          $ra
    ctx->pc = 0x6F507Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6F5080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6F507Cu;
        // 0x6f5080: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6F507Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6F5084u;
    // 0x6f5084: 0x0  nop
    ctx->pc = 0x6f5084u;
    // NOP
}
