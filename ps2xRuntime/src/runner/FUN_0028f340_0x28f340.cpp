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

// Function: FUN_0028f340
// Address: 0x28f340 - 0x28f398
void FUN_0028f340_0x28f340(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0028f340_0x28f340");
#endif

    switch (ctx->pc) {
        case 0x28f368u: goto label_28f368;
        default: break;
    }

    ctx->pc = 0x28f340u;

    // 0x28f340: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x28f340u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x28f344: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x28f344u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x28f348: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x28f348u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x28f34c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x28f34cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x28f350: 0x8e025c30  lw          $v0, 0x5C30($s0)
    ctx->pc = 0x28f350u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x885C30u));
    // 0x28f354: 0x26115c30  addiu       $s1, $s0, 0x5C30
    ctx->pc = 0x28f354u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 23600));
    // 0x28f358: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x28F358u;
    {
        const bool branch_taken_0x28f358 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28F35Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F358u;
        // 0x28f35c: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28f358) {
            ctx->pc = 0x28F384u;
            goto label_28f384;
        }
    }
    ctx->pc = 0x28F360u;
    // 0x28f360: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x28F360u;
    SET_GPR_U32(ctx, 31, 0x28F368u);
    ctx->pc = 0x28F364u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28F360u;
    // 0x28f364: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x28F360u, 0x28F368u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28F368u;
label_28f368:
    // 0x28f368: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x28f368u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x28f36c: 0xae005c30  sw          $zero, 0x5C30($s0)
    ctx->pc = 0x28f36cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 23600), GPR_U32(ctx, 0));
    // 0x28f370: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x28f370u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x28f374: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x28f374u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x28f378: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x28f378u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
    // 0x28f37c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x28f37cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x28f380: 0xa780f8b8  sh          $zero, -0x748($gp)
    ctx->pc = 0x28f380u;
    WRITE16(ADD32(GPR_U32(ctx, 28), 4294965432), (uint16_t)GPR_U32(ctx, 0));
label_28f384:
    // 0x28f384: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x28f384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x28f388: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x28f388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28f38c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x28f38cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28f390: 0x3e00008  jr          $ra
    ctx->pc = 0x28F390u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28F394u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28F390u;
        // 0x28f394: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28F390u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28F398u;
}
