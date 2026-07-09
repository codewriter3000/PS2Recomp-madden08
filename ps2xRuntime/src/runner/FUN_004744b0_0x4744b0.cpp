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

// Function: FUN_004744b0
// Address: 0x4744b0 - 0x474560
void FUN_004744b0_0x4744b0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004744b0_0x4744b0");
#endif

    switch (ctx->pc) {
        case 0x4744d0u: goto label_4744d0;
        case 0x474520u: goto label_474520;
        case 0x474548u: goto label_474548;
        default: break;
    }

    ctx->pc = 0x4744b0u;

    // 0x4744b0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x4744b0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x4744b4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4744b4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4744b8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4744b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4744bc: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x4744bcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4744c0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x4744c0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x4744c4: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x4744c4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4744c8: 0xc11cf64  jal         func_473D90
    ctx->pc = 0x4744C8u;
    SET_GPR_U32(ctx, 31, 0x4744D0u);
    ctx->pc = 0x4744CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4744C8u;
    // 0x4744cc: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x473D90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x473D90u, 0x4744C8u, 0x4744D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4744D0u;
label_4744d0:
    // 0x4744d0: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4744d0u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4744d4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4744d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4744d8: 0x10620013  beq         $v1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4744D8u;
    {
        const bool branch_taken_0x4744d8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x4744DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4744D8u;
        // 0x4744dc: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4744d8) {
            ctx->pc = 0x474528u;
            goto label_474528;
        }
    }
    ctx->pc = 0x4744E0u;
    // 0x4744e0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x4744E0u;
    {
        const bool branch_taken_0x4744e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4744E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4744E0u;
        // 0x4744e4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4744e0) {
            ctx->pc = 0x4744F8u;
            goto label_4744f8;
        }
    }
    ctx->pc = 0x4744E8u;
    // 0x4744e8: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x4744E8u;
    {
        const bool branch_taken_0x4744e8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4744ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4744E8u;
        // 0x4744ec: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4744e8) {
            ctx->pc = 0x474500u;
            goto label_474500;
        }
    }
    ctx->pc = 0x4744F0u;
    // 0x4744f0: 0x10000017  b           . + 4 + (0x17 << 2)
    ctx->pc = 0x4744F0u;
    {
        const bool branch_taken_0x4744f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4744F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4744F0u;
        // 0x4744f4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4744f0) {
            ctx->pc = 0x474550u;
            goto label_474550;
        }
    }
    ctx->pc = 0x4744F8u;
label_4744f8:
    // 0x4744f8: 0x14620014  bne         $v1, $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x4744F8u;
    {
        const bool branch_taken_0x4744f8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4744FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4744F8u;
        // 0x4744fc: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4744f8) {
            ctx->pc = 0x47454Cu;
            goto label_47454c;
        }
    }
    ctx->pc = 0x474500u;
label_474500:
    // 0x474500: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x474500u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x474504: 0x12220010  beq         $s1, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x474504u;
    {
        const bool branch_taken_0x474504 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        ctx->pc = 0x474508u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474504u;
        // 0x474508: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474504) {
            ctx->pc = 0x474548u;
            goto label_474548;
        }
    }
    ctx->pc = 0x47450Cu;
    // 0x47450c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x47450cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474510: 0x24a56ed8  addiu       $a1, $a1, 0x6ED8
    ctx->pc = 0x474510u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28376));
    // 0x474514: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x474514u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474518: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474518u;
    SET_GPR_U32(ctx, 31, 0x474520u);
    ctx->pc = 0x47451Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474518u;
    // 0x47451c: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474518u, 0x474520u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474520u;
label_474520:
    // 0x474520: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x474520u;
    {
        const bool branch_taken_0x474520 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x474524u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474520u;
        // 0x474524: 0x8fa20000  lw          $v0, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x474520) {
            ctx->pc = 0x47454Cu;
            goto label_47454c;
        }
    }
    ctx->pc = 0x474528u;
label_474528:
    // 0x474528: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x474528u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x47452c: 0x12020006  beq         $s0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x47452Cu;
    {
        const bool branch_taken_0x47452c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x474530u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47452Cu;
        // 0x474530: 0x3c05008a  lui         $a1, 0x8A (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)138 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47452c) {
            ctx->pc = 0x474548u;
            goto label_474548;
        }
    }
    ctx->pc = 0x474534u;
    // 0x474534: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x474534u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474538: 0x24a56f10  addiu       $a1, $a1, 0x6F10
    ctx->pc = 0x474538u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28432));
    // 0x47453c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47453cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x474540: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x474540u;
    SET_GPR_U32(ctx, 31, 0x474548u);
    ctx->pc = 0x474544u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x474540u;
    // 0x474544: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x474540u, 0x474548u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x474548u;
label_474548:
    // 0x474548: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x474548u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
label_47454c:
    // 0x47454c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47454cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_474550:
    // 0x474550: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x474550u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x474554: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x474554u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x474558: 0x3e00008  jr          $ra
    ctx->pc = 0x474558u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47455Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x474558u;
        // 0x47455c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x474558u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x474560u;
}
