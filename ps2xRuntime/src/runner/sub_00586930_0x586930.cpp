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

// Function: sub_00586930
// Address: 0x586930 - 0x586970
void sub_00586930_0x586930(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00586930_0x586930");
#endif

    switch (ctx->pc) {
        case 0x586958u: goto label_586958;
        default: break;
    }

    ctx->pc = 0x586930u;

    // 0x586930: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x586930u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x586934: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x586934u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x586938: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x586938u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x58693c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x58693cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x586940: 0x245015b8  addiu       $s0, $v0, 0x15B8
    ctx->pc = 0x586940u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 5560));
    // 0x586944: 0x8e030004  lw          $v1, 0x4($s0)
    ctx->pc = 0x586944u;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x8615BCu));
    // 0x586948: 0x50600005  beql        $v1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x586948u;
    {
        const bool branch_taken_0x586948 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x586948) {
            ctx->pc = 0x58694Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x586948u;
            // 0x58694c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x586960u;
            goto label_586960;
        }
    }
    ctx->pc = 0x586950u;
    // 0x586950: 0xc205000  jal         func_814000
    ctx->pc = 0x586950u;
    SET_GPR_U32(ctx, 31, 0x586958u);
    ctx->pc = 0x586954u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586950u;
    // 0x586954: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814000u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814000u, 0x586950u, 0x586958u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586958u;
label_586958:
    // 0x586958: 0xae000004  sw          $zero, 0x4($s0)
    ctx->pc = 0x586958u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 0));
    // 0x58695c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x58695cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_586960:
    // 0x586960: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x586960u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586964: 0x3e00008  jr          $ra
    ctx->pc = 0x586964u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586964u;
        // 0x586968: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586964u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x58696Cu;
    // 0x58696c: 0x0  nop
    ctx->pc = 0x58696cu;
    // NOP
}
