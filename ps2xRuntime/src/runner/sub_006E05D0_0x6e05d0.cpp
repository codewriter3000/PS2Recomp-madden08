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

// Function: sub_006E05D0
// Address: 0x6e05d0 - 0x6e0648
void sub_006E05D0_0x6e05d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006E05D0_0x6e05d0");
#endif

    switch (ctx->pc) {
        case 0x6e0600u: goto label_6e0600;
        case 0x6e0614u: goto label_6e0614;
        case 0x6e0630u: goto label_6e0630;
        default: break;
    }

    ctx->pc = 0x6e05d0u;

    // 0x6e05d0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x6e05d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x6e05d4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x6e05d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x6e05d8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x6e05d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x6e05dc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6e05dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e05e0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6e05e0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6e05e4: 0x480000d  bltz        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x6E05E4u;
    {
        const bool branch_taken_0x6e05e4 = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x6E05E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E05E4u;
        // 0x6e05e8: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e05e4) {
            ctx->pc = 0x6E061Cu;
            goto label_6e061c;
        }
    }
    ctx->pc = 0x6E05ECu;
    // 0x6e05ec: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x6e05ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x6e05f0: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x6E05F0u;
    {
        const bool branch_taken_0x6e05f0 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x6E05F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E05F0u;
        // 0x6e05f4: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e05f0) {
            ctx->pc = 0x6E0620u;
            goto label_6e0620;
        }
    }
    ctx->pc = 0x6E05F8u;
    // 0x6e05f8: 0xc1b80ac  jal         func_6E02B0
    ctx->pc = 0x6E05F8u;
    SET_GPR_U32(ctx, 31, 0x6E0600u);
    ctx->pc = 0x6E05FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E05F8u;
    // 0x6e05fc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E02B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E02B0u, 0x6E05F8u, 0x6E0600u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0600u;
label_6e0600:
    // 0x6e0600: 0x3c050087  lui         $a1, 0x87
    ctx->pc = 0x6e0600u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)135 << 16));
    // 0x6e0604: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e0604u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0608: 0x24a5d55c  addiu       $a1, $a1, -0x2AA4
    ctx->pc = 0x6e0608u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956380));
    // 0x6e060c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E060Cu;
    SET_GPR_U32(ctx, 31, 0x6E0614u);
    ctx->pc = 0x6E0610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E060Cu;
    // 0x6e0610: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E060Cu, 0x6E0614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0614u;
label_6e0614:
    // 0x6e0614: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6E0614u;
    {
        const bool branch_taken_0x6e0614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6E0618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E0614u;
        // 0x6e0618: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6e0614) {
            ctx->pc = 0x6E0634u;
            goto label_6e0634;
        }
    }
    ctx->pc = 0x6E061Cu;
label_6e061c:
    // 0x6e061c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6e061cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
label_6e0620:
    // 0x6e0620: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x6e0620u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6e0624: 0x24a599d0  addiu       $a1, $a1, -0x6630
    ctx->pc = 0x6e0624u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941136));
    // 0x6e0628: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6E0628u;
    SET_GPR_U32(ctx, 31, 0x6E0630u);
    ctx->pc = 0x6E062Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6E0628u;
    // 0x6e062c: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6E0628u, 0x6E0630u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6E0630u;
label_6e0630:
    // 0x6e0630: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x6e0630u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_6e0634:
    // 0x6e0634: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x6e0634u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6e0638: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6e0638u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6e063c: 0x3e00008  jr          $ra
    ctx->pc = 0x6E063Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6E0640u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6E063Cu;
        // 0x6e0640: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6E063Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6E0644u;
    // 0x6e0644: 0x0  nop
    ctx->pc = 0x6e0644u;
    // NOP
}
