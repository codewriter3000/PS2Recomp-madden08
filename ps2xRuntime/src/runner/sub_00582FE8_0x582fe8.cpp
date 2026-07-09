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

// Function: sub_00582FE8
// Address: 0x582fe8 - 0x583058
void sub_00582FE8_0x582fe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00582FE8_0x582fe8");
#endif

    switch (ctx->pc) {
        case 0x583010u: goto label_583010;
        case 0x583020u: goto label_583020;
        default: break;
    }

    ctx->pc = 0x582fe8u;

    // 0x582fe8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x582fe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x582fec: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x582fecu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x582ff0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x582ff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x582ff4: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x582ff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x582ff8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x582ff8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x582ffc: 0x8f9093f0  lw          $s0, -0x6C10($gp)
    ctx->pc = 0x582ffcu;
    SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939632)));
    // 0x583000: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x583000u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x583004: 0x1043000d  beq         $v0, $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x583004u;
    {
        const bool branch_taken_0x583004 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x583008u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583004u;
        // 0x583008: 0x3411ffff  ori         $s1, $zero, 0xFFFF (Delay Slot)
        SET_GPR_U64(ctx, 17, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
        ctx->in_delay_slot = false;
        if (branch_taken_0x583004) {
            ctx->pc = 0x58303Cu;
            goto label_58303c;
        }
    }
    ctx->pc = 0x58300Cu;
    // 0x58300c: 0x8e050008  lw          $a1, 0x8($s0)
    ctx->pc = 0x58300cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
label_583010:
    // 0x583010: 0x50a00007  beql        $a1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x583010u;
    {
        const bool branch_taken_0x583010 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x583010) {
            ctx->pc = 0x583014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x583010u;
            // 0x583014: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
            ctx->in_delay_slot = false;
            ctx->pc = 0x583030u;
            goto label_583030;
        }
    }
    ctx->pc = 0x583018u;
    // 0x583018: 0xc1f62a6  jal         func_7D8A98
    ctx->pc = 0x583018u;
    SET_GPR_U32(ctx, 31, 0x583020u);
    ctx->pc = 0x58301Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x583018u;
    // 0x58301c: 0x8f8493f4  lw          $a0, -0x6C0C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939636)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8A98u, 0x583018u, 0x583020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x583020u;
label_583020:
    // 0x583020: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x583020u;
    {
        const bool branch_taken_0x583020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x583024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583020u;
        // 0x583024: 0x26100014  addiu       $s0, $s0, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583020) {
            ctx->pc = 0x583030u;
            goto label_583030;
        }
    }
    ctx->pc = 0x583028u;
    // 0x583028: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x583028u;
    {
        const bool branch_taken_0x583028 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x58302Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x583028u;
        // 0x58302c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x583028) {
            ctx->pc = 0x583040u;
            goto label_583040;
        }
    }
    ctx->pc = 0x583030u;
label_583030:
    // 0x583030: 0x8e020008  lw          $v0, 0x8($s0)
    ctx->pc = 0x583030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x583034: 0x5451fff6  bnel        $v0, $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x583034u;
    {
        const bool branch_taken_0x583034 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x583034) {
            ctx->pc = 0x583038u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x583034u;
            // 0x583038: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x583010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_583010;
        }
    }
    ctx->pc = 0x58303Cu;
label_58303c:
    // 0x58303c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x58303cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_583040:
    // 0x583040: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x583040u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x583044: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x583044u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x583048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x583048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x58304c: 0x3e00008  jr          $ra
    ctx->pc = 0x58304Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x583050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x58304Cu;
        // 0x583050: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x58304Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x583054u;
    // 0x583054: 0x0  nop
    ctx->pc = 0x583054u;
    // NOP
}
