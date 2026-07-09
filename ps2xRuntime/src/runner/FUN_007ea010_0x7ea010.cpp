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

// Function: FUN_007ea010
// Address: 0x7ea010 - 0x7ea090
void FUN_007ea010_0x7ea010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007ea010_0x7ea010");
#endif

    switch (ctx->pc) {
        case 0x7ea038u: goto label_7ea038;
        case 0x7ea058u: goto label_7ea058;
        case 0x7ea064u: goto label_7ea064;
        case 0x7ea06cu: goto label_7ea06c;
        default: break;
    }

    ctx->pc = 0x7ea010u;

    // 0x7ea010: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7ea010u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7ea014: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7ea014u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7ea018: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7ea018u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7ea01c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7ea01cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea020: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7ea020u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7ea024: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x7ea024u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea028: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7ea028u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7ea02c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7ea02cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7ea030: 0xc1faefe  jal         func_7EBBF8
    ctx->pc = 0x7EA030u;
    SET_GPR_U32(ctx, 31, 0x7EA038u);
    ctx->pc = 0x7EA034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA030u;
    // 0x7ea034: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EBBF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EBBF8u, 0x7EA030u, 0x7EA038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA038u;
label_7ea038:
    // 0x7ea038: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7ea038u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea03c: 0x1200000d  beqz        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x7EA03Cu;
    {
        const bool branch_taken_0x7ea03c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x7EA040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA03Cu;
        // 0x7ea040: 0x93821f64  lbu         $v0, 0x1F64($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 8036)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7ea03c) {
            ctx->pc = 0x7EA074u;
            goto label_7ea074;
        }
    }
    ctx->pc = 0x7EA044u;
    // 0x7ea044: 0x5440000c  bnel        $v0, $zero, . + 4 + (0xC << 2)
    ctx->pc = 0x7EA044u;
    {
        const bool branch_taken_0x7ea044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7ea044) {
            ctx->pc = 0x7EA048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7EA044u;
            // 0x7ea048: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7EA078u;
            goto label_7ea078;
        }
    }
    ctx->pc = 0x7EA04Cu;
    // 0x7ea04c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7ea04cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea050: 0xc1fb1ba  jal         func_7EC6E8
    ctx->pc = 0x7EA050u;
    SET_GPR_U32(ctx, 31, 0x7EA058u);
    ctx->pc = 0x7EA054u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA050u;
    // 0x7ea054: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EC6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC6E8u, 0x7EA050u, 0x7EA058u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA058u;
label_7ea058:
    // 0x7ea058: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x7ea058u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7ea05c: 0xc1fa9ae  jal         func_7EA6B8
    ctx->pc = 0x7EA05Cu;
    SET_GPR_U32(ctx, 31, 0x7EA064u);
    ctx->pc = 0x7EA060u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7EA05Cu;
    // 0x7ea060: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7EA6B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EA6B8u, 0x7EA05Cu, 0x7EA064u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA064u;
label_7ea064:
    // 0x7ea064: 0xc1fb1c4  jal         func_7EC710
    ctx->pc = 0x7EA064u;
    SET_GPR_U32(ctx, 31, 0x7EA06Cu);
    ctx->pc = 0x7EC710u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7EC710u, 0x7EA064u, 0x7EA06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7EA06Cu;
label_7ea06c:
    // 0x7ea06c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7ea06cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7ea070: 0xa3821f64  sb          $v0, 0x1F64($gp)
    ctx->pc = 0x7ea070u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 8036), (uint8_t)GPR_U32(ctx, 2));
label_7ea074:
    // 0x7ea074: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7ea074u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_7ea078:
    // 0x7ea078: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7ea078u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7ea07c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7ea07cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7ea080: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7ea080u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7ea084: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7ea084u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7ea088: 0x3e00008  jr          $ra
    ctx->pc = 0x7EA088u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7EA08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7EA088u;
        // 0x7ea08c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7EA088u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7EA090u;
}
