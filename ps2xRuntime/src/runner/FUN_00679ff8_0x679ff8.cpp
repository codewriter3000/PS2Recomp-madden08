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

// Function: FUN_00679ff8
// Address: 0x679ff8 - 0x67a078
void FUN_00679ff8_0x679ff8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00679ff8_0x679ff8");
#endif

    switch (ctx->pc) {
        case 0x67a024u: goto label_67a024;
        case 0x67a038u: goto label_67a038;
        case 0x67a04cu: goto label_67a04c;
        case 0x67a060u: goto label_67a060;
        default: break;
    }

    ctx->pc = 0x679ff8u;

    // 0x679ff8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x679ff8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x679ffc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x679ffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x67a000: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x67a000u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a004: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x67a004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x67a008: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x67a008u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a00c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x67a00cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x67a010: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x67a010u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a014: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x67a014u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a018: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x67a018u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x67a01c: 0xc19e7ca  jal         func_679F28
    ctx->pc = 0x67A01Cu;
    SET_GPR_U32(ctx, 31, 0x67A024u);
    ctx->pc = 0x67A020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A01Cu;
    // 0x67a020: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679F28u, 0x67A01Cu, 0x67A024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A024u;
label_67a024:
    // 0x67a024: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x67A024u;
    {
        const bool branch_taken_0x67a024 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x67a024) {
            ctx->pc = 0x67A028u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x67A024u;
            // 0x67a028: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x67A064u;
            goto label_67a064;
        }
    }
    ctx->pc = 0x67A02Cu;
    // 0x67a02c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x67a02cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a030: 0xc19e7ca  jal         func_679F28
    ctx->pc = 0x67A030u;
    SET_GPR_U32(ctx, 31, 0x67A038u);
    ctx->pc = 0x67A034u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A030u;
    // 0x67a034: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679F28u, 0x67A030u, 0x67A038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A038u;
label_67a038:
    // 0x67a038: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x67A038u;
    {
        const bool branch_taken_0x67a038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A038u;
        // 0x67a03c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a038) {
            ctx->pc = 0x67A064u;
            goto label_67a064;
        }
    }
    ctx->pc = 0x67A040u;
    // 0x67a040: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x67a040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a044: 0xc19e7ca  jal         func_679F28
    ctx->pc = 0x67A044u;
    SET_GPR_U32(ctx, 31, 0x67A04Cu);
    ctx->pc = 0x67A048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A044u;
    // 0x67a048: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679F28u, 0x67A044u, 0x67A04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A04Cu;
label_67a04c:
    // 0x67a04c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x67A04Cu;
    {
        const bool branch_taken_0x67a04c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x67A050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A04Cu;
        // 0x67a050: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x67a04c) {
            ctx->pc = 0x67A064u;
            goto label_67a064;
        }
    }
    ctx->pc = 0x67A054u;
    // 0x67a054: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x67a054u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x67a058: 0xc19e7ca  jal         func_679F28
    ctx->pc = 0x67A058u;
    SET_GPR_U32(ctx, 31, 0x67A060u);
    ctx->pc = 0x67A05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x67A058u;
    // 0x67a05c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679F28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679F28u, 0x67A058u, 0x67A060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x67A060u;
label_67a060:
    // 0x67a060: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x67a060u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_67a064:
    // 0x67a064: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x67a064u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x67a068: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x67a068u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x67a06c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x67a06cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x67a070: 0x3e00008  jr          $ra
    ctx->pc = 0x67A070u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x67A074u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x67A070u;
        // 0x67a074: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x67A070u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x67A078u;
}
