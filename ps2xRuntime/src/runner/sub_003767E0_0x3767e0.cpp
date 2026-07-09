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

// Function: sub_003767E0
// Address: 0x3767e0 - 0x376838
void sub_003767E0_0x3767e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003767E0_0x3767e0");
#endif

    switch (ctx->pc) {
        case 0x37680cu: goto label_37680c;
        case 0x376820u: goto label_376820;
        default: break;
    }

    ctx->pc = 0x3767e0u;

    // 0x3767e0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3767e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3767e4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3767e4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3767e8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3767e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3767ec: 0x2442cbd8  addiu       $v0, $v0, -0x3428
    ctx->pc = 0x3767ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294953944));
    // 0x3767f0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3767f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3767f4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3767f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3767f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3767f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3767fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3767fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x376800: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x376800u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x376804: 0xc115cda  jal         func_457368
    ctx->pc = 0x376804u;
    SET_GPR_U32(ctx, 31, 0x37680Cu);
    ctx->pc = 0x376808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376804u;
    // 0x376808: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x376804u, 0x37680Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x37680Cu;
label_37680c:
    // 0x37680c: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x37680cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x376810: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x376810u;
    {
        const bool branch_taken_0x376810 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x376814u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x376810u;
        // 0x376814: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x376810) {
            ctx->pc = 0x376824u;
            goto label_376824;
        }
    }
    ctx->pc = 0x376818u;
    // 0x376818: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x376818u;
    SET_GPR_U32(ctx, 31, 0x376820u);
    ctx->pc = 0x37681Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x376818u;
    // 0x37681c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x376818u, 0x376820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x376820u;
label_376820:
    // 0x376820: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x376820u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_376824:
    // 0x376824: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x376824u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x376828: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x376828u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x37682c: 0x3e00008  jr          $ra
    ctx->pc = 0x37682Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x376830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x37682Cu;
        // 0x376830: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x37682Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x376834u;
    // 0x376834: 0x0  nop
    ctx->pc = 0x376834u;
    // NOP
}
