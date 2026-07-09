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

// Function: sub_00843788
// Address: 0x843788 - 0x8438a0
void sub_00843788_0x843788(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00843788_0x843788");
#endif

    switch (ctx->pc) {
        case 0x843788u: goto label_843788;
        case 0x84378cu: goto label_84378c;
        case 0x843790u: goto label_843790;
        case 0x843794u: goto label_843794;
        case 0x843798u: goto label_843798;
        case 0x84379cu: goto label_84379c;
        case 0x8437a0u: goto label_8437a0;
        case 0x8437a4u: goto label_8437a4;
        case 0x8437a8u: goto label_8437a8;
        case 0x8437acu: goto label_8437ac;
        case 0x8437b0u: goto label_8437b0;
        case 0x8437b4u: goto label_8437b4;
        case 0x8437b8u: goto label_8437b8;
        case 0x8437bcu: goto label_8437bc;
        case 0x8437c0u: goto label_8437c0;
        case 0x8437c4u: goto label_8437c4;
        case 0x8437c8u: goto label_8437c8;
        case 0x8437ccu: goto label_8437cc;
        case 0x8437d0u: goto label_8437d0;
        case 0x8437d4u: goto label_8437d4;
        case 0x8437d8u: goto label_8437d8;
        case 0x8437dcu: goto label_8437dc;
        case 0x8437e0u: goto label_8437e0;
        case 0x8437e4u: goto label_8437e4;
        case 0x8437e8u: goto label_8437e8;
        case 0x8437ecu: goto label_8437ec;
        case 0x8437f0u: goto label_8437f0;
        case 0x8437f4u: goto label_8437f4;
        case 0x8437f8u: goto label_8437f8;
        case 0x8437fcu: goto label_8437fc;
        case 0x843800u: goto label_843800;
        case 0x843804u: goto label_843804;
        case 0x843808u: goto label_843808;
        case 0x84380cu: goto label_84380c;
        case 0x843810u: goto label_843810;
        case 0x843814u: goto label_843814;
        case 0x843818u: goto label_843818;
        case 0x84381cu: goto label_84381c;
        case 0x843820u: goto label_843820;
        case 0x843824u: goto label_843824;
        case 0x843828u: goto label_843828;
        case 0x84382cu: goto label_84382c;
        case 0x843830u: goto label_843830;
        case 0x843834u: goto label_843834;
        case 0x843838u: goto label_843838;
        case 0x84383cu: goto label_84383c;
        case 0x843840u: goto label_843840;
        case 0x843844u: goto label_843844;
        case 0x843848u: goto label_843848;
        case 0x84384cu: goto label_84384c;
        case 0x843850u: goto label_843850;
        case 0x843854u: goto label_843854;
        case 0x843858u: goto label_843858;
        case 0x84385cu: goto label_84385c;
        case 0x843860u: goto label_843860;
        case 0x843864u: goto label_843864;
        case 0x843868u: goto label_843868;
        case 0x84386cu: goto label_84386c;
        case 0x843870u: goto label_843870;
        case 0x843874u: goto label_843874;
        case 0x843878u: goto label_843878;
        case 0x84387cu: goto label_84387c;
        case 0x843880u: goto label_843880;
        case 0x843884u: goto label_843884;
        case 0x843888u: goto label_843888;
        case 0x84388cu: goto label_84388c;
        case 0x843890u: goto label_843890;
        case 0x843894u: goto label_843894;
        case 0x843898u: goto label_843898;
        case 0x84389cu: goto label_84389c;
        default: break;
    }

    ctx->pc = 0x843788u;

label_843788:
    // 0x843788: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x843788u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
label_84378c:
    // 0x84378c: 0x3c040098  lui         $a0, 0x98
    ctx->pc = 0x84378cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)152 << 16));
label_843790:
    // 0x843790: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x843790u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_843794:
    // 0x843794: 0x2484c220  addiu       $a0, $a0, -0x3DE0
    ctx->pc = 0x843794u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951456));
label_843798:
    // 0x843798: 0xc1f8272  jal         func_7E09C8
