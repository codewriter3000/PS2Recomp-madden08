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

// Function: sub_007DBE68
// Address: 0x7dbe68 - 0x7dbf10
void sub_007DBE68_0x7dbe68(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007DBE68_0x7dbe68");
#endif

    switch (ctx->pc) {
        case 0x7dbeb8u: goto label_7dbeb8;
        case 0x7dbed0u: goto label_7dbed0;
        case 0x7dbeecu: goto label_7dbeec;
        default: break;
    }

    ctx->pc = 0x7dbe68u;

    // 0x7dbe68: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7dbe68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7dbe6c: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x7dbe6cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x7dbe70: 0x24439880  addiu       $v1, $v0, -0x6780
    ctx->pc = 0x7dbe70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940800));
    // 0x7dbe74: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x7dbe74u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x7dbe78: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x7dbe78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x7dbe7c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x7dbe7cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbe80: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x7dbe80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x7dbe84: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x7dbe84u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbe88: 0x90620039  lbu         $v0, 0x39($v1)
    ctx->pc = 0x7dbe88u;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x9598B9u));
    // 0x7dbe8c: 0xc0982d  daddu       $s3, $a2, $zero
    ctx->pc = 0x7dbe8cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbe90: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x7dbe90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x7dbe94: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x7DBE94u;
    {
        const bool branch_taken_0x7dbe94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBE98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBE94u;
        // 0x7dbe98: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbe94) {
            ctx->pc = 0x7DBEA8u;
            goto label_7dbea8;
        }
    }
    ctx->pc = 0x7DBE9Cu;
    // 0x7dbe9c: 0x9062003a  lbu         $v0, 0x3A($v1)
    ctx->pc = 0x7dbe9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 58)));
    // 0x7dbea0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x7DBEA0u;
    {
        const bool branch_taken_0x7dbea0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7DBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBEA0u;
        // 0x7dbea4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbea0) {
            ctx->pc = 0x7DBEB0u;
            goto label_7dbeb0;
        }
    }
    ctx->pc = 0x7DBEA8u;
label_7dbea8:
    // 0x7dbea8: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x7DBEA8u;
    {
        const bool branch_taken_0x7dbea8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7DBEACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBEA8u;
        // 0x7dbeac: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7dbea8) {
            ctx->pc = 0x7DBEECu;
            goto label_7dbeec;
        }
    }
    ctx->pc = 0x7DBEB0u;
label_7dbeb0:
    // 0x7dbeb0: 0xc1f6248  jal         func_7D8920
    ctx->pc = 0x7DBEB0u;
    SET_GPR_U32(ctx, 31, 0x7DBEB8u);
    ctx->pc = 0x7DBEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBEB0u;
    // 0x7dbeb4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D8920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D8920u, 0x7DBEB0u, 0x7DBEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBEB8u;
label_7dbeb8:
    // 0x7dbeb8: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7dbeb8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbebc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x7dbebcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7dbec0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x7dbec0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbec4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x7dbec4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbec8: 0xc1f1cd0  jal         func_7C7340
    ctx->pc = 0x7DBEC8u;
    SET_GPR_U32(ctx, 31, 0x7DBED0u);
    ctx->pc = 0x7DBECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBEC8u;
    // 0x7dbecc: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7340u, 0x7DBEC8u, 0x7DBED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBED0u;
label_7dbed0:
    // 0x7dbed0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x7dbed0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbed4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x7dbed4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbed8: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x7dbed8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbedc: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x7dbedcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbee0: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x7dbee0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7dbee4: 0xc1f6da2  jal         func_7DB688
    ctx->pc = 0x7DBEE4u;
    SET_GPR_U32(ctx, 31, 0x7DBEECu);
    ctx->pc = 0x7DBEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7DBEE4u;
    // 0x7dbee8: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DB688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DB688u, 0x7DBEE4u, 0x7DBEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7DBEECu;
label_7dbeec:
    // 0x7dbeec: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x7dbeecu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7dbef0: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x7dbef0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7dbef4: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x7dbef4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7dbef8: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x7dbef8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7dbefc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7dbefcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7dbf00: 0x3e00008  jr          $ra
    ctx->pc = 0x7DBF00u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7DBF04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7DBF00u;
        // 0x7dbf04: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7DBF00u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7DBF08u;
    // 0x7dbf08: 0x27bd0010  addiu       $sp, $sp, 0x10
    ctx->pc = 0x7dbf08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x7dbf0c: 0x0  nop
    ctx->pc = 0x7dbf0cu;
    // NOP
}
