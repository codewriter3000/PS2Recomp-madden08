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

// Function: sub_007575E0
// Address: 0x7575e0 - 0x757658
void sub_007575E0_0x7575e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007575E0_0x7575e0");
#endif

    switch (ctx->pc) {
        case 0x757614u: goto label_757614;
        case 0x757624u: goto label_757624;
        case 0x757644u: goto label_757644;
        default: break;
    }

    ctx->pc = 0x7575e0u;

    // 0x7575e0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7575e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7575e4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7575e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7575e8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7575e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7575ec: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7575ecu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7575f0: 0x8e040758  lw          $a0, 0x758($s0)
    ctx->pc = 0x7575f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1880)));
    // 0x7575f4: 0x10800013  beqz        $a0, . + 4 + (0x13 << 2)
    ctx->pc = 0x7575F4u;
    {
        const bool branch_taken_0x7575f4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7575F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7575F4u;
        // 0x7575f8: 0x9382d161  lbu         $v0, -0x2E9F($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955361)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7575f4) {
            ctx->pc = 0x757644u;
            goto label_757644;
        }
    }
    ctx->pc = 0x7575FCu;
    // 0x7575fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7575FCu;
    {
        const bool branch_taken_0x7575fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x757600u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7575FCu;
        // 0x757600: 0x9382d162  lbu         $v0, -0x2E9E($gp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294955362)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7575fc) {
            ctx->pc = 0x757624u;
            goto label_757624;
        }
    }
    ctx->pc = 0x757604u;
    // 0x757604: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x757604u;
    {
        const bool branch_taken_0x757604 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x757604) {
            ctx->pc = 0x75761Cu;
            goto label_75761c;
        }
    }
    ctx->pc = 0x75760Cu;
    // 0x75760c: 0xc123642  jal         func_48D908
    ctx->pc = 0x75760Cu;
    SET_GPR_U32(ctx, 31, 0x757614u);
    ctx->pc = 0x48D908u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D908u, 0x75760Cu, 0x757614u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757614u;
label_757614:
    // 0x757614: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x757614u;
    {
        const bool branch_taken_0x757614 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x757618u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x757614u;
        // 0x757618: 0x9202076b  lbu         $v0, 0x76B($s0) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1899)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x757614) {
            ctx->pc = 0x757628u;
            goto label_757628;
        }
    }
    ctx->pc = 0x75761Cu;
label_75761c:
    // 0x75761c: 0xc123646  jal         func_48D918
    ctx->pc = 0x75761Cu;
    SET_GPR_U32(ctx, 31, 0x757624u);
    ctx->pc = 0x48D918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D918u, 0x75761Cu, 0x757624u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757624u;
label_757624:
    // 0x757624: 0x9202076b  lbu         $v0, 0x76B($s0)
    ctx->pc = 0x757624u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 1899)));
label_757628:
    // 0x757628: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x757628u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x75762c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x75762Cu;
    {
        const bool branch_taken_0x75762c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x75762c) {
            ctx->pc = 0x757630u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x75762Cu;
            // 0x757630: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x757648u;
            goto label_757648;
        }
    }
    ctx->pc = 0x757634u;
    // 0x757634: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x757634u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x757638: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x757638u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x75763c: 0xc12366c  jal         func_48D9B0
    ctx->pc = 0x75763Cu;
    SET_GPR_U32(ctx, 31, 0x757644u);
    ctx->pc = 0x757640u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x75763Cu;
    // 0x757640: 0x8e040758  lw          $a0, 0x758($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1880)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48D9B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48D9B0u, 0x75763Cu, 0x757644u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x757644u;
label_757644:
    // 0x757644: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x757644u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_757648:
    // 0x757648: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x757648u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x75764c: 0x3e00008  jr          $ra
    ctx->pc = 0x75764Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x757650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x75764Cu;
        // 0x757650: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x75764Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x757654u;
    // 0x757654: 0x0  nop
    ctx->pc = 0x757654u;
    // NOP
}
