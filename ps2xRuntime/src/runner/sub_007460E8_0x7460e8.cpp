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

// Function: sub_007460E8
// Address: 0x7460e8 - 0x746188
void sub_007460E8_0x7460e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007460E8_0x7460e8");
#endif

    switch (ctx->pc) {
        case 0x7460e8u: goto label_7460e8;
        case 0x7460ecu: goto label_7460ec;
        case 0x7460f0u: goto label_7460f0;
        case 0x7460f4u: goto label_7460f4;
        case 0x7460f8u: goto label_7460f8;
        case 0x7460fcu: goto label_7460fc;
        case 0x746100u: goto label_746100;
        case 0x746104u: goto label_746104;
        case 0x746108u: goto label_746108;
        case 0x74610cu: goto label_74610c;
        case 0x746110u: goto label_746110;
        case 0x746114u: goto label_746114;
        case 0x746118u: goto label_746118;
        case 0x74611cu: goto label_74611c;
        case 0x746120u: goto label_746120;
        case 0x746124u: goto label_746124;
        case 0x746128u: goto label_746128;
        case 0x74612cu: goto label_74612c;
        case 0x746130u: goto label_746130;
        case 0x746134u: goto label_746134;
        case 0x746138u: goto label_746138;
        case 0x74613cu: goto label_74613c;
        case 0x746140u: goto label_746140;
        case 0x746144u: goto label_746144;
        case 0x746148u: goto label_746148;
        case 0x74614cu: goto label_74614c;
        case 0x746150u: goto label_746150;
        case 0x746154u: goto label_746154;
        case 0x746158u: goto label_746158;
        case 0x74615cu: goto label_74615c;
        case 0x746160u: goto label_746160;
        case 0x746164u: goto label_746164;
        case 0x746168u: goto label_746168;
        case 0x74616cu: goto label_74616c;
        case 0x746170u: goto label_746170;
        case 0x746174u: goto label_746174;
        case 0x746178u: goto label_746178;
        case 0x74617cu: goto label_74617c;
        case 0x746180u: goto label_746180;
        case 0x746184u: goto label_746184;
        default: break;
    }

    ctx->pc = 0x7460e8u;

label_7460e8:
    // 0x7460e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7460e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_7460ec:
    // 0x7460ec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7460ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_7460f0:
    // 0x7460f0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7460f0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_7460f4:
    // 0x7460f4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7460f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_7460f8:
    // 0x7460f8: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x7460f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_7460fc:
    // 0x7460fc: 0x50a2001e  beql        $a1, $v0, . + 4 + (0x1E << 2)
label_746100:
    if (ctx->pc == 0x746100u) {
        ctx->pc = 0x746100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7460FCu;
        // 0x746100: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746104u;
        goto label_746104;
    }
    ctx->pc = 0x7460FCu;
    {
        const bool branch_taken_0x7460fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        if (branch_taken_0x7460fc) {
            ctx->pc = 0x746100u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7460FCu;
            // 0x746100: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x746178u;
            goto label_746178;
        }
    }
    ctx->pc = 0x746104u;
label_746104:
    // 0x746104: 0xc115ad6  jal         func_456B58
label_746108:
    if (ctx->pc == 0x746108u) {
        ctx->pc = 0x746108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746104u;
        // 0x746108: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74610Cu;
        goto label_74610c;
    }
    ctx->pc = 0x746104u;
    SET_GPR_U32(ctx, 31, 0x74610Cu);
    ctx->pc = 0x746108u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746104u;
    // 0x746108: 0xae050010  sw          $a1, 0x10($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x746104u, 0x74610Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x74610Cu;
label_74610c:
    // 0x74610c: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x74610cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_746110:
    // 0x746110: 0x84640038  lh          $a0, 0x38($v1)
    ctx->pc = 0x746110u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 56)));
label_746114:
    // 0x746114: 0x8c65003c  lw          $a1, 0x3C($v1)
    ctx->pc = 0x746114u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 60)));
label_746118:
    // 0x746118: 0xa0f809  jalr        $a1
label_74611c:
    if (ctx->pc == 0x74611Cu) {
        ctx->pc = 0x74611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746118u;
        // 0x74611c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746120u;
        goto label_746120;
    }
    ctx->pc = 0x746118u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x746120u);
        ctx->pc = 0x74611Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746118u;
        // 0x74611c: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x746118u, 0x746120u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x746120u;
label_746120:
    // 0x746120: 0x8e040010  lw          $a0, 0x10($s0)
    ctx->pc = 0x746120u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
