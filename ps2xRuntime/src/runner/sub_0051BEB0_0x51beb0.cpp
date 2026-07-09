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

// Function: sub_0051BEB0
// Address: 0x51beb0 - 0x51bf00
void sub_0051BEB0_0x51beb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051BEB0_0x51beb0");
#endif

    switch (ctx->pc) {
        case 0x51bed0u: goto label_51bed0;
        case 0x51bee8u: goto label_51bee8;
        default: break;
    }

    ctx->pc = 0x51beb0u;

    // 0x51beb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x51beb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x51beb4: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x51beb4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x51beb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x51beb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x51bebc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x51bebcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x51bec0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x51bec0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bec4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51bec4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51bec8: 0xc146fe6  jal         func_51BF98
    ctx->pc = 0x51BEC8u;
    SET_GPR_U32(ctx, 31, 0x51BED0u);
    ctx->pc = 0x51BECCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BEC8u;
    // 0x51becc: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51BF98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51BF98u, 0x51BEC8u, 0x51BED0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BED0u;
label_51bed0:
    // 0x51bed0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x51bed0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bed4: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x51bed4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51bed8: 0x26050a78  addiu       $a1, $s0, 0xA78
    ctx->pc = 0x51bed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 2680));
    // 0x51bedc: 0x304800ff  andi        $t0, $v0, 0xFF
    ctx->pc = 0x51bedcu;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x51bee0: 0xc12e212  jal         func_4B8848
    ctx->pc = 0x51BEE0u;
    SET_GPR_U32(ctx, 31, 0x51BEE8u);
    ctx->pc = 0x51BEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51BEE0u;
    // 0x51bee4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B8848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B8848u, 0x51BEE0u, 0x51BEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51BEE8u;
label_51bee8:
    // 0x51bee8: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x51bee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51beec: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x51beecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51bef0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51bef0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51bef4: 0x3e00008  jr          $ra
    ctx->pc = 0x51BEF4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51BEF4u;
        // 0x51bef8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51BEF4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51BEFCu;
    // 0x51befc: 0x0  nop
    ctx->pc = 0x51befcu;
    // NOP
}
