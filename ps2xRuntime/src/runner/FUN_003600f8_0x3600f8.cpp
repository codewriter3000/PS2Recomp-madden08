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

// Function: FUN_003600f8
// Address: 0x3600f8 - 0x3601b0
void FUN_003600f8_0x3600f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003600f8_0x3600f8");
#endif

    switch (ctx->pc) {
        case 0x3600f8u: goto label_3600f8;
        case 0x3600fcu: goto label_3600fc;
        case 0x360100u: goto label_360100;
        case 0x360104u: goto label_360104;
        case 0x360108u: goto label_360108;
        case 0x36010cu: goto label_36010c;
        case 0x360110u: goto label_360110;
        case 0x360114u: goto label_360114;
        case 0x360118u: goto label_360118;
        case 0x36011cu: goto label_36011c;
        case 0x360120u: goto label_360120;
        case 0x360124u: goto label_360124;
        case 0x360128u: goto label_360128;
        case 0x36012cu: goto label_36012c;
        case 0x360130u: goto label_360130;
        case 0x360134u: goto label_360134;
        case 0x360138u: goto label_360138;
        case 0x36013cu: goto label_36013c;
        case 0x360140u: goto label_360140;
        case 0x360144u: goto label_360144;
        case 0x360148u: goto label_360148;
        case 0x36014cu: goto label_36014c;
        case 0x360150u: goto label_360150;
        case 0x360154u: goto label_360154;
        case 0x360158u: goto label_360158;
        case 0x36015cu: goto label_36015c;
        case 0x360160u: goto label_360160;
        case 0x360164u: goto label_360164;
        case 0x360168u: goto label_360168;
        case 0x36016cu: goto label_36016c;
        case 0x360170u: goto label_360170;
        case 0x360174u: goto label_360174;
        case 0x360178u: goto label_360178;
        case 0x36017cu: goto label_36017c;
        case 0x360180u: goto label_360180;
        case 0x360184u: goto label_360184;
        case 0x360188u: goto label_360188;
        case 0x36018cu: goto label_36018c;
        case 0x360190u: goto label_360190;
        case 0x360194u: goto label_360194;
        case 0x360198u: goto label_360198;
        case 0x36019cu: goto label_36019c;
        case 0x3601a0u: goto label_3601a0;
        case 0x3601a4u: goto label_3601a4;
        case 0x3601a8u: goto label_3601a8;
        case 0x3601acu: goto label_3601ac;
        default: break;
    }

    ctx->pc = 0x3600f8u;

label_3600f8:
    // 0x3600f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3600f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3600fc:
    // 0x3600fc: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3600fcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_360100:
    // 0x360100: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x360100u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_360104:
    // 0x360104: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x360104u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_360108:
    // 0x360108: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x360108u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_36010c:
    // 0x36010c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x36010cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_360110:
    // 0x360110: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x360110u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_360114:
    // 0x360114: 0x3c04008a  lui         $a0, 0x8A
    ctx->pc = 0x360114u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)138 << 16));
label_360118:
    // 0x360118: 0x2442a398  addiu       $v0, $v0, -0x5C68
    ctx->pc = 0x360118u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943640));
label_36011c:
    // 0x36011c: 0x2463a378  addiu       $v1, $v1, -0x5C88
    ctx->pc = 0x36011cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943608));
label_360120:
    // 0x360120: 0x2484a3b8  addiu       $a0, $a0, -0x5C48
    ctx->pc = 0x360120u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294943672));
label_360124:
    // 0x360124: 0x8e060018  lw          $a2, 0x18($s0)
    ctx->pc = 0x360124u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_360128:
    // 0x360128: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x360128u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_36012c:
    // 0x36012c: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x36012cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
label_360130:
    // 0x360130: 0xae03000c  sw          $v1, 0xC($s0)
    ctx->pc = 0x360130u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 3));
label_360134:
    // 0x360134: 0x10c00006  beqz        $a2, . + 4 + (0x6 << 2)
label_360138:
    if (ctx->pc == 0x360138u) {
        ctx->pc = 0x360138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360134u;
        // 0x360138: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36013Cu;
        goto label_36013c;
    }
    ctx->pc = 0x360134u;
    {
        const bool branch_taken_0x360134 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x360138u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360134u;
        // 0x360138: 0xae040004  sw          $a0, 0x4($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360134) {
            ctx->pc = 0x360150u;
            goto label_360150;
        }
    }
    ctx->pc = 0x36013Cu;
label_36013c:
    // 0x36013c: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x36013cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_360140:
    // 0x360140: 0x84440010  lh          $a0, 0x10($v0)
    ctx->pc = 0x360140u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 16)));
