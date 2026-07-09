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

// Function: sub_003871D0
// Address: 0x3871d0 - 0x387240
void sub_003871D0_0x3871d0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003871D0_0x3871d0");
#endif

    switch (ctx->pc) {
        case 0x3871d0u: goto label_3871d0;
        case 0x3871d4u: goto label_3871d4;
        case 0x3871d8u: goto label_3871d8;
        case 0x3871dcu: goto label_3871dc;
        case 0x3871e0u: goto label_3871e0;
        case 0x3871e4u: goto label_3871e4;
        case 0x3871e8u: goto label_3871e8;
        case 0x3871ecu: goto label_3871ec;
        case 0x3871f0u: goto label_3871f0;
        case 0x3871f4u: goto label_3871f4;
        case 0x3871f8u: goto label_3871f8;
        case 0x3871fcu: goto label_3871fc;
        case 0x387200u: goto label_387200;
        case 0x387204u: goto label_387204;
        case 0x387208u: goto label_387208;
        case 0x38720cu: goto label_38720c;
        case 0x387210u: goto label_387210;
        case 0x387214u: goto label_387214;
        case 0x387218u: goto label_387218;
        case 0x38721cu: goto label_38721c;
        case 0x387220u: goto label_387220;
        case 0x387224u: goto label_387224;
        case 0x387228u: goto label_387228;
        case 0x38722cu: goto label_38722c;
        case 0x387230u: goto label_387230;
        case 0x387234u: goto label_387234;
        case 0x387238u: goto label_387238;
        case 0x38723cu: goto label_38723c;
        default: break;
    }

    ctx->pc = 0x3871d0u;

label_3871d0:
    // 0x3871d0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x3871d0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_3871d4:
    // 0x3871d4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x3871d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_3871d8:
    // 0x3871d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3871d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3871dc:
    // 0x3871dc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x3871dcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3871e0:
    // 0x3871e0: 0x8e05002c  lw          $a1, 0x2C($s0)
    ctx->pc = 0x3871e0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 44)));
label_3871e4:
    // 0x3871e4: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3871e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3871e8:
    // 0x3871e8: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x3871e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_3871ec:
    // 0x3871ec: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x3871ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_3871f0:
    // 0x3871f0: 0x40f809  jalr        $v0
label_3871f4:
    if (ctx->pc == 0x3871F4u) {
        ctx->pc = 0x3871F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3871F0u;
        // 0x3871f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3871F8u;
        goto label_3871f8;
    }
    ctx->pc = 0x3871F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3871F8u);
        ctx->pc = 0x3871F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3871F0u;
        // 0x3871f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3871F0u, 0x3871F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3871F8u;
label_3871f8:
    // 0x3871f8: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x3871f8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
label_3871fc:
    // 0x3871fc: 0xc116efa  jal         func_45BBE8
label_387200:
    if (ctx->pc == 0x387200u) {
        ctx->pc = 0x387200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3871FCu;
        // 0x387200: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387204u;
        goto label_387204;
    }
    ctx->pc = 0x3871FCu;
    SET_GPR_U32(ctx, 31, 0x387204u);
    ctx->pc = 0x387200u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3871FCu;
    // 0x387200: 0x24440008  addiu       $a0, $v0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BBE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BBE8u, 0x3871FCu, 0x387204u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x387204u;
label_387204:
    // 0x387204: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x387204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_387208:
    // 0x387208: 0x84640018  lh          $a0, 0x18($v1)
    ctx->pc = 0x387208u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 24)));
label_38720c:
    // 0x38720c: 0x8c65001c  lw          $a1, 0x1C($v1)
    ctx->pc = 0x38720cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
label_387210:
    // 0x387210: 0xa0f809  jalr        $a1
label_387214:
    if (ctx->pc == 0x387214u) {
        ctx->pc = 0x387214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387210u;
        // 0x387214: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x387218u;
        goto label_387218;
    }
    ctx->pc = 0x387210u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x387218u);
        ctx->pc = 0x387214u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387210u;
        // 0x387214: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387210u, 0x387218u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x387218u;
label_387218:
    // 0x387218: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x387218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_38721c:
    // 0x38721c: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x38721cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_387220:
    // 0x387220: 0x8c650034  lw          $a1, 0x34($v1)
    ctx->pc = 0x387220u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_387224:
    // 0x387224: 0xa0f809  jalr        $a1
label_387228:
    if (ctx->pc == 0x387228u) {
        ctx->pc = 0x387228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387224u;
        // 0x387228: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38722Cu;
        goto label_38722c;
    }
    ctx->pc = 0x387224u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x38722Cu);
        ctx->pc = 0x387228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387224u;
        // 0x387228: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387224u, 0x38722Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38722Cu;
label_38722c:
    // 0x38722c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x38722cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_387230:
    // 0x387230: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x387230u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_387234:
    // 0x387234: 0x3e00008  jr          $ra
label_387238:
    if (ctx->pc == 0x387238u) {
        ctx->pc = 0x387238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387234u;
        // 0x387238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38723Cu;
        goto label_38723c;
    }
    ctx->pc = 0x387234u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x387238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x387234u;
        // 0x387238: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x387234u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x38723Cu;
label_38723c:
    // 0x38723c: 0x0  nop
    ctx->pc = 0x38723cu;
    // NOP
}
