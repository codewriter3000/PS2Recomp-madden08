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

// Function: FUN_00399710
// Address: 0x399710 - 0x3997a0
void FUN_00399710_0x399710(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00399710_0x399710");
#endif

    switch (ctx->pc) {
        case 0x399710u: goto label_399710;
        case 0x399714u: goto label_399714;
        case 0x399718u: goto label_399718;
        case 0x39971cu: goto label_39971c;
        case 0x399720u: goto label_399720;
        case 0x399724u: goto label_399724;
        case 0x399728u: goto label_399728;
        case 0x39972cu: goto label_39972c;
        case 0x399730u: goto label_399730;
        case 0x399734u: goto label_399734;
        case 0x399738u: goto label_399738;
        case 0x39973cu: goto label_39973c;
        case 0x399740u: goto label_399740;
        case 0x399744u: goto label_399744;
        case 0x399748u: goto label_399748;
        case 0x39974cu: goto label_39974c;
        case 0x399750u: goto label_399750;
        case 0x399754u: goto label_399754;
        case 0x399758u: goto label_399758;
        case 0x39975cu: goto label_39975c;
        case 0x399760u: goto label_399760;
        case 0x399764u: goto label_399764;
        case 0x399768u: goto label_399768;
        case 0x39976cu: goto label_39976c;
        case 0x399770u: goto label_399770;
        case 0x399774u: goto label_399774;
        case 0x399778u: goto label_399778;
        case 0x39977cu: goto label_39977c;
        case 0x399780u: goto label_399780;
        case 0x399784u: goto label_399784;
        case 0x399788u: goto label_399788;
        case 0x39978cu: goto label_39978c;
        case 0x399790u: goto label_399790;
        case 0x399794u: goto label_399794;
        case 0x399798u: goto label_399798;
        case 0x39979cu: goto label_39979c;
        default: break;
    }

    ctx->pc = 0x399710u;

label_399710:
    // 0x399710: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x399710u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_399714:
    // 0x399714: 0x8f824250  lw          $v0, 0x4250($gp)
    ctx->pc = 0x399714u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 16976)));
label_399718:
    // 0x399718: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x399718u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_39971c:
    // 0x39971c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x39971cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_399720:
    // 0x399720: 0x10400018  beqz        $v0, . + 4 + (0x18 << 2)
label_399724:
    if (ctx->pc == 0x399724u) {
        ctx->pc = 0x399724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399720u;
        // 0x399724: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399728u;
        goto label_399728;
    }
    ctx->pc = 0x399720u;
    {
        const bool branch_taken_0x399720 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x399724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399720u;
        // 0x399724: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x399720) {
            ctx->pc = 0x399784u;
            goto label_399784;
        }
    }
    ctx->pc = 0x399728u;
label_399728:
    // 0x399728: 0xc0e94d2  jal         func_3A5348
label_39972c:
    if (ctx->pc == 0x39972Cu) {
        ctx->pc = 0x39972Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399728u;
        // 0x39972c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399730u;
        goto label_399730;
    }
    ctx->pc = 0x399728u;
    SET_GPR_U32(ctx, 31, 0x399730u);
    ctx->pc = 0x39972Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399728u;
    // 0x39972c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5348u, 0x399728u, 0x399730u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399730u;
label_399730:
    // 0x399730: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x399730u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_399734:
    // 0x399734: 0xc0e94b8  jal         func_3A52E0
label_399738:
    if (ctx->pc == 0x399738u) {
        ctx->pc = 0x399738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399734u;
        // 0x399738: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39973Cu;
        goto label_39973c;
    }
    ctx->pc = 0x399734u;
    SET_GPR_U32(ctx, 31, 0x39973Cu);
    ctx->pc = 0x399738u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399734u;
    // 0x399738: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A52E0u, 0x399734u, 0x39973Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39973Cu;
label_39973c:
    // 0x39973c: 0xc115ad6  jal         func_456B58
