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

// Function: sub_00203638
// Address: 0x203638 - 0x2036f8
void sub_00203638_0x203638(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00203638_0x203638");
#endif

    switch (ctx->pc) {
        case 0x20366cu: goto label_20366c;
        case 0x20368cu: goto label_20368c;
        case 0x20369cu: goto label_20369c;
        case 0x2036acu: goto label_2036ac;
        case 0x2036bcu: goto label_2036bc;
        case 0x2036d0u: goto label_2036d0;
        case 0x2036e4u: goto label_2036e4;
        default: break;
    }

    ctx->pc = 0x203638u;

    // 0x203638: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x203638u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x20363c: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x20363cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x203640: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x203640u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x203644: 0x24a55b88  addiu       $a1, $a1, 0x5B88
    ctx->pc = 0x203644u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23432));
    // 0x203648: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x203648u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20364c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x20364cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203650: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203650u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x203654: 0x37a70008  ori         $a3, $sp, 0x8
    ctx->pc = 0x203654u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)8);
    // 0x203658: 0x27a80014  addiu       $t0, $sp, 0x14
    ctx->pc = 0x203658u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x20365c: 0x27a9001c  addiu       $t1, $sp, 0x1C
    ctx->pc = 0x20365cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 28));
    // 0x203660: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x203660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x203664: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203664u;
    SET_GPR_U32(ctx, 31, 0x20366Cu);
    ctx->pc = 0x203668u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203664u;
    // 0x203668: 0x200502d  daddu       $t2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203664u, 0x20366Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20366Cu;
label_20366c:
    // 0x20366c: 0x5440001e  bnel        $v0, $zero, . + 4 + (0x1E << 2)
    ctx->pc = 0x20366Cu;
    {
        const bool branch_taken_0x20366c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20366c) {
            ctx->pc = 0x203670u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20366Cu;
            // 0x203670: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2036E8u;
            goto label_2036e8;
        }
    }
    ctx->pc = 0x203674u;
    // 0x203674: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x203674u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x203678: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x203678u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x20367c: 0x24a55b10  addiu       $a1, $a1, 0x5B10
    ctx->pc = 0x20367cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 23312));
    // 0x203680: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x203680u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x203684: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x203684u;
    SET_GPR_U32(ctx, 31, 0x20368Cu);
    ctx->pc = 0x203688u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203684u;
    // 0x203688: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x203684u, 0x20368Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20368Cu;
label_20368c:
    // 0x20368c: 0x54400016  bnel        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x20368Cu;
    {
        const bool branch_taken_0x20368c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20368c) {
            ctx->pc = 0x203690u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20368Cu;
            // 0x203690: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2036E8u;
            goto label_2036e8;
        }
    }
    ctx->pc = 0x203694u;
    // 0x203694: 0xc080c4a  jal         func_203128
    ctx->pc = 0x203694u;
    SET_GPR_U32(ctx, 31, 0x20369Cu);
    ctx->pc = 0x203698u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x203694u;
    // 0x203698: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x203128u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x203128u, 0x203694u, 0x20369Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x20369Cu;
label_20369c:
    // 0x20369c: 0x54400012  bnel        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x20369Cu;
    {
        const bool branch_taken_0x20369c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x20369c) {
            ctx->pc = 0x2036A0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x20369Cu;
            // 0x2036a0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2036E8u;
            goto label_2036e8;
        }
    }
    ctx->pc = 0x2036A4u;
    // 0x2036a4: 0xc080c3c  jal         func_2030F0
    ctx->pc = 0x2036A4u;
    SET_GPR_U32(ctx, 31, 0x2036ACu);
    ctx->pc = 0x2036A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2036A4u;
    // 0x2036a8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2030F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2030F0u, 0x2036A4u, 0x2036ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2036ACu;
label_2036ac:
    // 0x2036ac: 0x5440000e  bnel        $v0, $zero, . + 4 + (0xE << 2)
    ctx->pc = 0x2036ACu;
    {
        const bool branch_taken_0x2036ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2036ac) {
            ctx->pc = 0x2036B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2036ACu;
            // 0x2036b0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2036E8u;
            goto label_2036e8;
        }
    }
    ctx->pc = 0x2036B4u;
    // 0x2036b4: 0xc080cbc  jal         func_2032F0
    ctx->pc = 0x2036B4u;
    SET_GPR_U32(ctx, 31, 0x2036BCu);
    ctx->pc = 0x2036B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2036B4u;
    // 0x2036b8: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2032F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2032F0u, 0x2036B4u, 0x2036BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2036BCu;
label_2036bc:
    // 0x2036bc: 0x5440000a  bnel        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x2036BCu;
    {
        const bool branch_taken_0x2036bc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2036bc) {
            ctx->pc = 0x2036C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2036BCu;
            // 0x2036c0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2036E8u;
            goto label_2036e8;
        }
    }
    ctx->pc = 0x2036C4u;
    // 0x2036c4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2036c4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2036c8: 0xc19abf8  jal         func_66AFE0
    ctx->pc = 0x2036C8u;
    SET_GPR_U32(ctx, 31, 0x2036D0u);
    ctx->pc = 0x2036CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2036C8u;
    // 0x2036cc: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AFE0u, 0x2036C8u, 0x2036D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2036D0u;
label_2036d0:
    // 0x2036d0: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x2036D0u;
    {
        const bool branch_taken_0x2036d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x2036d0) {
            ctx->pc = 0x2036D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2036D0u;
            // 0x2036d4: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x2036E8u;
            goto label_2036e8;
        }
    }
    ctx->pc = 0x2036D8u;
    // 0x2036d8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2036d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2036dc: 0xc19abf8  jal         func_66AFE0
    ctx->pc = 0x2036DCu;
    SET_GPR_U32(ctx, 31, 0x2036E4u);
    ctx->pc = 0x2036E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2036DCu;
    // 0x2036e0: 0x24050007  addiu       $a1, $zero, 0x7 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66AFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66AFE0u, 0x2036DCu, 0x2036E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2036E4u;
label_2036e4:
    // 0x2036e4: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x2036e4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_2036e8:
    // 0x2036e8: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x2036e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x2036ec: 0x3e00008  jr          $ra
    ctx->pc = 0x2036ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2036F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2036ECu;
        // 0x2036f0: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2036ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2036F4u;
    // 0x2036f4: 0x0  nop
    ctx->pc = 0x2036f4u;
    // NOP
}
