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

// Function: FUN_0037b050
// Address: 0x37b050 - 0x37b0a4
void FUN_0037b050_0x37b050(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0037b050_0x37b050");
#endif

    switch (ctx->pc) {
        case 0x37b07cu: goto label_37b07c;
        case 0x37b090u: goto label_37b090;
        default: break;
    }

    ctx->pc = 0x37b050u;

    // 0x37b050: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x37b050u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x37b054: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x37b054u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x37b058: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x37b058u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x37b05c: 0x24429840  addiu       $v0, $v0, -0x67C0
    ctx->pc = 0x37b05cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294940736));
    // 0x37b060: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x37b060u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x37b064: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x37b064u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b068: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x37b068u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x37b06c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x37b06cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x37b070: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x37b070u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x37b074: 0xc0db2ee  jal         func_36CBB8
    ctx->pc = 0x37B074u;
    SET_GPR_U32(ctx, 31, 0x37B07Cu);
    ctx->pc = 0x37B078u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B074u;
    // 0x37b078: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36CBB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36CBB8u, 0x37B074u, 0x37B07Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B07Cu;
label_37b07c:
    // 0x37b07c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37b07cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x37b080: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x37B080u;
    {
        const bool branch_taken_0x37b080 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x37B084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B080u;
        // 0x37b084: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x37b080) {
            ctx->pc = 0x37B094u;
            goto label_37b094;
        }
    }
    ctx->pc = 0x37B088u;
    // 0x37b088: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x37B088u;
    SET_GPR_U32(ctx, 31, 0x37B090u);
    ctx->pc = 0x37B08Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x37B088u;
    // 0x37b08c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x37B088u, 0x37B090u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37B090u;
label_37b090:
    // 0x37b090: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x37b090u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_37b094:
    // 0x37b094: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x37b094u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x37b098: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x37b098u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37b09c: 0x3e00008  jr          $ra
    ctx->pc = 0x37B09Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x37B0A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37B09Cu;
        // 0x37b0a0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37B09Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x37B0A4u;
}
