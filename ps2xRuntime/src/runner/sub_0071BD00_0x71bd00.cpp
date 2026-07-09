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

// Function: sub_0071BD00
// Address: 0x71bd00 - 0x71bd60
void sub_0071BD00_0x71bd00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0071BD00_0x71bd00");
#endif

    switch (ctx->pc) {
        case 0x71bd14u: goto label_71bd14;
        default: break;
    }

    ctx->pc = 0x71bd00u;

    // 0x71bd00: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x71bd00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x71bd04: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x71bd04u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x71bd08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x71bd08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x71bd0c: 0xc1760e0  jal         func_5D8380
    ctx->pc = 0x71BD0Cu;
    SET_GPR_U32(ctx, 31, 0x71BD14u);
    ctx->pc = 0x71BD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x71BD0Cu;
    // 0x71bd10: 0x24100004  addiu       $s0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D8380u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D8380u, 0x71BD0Cu, 0x71BD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x71BD14u;
label_71bd14:
    // 0x71bd14: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x71bd14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71bd18: 0x2c62000b  sltiu       $v0, $v1, 0xB
    ctx->pc = 0x71bd18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x71bd1c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71BD1Cu;
    {
        const bool branch_taken_0x71bd1c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71BD20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BD1Cu;
        // 0x71bd20: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bd1c) {
            ctx->pc = 0x71BD2Cu;
            goto label_71bd2c;
        }
    }
    ctx->pc = 0x71BD24u;
    // 0x71bd24: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x71BD24u;
    {
        const bool branch_taken_0x71bd24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BD28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BD24u;
        // 0x71bd28: 0x24100006  addiu       $s0, $zero, 0x6 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bd24) {
            ctx->pc = 0x71BD44u;
            goto label_71bd44;
        }
    }
    ctx->pc = 0x71BD2Cu;
label_71bd2c:
    // 0x71bd2c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x71BD2Cu;
    {
        const bool branch_taken_0x71bd2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x71BD30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BD2Cu;
        // 0x71bd30: 0x38630001  xori        $v1, $v1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bd2c) {
            ctx->pc = 0x71BD3Cu;
            goto label_71bd3c;
        }
    }
    ctx->pc = 0x71BD34u;
    // 0x71bd34: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x71BD34u;
    {
        const bool branch_taken_0x71bd34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x71BD38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BD34u;
        // 0x71bd38: 0x2410000c  addiu       $s0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x71bd34) {
            ctx->pc = 0x71BD44u;
            goto label_71bd44;
        }
    }
    ctx->pc = 0x71BD3Cu;
label_71bd3c:
    // 0x71bd3c: 0x24020005  addiu       $v0, $zero, 0x5
    ctx->pc = 0x71bd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x71bd40: 0x43800a  movz        $s0, $v0, $v1
    ctx->pc = 0x71bd40u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 2));
label_71bd44:
    // 0x71bd44: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x71bd44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x71bd48: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x71bd48u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x71bd4c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x71bd4cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x71bd50: 0x3e00008  jr          $ra
    ctx->pc = 0x71BD50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x71BD54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x71BD50u;
        // 0x71bd54: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x71BD50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x71BD58u;
    // 0x71bd58: 0x27bd0100  addiu       $sp, $sp, 0x100
    ctx->pc = 0x71bd58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x71bd5c: 0x0  nop
    ctx->pc = 0x71bd5cu;
    // NOP
}
