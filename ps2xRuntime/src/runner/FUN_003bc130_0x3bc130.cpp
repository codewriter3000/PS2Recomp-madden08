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

// Function: FUN_003bc130
// Address: 0x3bc130 - 0x3bc188
void FUN_003bc130_0x3bc130(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003bc130_0x3bc130");
#endif

    switch (ctx->pc) {
        case 0x3bc160u: goto label_3bc160;
        case 0x3bc170u: goto label_3bc170;
        default: break;
    }

    ctx->pc = 0x3bc130u;

    // 0x3bc130: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3bc130u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3bc134: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3bc134u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3bc138: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3bc138u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3bc13c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3bc13cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc140: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3bc140u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3bc144: 0x8e220024  lw          $v0, 0x24($s1)
    ctx->pc = 0x3bc144u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x3bc148: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x3BC148u;
    {
        const bool branch_taken_0x3bc148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x3BC14Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC148u;
        // 0x3bc14c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3bc148) {
            ctx->pc = 0x3BC178u;
            goto label_3bc178;
        }
    }
    ctx->pc = 0x3BC150u;
    // 0x3bc150: 0x8f8245c8  lw          $v0, 0x45C8($gp)
    ctx->pc = 0x3bc150u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 17864)));
    // 0x3bc154: 0x2625001c  addiu       $a1, $s1, 0x1C
    ctx->pc = 0x3bc154u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 28));
    // 0x3bc158: 0xc0ed820  jal         func_3B6080
    ctx->pc = 0x3BC158u;
    SET_GPR_U32(ctx, 31, 0x3BC160u);
    ctx->pc = 0x3BC15Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC158u;
    // 0x3bc15c: 0x8c44000c  lw          $a0, 0xC($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3B6080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3B6080u, 0x3BC158u, 0x3BC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC160u;
label_3bc160:
    // 0x3bc160: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3bc160u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3bc164: 0x8e240024  lw          $a0, 0x24($s1)
    ctx->pc = 0x3bc164u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 36)));
    // 0x3bc168: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3BC168u;
    SET_GPR_U32(ctx, 31, 0x3BC170u);
    ctx->pc = 0x3BC16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3BC168u;
    // 0x3bc16c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3BC168u, 0x3BC170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3BC170u;
label_3bc170:
    // 0x3bc170: 0xae300024  sw          $s0, 0x24($s1)
    ctx->pc = 0x3bc170u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 36), GPR_U32(ctx, 16));
    // 0x3bc174: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3bc174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3bc178:
    // 0x3bc178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3bc178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3bc17c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3bc17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3bc180: 0x3e00008  jr          $ra
    ctx->pc = 0x3BC180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3BC184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3BC180u;
        // 0x3bc184: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3BC180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3BC188u;
}
