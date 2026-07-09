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

// Function: FUN_002ad7e8
// Address: 0x2ad7e8 - 0x2ad830
void FUN_002ad7e8_0x2ad7e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ad7e8_0x2ad7e8");
#endif

    switch (ctx->pc) {
        case 0x2ad814u: goto label_2ad814;
        case 0x2ad81cu: goto label_2ad81c;
        default: break;
    }

    ctx->pc = 0x2ad7e8u;

    // 0x2ad7e8: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x2ad7e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x2ad7ec: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2ad7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2ad7f0: 0x8c422f3c  lw          $v0, 0x2F3C($v0)
    ctx->pc = 0x2ad7f0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F3Cu));
    // 0x2ad7f4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x2ad7f4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2ad7f8: 0x10430008  beq         $v0, $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x2AD7F8u;
    {
        const bool branch_taken_0x2ad7f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x2AD7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD7F8u;
        // 0x2ad7fc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ad7f8) {
            ctx->pc = 0x2AD81Cu;
            goto label_2ad81c;
        }
    }
    ctx->pc = 0x2AD800u;
    // 0x2ad800: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x2ad800u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x2ad804: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x2ad804u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x2ad808: 0xac232f3c  sw          $v1, 0x2F3C($at)
    ctx->pc = 0x2ad808u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912F3Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912F3Cu, _value); } while (0);
    // 0x2ad80c: 0xc0ab00a  jal         func_2AC028
    ctx->pc = 0x2AD80Cu;
    SET_GPR_U32(ctx, 31, 0x2AD814u);
    ctx->pc = 0x2AD810u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AD80Cu;
    // 0x2ad810: 0x24846208  addiu       $a0, $a0, 0x6208 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 25096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AC028u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AC028u, 0x2AD80Cu, 0x2AD814u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD814u;
label_2ad814:
    // 0x2ad814: 0xc0aafdc  jal         func_2ABF70
    ctx->pc = 0x2AD814u;
    SET_GPR_U32(ctx, 31, 0x2AD81Cu);
    ctx->pc = 0x2ABF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2ABF70u, 0x2AD814u, 0x2AD81Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AD81Cu;
label_2ad81c:
    // 0x2ad81c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x2ad81cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x2ad820: 0x8c422f38  lw          $v0, 0x2F38($v0)
    ctx->pc = 0x2ad820u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x912F38u));
    // 0x2ad824: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ad824u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2ad828: 0x3e00008  jr          $ra
    ctx->pc = 0x2AD828u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AD82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AD828u;
        // 0x2ad82c: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AD828u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AD830u;
}
