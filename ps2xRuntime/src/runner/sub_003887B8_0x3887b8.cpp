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

// Function: sub_003887B8
// Address: 0x3887b8 - 0x388848
void sub_003887B8_0x3887b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003887B8_0x3887b8");
#endif

    switch (ctx->pc) {
        case 0x3887b8u: goto label_3887b8;
        case 0x3887bcu: goto label_3887bc;
        case 0x3887c0u: goto label_3887c0;
        case 0x3887c4u: goto label_3887c4;
        case 0x3887c8u: goto label_3887c8;
        case 0x3887ccu: goto label_3887cc;
        case 0x3887d0u: goto label_3887d0;
        case 0x3887d4u: goto label_3887d4;
        case 0x3887d8u: goto label_3887d8;
        case 0x3887dcu: goto label_3887dc;
        case 0x3887e0u: goto label_3887e0;
        case 0x3887e4u: goto label_3887e4;
        case 0x3887e8u: goto label_3887e8;
        case 0x3887ecu: goto label_3887ec;
        case 0x3887f0u: goto label_3887f0;
        case 0x3887f4u: goto label_3887f4;
        case 0x3887f8u: goto label_3887f8;
        case 0x3887fcu: goto label_3887fc;
        case 0x388800u: goto label_388800;
        case 0x388804u: goto label_388804;
        case 0x388808u: goto label_388808;
        case 0x38880cu: goto label_38880c;
        case 0x388810u: goto label_388810;
        case 0x388814u: goto label_388814;
        case 0x388818u: goto label_388818;
        case 0x38881cu: goto label_38881c;
        case 0x388820u: goto label_388820;
        case 0x388824u: goto label_388824;
        case 0x388828u: goto label_388828;
        case 0x38882cu: goto label_38882c;
        case 0x388830u: goto label_388830;
        case 0x388834u: goto label_388834;
        case 0x388838u: goto label_388838;
        case 0x38883cu: goto label_38883c;
        case 0x388840u: goto label_388840;
        case 0x388844u: goto label_388844;
        default: break;
    }

    ctx->pc = 0x3887b8u;

label_3887b8:
    // 0x3887b8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3887b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_3887bc:
    // 0x3887bc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3887bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_3887c0:
    // 0x3887c0: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3887c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_3887c4:
    // 0x3887c4: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3887c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_3887c8:
    // 0x3887c8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3887c8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_3887cc:
    // 0x3887cc: 0x8e250034  lw          $a1, 0x34($s1)
    ctx->pc = 0x3887ccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
label_3887d0:
    // 0x3887d0: 0x8ca30004  lw          $v1, 0x4($a1)
    ctx->pc = 0x3887d0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_3887d4:
    // 0x3887d4: 0x846400f8  lh          $a0, 0xF8($v1)
    ctx->pc = 0x3887d4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 248)));
label_3887d8:
    // 0x3887d8: 0x8c6200fc  lw          $v0, 0xFC($v1)
    ctx->pc = 0x3887d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 252)));
label_3887dc:
    // 0x3887dc: 0x40f809  jalr        $v0
label_3887e0:
    if (ctx->pc == 0x3887E0u) {
        ctx->pc = 0x3887E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3887DCu;
        // 0x3887e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3887E4u;
        goto label_3887e4;
    }
    ctx->pc = 0x3887DCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x3887E4u);
        ctx->pc = 0x3887E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3887DCu;
        // 0x3887e0: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3887DCu, 0x3887E4u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x3887E4u;
label_3887e4:
    // 0x3887e4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x3887e4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_3887e8:
    // 0x3887e8: 0x50c00006  beql        $a2, $zero, . + 4 + (0x6 << 2)
