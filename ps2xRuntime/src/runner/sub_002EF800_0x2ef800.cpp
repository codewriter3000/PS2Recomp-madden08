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

// Function: sub_002EF800
// Address: 0x2ef800 - 0x2ef890
void sub_002EF800_0x2ef800(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_002EF800_0x2ef800");
#endif

    switch (ctx->pc) {
        case 0x2ef800u: goto label_2ef800;
        case 0x2ef804u: goto label_2ef804;
        case 0x2ef808u: goto label_2ef808;
        case 0x2ef80cu: goto label_2ef80c;
        case 0x2ef810u: goto label_2ef810;
        case 0x2ef814u: goto label_2ef814;
        case 0x2ef818u: goto label_2ef818;
        case 0x2ef81cu: goto label_2ef81c;
        case 0x2ef820u: goto label_2ef820;
        case 0x2ef824u: goto label_2ef824;
        case 0x2ef828u: goto label_2ef828;
        case 0x2ef82cu: goto label_2ef82c;
        case 0x2ef830u: goto label_2ef830;
        case 0x2ef834u: goto label_2ef834;
        case 0x2ef838u: goto label_2ef838;
        case 0x2ef83cu: goto label_2ef83c;
        case 0x2ef840u: goto label_2ef840;
        case 0x2ef844u: goto label_2ef844;
        case 0x2ef848u: goto label_2ef848;
        case 0x2ef84cu: goto label_2ef84c;
        case 0x2ef850u: goto label_2ef850;
        case 0x2ef854u: goto label_2ef854;
        case 0x2ef858u: goto label_2ef858;
        case 0x2ef85cu: goto label_2ef85c;
        case 0x2ef860u: goto label_2ef860;
        case 0x2ef864u: goto label_2ef864;
        case 0x2ef868u: goto label_2ef868;
        case 0x2ef86cu: goto label_2ef86c;
        case 0x2ef870u: goto label_2ef870;
        case 0x2ef874u: goto label_2ef874;
        case 0x2ef878u: goto label_2ef878;
        case 0x2ef87cu: goto label_2ef87c;
        case 0x2ef880u: goto label_2ef880;
        case 0x2ef884u: goto label_2ef884;
        case 0x2ef888u: goto label_2ef888;
        case 0x2ef88cu: goto label_2ef88c;
        default: break;
    }

    ctx->pc = 0x2ef800u;

label_2ef800:
    // 0x2ef800: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2ef800u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_2ef804:
    // 0x2ef804: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x2ef804u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ef808:
    // 0x2ef808: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2ef808u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
label_2ef80c:
    // 0x2ef80c: 0x8cc31134  lw          $v1, 0x1134($a2)
    ctx->pc = 0x2ef80cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4404)));
label_2ef810:
    // 0x2ef810: 0x8cc211a0  lw          $v0, 0x11A0($a2)
    ctx->pc = 0x2ef810u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4512)));
label_2ef814:
    // 0x2ef814: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x2ef814u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
label_2ef818:
    // 0x2ef818: 0x10400019  beqz        $v0, . + 4 + (0x19 << 2)
label_2ef81c:
    if (ctx->pc == 0x2EF81Cu) {
        ctx->pc = 0x2EF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF818u;
        // 0x2ef81c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF820u;
        goto label_2ef820;
    }
    ctx->pc = 0x2EF818u;
    {
        const bool branch_taken_0x2ef818 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF81Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF818u;
        // 0x2ef81c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef818) {
            ctx->pc = 0x2EF880u;
            goto label_2ef880;
        }
    }
    ctx->pc = 0x2EF820u;
label_2ef820:
    // 0x2ef820: 0x8cc51138  lw          $a1, 0x1138($a2)
    ctx->pc = 0x2ef820u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4408)));
label_2ef824:
    // 0x2ef824: 0x18600005  blez        $v1, . + 4 + (0x5 << 2)
label_2ef828:
    if (ctx->pc == 0x2EF828u) {
        ctx->pc = 0x2EF828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF824u;
        // 0x2ef828: 0x32080  sll         $a0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF82Cu;
        goto label_2ef82c;
    }
    ctx->pc = 0x2EF824u;
    {
        const bool branch_taken_0x2ef824 = (GPR_S32(ctx, 3) <= 0);
        ctx->pc = 0x2EF828u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF824u;
        // 0x2ef828: 0x32080  sll         $a0, $v1, 2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef824) {
            ctx->pc = 0x2EF83Cu;
            goto label_2ef83c;
        }
    }
    ctx->pc = 0x2EF82Cu;
