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

// Function: sub_006D10A0
// Address: 0x6d10a0 - 0x6d11a8
void sub_006D10A0_0x6d10a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006D10A0_0x6d10a0");
#endif

    switch (ctx->pc) {
        case 0x6d10fcu: goto label_6d10fc;
        case 0x6d112cu: goto label_6d112c;
        case 0x6d113cu: goto label_6d113c;
        case 0x6d114cu: goto label_6d114c;
        case 0x6d115cu: goto label_6d115c;
        case 0x6d116cu: goto label_6d116c;
        case 0x6d117cu: goto label_6d117c;
        default: break;
    }

    ctx->pc = 0x6d10a0u;

    // 0x6d10a0: 0x27bdfc80  addiu       $sp, $sp, -0x380
    ctx->pc = 0x6d10a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966400));
    // 0x6d10a4: 0x8f83bfcc  lw          $v1, -0x4034($gp)
    ctx->pc = 0x6d10a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294950860)));
    // 0x6d10a8: 0x7fb30340  sq          $s3, 0x340($sp)
    ctx->pc = 0x6d10a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 832), GPR_VEC(ctx, 19));
    // 0x6d10ac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6d10acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x6d10b0: 0x7fb40330  sq          $s4, 0x330($sp)
    ctx->pc = 0x6d10b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 816), GPR_VEC(ctx, 20));
    // 0x6d10b4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6d10b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d10b8: 0x7fb50320  sq          $s5, 0x320($sp)
    ctx->pc = 0x6d10b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 800), GPR_VEC(ctx, 21));
    // 0x6d10bc: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x6d10bcu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d10c0: 0x7fb60310  sq          $s6, 0x310($sp)
    ctx->pc = 0x6d10c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 784), GPR_VEC(ctx, 22));
    // 0x6d10c4: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x6d10c4u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d10c8: 0x7fb00370  sq          $s0, 0x370($sp)
    ctx->pc = 0x6d10c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 880), GPR_VEC(ctx, 16));
    // 0x6d10cc: 0xc0b02d  daddu       $s6, $a2, $zero
    ctx->pc = 0x6d10ccu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d10d0: 0x7fb10360  sq          $s1, 0x360($sp)
    ctx->pc = 0x6d10d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 864), GPR_VEC(ctx, 17));
    // 0x6d10d4: 0x7fb20350  sq          $s2, 0x350($sp)
    ctx->pc = 0x6d10d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 848), GPR_VEC(ctx, 18));
    // 0x6d10d8: 0x10620004  beq         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x6D10D8u;
    {
        const bool branch_taken_0x6d10d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x6D10DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D10D8u;
        // 0x6d10dc: 0xffbf0300  sd          $ra, 0x300($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 768), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d10d8) {
            ctx->pc = 0x6D10ECu;
            goto label_6d10ec;
        }
    }
    ctx->pc = 0x6D10E0u;
    // 0x6d10e0: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x6d10e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x6d10e4: 0x14620008  bne         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x6D10E4u;
    {
        const bool branch_taken_0x6d10e4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D10E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D10E4u;
        // 0x6d10e8: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d10e4) {
            ctx->pc = 0x6D1108u;
            goto label_6d1108;
        }
    }
    ctx->pc = 0x6D10ECu;
label_6d10ec:
    // 0x6d10ec: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x6d10ecu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6d10f0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6d10f0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d10f4: 0xc1b421a  jal         func_6D0868
    ctx->pc = 0x6D10F4u;
    SET_GPR_U32(ctx, 31, 0x6D10FCu);
    ctx->pc = 0x6D10F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D10F4u;
    // 0x6d10f8: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D0868u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D0868u, 0x6D10F4u, 0x6D10FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D10FCu;
label_6d10fc:
    // 0x6d10fc: 0x27b10100  addiu       $s1, $sp, 0x100
    ctx->pc = 0x6d10fcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x6d1100: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x6D1100u;
    {
        const bool branch_taken_0x6d1100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6D1104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D1100u;
        // 0x6d1104: 0x27b20200  addiu       $s2, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d1100) {
            ctx->pc = 0x6D114Cu;
            goto label_6d114c;
        }
    }
    ctx->pc = 0x6D1108u;