label_360144:
    // 0x360144: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x360144u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
label_360148:
    // 0x360148: 0x60f809  jalr        $v1
label_36014c:
    if (ctx->pc == 0x36014Cu) {
        ctx->pc = 0x36014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360148u;
        // 0x36014c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360150u;
        goto label_360150;
    }
    ctx->pc = 0x360148u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x360150u);
        ctx->pc = 0x36014Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360148u;
        // 0x36014c: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x360148u, 0x360150u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x360150u;
label_360150:
    // 0x360150: 0x8e040018  lw          $a0, 0x18($s0)
    ctx->pc = 0x360150u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
label_360154:
    // 0x360154: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
label_360158:
    if (ctx->pc == 0x360158u) {
        ctx->pc = 0x360158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360154u;
        // 0x360158: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36015Cu;
        goto label_36015c;
    }
    ctx->pc = 0x360154u;
    {
        const bool branch_taken_0x360154 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x360158u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360154u;
        // 0x360158: 0x3c02008a  lui         $v0, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x360154) {
            ctx->pc = 0x360168u;
            goto label_360168;
        }
    }
    ctx->pc = 0x36015Cu;
label_36015c:
    // 0x36015c: 0xc115d3c  jal         func_4574F0
label_360160:
    if (ctx->pc == 0x360160u) {
        ctx->pc = 0x360164u;
        goto label_360164;
    }
    ctx->pc = 0x36015Cu;
    SET_GPR_U32(ctx, 31, 0x360164u);
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x36015Cu, 0x360164u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360164u;
label_360164:
    // 0x360164: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x360164u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_360168:
    // 0x360168: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x360168u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_36016c:
    // 0x36016c: 0x2442a3f0  addiu       $v0, $v0, -0x5C10
    ctx->pc = 0x36016cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943728));
label_360170:
    // 0x360170: 0x24639858  addiu       $v1, $v1, -0x67A8
    ctx->pc = 0x360170u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940760));
label_360174:
    // 0x360174: 0xae02000c  sw          $v0, 0xC($s0)
    ctx->pc = 0x360174u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 2));
label_360178:
    // 0x360178: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x360178u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_36017c:
    // 0x36017c: 0xae030008  sw          $v1, 0x8($s0)
    ctx->pc = 0x36017cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 3));
label_360180:
    // 0x360180: 0xc115cda  jal         func_457368
label_360184:
    if (ctx->pc == 0x360184u) {
        ctx->pc = 0x360184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360180u;
        // 0x360184: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360188u;
        goto label_360188;
    }
    ctx->pc = 0x360180u;
    SET_GPR_U32(ctx, 31, 0x360188u);
    ctx->pc = 0x360184u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360180u;
    // 0x360184: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x360180u, 0x360188u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x360188u;
label_360188:
    // 0x360188: 0x32220001  andi        $v0, $s1, 0x1
    ctx->pc = 0x360188u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)1);
label_36018c:
    // 0x36018c: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
label_360190:
    if (ctx->pc == 0x360190u) {
        ctx->pc = 0x360190u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x36018Cu;
        // 0x360190: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x360194u;
        goto label_360194;
    }
    ctx->pc = 0x36018Cu;
    {
        const bool branch_taken_0x36018c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x36018c) {
            ctx->pc = 0x360190u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x36018Cu;
            // 0x360190: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x3601A0u;
            goto label_3601a0;
        }
    }
    ctx->pc = 0x360194u;
label_360194:
    // 0x360194: 0xc115cfa  jal         func_4573E8
label_360198:
    if (ctx->pc == 0x360198u) {
        ctx->pc = 0x360198u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x360194u;
        // 0x360198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x36019Cu;
        goto label_36019c;
    }
    ctx->pc = 0x360194u;
    SET_GPR_U32(ctx, 31, 0x36019Cu);
    ctx->pc = 0x360198u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x360194u;
    // 0x360198: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x360194u, 0x36019Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x36019Cu;
label_36019c:
    // 0x36019c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x36019cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_3601a0:
    // 0x3601a0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3601a0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_3601a4:
    // 0x3601a4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3601a4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_3601a8:
    // 0x3601a8: 0x3e00008  jr          $ra
label_3601ac:
    if (ctx->pc == 0x3601ACu) {
        ctx->pc = 0x3601ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3601A8u;
        // 0x3601ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3601B0u;
        goto label_fallthrough_0x3601a8;
    }
    ctx->pc = 0x3601A8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3601ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3601A8u;
        // 0x3601ac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3601A8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x3601a8:
    ctx->pc = 0x3601B0u;
}
