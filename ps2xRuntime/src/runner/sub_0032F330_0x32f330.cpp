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

// Function: sub_0032F330
// Address: 0x32f330 - 0x32f378
void sub_0032F330_0x32f330(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032F330_0x32f330");
#endif

    switch (ctx->pc) {
        case 0x32f358u: goto label_32f358;
        case 0x32f364u: goto label_32f364;
        default: break;
    }

    ctx->pc = 0x32f330u;

    // 0x32f330: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x32f330u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x32f334: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x32f334u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x32f338: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32f338u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32f33c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x32f33cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32f340: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x32f340u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x32f344: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32F344u;
    {
        const bool branch_taken_0x32f344 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x32F348u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F344u;
        // 0x32f348: 0xa0202d  daddu       $a0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32f344) {
            ctx->pc = 0x32F35Cu;
            goto label_32f35c;
        }
    }
    ctx->pc = 0x32F34Cu;
    // 0x32f34c: 0xae050010  sw          $a1, 0x10($s0)
    ctx->pc = 0x32f34cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    // 0x32f350: 0xc1f201a  jal         func_7C8068
    ctx->pc = 0x32F350u;
    SET_GPR_U32(ctx, 31, 0x32F358u);
    ctx->pc = 0x32F354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F350u;
    // 0x32f354: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8068u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8068u, 0x32F350u, 0x32F358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F358u;
label_32f358:
    // 0x32f358: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x32f358u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
label_32f35c:
    // 0x32f35c: 0xc0cbcc4  jal         func_32F310
    ctx->pc = 0x32F35Cu;
    SET_GPR_U32(ctx, 31, 0x32F364u);
    ctx->pc = 0x32F360u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32F35Cu;
    // 0x32f360: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F310u, 0x32F35Cu, 0x32F364u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32F364u;
label_32f364:
    // 0x32f364: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x32f364u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32f368: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32f368u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32f36c: 0x3e00008  jr          $ra
    ctx->pc = 0x32F36Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32F370u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32F36Cu;
        // 0x32f370: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32F36Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32F374u;
    // 0x32f374: 0x0  nop
    ctx->pc = 0x32f374u;
    // NOP
}