label_6d1108:
    // 0x6d1108: 0x27b10100  addiu       $s1, $sp, 0x100
    ctx->pc = 0x6d1108u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 256));
    // 0x6d110c: 0x1462000f  bne         $v1, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x6D110Cu;
    {
        const bool branch_taken_0x6d110c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x6D1110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D110Cu;
        // 0x6d1110: 0x27b20200  addiu       $s2, $sp, 0x200 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6d110c) {
            ctx->pc = 0x6D114Cu;
            goto label_6d114c;
        }
    }
    ctx->pc = 0x6D1114u;
    // 0x6d1114: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x6d1114u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x6d1118: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x6d1118u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d111c: 0x26109658  addiu       $s0, $s0, -0x69A8
    ctx->pc = 0x6d111cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294940248));
    // 0x6d1120: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x6d1120u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1124: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1124u;
    SET_GPR_U32(ctx, 31, 0x6D112Cu);
    ctx->pc = 0x6D1128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1124u;
    // 0x6d1128: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1124u, 0x6D112Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D112Cu;
label_6d112c:
    // 0x6d112c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x6d112cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1130: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d1130u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1134: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1134u;
    SET_GPR_U32(ctx, 31, 0x6D113Cu);
    ctx->pc = 0x6D1138u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1134u;
    // 0x6d1138: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1134u, 0x6D113Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D113Cu;
label_6d113c:
    // 0x6d113c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x6d113cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1140: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x6d1140u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1144: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1144u;
    SET_GPR_U32(ctx, 31, 0x6D114Cu);
    ctx->pc = 0x6D1148u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1144u;
    // 0x6d1148: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1144u, 0x6D114Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D114Cu;
label_6d114c:
    // 0x6d114c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x6d114cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1150: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6d1150u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1154: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1154u;
    SET_GPR_U32(ctx, 31, 0x6D115Cu);
    ctx->pc = 0x6D1158u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1154u;
    // 0x6d1158: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1154u, 0x6D115Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D115Cu;
label_6d115c:
    // 0x6d115c: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x6d115cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1160: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x6d1160u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1164: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1164u;
    SET_GPR_U32(ctx, 31, 0x6D116Cu);
    ctx->pc = 0x6D1168u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1164u;
    // 0x6d1168: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1164u, 0x6D116Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D116Cu;
label_6d116c:
    // 0x6d116c: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x6d116cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1170: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x6d1170u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6d1174: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6D1174u;
    SET_GPR_U32(ctx, 31, 0x6D117Cu);
    ctx->pc = 0x6D1178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6D1174u;
    // 0x6d1178: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6D1174u, 0x6D117Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6D117Cu;
label_6d117c:
    // 0x6d117c: 0x7bb00370  lq          $s0, 0x370($sp)
    ctx->pc = 0x6d117cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x6d1180: 0x7bb10360  lq          $s1, 0x360($sp)
    ctx->pc = 0x6d1180u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 864)));
    // 0x6d1184: 0x7bb20350  lq          $s2, 0x350($sp)
    ctx->pc = 0x6d1184u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 848)));
    // 0x6d1188: 0x7bb30340  lq          $s3, 0x340($sp)
    ctx->pc = 0x6d1188u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 832)));
    // 0x6d118c: 0x7bb40330  lq          $s4, 0x330($sp)
    ctx->pc = 0x6d118cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 816)));
    // 0x6d1190: 0x7bb50320  lq          $s5, 0x320($sp)
    ctx->pc = 0x6d1190u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 800)));
    // 0x6d1194: 0x7bb60310  lq          $s6, 0x310($sp)
    ctx->pc = 0x6d1194u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 784)));
    // 0x6d1198: 0xdfbf0300  ld          $ra, 0x300($sp)
    ctx->pc = 0x6d1198u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 768)));
    // 0x6d119c: 0x3e00008  jr          $ra
    ctx->pc = 0x6D119Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6D11A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6D119Cu;
        // 0x6d11a0: 0x27bd0380  addiu       $sp, $sp, 0x380 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6D119Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6D11A4u;
    // 0x6d11a4: 0x0  nop
    ctx->pc = 0x6d11a4u;
    // NOP
}
