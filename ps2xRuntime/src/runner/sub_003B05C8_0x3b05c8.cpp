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

// Function: sub_003B05C8
// Address: 0x3b05c8 - 0x3b0628
void sub_003B05C8_0x3b05c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003B05C8_0x3b05c8");
#endif

    switch (ctx->pc) {
        case 0x3b05f4u: goto label_3b05f4;
        case 0x3b060cu: goto label_3b060c;
        default: break;
    }

    ctx->pc = 0x3b05c8u;

    // 0x3b05c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3b05c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3b05cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3b05ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3b05d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3b05d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3b05d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3b05d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b05d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3b05d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3b05dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3b05dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3b05e0: 0x8e050038  lw          $a1, 0x38($s0)
    ctx->pc = 0x3b05e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x3b05e4: 0x10a00004  beqz        $a1, . + 4 + (0x4 << 2)
    ctx->pc = 0x3B05E4u;
    {
        const bool branch_taken_0x3b05e4 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b05e4) {
            ctx->pc = 0x3B05F8u;
            goto label_3b05f8;
        }
    }
    ctx->pc = 0x3B05ECu;
    // 0x3b05ec: 0xc0fe06c  jal         func_3F81B0
    ctx->pc = 0x3B05ECu;
    SET_GPR_U32(ctx, 31, 0x3B05F4u);
    ctx->pc = 0x3B05F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B05ECu;
    // 0x3b05f0: 0x8e040034  lw          $a0, 0x34($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F81B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F81B0u, 0x3B05ECu, 0x3B05F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B05F4u;
label_3b05f4:
    // 0x3b05f4: 0xae000038  sw          $zero, 0x38($s0)
    ctx->pc = 0x3b05f4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 0));
label_3b05f8:
    // 0x3b05f8: 0x52200006  beql        $s1, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x3B05F8u;
    {
        const bool branch_taken_0x3b05f8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x3b05f8) {
            ctx->pc = 0x3B05FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3B05F8u;
            // 0x3b05fc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3B0614u;
            goto label_3b0614;
        }
    }
    ctx->pc = 0x3B0600u;
    // 0x3b0600: 0x8e040034  lw          $a0, 0x34($s0)
    ctx->pc = 0x3b0600u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 52)));
    // 0x3b0604: 0xc0fe042  jal         func_3F8108
    ctx->pc = 0x3B0604u;
    SET_GPR_U32(ctx, 31, 0x3B060Cu);
    ctx->pc = 0x3B0608u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3B0604u;
    // 0x3b0608: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F8108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F8108u, 0x3B0604u, 0x3B060Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3B060Cu;
label_3b060c:
    // 0x3b060c: 0xae020038  sw          $v0, 0x38($s0)
    ctx->pc = 0x3b060cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 56), GPR_U32(ctx, 2));
    // 0x3b0610: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3b0610u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3b0614:
    // 0x3b0614: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3b0614u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3b0618: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3b0618u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3b061c: 0x3e00008  jr          $ra
    ctx->pc = 0x3B061Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3B0620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3B061Cu;
        // 0x3b0620: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3B061Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3B0624u;
    // 0x3b0624: 0x0  nop
    ctx->pc = 0x3b0624u;
    // NOP
}
