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

// Function: sub_0078A020
// Address: 0x78a020 - 0x78a0a0
void sub_0078A020_0x78a020(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0078A020_0x78a020");
#endif

    switch (ctx->pc) {
        case 0x78a03cu: goto label_78a03c;
        default: break;
    }

    ctx->pc = 0x78a020u;

    // 0x78a020: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x78a020u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x78a024: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x78a024u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x78a028: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x78a028u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x78a02c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x78a02cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x78a030: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x78a030u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x78a034: 0xc1e2536  jal         func_7894D8
    ctx->pc = 0x78A034u;
    SET_GPR_U32(ctx, 31, 0x78A03Cu);
    ctx->pc = 0x78A038u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x78A034u;
    // 0x78a038: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7894D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7894D8u, 0x78A034u, 0x78A03Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x78A03Cu;
label_78a03c:
    // 0x78a03c: 0x4420013  bltzl       $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x78A03Cu;
    {
        const bool branch_taken_0x78a03c = (GPR_S32(ctx, 2) < 0);
        if (branch_taken_0x78a03c) {
            ctx->pc = 0x78A040u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A03Cu;
            // 0x78a040: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A08Cu;
            goto label_78a08c;
        }
    }
    ctx->pc = 0x78A044u;
    // 0x78a044: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x78a044u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x78a048: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x78a048u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x78a04c: 0x56020004  bnel        $s0, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x78A04Cu;
    {
        const bool branch_taken_0x78a04c = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x78a04c) {
            ctx->pc = 0x78A050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A04Cu;
            // 0x78a050: 0x8e030004  lw          $v1, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A060u;
            goto label_78a060;
        }
    }
    ctx->pc = 0x78A054u;
    // 0x78a054: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x78a054u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78a058: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x78a058u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x78a05c: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x78a05cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_78a060:
    // 0x78a060: 0x50600004  beql        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x78A060u;
    {
        const bool branch_taken_0x78a060 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x78a060) {
            ctx->pc = 0x78A064u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x78A060u;
            // 0x78a064: 0x8e030000  lw          $v1, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x78A074u;
            goto label_78a074;
        }
    }
    ctx->pc = 0x78A068u;
    // 0x78a068: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x78a068u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x78a06c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x78a06cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x78a070: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x78a070u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_78a074:
    // 0x78a074: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x78A074u;
    {
        const bool branch_taken_0x78a074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x78A078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A074u;
        // 0x78a078: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x78a074) {
            ctx->pc = 0x78A088u;
            goto label_78a088;
        }
    }
    ctx->pc = 0x78A07Cu;
    // 0x78a07c: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x78a07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x78a080: 0xac620004  sw          $v0, 0x4($v1)
    ctx->pc = 0x78a080u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 2));
    // 0x78a084: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x78a084u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_78a088:
    // 0x78a088: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x78a088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_78a08c:
    // 0x78a08c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x78a08cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x78a090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x78a090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x78a094: 0x3e00008  jr          $ra
    ctx->pc = 0x78A094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x78A098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x78A094u;
        // 0x78a098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x78A094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x78A09Cu;
    // 0x78a09c: 0x0  nop
    ctx->pc = 0x78a09cu;
    // NOP
}
