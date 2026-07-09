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

// Function: FUN_0031c938
// Address: 0x31c938 - 0x31c98c
void FUN_0031c938_0x31c938(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0031c938_0x31c938");
#endif

    switch (ctx->pc) {
        case 0x31c964u: goto label_31c964;
        case 0x31c978u: goto label_31c978;
        default: break;
    }

    ctx->pc = 0x31c938u;

    // 0x31c938: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31c938u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31c93c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31c93cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31c940: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31c940u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31c944: 0x24427c78  addiu       $v0, $v0, 0x7C78
    ctx->pc = 0x31c944u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 31864));
    // 0x31c948: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31c948u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31c94c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x31c94cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c950: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31c950u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31c954: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x31c954u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31c958: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x31c958u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x31c95c: 0xc0c75e2  jal         func_31D788
    ctx->pc = 0x31C95Cu;
    SET_GPR_U32(ctx, 31, 0x31C964u);
    ctx->pc = 0x31C960u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C95Cu;
    // 0x31c960: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x31D788u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31D788u, 0x31C95Cu, 0x31C964u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C964u;
label_31c964:
    // 0x31c964: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x31c964u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x31c968: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x31C968u;
    {
        const bool branch_taken_0x31c968 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x31C96Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C968u;
        // 0x31c96c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x31c968) {
            ctx->pc = 0x31C978u;
            goto label_31c978;
        }
    }
    ctx->pc = 0x31C970u;
    // 0x31c970: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x31C970u;
    SET_GPR_U32(ctx, 31, 0x31C978u);
    ctx->pc = 0x31C974u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31C970u;
    // 0x31c974: 0x24050024  addiu       $a1, $zero, 0x24 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 36));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x31C970u, 0x31C978u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31C978u;
label_31c978:
    // 0x31c978: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31c978u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31c97c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31c97cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31c980: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31c980u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31c984: 0x3e00008  jr          $ra
    ctx->pc = 0x31C984u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31C988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31C984u;
        // 0x31c988: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31C984u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31C98Cu;
}
