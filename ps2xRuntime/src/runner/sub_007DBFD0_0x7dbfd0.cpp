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

// Function: sub_007DBFD0
// Address: 0x7dbfd0 - 0x7dc0a8
void sub_007DBFD0_0x7dbfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DBFD0_0x7dbfd0");
#endif

    switch (ctx->pc) {
        case 0x7dc010u: goto label_7dc010;
        case 0x7dc018u: goto label_7dc018;
        case 0x7dc028u: goto label_7dc028;
        case 0x7dc030u: goto label_7dc030;
        case 0x7dc044u: goto label_7dc044;
        case 0x7dc060u: goto label_7dc060;
        case 0x7dc078u: goto label_7dc078;
        case 0x7dc088u: goto label_7dc088;
        default: break;
    }

    ctx->pc = 0x7dbfd0u;

    // 0x7dbfd0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7dbfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7dbfd4: 0x3c030096  lui         $v1, 0x96
    ctx->pc = 0x7dbfd4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)150 << 16));
    // 0x7dbfd8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7dbfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7dbfdc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7dbfdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7dbfe0: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x7dbfe0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbfe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7dbfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7dbfe8: 0x24639880  addiu       $v1, $v1, -0x6780
    ctx->pc = 0x7dbfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940800));
    // 0x7dbfec: 0x90620039  lbu         $v0, 0x39($v1)
    ctx->pc = 0x7dbfecu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7dbff0: 0x10400025  beqz        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x7DBFF0u;
    {
        const bool branch_taken_0x7dbff0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBFF0u;
        // 0x7dbff4: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbff0) {
            ctx->pc = 0x7DC088u;
            goto label_7dc088;
        }
    }
    ctx->pc = 0x7DBFF8u;
    // 0x7dbff8: 0x9062003a  lbu         $v0, 0x3A($v1)
    ctx->pc = 0x7dbff8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x7dbffc: 0x50400023  beql        $v0, $zero, . + 4 + (0x23 << 2)
    ctx->pc = 0x7DBFFCu;
    {
        const bool branch_taken_0x7dbffc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dbffc) {
            ctx->pc = 0x7DC000u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DBFFCu;
            // 0x7dc000: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DC08Cu;
            goto label_7dc08c;
        }
    }
    ctx->pc = 0x7DC004u;
    // 0x7dc004: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x7dc004u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7dc008: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x7DC008u;
    {
        const bool branch_taken_0x7dc008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7dc008) {
            ctx->pc = 0x7DC03Cu;
            goto label_7dc03c;
        }
    }
    ctx->pc = 0x7DC010u;
label_7dc010:
    // 0x7dc010: 0xc1ee066  jal         func_7B8198
    ctx->pc = 0x7DC010u;
    SET_GPR_U32(ctx, 31, 0x7DC018u);
    ctx->pc = 0x7B8198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8198u, 0x7DC010u, 0x7DC018u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC018u;
label_7dc018:
    // 0x7dc018: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DC018u;
    {
        const bool branch_taken_0x7dc018 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dc018) {
            ctx->pc = 0x7DC028u;
            goto label_7dc028;
        }
    }
    ctx->pc = 0x7DC020u;
    // 0x7dc020: 0xc1ee00a  jal         func_7B8028
    ctx->pc = 0x7DC020u;
    SET_GPR_U32(ctx, 31, 0x7DC028u);
    ctx->pc = 0x7B8028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B8028u, 0x7DC020u, 0x7DC028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC028u;
label_7dc028:
    // 0x7dc028: 0xc1f7488  jal         func_7DD220
    ctx->pc = 0x7DC028u;
    SET_GPR_U32(ctx, 31, 0x7DC030u);
    ctx->pc = 0x7DD220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DD220u, 0x7DC028u, 0x7DC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC030u;
label_7dc030:
    // 0x7dc030: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x7dc030u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
    // 0x7dc034: 0x1040fff6  beqz        $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x7DC034u;
    {
        const bool branch_taken_0x7dc034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dc034) {
            ctx->pc = 0x7DC010u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7dc010;
        }
    }
    ctx->pc = 0x7DC03Cu;
label_7dc03c:
    // 0x7dc03c: 0xc1e6ae6  jal         func_79AB98
    ctx->pc = 0x7DC03Cu;
    SET_GPR_U32(ctx, 31, 0x7DC044u);
    ctx->pc = 0x7DC040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC03Cu;
    // 0x7dc040: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x79AB98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x79AB98u, 0x7DC03Cu, 0x7DC044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC044u;
label_7dc044:
    // 0x7dc044: 0x8e030000  lw          $v1, 0x0($s0)
    ctx->pc = 0x7dc044u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7dc048: 0x30630001  andi        $v1, $v1, 0x1
    ctx->pc = 0x7dc048u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)1);
    // 0x7dc04c: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x7DC04Cu;
    {
        const bool branch_taken_0x7dc04c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x7dc04c) {
            ctx->pc = 0x7DC050u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7DC04Cu;
            // 0x7dc050: 0x8e020000  lw          $v0, 0x0($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7DC064u;
            goto label_7dc064;
        }
    }
    ctx->pc = 0x7DC054u;
    // 0x7dc054: 0x8e040004  lw          $a0, 0x4($s0)
    ctx->pc = 0x7dc054u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7dc058: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x7DC058u;
    SET_GPR_U32(ctx, 31, 0x7DC060u);
    ctx->pc = 0x7DC05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC058u;
    // 0x7dc05c: 0x8e050008  lw          $a1, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x7DC058u, 0x7DC060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC060u;
label_7dc060:
    // 0x7dc060: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x7dc060u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_7dc064:
    // 0x7dc064: 0x30420002  andi        $v0, $v0, 0x2
    ctx->pc = 0x7dc064u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)2);
    // 0x7dc068: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DC068u;
    {
        const bool branch_taken_0x7dc068 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DC06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC068u;
        // 0x7dc06c: 0x26229880  addiu       $v0, $s1, -0x6780 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940800));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dc068) {
            ctx->pc = 0x7DC07Cu;
            goto label_7dc07c;
        }
    }
    ctx->pc = 0x7DC070u;
    // 0x7dc070: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x7DC070u;
    SET_GPR_U32(ctx, 31, 0x7DC078u);
    ctx->pc = 0x7DC074u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC070u;
    // 0x7dc074: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x7DC070u, 0x7DC078u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC078u;
label_7dc078:
    // 0x7dc078: 0x26229880  addiu       $v0, $s1, -0x6780
    ctx->pc = 0x7dc078u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294940800));
label_7dc07c:
    // 0x7dc07c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7dc07cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dc080: 0xc1ecee0  jal         func_7B3B80
    ctx->pc = 0x7DC080u;
    SET_GPR_U32(ctx, 31, 0x7DC088u);
    ctx->pc = 0x7DC084u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DC080u;
    // 0x7dc084: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B3B80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B3B80u, 0x7DC080u, 0x7DC088u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DC088u;
label_7dc088:
    // 0x7dc088: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7dc088u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_7dc08c:
    // 0x7dc08c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7dc08cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dc090: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dc090u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dc094: 0x3e00008  jr          $ra
    ctx->pc = 0x7DC094u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DC098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DC094u;
        // 0x7dc098: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DC094u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DC09Cu;
    // 0x7dc09c: 0x0  nop
    ctx->pc = 0x7dc09cu;
    // NOP
    // 0x7dc0a0: 0x0  nop
    ctx->pc = 0x7dc0a0u;
    // NOP
    // 0x7dc0a4: 0x0  nop
    ctx->pc = 0x7dc0a4u;
    // NOP
}