label_84379c:
    if (ctx->pc == 0x84379Cu) {
        ctx->pc = 0x84379Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843798u;
        // 0x84379c: 0xaf805b30  sw          $zero, 0x5B30($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23344), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8437A0u;
        goto label_8437a0;
    }
    ctx->pc = 0x843798u;
    SET_GPR_U32(ctx, 31, 0x8437A0u);
    ctx->pc = 0x84379Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x843798u;
    // 0x84379c: 0xaf805b30  sw          $zero, 0x5B30($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 23344), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E09C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E09C8u, 0x843798u, 0x8437A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8437A0u;
label_8437a0:
    // 0x8437a0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x8437a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_8437a4:
    // 0x8437a4: 0x3e00008  jr          $ra
label_8437a8:
    if (ctx->pc == 0x8437A8u) {
        ctx->pc = 0x8437A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8437A4u;
        // 0x8437a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8437ACu;
        goto label_8437ac;
    }
    ctx->pc = 0x8437A4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x8437A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8437A4u;
        // 0x8437a8: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x8437A4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x8437ACu;
label_8437ac:
    // 0x8437ac: 0x0  nop
    ctx->pc = 0x8437acu;
    // NOP
label_8437b0:
    // 0x8437b0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x8437b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_8437b4:
    // 0x8437b4: 0x80482d  daddu       $t1, $a0, $zero
    ctx->pc = 0x8437b4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_8437b8:
    // 0x8437b8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x8437b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_8437bc:
    // 0x8437bc: 0xa0502d  daddu       $t2, $a1, $zero
    ctx->pc = 0x8437bcu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_8437c0:
    // 0x8437c0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x8437c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_8437c4:
    // 0x8437c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x8437c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_8437c8:
    // 0x8437c8: 0x14c20005  bne         $a2, $v0, . + 4 + (0x5 << 2)
label_8437cc:
    if (ctx->pc == 0x8437CCu) {
        ctx->pc = 0x8437CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8437C8u;
        // 0x8437cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8437D0u;
        goto label_8437d0;
    }
    ctx->pc = 0x8437C8u;
    {
        const bool branch_taken_0x8437c8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 2));
        ctx->pc = 0x8437CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8437C8u;
        // 0x8437cc: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8437c8) {
            ctx->pc = 0x8437E0u;
            goto label_8437e0;
        }
    }
    ctx->pc = 0x8437D0u;
label_8437d0:
    // 0x8437d0: 0xc210e28  jal         func_8438A0
label_8437d4:
    if (ctx->pc == 0x8437D4u) {
        ctx->pc = 0x8437D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8437D0u;
        // 0x8437d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8437D8u;
        goto label_8437d8;
    }
    ctx->pc = 0x8437D0u;
    SET_GPR_U32(ctx, 31, 0x8437D8u);
    ctx->pc = 0x8437D4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x8437D0u;
    // 0x8437d4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8438A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8438A0u, 0x8437D0u, 0x8437D8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x8437D8u;
label_8437d8:
    // 0x8437d8: 0x1000002c  b           . + 4 + (0x2C << 2)
label_8437dc:
    if (ctx->pc == 0x8437DCu) {
        ctx->pc = 0x8437DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8437D8u;
        // 0x8437dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x8437E0u;
        goto label_8437e0;
    }
    ctx->pc = 0x8437D8u;
    {
        const bool branch_taken_0x8437d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x8437DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x8437D8u;
        // 0x8437dc: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x8437d8) {
            ctx->pc = 0x84388Cu;
            goto label_84388c;
        }
    }
    ctx->pc = 0x8437E0u;
label_8437e0:
    // 0x8437e0: 0xa3825b10  sb          $v0, 0x5B10($gp)
    ctx->pc = 0x8437e0u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 23312), (uint8_t)GPR_U32(ctx, 2));
label_8437e4:
    // 0x8437e4: 0x8f885b28  lw          $t0, 0x5B28($gp)
    ctx->pc = 0x8437e4u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23336)));
label_8437e8:
    // 0x8437e8: 0x8d260008  lw          $a2, 0x8($t1)
    ctx->pc = 0x8437e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 8)));
label_8437ec:
    // 0x8437ec: 0x8d470008  lw          $a3, 0x8($t2)
    ctx->pc = 0x8437ecu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 8)));
label_8437f0:
    // 0x8437f0: 0x8d240000  lw          $a0, 0x0($t1)
    ctx->pc = 0x8437f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
label_8437f4:
    // 0x8437f4: 0x8d450000  lw          $a1, 0x0($t2)
    ctx->pc = 0x8437f4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
