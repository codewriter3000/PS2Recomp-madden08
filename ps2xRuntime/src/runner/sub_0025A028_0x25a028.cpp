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

// Function: sub_0025A028
// Address: 0x25a028 - 0x25a0d8
void sub_0025A028_0x25a028(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025A028_0x25a028");
#endif

    switch (ctx->pc) {
        case 0x25a068u: goto label_25a068;
        case 0x25a07cu: goto label_25a07c;
        default: break;
    }

    ctx->pc = 0x25a028u;

    // 0x25a028: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x25a028u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x25a02c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x25a02cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a030: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x25a030u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x25a034: 0x3c020015  lui         $v0, 0x15
    ctx->pc = 0x25a034u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)21 << 16));
    // 0x25a038: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x25a038u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x25a03c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x25a03cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x25a040: 0x26102ec0  addiu       $s0, $s0, 0x2EC0
    ctx->pc = 0x25a040u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11968));
    // 0x25a044: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x25a044u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x25a048: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x25a048u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a04c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x25a04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x25a050: 0x245277e8  addiu       $s2, $v0, 0x77E8
    ctx->pc = 0x25a050u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 30696));
    // 0x25a054: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x25a054u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x25a058: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x25a058u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x25a05c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25a05cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25a060: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x25a060u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x25a064: 0x0  nop
    ctx->pc = 0x25a064u;
    // NOP
label_25a068:
    // 0x25a068: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x25A068u;
    {
        const bool branch_taken_0x25a068 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x25a068) {
            ctx->pc = 0x25A080u;
            goto label_25a080;
        }
    }
    ctx->pc = 0x25A070u;
    // 0x25a070: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x25a070u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x25a074: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x25A074u;
    SET_GPR_U32(ctx, 31, 0x25A07Cu);
    ctx->pc = 0x25A078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25A074u;
    // 0x25a078: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x25A074u, 0x25A07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25A07Cu;
label_25a07c:
    // 0x25a07c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x25a07cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_25a080:
    // 0x25a080: 0x14740004  bne         $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x25A080u;
    {
        const bool branch_taken_0x25a080 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x25a080) {
            ctx->pc = 0x25A094u;
            goto label_25a094;
        }
    }
    ctx->pc = 0x25A088u;
    // 0x25a088: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x25a088u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x25a08c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x25A08Cu;
    {
        const bool branch_taken_0x25a08c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25A090u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A08Cu;
        // 0x25a090: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a08c) {
            ctx->pc = 0x25A09Cu;
            goto label_25a09c;
        }
    }
    ctx->pc = 0x25A094u;
label_25a094:
    // 0x25a094: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x25A094u;
    {
        const bool branch_taken_0x25a094 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x25a094) {
            ctx->pc = 0x25A098u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x25A094u;
            // 0x25a098: 0xa2130000  sb          $s3, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x25A09Cu;
            goto label_25a09c;
        }
    }
    ctx->pc = 0x25A09Cu;
label_25a09c:
    // 0x25a09c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x25a09cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x25a0a0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x25a0a0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x25a0a4: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x25a0a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x25a0a8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x25A0A8u;
    {
        const bool branch_taken_0x25a0a8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x25A0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0A8u;
        // 0x25a0ac: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25a0a8) {
            ctx->pc = 0x25A068u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_25a068;
        }
    }
    ctx->pc = 0x25A0B0u;
    // 0x25a0b0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x25a0b0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x25a0b4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x25a0b4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25a0b8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x25a0b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x25a0bc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x25a0bcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x25a0c0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x25a0c0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x25a0c4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x25a0c4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25a0c8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25a0c8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25a0cc: 0x3e00008  jr          $ra
    ctx->pc = 0x25A0CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25A0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25A0CCu;
        // 0x25a0d0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25A0CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25A0D4u;
    // 0x25a0d4: 0x0  nop
    ctx->pc = 0x25a0d4u;
    // NOP
}
