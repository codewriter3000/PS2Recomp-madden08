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

// Function: FUN_003b3918
// Address: 0x3b3918 - 0x3b395c
void FUN_003b3918_0x3b3918(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003b3918_0x3b3918");
#endif

    switch (ctx->pc) {
        case 0x3b3948u: goto label_3b3948;
        default: break;
    }

    ctx->pc = 0x3b3918u;

    // 0x3b3918: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3b3918u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x3b391c: 0x28a50005  slti        $a1, $a1, 0x5
    ctx->pc = 0x3b391cu;
    SET_GPR_U64(ctx, 5, ((int64_t)GPR_S64(ctx, 5) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3b3920: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3b3920u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x3b3924: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b3924u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b3928: 0x14a00008  bnez        $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x3B3928u;
    {
        const bool branch_taken_0x3b3928 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x3B392Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3928u;
        // 0x3b392c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3b3928) {
            ctx->pc = 0x3B394Cu;
            goto label_3b394c;
        }
    }
    ctx->pc = 0x3B3930u;
    // 0x3b3930: 0x28c20005  slti        $v0, $a2, 0x5
    ctx->pc = 0x3b3930u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 6) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x3b3934: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B3934u;
    {
        const bool branch_taken_0x3b3934 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b3934) {
            ctx->pc = 0x3B3938u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B3934u;
            // 0x3b3938: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B3950u;
            goto label_3b3950;
        }
    }
    ctx->pc = 0x3B393Cu;
    // 0x3b393c: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x3b393cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x3b3940: 0xc115d5a  jal         func_457568
    ctx->pc = 0x3B3940u;
    SET_GPR_U32(ctx, 31, 0x3B3948u);
    ctx->pc = 0x3B3944u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B3940u;
    // 0x3b3944: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x3B3940u, 0x3B3948u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B3948u;
label_3b3948:
    // 0x3b3948: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x3b3948u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
label_3b394c:
    // 0x3b394c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x3b394cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3b3950:
    // 0x3b3950: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b3950u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b3954: 0x3e00008  jr          $ra
    ctx->pc = 0x3B3954u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B3958u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B3954u;
        // 0x3b3958: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B3954u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B395Cu;
}
