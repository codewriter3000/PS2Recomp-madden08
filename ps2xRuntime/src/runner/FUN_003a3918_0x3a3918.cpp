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

// Function: FUN_003a3918
// Address: 0x3a3918 - 0x3a395c
void FUN_003a3918_0x3a3918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003a3918_0x3a3918");
#endif

    switch (ctx->pc) {
        case 0x3a3938u: goto label_3a3938;
        case 0x3a3944u: goto label_3a3944;
        case 0x3a394cu: goto label_3a394c;
        default: break;
    }

    ctx->pc = 0x3a3918u;

    // 0x3a3918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3a3918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3a391c: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x3a391cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
    // 0x3a3920: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3a3920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3a3924: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x3A3924u;
    {
        const bool branch_taken_0x3a3924 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3A3928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3924u;
        // 0x3a3928: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3a3924) {
            ctx->pc = 0x3A3944u;
            goto label_3a3944;
        }
    }
    ctx->pc = 0x3A392Cu;
    // 0x3a392c: 0x24900010  addiu       $s0, $a0, 0x10
    ctx->pc = 0x3a392cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 16));
    // 0x3a3930: 0xc0e94d2  jal         func_3A5348
    ctx->pc = 0x3A3930u;
    SET_GPR_U32(ctx, 31, 0x3A3938u);
    ctx->pc = 0x3A3934u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A3930u;
    // 0x3a3934: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x3A3930u, 0x3A3938u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3938u;
label_3a3938:
    // 0x3a3938: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3a3938u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3a393c: 0xc0e4bac  jal         func_392EB0
    ctx->pc = 0x3A393Cu;
    SET_GPR_U32(ctx, 31, 0x3A3944u);
    ctx->pc = 0x3A3940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3A393Cu;
    // 0x3a3940: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x392EB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x392EB0u, 0x3A393Cu, 0x3A3944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A3944u;
label_3a3944:
    // 0x3a3944: 0xc0e94f0  jal         func_3A53C0
    ctx->pc = 0x3A3944u;
    SET_GPR_U32(ctx, 31, 0x3A394Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x3A3944u, 0x3A394Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3A394Cu;
label_3a394c:
    // 0x3a394c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3a394cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3a3950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3a3950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3a3954: 0x3e00008  jr          $ra
    ctx->pc = 0x3A3954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3A3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3A3954u;
        // 0x3a3958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3A3954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3A395Cu;
}
