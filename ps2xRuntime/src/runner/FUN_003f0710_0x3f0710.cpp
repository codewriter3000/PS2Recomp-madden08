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

// Function: FUN_003f0710
// Address: 0x3f0710 - 0x3f0760
void FUN_003f0710_0x3f0710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003f0710_0x3f0710");
#endif

    switch (ctx->pc) {
        case 0x3f0710u: goto label_3f0710;
        case 0x3f0714u: goto label_3f0714;
        case 0x3f0718u: goto label_3f0718;
        case 0x3f071cu: goto label_3f071c;
        case 0x3f0720u: goto label_3f0720;
        case 0x3f0724u: goto label_3f0724;
        case 0x3f0728u: goto label_3f0728;
        case 0x3f072cu: goto label_3f072c;
        case 0x3f0730u: goto label_3f0730;
        case 0x3f0734u: goto label_3f0734;
        case 0x3f0738u: goto label_3f0738;
        case 0x3f073cu: goto label_3f073c;
        case 0x3f0740u: goto label_3f0740;
        case 0x3f0744u: goto label_3f0744;
        case 0x3f0748u: goto label_3f0748;
        case 0x3f074cu: goto label_3f074c;
        case 0x3f0750u: goto label_3f0750;
        case 0x3f0754u: goto label_3f0754;
        case 0x3f0758u: goto label_3f0758;
        case 0x3f075cu: goto label_3f075c;
        default: break;
    }

    ctx->pc = 0x3f0710u;

label_3f0710:
    // 0x3f0710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3f0710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3f0714:
    // 0x3f0714: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3f0714u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3f0718:
    // 0x3f0718: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3f0718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3f071c:
    // 0x3f071c: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x3f071cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_3f0720:
    // 0x3f0720: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3f0720u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3f0724:
    // 0x3f0724: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x3f0724u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_3f0728:
    // 0x3f0728: 0x8e02000c  lw          $v0, 0xC($s0)
    ctx->pc = 0x3f0728u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
label_3f072c:
    // 0x3f072c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
label_3f0730:
    if (ctx->pc == 0x3F0730u) {
        ctx->pc = 0x3F0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F072Cu;
        // 0x3f0730: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0734u;
        goto label_3f0734;
    }
    ctx->pc = 0x3F072Cu;
    {
        const bool branch_taken_0x3f072c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x3F0730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F072Cu;
        // 0x3f0730: 0x8e25000c  lw          $a1, 0xC($s1) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3f072c) {
            ctx->pc = 0x3F0740u;
            goto label_3f0740;
        }
    }
    ctx->pc = 0x3F0734u;
label_3f0734:
    // 0x3f0734: 0x8e060010  lw          $a2, 0x10($s0)
    ctx->pc = 0x3f0734u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_3f0738:
    // 0x3f0738: 0x40f809  jalr        $v0
label_3f073c:
    if (ctx->pc == 0x3F073Cu) {
        ctx->pc = 0x3F073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0738u;
        // 0x3f073c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0740u;
        goto label_3f0740;
    }
    ctx->pc = 0x3F0738u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3F0740u);
        ctx->pc = 0x3F073Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0738u;
        // 0x3f073c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0738u, 0x3F0740u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3F0740u;
label_3f0740:
    // 0x3f0740: 0x8e25000c  lw          $a1, 0xC($s1)
    ctx->pc = 0x3f0740u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
label_3f0744:
    // 0x3f0744: 0xc0fc1be  jal         func_3F06F8
label_3f0748:
    if (ctx->pc == 0x3F0748u) {
        ctx->pc = 0x3F0748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0744u;
        // 0x3f0748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F074Cu;
        goto label_3f074c;
    }
    ctx->pc = 0x3F0744u;
    SET_GPR_U32(ctx, 31, 0x3F074Cu);
    ctx->pc = 0x3F0748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3F0744u;
    // 0x3f0748: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F06F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F06F8u, 0x3F0744u, 0x3F074Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3F074Cu;
label_3f074c:
    // 0x3f074c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3f074cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3f0750:
    // 0x3f0750: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3f0750u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3f0754:
    // 0x3f0754: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3f0754u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3f0758:
    // 0x3f0758: 0x3e00008  jr          $ra
label_3f075c:
    if (ctx->pc == 0x3F075Cu) {
        ctx->pc = 0x3F075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0758u;
        // 0x3f075c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3F0760u;
        goto label_fallthrough_0x3f0758;
    }
    ctx->pc = 0x3F0758u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3F075Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3F0758u;
        // 0x3f075c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3F0758u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3f0758:
    ctx->pc = 0x3F0760u;
}