label_3887ec:
    if (ctx->pc == 0x3887ECu) {
        ctx->pc = 0x3887ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3887E8u;
        // 0x3887ec: 0x8e260034  lw          $a2, 0x34($s1) (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3887F0u;
        goto label_3887f0;
    }
    ctx->pc = 0x3887E8u;
    {
        const bool branch_taken_0x3887e8 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        if (branch_taken_0x3887e8) {
            ctx->pc = 0x3887ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x3887E8u;
            // 0x3887ec: 0x8e260034  lw          $a2, 0x34($s1) (Delay Slot)
            SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 52)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x388804u;
            goto label_388804;
        }
    }
    ctx->pc = 0x3887F0u;
label_3887f0:
    // 0x3887f0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x3887f0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
label_3887f4:
    // 0x3887f4: 0x26250020  addiu       $a1, $s1, 0x20
    ctx->pc = 0x3887f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 32));
label_3887f8:
    // 0x3887f8: 0x84640058  lh          $a0, 0x58($v1)
    ctx->pc = 0x3887f8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 88)));
label_3887fc:
    // 0x3887fc: 0x10000005  b           . + 4 + (0x5 << 2)
label_388800:
    if (ctx->pc == 0x388800u) {
        ctx->pc = 0x388800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3887FCu;
        // 0x388800: 0x8c62005c  lw          $v0, 0x5C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388804u;
        goto label_388804;
    }
    ctx->pc = 0x3887FCu;
    {
        const bool branch_taken_0x3887fc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x388800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3887FCu;
        // 0x388800: 0x8c62005c  lw          $v0, 0x5C($v1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 92)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3887fc) {
            ctx->pc = 0x388814u;
            goto label_388814;
        }
    }
    ctx->pc = 0x388804u;
label_388804:
    // 0x388804: 0x26250030  addiu       $a1, $s1, 0x30
    ctx->pc = 0x388804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 48));
label_388808:
    // 0x388808: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x388808u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_38880c:
    // 0x38880c: 0x846401a0  lh          $a0, 0x1A0($v1)
    ctx->pc = 0x38880cu;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 416)));
label_388810:
    // 0x388810: 0x8c6201a4  lw          $v0, 0x1A4($v1)
    ctx->pc = 0x388810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 420)));
label_388814:
    // 0x388814: 0x40f809  jalr        $v0
label_388818:
    if (ctx->pc == 0x388818u) {
        ctx->pc = 0x388818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388814u;
        // 0x388818: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38881Cu;
        goto label_38881c;
    }
    ctx->pc = 0x388814u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x38881Cu);
        ctx->pc = 0x388818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388814u;
        // 0x388818: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x388814u, 0x38881Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x38881Cu;
label_38881c:
    // 0x38881c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x38881cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_388820:
    // 0x388820: 0x8e240038  lw          $a0, 0x38($s1)
    ctx->pc = 0x388820u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_388824:
    // 0x388824: 0xc115d5a  jal         func_457568
label_388828:
    if (ctx->pc == 0x388828u) {
        ctx->pc = 0x388828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x388824u;
        // 0x388828: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x38882Cu;
        goto label_38882c;
    }
    ctx->pc = 0x388824u;
    SET_GPR_U32(ctx, 31, 0x38882Cu);
    ctx->pc = 0x388828u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x388824u;
    // 0x388828: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457568u, 0x388824u, 0x38882Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x38882Cu;
label_38882c:
    // 0x38882c: 0xae300038  sw          $s0, 0x38($s1)
    ctx->pc = 0x38882cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 56), GPR_U32(ctx, 16));
label_388830:
    // 0x388830: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x388830u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_388834:
    // 0x388834: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x388834u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_388838:
    // 0x388838: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x388838u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_38883c:
    // 0x38883c: 0x3e00008  jr          $ra
label_388840:
    if (ctx->pc == 0x388840u) {
        ctx->pc = 0x388840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38883Cu;
        // 0x388840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x388844u;
        goto label_388844;
    }
    ctx->pc = 0x38883Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x388840u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x38883Cu;
        // 0x388840: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x38883Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x388844u;
label_388844:
    // 0x388844: 0x0  nop
    ctx->pc = 0x388844u;
    // NOP
}