label_8437f8:
    // 0x8437f8: 0x8d220004  lw          $v0, 0x4($t1)
    ctx->pc = 0x8437f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 4)));
label_8437fc:
    // 0x8437fc: 0x862021  addu        $a0, $a0, $a2
    ctx->pc = 0x8437fcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 6)));
label_843800:
    // 0x843800: 0x8d430004  lw          $v1, 0x4($t2)
    ctx->pc = 0x843800u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 4)));
label_843804:
    // 0x843804: 0xa72821  addu        $a1, $a1, $a3
    ctx->pc = 0x843804u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 7)));
label_843808:
    // 0x843808: 0x461023  subu        $v0, $v0, $a2
    ctx->pc = 0x843808u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_84380c:
    // 0x84380c: 0xaf845b94  sw          $a0, 0x5B94($gp)
    ctx->pc = 0x84380cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23444), GPR_U32(ctx, 4));
label_843810:
    // 0x843810: 0x671823  subu        $v1, $v1, $a3
    ctx->pc = 0x843810u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
label_843814:
    // 0x843814: 0xaf825b90  sw          $v0, 0x5B90($gp)
    ctx->pc = 0x843814u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23440), GPR_U32(ctx, 2));
label_843818:
    // 0x843818: 0xaf835b98  sw          $v1, 0x5B98($gp)
    ctx->pc = 0x843818u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23448), GPR_U32(ctx, 3));
label_84381c:
    // 0x84381c: 0xaf855b9c  sw          $a1, 0x5B9C($gp)
    ctx->pc = 0x84381cu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23452), GPR_U32(ctx, 5));
label_843820:
    // 0x843820: 0xaf895b78  sw          $t1, 0x5B78($gp)
    ctx->pc = 0x843820u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 23416), GPR_U32(ctx, 9));
label_843824:
    // 0x843824: 0x11000016  beqz        $t0, . + 4 + (0x16 << 2)
label_843828:
    if (ctx->pc == 0x843828u) {
        ctx->pc = 0x843828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843824u;
        // 0x843828: 0xaf8a5b7c  sw          $t2, 0x5B7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23420), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        ctx->pc = 0x84382Cu;
        goto label_84382c;
    }
    ctx->pc = 0x843824u;
    {
        const bool branch_taken_0x843824 = (GPR_U64(ctx, 8) == GPR_U64(ctx, 0));
        ctx->pc = 0x843828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843824u;
        // 0x843828: 0xaf8a5b7c  sw          $t2, 0x5B7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 23420), GPR_U32(ctx, 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843824) {
            ctx->pc = 0x843880u;
            goto label_843880;
        }
    }
    ctx->pc = 0x84382Cu;
label_84382c:
    // 0x84382c: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x84382cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_843830:
    // 0x843830: 0x24100002  addiu       $s0, $zero, 0x2
    ctx->pc = 0x843830u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_843834:
    // 0x843834: 0x8f825b28  lw          $v0, 0x5B28($gp)
    ctx->pc = 0x843834u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23336)));
label_843838:
    // 0x843838: 0x40f809  jalr        $v0
label_84383c:
    if (ctx->pc == 0x84383Cu) {
        ctx->pc = 0x843840u;
        goto label_843840;
    }
    ctx->pc = 0x843838u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x843840u);
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843838u, 0x843840u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x843840u;
label_843840:
    // 0x843840: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x843840u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_843844:
    // 0x843844: 0x10710007  beq         $v1, $s1, . + 4 + (0x7 << 2)
label_843848:
    if (ctx->pc == 0x843848u) {
        ctx->pc = 0x843848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843844u;
        // 0x843848: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        ctx->pc = 0x84384Cu;
        goto label_84384c;
    }
    ctx->pc = 0x843844u;
    {
        const bool branch_taken_0x843844 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x843848u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843844u;
        // 0x843848: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x843844) {
            ctx->pc = 0x843864u;
            goto label_843864;
        }
    }
    ctx->pc = 0x84384Cu;
label_84384c:
    // 0x84384c: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
label_843850:
    if (ctx->pc == 0x843850u) {
        ctx->pc = 0x843850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84384Cu;
        // 0x843850: 0x8f825b28  lw          $v0, 0x5B28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843854u;
        goto label_843854;
    }
    ctx->pc = 0x84384Cu;
    {
        const bool branch_taken_0x84384c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x843850u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x84384Cu;
        // 0x843850: 0x8f825b28  lw          $v0, 0x5B28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x84384c) {
            ctx->pc = 0x843878u;
            goto label_843878;
        }
    }
    ctx->pc = 0x843854u;
