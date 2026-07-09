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

// Function: sub_004575E8
// Address: 0x4575e8 - 0x457640
void sub_004575E8_0x4575e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004575E8_0x4575e8");
#endif

    switch (ctx->pc) {
        case 0x457614u: goto label_457614;
        case 0x457628u: goto label_457628;
        default: break;
    }

    ctx->pc = 0x4575e8u;

    // 0x4575e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4575e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4575ec: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4575ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x4575f0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x4575f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x4575f4: 0x24425620  addiu       $v0, $v0, 0x5620
    ctx->pc = 0x4575f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22048));
    // 0x4575f8: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x4575f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x4575fc: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x4575fcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457600: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x457600u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x457604: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x457604u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x457608: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x457608u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x45760c: 0xc115cda  jal         func_457368
    ctx->pc = 0x45760Cu;
    SET_GPR_U32(ctx, 31, 0x457614u);
    ctx->pc = 0x457610u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45760Cu;
    // 0x457610: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x45760Cu, 0x457614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457614u;
label_457614:
    // 0x457614: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x457614u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x457618: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x457618u;
    {
        const bool branch_taken_0x457618 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x45761Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457618u;
        // 0x45761c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x457618) {
            ctx->pc = 0x45762Cu;
            goto label_45762c;
        }
    }
    ctx->pc = 0x457620u;
    // 0x457620: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x457620u;
    SET_GPR_U32(ctx, 31, 0x457628u);
    ctx->pc = 0x457624u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x457620u;
    // 0x457624: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x457620u, 0x457628u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x457628u;
label_457628:
    // 0x457628: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x457628u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_45762c:
    // 0x45762c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x45762cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x457630: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x457630u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x457634: 0x3e00008  jr          $ra
    ctx->pc = 0x457634u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x457638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x457634u;
        // 0x457638: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x457634u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x45763Cu;
    // 0x45763c: 0x0  nop
    ctx->pc = 0x45763cu;
    // NOP
}