label_399740:
    if (ctx->pc == 0x399740u) {
        ctx->pc = 0x399740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39973Cu;
        // 0x399740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399744u;
        goto label_399744;
    }
    ctx->pc = 0x39973Cu;
    SET_GPR_U32(ctx, 31, 0x399744u);
    ctx->pc = 0x399740u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x39973Cu;
    // 0x399740: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x456B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456B58u, 0x39973Cu, 0x399744u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x399744u;
label_399744:
    // 0x399744: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x399744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
label_399748:
    // 0x399748: 0x84640098  lh          $a0, 0x98($v1)
    ctx->pc = 0x399748u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 152)));
label_39974c:
    // 0x39974c: 0x8c65009c  lw          $a1, 0x9C($v1)
    ctx->pc = 0x39974cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 156)));
label_399750:
    // 0x399750: 0xa0f809  jalr        $a1
label_399754:
    if (ctx->pc == 0x399754u) {
        ctx->pc = 0x399754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399750u;
        // 0x399754: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399758u;
        goto label_399758;
    }
    ctx->pc = 0x399750u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x399758u);
        ctx->pc = 0x399754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399750u;
        // 0x399754: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399750u, 0x399758u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399758u;
label_399758:
    // 0x399758: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x399758u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
label_39975c:
    // 0x39975c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x39975cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_399760:
    // 0x399760: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x399760u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_399764:
    // 0x399764: 0x84640030  lh          $a0, 0x30($v1)
    ctx->pc = 0x399764u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 48)));
label_399768:
    // 0x399768: 0x8c670034  lw          $a3, 0x34($v1)
    ctx->pc = 0x399768u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
label_39976c:
    // 0x39976c: 0xe0f809  jalr        $a3
label_399770:
    if (ctx->pc == 0x399770u) {
        ctx->pc = 0x399770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39976Cu;
        // 0x399770: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399774u;
        goto label_399774;
    }
    ctx->pc = 0x39976Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 7);
        SET_GPR_U32(ctx, 31, 0x399774u);
        ctx->pc = 0x399770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39976Cu;
        // 0x399770: 0x442021  addu        $a0, $v0, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x39976Cu, 0x399774u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x399774u;
label_399774:
    // 0x399774: 0xc0e6526  jal         func_399498
label_399778:
    if (ctx->pc == 0x399778u) {
        ctx->pc = 0x399778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399774u;
        // 0x399778: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x39977Cu;
        goto label_39977c;
    }
    ctx->pc = 0x399774u;
    SET_GPR_U32(ctx, 31, 0x39977Cu);
    ctx->pc = 0x399778u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x399774u;
    // 0x399778: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x399498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x399498u, 0x399774u, 0x39977Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39977Cu;
label_39977c:
    // 0x39977c: 0x10000004  b           . + 4 + (0x4 << 2)
label_399780:
    if (ctx->pc == 0x399780u) {
        ctx->pc = 0x399780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39977Cu;
        // 0x399780: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x399784u;
        goto label_399784;
    }
    ctx->pc = 0x39977Cu;
    {
        const bool branch_taken_0x39977c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x399780u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x39977Cu;
        // 0x399780: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x39977c) {
            ctx->pc = 0x399790u;
            goto label_399790;
        }
    }
    ctx->pc = 0x399784u;
label_399784:
    // 0x399784: 0xc0e94f0  jal         func_3A53C0
label_399788:
    if (ctx->pc == 0x399788u) {
        ctx->pc = 0x39978Cu;
        goto label_39978c;
    }
    ctx->pc = 0x399784u;
    SET_GPR_U32(ctx, 31, 0x39978Cu);
    ctx->pc = 0x3A53C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A53C0u, 0x399784u, 0x39978Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x39978Cu;
label_39978c:
    // 0x39978c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x39978cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_399790:
    // 0x399790: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x399790u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_399794:
    // 0x399794: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x399794u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_399798:
    // 0x399798: 0x3e00008  jr          $ra
label_39979c:
    if (ctx->pc == 0x39979Cu) {
        ctx->pc = 0x39979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399798u;
        // 0x39979c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x3997A0u;
        goto label_fallthrough_0x399798;
    }
    ctx->pc = 0x399798u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x39979Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x399798u;
        // 0x39979c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x399798u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x399798:
    ctx->pc = 0x3997A0u;
}