label_843854:
    // 0x843854: 0x50700006  beql        $v1, $s0, . + 4 + (0x6 << 2)
label_843858:
    if (ctx->pc == 0x843858u) {
        ctx->pc = 0x843858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843854u;
        // 0x843858: 0xa3805b10  sb          $zero, 0x5B10($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 23312), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x84385Cu;
        goto label_84385c;
    }
    ctx->pc = 0x843854u;
    {
        const bool branch_taken_0x843854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 16));
        if (branch_taken_0x843854) {
            ctx->pc = 0x843858u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x843854u;
            // 0x843858: 0xa3805b10  sb          $zero, 0x5B10($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 23312), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x843870u;
            goto label_843870;
        }
    }
    ctx->pc = 0x84385Cu;
label_84385c:
    // 0x84385c: 0x10000006  b           . + 4 + (0x6 << 2)
label_843860:
    if (ctx->pc == 0x843860u) {
        ctx->pc = 0x843864u;
        goto label_843864;
    }
    ctx->pc = 0x84385Cu;
    {
        const bool branch_taken_0x84385c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x84385c) {
            ctx->pc = 0x843878u;
            goto label_843878;
        }
    }
    ctx->pc = 0x843864u;
label_843864:
    // 0x843864: 0xa3805b10  sb          $zero, 0x5B10($gp)
    ctx->pc = 0x843864u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 23312), (uint8_t)GPR_U32(ctx, 0));
label_843868:
    // 0x843868: 0x10000007  b           . + 4 + (0x7 << 2)
label_84386c:
    if (ctx->pc == 0x84386Cu) {
        ctx->pc = 0x84386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843868u;
        // 0x84386c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843870u;
        goto label_843870;
    }
    ctx->pc = 0x843868u;
    {
        const bool branch_taken_0x843868 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x84386Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843868u;
        // 0x84386c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843868) {
            ctx->pc = 0x843888u;
            goto label_843888;
        }
    }
    ctx->pc = 0x843870u;
label_843870:
    // 0x843870: 0x10000005  b           . + 4 + (0x5 << 2)
label_843874:
    if (ctx->pc == 0x843874u) {
        ctx->pc = 0x843874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843870u;
        // 0x843874: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843878u;
        goto label_843878;
    }
    ctx->pc = 0x843870u;
    {
        const bool branch_taken_0x843870 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x843874u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843870u;
        // 0x843874: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843870) {
            ctx->pc = 0x843888u;
            goto label_843888;
        }
    }
    ctx->pc = 0x843878u;
label_843878:
    // 0x843878: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
label_84387c:
    if (ctx->pc == 0x84387Cu) {
        ctx->pc = 0x84387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843878u;
        // 0x84387c: 0x8f825b28  lw          $v0, 0x5B28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23336)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x843880u;
        goto label_843880;
    }
    ctx->pc = 0x843878u;
    {
        const bool branch_taken_0x843878 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x84387Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843878u;
        // 0x84387c: 0x8f825b28  lw          $v0, 0x5B28($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 23336)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x843878) {
            ctx->pc = 0x843838u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_843838;
        }
    }
    ctx->pc = 0x843880u;
label_843880:
    // 0x843880: 0xa3805b10  sb          $zero, 0x5B10($gp)
    ctx->pc = 0x843880u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 23312), (uint8_t)GPR_U32(ctx, 0));
label_843884:
    // 0x843884: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x843884u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_843888:
    // 0x843888: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x843888u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_84388c:
    // 0x84388c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x84388cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_843890:
    // 0x843890: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x843890u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_843894:
    // 0x843894: 0x3e00008  jr          $ra
label_843898:
    if (ctx->pc == 0x843898u) {
        ctx->pc = 0x843898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843894u;
        // 0x843898: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x84389Cu;
        goto label_84389c;
    }
    ctx->pc = 0x843894u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x843898u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x843894u;
        // 0x843898: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x843894u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x84389Cu;
label_84389c:
    // 0x84389c: 0x0  nop
    ctx->pc = 0x84389cu;
    // NOP
}