label_746124:
    // 0x746124: 0x10800006  beqz        $a0, . + 4 + (0x6 << 2)
label_746128:
    if (ctx->pc == 0x746128u) {
        ctx->pc = 0x746128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746124u;
        // 0x746128: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x74612Cu;
        goto label_74612c;
    }
    ctx->pc = 0x746124u;
    {
        const bool branch_taken_0x746124 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x746128u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746124u;
        // 0x746128: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746124) {
            ctx->pc = 0x746140u;
            goto label_746140;
        }
    }
    ctx->pc = 0x74612Cu;
label_74612c:
    // 0x74612c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x74612cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_746130:
    // 0x746130: 0x1082000b  beq         $a0, $v0, . + 4 + (0xB << 2)
label_746134:
    if (ctx->pc == 0x746134u) {
        ctx->pc = 0x746134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746130u;
        // 0x746134: 0x26020008  addiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746138u;
        goto label_746138;
    }
    ctx->pc = 0x746130u;
    {
        const bool branch_taken_0x746130 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x746134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746130u;
        // 0x746134: 0x26020008  addiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746130) {
            ctx->pc = 0x746160u;
            goto label_746160;
        }
    }
    ctx->pc = 0x746138u;
label_746138:
    // 0x746138: 0x1000000f  b           . + 4 + (0xF << 2)
label_74613c:
    if (ctx->pc == 0x74613Cu) {
        ctx->pc = 0x74613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746138u;
        // 0x74613c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746140u;
        goto label_746140;
    }
    ctx->pc = 0x746138u;
    {
        const bool branch_taken_0x746138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74613Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746138u;
        // 0x74613c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746138) {
            ctx->pc = 0x746178u;
            goto label_746178;
        }
    }
    ctx->pc = 0x746140u;
label_746140:
    // 0x746140: 0x26020008  addiu       $v0, $s0, 0x8
    ctx->pc = 0x746140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
label_746144:
    // 0x746144: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x746144u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_746148:
    // 0x746148: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x746148u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_74614c:
    // 0x74614c: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x74614cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
label_746150:
    // 0x746150: 0xc11703a  jal         func_45C0E8
label_746154:
    if (ctx->pc == 0x746154u) {
        ctx->pc = 0x746154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746150u;
        // 0x746154: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746158u;
        goto label_746158;
    }
    ctx->pc = 0x746150u;
    SET_GPR_U32(ctx, 31, 0x746158u);
    ctx->pc = 0x746154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x746150u;
    // 0x746154: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0E8u, 0x746150u, 0x746158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746158u;
label_746158:
    // 0x746158: 0x10000007  b           . + 4 + (0x7 << 2)
label_74615c:
    if (ctx->pc == 0x74615Cu) {
        ctx->pc = 0x74615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746158u;
        // 0x74615c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746160u;
        goto label_746160;
    }
    ctx->pc = 0x746158u;
    {
        const bool branch_taken_0x746158 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x74615Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x746158u;
        // 0x74615c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x746158) {
            ctx->pc = 0x746178u;
            goto label_746178;
        }
    }
    ctx->pc = 0x746160u;
label_746160:
    // 0x746160: 0x24640008  addiu       $a0, $v1, 0x8
    ctx->pc = 0x746160u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_746164:
    // 0x746164: 0x3200a  movz        $a0, $zero, $v1
    ctx->pc = 0x746164u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
label_746168:
    // 0x746168: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x746168u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
label_74616c:
    // 0x74616c: 0xc117028  jal         func_45C0A0
label_746170:
    if (ctx->pc == 0x746170u) {
        ctx->pc = 0x746170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74616Cu;
        // 0x746170: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        ctx->pc = 0x746174u;
        goto label_746174;
    }
    ctx->pc = 0x74616Cu;
    SET_GPR_U32(ctx, 31, 0x746174u);
    ctx->pc = 0x746170u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x74616Cu;
    // 0x746170: 0x37a50004  ori         $a1, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C0A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C0A0u, 0x74616Cu, 0x746174u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x746174u;
label_746174:
    // 0x746174: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x746174u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_746178:
    // 0x746178: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x746178u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_74617c:
    // 0x74617c: 0x3e00008  jr          $ra
label_746180:
    if (ctx->pc == 0x746180u) {
        ctx->pc = 0x746180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74617Cu;
        // 0x746180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x746184u;
        goto label_746184;
    }
    ctx->pc = 0x74617Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x746180u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x74617Cu;
        // 0x746180: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x74617Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x746184u;
label_746184:
    // 0x746184: 0x0  nop
    ctx->pc = 0x746184u;
    // NOP
}
