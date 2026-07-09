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

// Function: sub_0034F7C8
// Address: 0x34f7c8 - 0x34f858
void sub_0034F7C8_0x34f7c8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0034F7C8_0x34f7c8");
#endif

    switch (ctx->pc) {
        case 0x34f7c8u: goto label_34f7c8;
        case 0x34f7ccu: goto label_34f7cc;
        case 0x34f7d0u: goto label_34f7d0;
        case 0x34f7d4u: goto label_34f7d4;
        case 0x34f7d8u: goto label_34f7d8;
        case 0x34f7dcu: goto label_34f7dc;
        case 0x34f7e0u: goto label_34f7e0;
        case 0x34f7e4u: goto label_34f7e4;
        case 0x34f7e8u: goto label_34f7e8;
        case 0x34f7ecu: goto label_34f7ec;
        case 0x34f7f0u: goto label_34f7f0;
        case 0x34f7f4u: goto label_34f7f4;
        case 0x34f7f8u: goto label_34f7f8;
        case 0x34f7fcu: goto label_34f7fc;
        case 0x34f800u: goto label_34f800;
        case 0x34f804u: goto label_34f804;
        case 0x34f808u: goto label_34f808;
        case 0x34f80cu: goto label_34f80c;
        case 0x34f810u: goto label_34f810;
        case 0x34f814u: goto label_34f814;
        case 0x34f818u: goto label_34f818;
        case 0x34f81cu: goto label_34f81c;
        case 0x34f820u: goto label_34f820;
        case 0x34f824u: goto label_34f824;
        case 0x34f828u: goto label_34f828;
        case 0x34f82cu: goto label_34f82c;
        case 0x34f830u: goto label_34f830;
        case 0x34f834u: goto label_34f834;
        case 0x34f838u: goto label_34f838;
        case 0x34f83cu: goto label_34f83c;
        case 0x34f840u: goto label_34f840;
        case 0x34f844u: goto label_34f844;
        case 0x34f848u: goto label_34f848;
        case 0x34f84cu: goto label_34f84c;
        case 0x34f850u: goto label_34f850;
        case 0x34f854u: goto label_34f854;
        default: break;
    }

    ctx->pc = 0x34f7c8u;

label_34f7c8:
    // 0x34f7c8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x34f7c8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_34f7cc:
    // 0x34f7cc: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x34f7ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_34f7d0:
    // 0x34f7d0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x34f7d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_34f7d4:
    // 0x34f7d4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x34f7d4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_34f7d8:
    // 0x34f7d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x34f7d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_34f7dc:
    // 0x34f7dc: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x34f7dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_34f7e0:
    // 0x34f7e0: 0x26250008  addiu       $a1, $s1, 0x8
    ctx->pc = 0x34f7e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
label_34f7e4:
    // 0x34f7e4: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x34f7e4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_34f7e8:
    // 0x34f7e8: 0x84640028  lh          $a0, 0x28($v1)
    ctx->pc = 0x34f7e8u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 40)));
label_34f7ec:
    // 0x34f7ec: 0x8c62002c  lw          $v0, 0x2C($v1)
    ctx->pc = 0x34f7ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 44)));
label_34f7f0:
    // 0x34f7f0: 0x40f809  jalr        $v0
label_34f7f4:
    if (ctx->pc == 0x34F7F4u) {
        ctx->pc = 0x34F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F7F0u;
        // 0x34f7f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F7F8u;
        goto label_34f7f8;
    }
    ctx->pc = 0x34F7F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x34F7F8u);
        ctx->pc = 0x34F7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F7F0u;
        // 0x34f7f4: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F7F0u, 0x34F7F8u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x34F7F8u;
label_34f7f8:
    // 0x34f7f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f7f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f7fc:
    // 0x34f7fc: 0xc0d3b94  jal         func_34EE50
label_34f800:
    if (ctx->pc == 0x34F800u) {
        ctx->pc = 0x34F800u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F7FCu;
        // 0x34f800: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F804u;
        goto label_34f804;
    }
    ctx->pc = 0x34F7FCu;
    SET_GPR_U32(ctx, 31, 0x34F804u);
    ctx->pc = 0x34F800u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F7FCu;
    // 0x34f800: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x34EE50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x34EE50u, 0x34F7FCu, 0x34F804u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F804u;
label_34f804:
    // 0x34f804: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x34f804u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
label_34f808:
    // 0x34f808: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x34f808u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_34f80c:
    // 0x34f80c: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x34f80cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
label_34f810:
    // 0x34f810: 0x8c43002c  lw          $v1, 0x2C($v0)
    ctx->pc = 0x34f810u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 44)));
label_34f814:
    // 0x34f814: 0x24700008  addiu       $s0, $v1, 0x8
    ctx->pc = 0x34f814u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 8));
label_34f818:
    // 0x34f818: 0xc116fa0  jal         func_45BE80
label_34f81c:
    if (ctx->pc == 0x34F81Cu) {
        ctx->pc = 0x34F81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F818u;
        // 0x34f81c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F820u;
        goto label_34f820;
    }
    ctx->pc = 0x34F818u;
    SET_GPR_U32(ctx, 31, 0x34F820u);
    ctx->pc = 0x34F81Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F818u;
    // 0x34f81c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BE80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BE80u, 0x34F818u, 0x34F820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F820u;
label_34f820:
    // 0x34f820: 0x54400008  bnel        $v0, $zero, . + 4 + (0x8 << 2)
label_34f824:
    if (ctx->pc == 0x34F824u) {
        ctx->pc = 0x34F824u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F820u;
        // 0x34f824: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F828u;
        goto label_34f828;
    }
    ctx->pc = 0x34F820u;
    {
        const bool branch_taken_0x34f820 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x34f820) {
            ctx->pc = 0x34F824u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x34F820u;
            // 0x34f824: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x34F844u;
            goto label_34f844;
        }
    }
    ctx->pc = 0x34F828u;
label_34f828:
    // 0x34f828: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x34f828u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_34f82c:
    // 0x34f82c: 0xc116f22  jal         func_45BC88
label_34f830:
    if (ctx->pc == 0x34F830u) {
        ctx->pc = 0x34F830u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F82Cu;
        // 0x34f830: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F834u;
        goto label_34f834;
    }
    ctx->pc = 0x34F82Cu;
    SET_GPR_U32(ctx, 31, 0x34F834u);
    ctx->pc = 0x34F830u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x34F82Cu;
    // 0x34f830: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BC88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BC88u, 0x34F82Cu, 0x34F834u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x34F834u;
label_34f834:
    // 0x34f834: 0x8e230018  lw          $v1, 0x18($s1)
    ctx->pc = 0x34f834u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 24)));
label_34f838:
    // 0x34f838: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x34f838u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_34f83c:
    // 0x34f83c: 0xac620200  sw          $v0, 0x200($v1)
    ctx->pc = 0x34f83cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 512), GPR_U32(ctx, 2));
label_34f840:
    // 0x34f840: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x34f840u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_34f844:
    // 0x34f844: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x34f844u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_34f848:
    // 0x34f848: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x34f848u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_34f84c:
    // 0x34f84c: 0x3e00008  jr          $ra
label_34f850:
    if (ctx->pc == 0x34F850u) {
        ctx->pc = 0x34F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F84Cu;
        // 0x34f850: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x34F854u;
        goto label_34f854;
    }
    ctx->pc = 0x34F84Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x34F850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x34F84Cu;
        // 0x34f850: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x34F84Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x34F854u;
label_34f854:
    // 0x34f854: 0x0  nop
    ctx->pc = 0x34f854u;
    // NOP
}
