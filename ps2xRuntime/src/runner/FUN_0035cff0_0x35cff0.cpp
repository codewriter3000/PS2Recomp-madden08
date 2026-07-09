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

// Function: FUN_0035cff0
// Address: 0x35cff0 - 0x35d038
void FUN_0035cff0_0x35cff0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0035cff0_0x35cff0");
#endif

    switch (ctx->pc) {
        case 0x35d010u: goto label_35d010;
        case 0x35d024u: goto label_35d024;
        default: break;
    }

    ctx->pc = 0x35cff0u;

    // 0x35cff0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x35cff0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x35cff4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x35cff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x35cff8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x35cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x35cffc: 0x24900050  addiu       $s0, $a0, 0x50
    ctx->pc = 0x35cffcu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 4), 80));
    // 0x35d000: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x35d000u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d004: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x35d004u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x35d008: 0xc116fa0  jal         func_45BE80
    ctx->pc = 0x35D008u;
    SET_GPR_U32(ctx, 31, 0x35D010u);
    ctx->pc = 0x35D00Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D008u;
    // 0x35d00c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BE80u, 0x35D008u, 0x35D010u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D010u;
label_35d010:
    // 0x35d010: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x35D010u;
    {
        const bool branch_taken_0x35d010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x35d010) {
            ctx->pc = 0x35D014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x35D010u;
            // 0x35d014: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x35D028u;
            goto label_35d028;
        }
    }
    ctx->pc = 0x35D018u;
    // 0x35d018: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x35d018u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x35d01c: 0xc116f22  jal         func_45BC88
    ctx->pc = 0x35D01Cu;
    SET_GPR_U32(ctx, 31, 0x35D024u);
    ctx->pc = 0x35D020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x35D01Cu;
    // 0x35d020: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x35D01Cu, 0x35D024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x35D024u;
label_35d024:
    // 0x35d024: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x35d024u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_35d028:
    // 0x35d028: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x35d028u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x35d02c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x35d02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x35d030: 0x3e00008  jr          $ra
    ctx->pc = 0x35D030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x35D034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x35D030u;
        // 0x35d034: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x35D030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x35D038u;
}