label_2ef82c:
    // 0x2ef82c: 0x851021  addu        $v0, $a0, $a1
    ctx->pc = 0x2ef82cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2ef830:
    // 0x2ef830: 0x8c43fffc  lw          $v1, -0x4($v0)
    ctx->pc = 0x2ef830u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ef834:
    // 0x2ef834: 0x10670013  beq         $v1, $a3, . + 4 + (0x13 << 2)
label_2ef838:
    if (ctx->pc == 0x2EF838u) {
        ctx->pc = 0x2EF838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF834u;
        // 0x2ef838: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF83Cu;
        goto label_2ef83c;
    }
    ctx->pc = 0x2EF834u;
    {
        const bool branch_taken_0x2ef834 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x2EF838u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF834u;
        // 0x2ef838: 0xdfbf0010  ld          $ra, 0x10($sp) (Delay Slot)
        SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef834) {
            ctx->pc = 0x2EF884u;
            goto label_2ef884;
        }
    }
    ctx->pc = 0x2EF83Cu;
label_2ef83c:
    // 0x2ef83c: 0x851821  addu        $v1, $a0, $a1
    ctx->pc = 0x2ef83cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 5)));
label_2ef840:
    // 0x2ef840: 0xac670000  sw          $a3, 0x0($v1)
    ctx->pc = 0x2ef840u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 7));
label_2ef844:
    // 0x2ef844: 0x3c040089  lui         $a0, 0x89
    ctx->pc = 0x2ef844u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)137 << 16));
label_2ef848:
    // 0x2ef848: 0x8cc21134  lw          $v0, 0x1134($a2)
    ctx->pc = 0x2ef848u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4404)));
label_2ef84c:
    // 0x2ef84c: 0x8c83162c  lw          $v1, 0x162C($a0)
    ctx->pc = 0x2ef84cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 5676)));
label_2ef850:
    // 0x2ef850: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ef850u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ef854:
    // 0x2ef854: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
label_2ef858:
    if (ctx->pc == 0x2EF858u) {
        ctx->pc = 0x2EF858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF854u;
        // 0x2ef858: 0xacc21134  sw          $v0, 0x1134($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4404), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF85Cu;
        goto label_2ef85c;
    }
    ctx->pc = 0x2EF854u;
    {
        const bool branch_taken_0x2ef854 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EF858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF854u;
        // 0x2ef858: 0xacc21134  sw          $v0, 0x1134($a2) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 6), 4404), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ef854) {
            ctx->pc = 0x2EF880u;
            goto label_2ef880;
        }
    }
    ctx->pc = 0x2EF85Cu;
label_2ef85c:
    // 0x2ef85c: 0x3c020097  lui         $v0, 0x97
    ctx->pc = 0x2ef85cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)151 << 16));
label_2ef860:
    // 0x2ef860: 0x3c030097  lui         $v1, 0x97
    ctx->pc = 0x2ef860u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)151 << 16));
label_2ef864:
    // 0x2ef864: 0x8c463124  lw          $a2, 0x3124($v0)
    ctx->pc = 0x2ef864u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12580)));
label_2ef868:
    // 0x2ef868: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2ef868u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_2ef86c:
    // 0x2ef86c: 0x8c623070  lw          $v0, 0x3070($v1)
    ctx->pc = 0x2ef86cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 12400)));
label_2ef870:
    // 0x2ef870: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x2ef870u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
label_2ef874:
    // 0x2ef874: 0xafa60000  sw          $a2, 0x0($sp)
    ctx->pc = 0x2ef874u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
label_2ef878:
    // 0x2ef878: 0x40f809  jalr        $v0
label_2ef87c:
    if (ctx->pc == 0x2EF87Cu) {
        ctx->pc = 0x2EF87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF878u;
        // 0x2ef87c: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF880u;
        goto label_2ef880;
    }
    ctx->pc = 0x2EF878u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x2EF880u);
        ctx->pc = 0x2EF87Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF878u;
        // 0x2ef87c: 0xafa70004  sw          $a3, 0x4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF878u, 0x2EF880u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EF880u;
label_2ef880:
    // 0x2ef880: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2ef880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
label_2ef884:
    // 0x2ef884: 0x3e00008  jr          $ra
label_2ef888:
    if (ctx->pc == 0x2EF888u) {
        ctx->pc = 0x2EF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF884u;
        // 0x2ef888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EF88Cu;
        goto label_2ef88c;
    }
    ctx->pc = 0x2EF884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EF888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EF884u;
        // 0x2ef888: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EF884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2EF88Cu;
label_2ef88c:
    // 0x2ef88c: 0x0  nop
    ctx->pc = 0x2ef88cu;
    // NOP
}
