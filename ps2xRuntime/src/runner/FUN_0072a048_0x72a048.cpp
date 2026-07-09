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

// Function: FUN_0072a048
// Address: 0x72a048 - 0x72a0c0
void FUN_0072a048_0x72a048(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0072a048_0x72a048");
#endif

    switch (ctx->pc) {
        case 0x72a06cu: goto label_72a06c;
        case 0x72a08cu: goto label_72a08c;
        case 0x72a0a0u: goto label_72a0a0;
        default: break;
    }

    ctx->pc = 0x72a048u;

    // 0x72a048: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x72a048u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x72a04c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x72a04cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x72a050: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x72a050u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x72a054: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x72a054u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a058: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x72a058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x72a05c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x72a05cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a060: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x72a060u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x72a064: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72A064u;
    SET_GPR_U32(ctx, 31, 0x72A06Cu);
    ctx->pc = 0x72A068u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A064u;
    // 0x72a068: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72A064u, 0x72A06Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A06Cu;
label_72a06c:
    // 0x72a06c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72a06cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a070: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72a070u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72a074: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72A074u;
    {
        const bool branch_taken_0x72a074 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72A078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A074u;
        // 0x72a078: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a074) {
            ctx->pc = 0x72A084u;
            goto label_72a084;
        }
    }
    ctx->pc = 0x72A07Cu;
    // 0x72a07c: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x72A07Cu;
    {
        const bool branch_taken_0x72a07c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72A080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A07Cu;
        // 0x72a080: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72a07c) {
            ctx->pc = 0x72A0A8u;
            goto label_72a0a8;
        }
    }
    ctx->pc = 0x72A084u;
label_72a084:
    // 0x72a084: 0xc1a0dd0  jal         func_683740
    ctx->pc = 0x72A084u;
    SET_GPR_U32(ctx, 31, 0x72A08Cu);
    ctx->pc = 0x683740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683740u, 0x72A084u, 0x72A08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A08Cu;
label_72a08c:
    // 0x72a08c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x72a08cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a090: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x72a090u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a094: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x72a094u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72a098: 0xc190198  jal         func_640660
    ctx->pc = 0x72A098u;
    SET_GPR_U32(ctx, 31, 0x72A0A0u);
    ctx->pc = 0x72A09Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72A098u;
    // 0x72a09c: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x640660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x640660u, 0x72A098u, 0x72A0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72A0A0u;
label_72a0a0:
    // 0x72a0a0: 0x38420084  xori        $v0, $v0, 0x84
    ctx->pc = 0x72a0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)132);
    // 0x72a0a4: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x72a0a4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
label_72a0a8:
    // 0x72a0a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x72a0a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72a0ac: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x72a0acu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72a0b0: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x72a0b0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72a0b4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x72a0b4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x72a0b8: 0x3e00008  jr          $ra
    ctx->pc = 0x72A0B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72A0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72A0B8u;
        // 0x72a0bc: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72A0B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72A0C0u;
}
