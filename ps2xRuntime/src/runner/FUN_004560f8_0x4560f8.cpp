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

// Function: FUN_004560f8
// Address: 0x4560f8 - 0x456188
void FUN_004560f8_0x4560f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004560f8_0x4560f8");
#endif

    switch (ctx->pc) {
        case 0x456140u: goto label_456140;
        case 0x456148u: goto label_456148;
        case 0x456160u: goto label_456160;
        case 0x456174u: goto label_456174;
        default: break;
    }

    ctx->pc = 0x4560f8u;

    // 0x4560f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x4560f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x4560fc: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x4560fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x456100: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x456100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x456104: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x456104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x456108: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x456108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x45610c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x45610cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x456110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x456114: 0x24425398  addiu       $v0, $v0, 0x5398
    ctx->pc = 0x456114u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 21400));
    // 0x456118: 0x246353c8  addiu       $v1, $v1, 0x53C8
    ctx->pc = 0x456118u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 21448));
    // 0x45611c: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x45611cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x456120: 0xae230004  sw          $v1, 0x4($s1)
    ctx->pc = 0x456120u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 3));
    // 0x456124: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x456124u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456128: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x456128u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x45612c: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x45612cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
    // 0x456130: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x456130u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
    // 0x456134: 0x8c660024  lw          $a2, 0x24($v1)
    ctx->pc = 0x456134u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 36)));
    // 0x456138: 0xc115f0c  jal         func_457C30
    ctx->pc = 0x456138u;
    SET_GPR_U32(ctx, 31, 0x456140u);
    ctx->pc = 0x45613Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456138u;
    // 0x45613c: 0x8cc4000c  lw          $a0, 0xC($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457C30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457C30u, 0x456138u, 0x456140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456140u;
label_456140:
    // 0x456140: 0xc0f7efa  jal         func_3DFBE8
    ctx->pc = 0x456140u;
    SET_GPR_U32(ctx, 31, 0x456148u);
    ctx->pc = 0x456144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456140u;
    // 0x456144: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DFBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DFBE8u, 0x456140u, 0x456148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456148u;
label_456148:
    // 0x456148: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x456148u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x45614c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x45614cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456150: 0x24425978  addiu       $v0, $v0, 0x5978
    ctx->pc = 0x456150u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 22904));
    // 0x456154: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x456154u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x456158: 0xc115d7a  jal         func_4575E8
    ctx->pc = 0x456158u;
    SET_GPR_U32(ctx, 31, 0x456160u);
    ctx->pc = 0x45615Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x456158u;
    // 0x45615c: 0xae220008  sw          $v0, 0x8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4575E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4575E8u, 0x456158u, 0x456160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456160u;
label_456160:
    // 0x456160: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x456160u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x456164: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x456164u;
    {
        const bool branch_taken_0x456164 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x456168u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456164u;
        // 0x456168: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x456164) {
            ctx->pc = 0x456178u;
            goto label_456178;
        }
    }
    ctx->pc = 0x45616Cu;
    // 0x45616c: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x45616Cu;
    SET_GPR_U32(ctx, 31, 0x456174u);
    ctx->pc = 0x456170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x45616Cu;
    // 0x456170: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x45616Cu, 0x456174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x456174u;
label_456174:
    // 0x456174: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x456174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_456178:
    // 0x456178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x456178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x45617c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x45617cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x456180: 0x3e00008  jr          $ra
    ctx->pc = 0x456180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x456184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x456180u;
        // 0x456184: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x456180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x456188u;
}
