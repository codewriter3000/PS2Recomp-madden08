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

// Function: FUN_005da0f0
// Address: 0x5da0f0 - 0x5da188
void FUN_005da0f0_0x5da0f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005da0f0_0x5da0f0");
#endif

    switch (ctx->pc) {
        case 0x5da110u: goto label_5da110;
        case 0x5da118u: goto label_5da118;
        case 0x5da12cu: goto label_5da12c;
        case 0x5da138u: goto label_5da138;
        case 0x5da140u: goto label_5da140;
        case 0x5da15cu: goto label_5da15c;
        case 0x5da170u: goto label_5da170;
        default: break;
    }

    ctx->pc = 0x5da0f0u;

    // 0x5da0f0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5da0f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5da0f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x5da0f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x5da0f8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5da0f8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da0fc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x5da0fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x5da100: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x5da100u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
    // 0x5da104: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5da104u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5da108: 0xc186c7a  jal         func_61B1E8
    ctx->pc = 0x5DA108u;
    SET_GPR_U32(ctx, 31, 0x5DA110u);
    ctx->pc = 0x5DA10Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA108u;
    // 0x5da10c: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B1E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B1E8u, 0x5DA108u, 0x5DA110u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA110u;
label_5da110:
    // 0x5da110: 0xc15380c  jal         func_54E030
    ctx->pc = 0x5DA110u;
    SET_GPR_U32(ctx, 31, 0x5DA118u);
    ctx->pc = 0x54E030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54E030u, 0x5DA110u, 0x5DA118u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA118u;
label_5da118:
    // 0x5da118: 0x8f8499f4  lw          $a0, -0x660C($gp)
    ctx->pc = 0x5da118u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941172)));
    // 0x5da11c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5da11cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da120: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5da120u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5da124: 0xc17690e  jal         func_5DA438
    ctx->pc = 0x5DA124u;
    SET_GPR_U32(ctx, 31, 0x5DA12Cu);
    ctx->pc = 0x5DA128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA124u;
    // 0x5da128: 0x24840004  addiu       $a0, $a0, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DA438u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DA438u, 0x5DA124u, 0x5DA12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA12Cu;
label_5da12c:
    // 0x5da12c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5da12cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da130: 0xc176c20  jal         func_5DB080
    ctx->pc = 0x5DA130u;
    SET_GPR_U32(ctx, 31, 0x5DA138u);
    ctx->pc = 0x5DA134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA130u;
    // 0x5da134: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DB080u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DB080u, 0x5DA130u, 0x5DA138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA138u;
label_5da138:
    // 0x5da138: 0xc1777b8  jal         func_5DDEE0
    ctx->pc = 0x5DA138u;
    SET_GPR_U32(ctx, 31, 0x5DA140u);
    ctx->pc = 0x5DA13Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA138u;
    // 0x5da13c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5DDEE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5DDEE0u, 0x5DA138u, 0x5DA140u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA140u;
label_5da140:
    // 0x5da140: 0x30420004  andi        $v0, $v0, 0x4
    ctx->pc = 0x5da140u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)4);
    // 0x5da144: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5DA144u;
    {
        const bool branch_taken_0x5da144 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5da144) {
            ctx->pc = 0x5DA154u;
            goto label_5da154;
        }
    }
    ctx->pc = 0x5DA14Cu;
    // 0x5da14c: 0x52200005  beql        $s1, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA14Cu;
    {
        const bool branch_taken_0x5da14c = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x5da14c) {
            ctx->pc = 0x5DA150u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5DA14Cu;
            // 0x5da150: 0x8e060004  lw          $a2, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5DA164u;
            goto label_5da164;
        }
    }
    ctx->pc = 0x5DA154u;
label_5da154:
    // 0x5da154: 0xc1a0894  jal         func_682250
    ctx->pc = 0x5DA154u;
    SET_GPR_U32(ctx, 31, 0x5DA15Cu);
    ctx->pc = 0x5DA158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA154u;
    // 0x5da158: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682250u, 0x5DA154u, 0x5DA15Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA15Cu;
label_5da15c:
    // 0x5da15c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x5DA15Cu;
    {
        const bool branch_taken_0x5da15c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5DA160u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA15Cu;
        // 0x5da160: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5da15c) {
            ctx->pc = 0x5DA174u;
            goto label_5da174;
        }
    }
    ctx->pc = 0x5DA164u;
label_5da164:
    // 0x5da164: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x5da164u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5da168: 0xc1a0852  jal         func_682148
    ctx->pc = 0x5DA168u;
    SET_GPR_U32(ctx, 31, 0x5DA170u);
    ctx->pc = 0x5DA16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5DA168u;
    // 0x5da16c: 0x8e050000  lw          $a1, 0x0($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682148u, 0x5DA168u, 0x5DA170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5DA170u;
label_5da170:
    // 0x5da170: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x5da170u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_5da174:
    // 0x5da174: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x5da174u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5da178: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x5da178u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5da17c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5da17cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5da180: 0x3e00008  jr          $ra
    ctx->pc = 0x5DA180u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5DA184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5DA180u;
        // 0x5da184: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5DA180u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5DA188u;
}
