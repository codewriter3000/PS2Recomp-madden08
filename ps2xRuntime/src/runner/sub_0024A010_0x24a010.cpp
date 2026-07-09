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

// Function: sub_0024A010
// Address: 0x24a010 - 0x24a088
void sub_0024A010_0x24a010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0024A010_0x24a010");
#endif

    switch (ctx->pc) {
        case 0x24a03cu: goto label_24a03c;
        case 0x24a05cu: goto label_24a05c;
        default: break;
    }

    ctx->pc = 0x24a010u;

    // 0x24a010: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24a010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24a014: 0x8f82e4b0  lw          $v0, -0x1B50($gp)
    ctx->pc = 0x24a014u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960304)));
    // 0x24a018: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24a018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24a01c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24a01cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24a020: 0x4400013  bltz        $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x24A020u;
    {
        const bool branch_taken_0x24a020 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x24A024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A020u;
        // 0x24a024: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a020) {
            ctx->pc = 0x24A070u;
            goto label_24a070;
        }
    }
    ctx->pc = 0x24A028u;
    // 0x24a028: 0x8f82e4b8  lw          $v0, -0x1B48($gp)
    ctx->pc = 0x24a028u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960312)));
    // 0x24a02c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x24A02Cu;
    {
        const bool branch_taken_0x24a02c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24A030u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A02Cu;
        // 0x24a030: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a02c) {
            ctx->pc = 0x24A06Cu;
            goto label_24a06c;
        }
    }
    ctx->pc = 0x24A034u;
    // 0x24a034: 0xc1b0572  jal         func_6C15C8
    ctx->pc = 0x24A034u;
    SET_GPR_U32(ctx, 31, 0x24A03Cu);
    ctx->pc = 0x6C15C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C15C8u, 0x24A034u, 0x24A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A03Cu;
label_24a03c:
    // 0x24a03c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24A03Cu;
    {
        const bool branch_taken_0x24a03c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A03Cu;
        // 0x24a040: 0x8f83e4b0  lw          $v1, -0x1B50($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a03c) {
            ctx->pc = 0x24A050u;
            goto label_24a050;
        }
    }
    ctx->pc = 0x24A044u;
    // 0x24a044: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24a044u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a048: 0x1062000a  beq         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x24A048u;
    {
        const bool branch_taken_0x24a048 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x24A04Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A048u;
        // 0x24a04c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a048) {
            ctx->pc = 0x24A074u;
            goto label_24a074;
        }
    }
    ctx->pc = 0x24A050u;
label_24a050:
    // 0x24a050: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x24a050u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24a054: 0xc0927b8  jal         func_249EE0
    ctx->pc = 0x24A054u;
    SET_GPR_U32(ctx, 31, 0x24A05Cu);
    ctx->pc = 0x24A058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24A054u;
    // 0x24a058: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x249EE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x249EE0u, 0x24A054u, 0x24A05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24A05Cu;
label_24a05c:
    // 0x24a05c: 0x8f83e4b8  lw          $v1, -0x1B48($gp)
    ctx->pc = 0x24a05cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960312)));
    // 0x24a060: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x24a060u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x24a064: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x24A064u;
    {
        const bool branch_taken_0x24a064 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24A068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A064u;
        // 0x24a068: 0xaf83e4b8  sw          $v1, -0x1B48($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960312), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24a064) {
            ctx->pc = 0x24A070u;
            goto label_24a070;
        }
    }
    ctx->pc = 0x24A06Cu;
label_24a06c:
    // 0x24a06c: 0xaf82e4b8  sw          $v0, -0x1B48($gp)
    ctx->pc = 0x24a06cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960312), GPR_U32(ctx, 2));
label_24a070:
    // 0x24a070: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x24a070u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_24a074:
    // 0x24a074: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24a074u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24a078: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24a078u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24a07c: 0x3e00008  jr          $ra
    ctx->pc = 0x24A07Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24A07Cu;
        // 0x24a080: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24A07Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24A084u;
    // 0x24a084: 0x0  nop
    ctx->pc = 0x24a084u;
    // NOP
}
