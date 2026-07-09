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

// Function: FUN_00654698
// Address: 0x654698 - 0x654778
void FUN_00654698_0x654698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00654698_0x654698");
#endif

    switch (ctx->pc) {
        case 0x6546ccu: goto label_6546cc;
        default: break;
    }

    ctx->pc = 0x654698u;

    // 0x654698: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x654698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x65469c: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x65469cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6546a0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x6546a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x6546a4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6546a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6546a8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x6546a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x6546ac: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x6546acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6546b0: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x6546b0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6546b4: 0x3c05008d  lui         $a1, 0x8D
    ctx->pc = 0x6546b4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)141 << 16));
    // 0x6546b8: 0x24a59e48  addiu       $a1, $a1, -0x61B8
    ctx->pc = 0x6546b8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294942280));
    // 0x6546bc: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x6546bcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x6546c0: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x6546c0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6546c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6546C4u;
    SET_GPR_U32(ctx, 31, 0x6546CCu);
    ctx->pc = 0x6546C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6546C4u;
    // 0x6546c8: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6546C4u, 0x6546CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6546CCu;
label_6546cc:
    // 0x6546cc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x6546ccu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6546d0: 0x14400021  bnez        $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x6546D0u;
    {
        const bool branch_taken_0x6546d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6546D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6546D0u;
        // 0x6546d4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6546d0) {
            ctx->pc = 0x654758u;
            goto label_654758;
        }
    }
    ctx->pc = 0x6546D8u;
    // 0x6546d8: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x6546d8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6546dc: 0x2c62005a  sltiu       $v0, $v1, 0x5A
    ctx->pc = 0x6546dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)90) ? 1 : 0);
    // 0x6546e0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6546E0u;
    {
        const bool branch_taken_0x6546e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6546E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6546E0u;
        // 0x6546e4: 0x2c620054  sltiu       $v0, $v1, 0x54 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)84) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6546e0) {
            ctx->pc = 0x6546F0u;
            goto label_6546f0;
        }
    }
    ctx->pc = 0x6546E8u;
    // 0x6546e8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x6546E8u;
    {
        const bool branch_taken_0x6546e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6546ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6546E8u;
        // 0x6546ec: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6546e8) {
            ctx->pc = 0x65470Cu;
            goto label_65470c;
        }
    }
    ctx->pc = 0x6546F0u;
label_6546f0:
    // 0x6546f0: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6546F0u;
    {
        const bool branch_taken_0x6546f0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x6546F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6546F0u;
        // 0x6546f4: 0x2c63004e  sltiu       $v1, $v1, 0x4E (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)78) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x6546f0) {
            ctx->pc = 0x654700u;
            goto label_654700;
        }
    }
    ctx->pc = 0x6546F8u;
    // 0x6546f8: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6546F8u;
    {
        const bool branch_taken_0x6546f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6546FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6546F8u;
        // 0x6546fc: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6546f8) {
            ctx->pc = 0x65470Cu;
            goto label_65470c;
        }
    }
    ctx->pc = 0x654700u;
label_654700:
    // 0x654700: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x654700u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x654704: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x654704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x654708: 0x43280a  movz        $a1, $v0, $v1
    ctx->pc = 0x654708u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 2));
label_65470c:
    // 0x65470c: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x65470cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x654710: 0x16020012  bne         $s0, $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x654710u;
    {
        const bool branch_taken_0x654710 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x654714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654710u;
        // 0x654714: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654710) {
            ctx->pc = 0x65475Cu;
            goto label_65475c;
        }
    }
    ctx->pc = 0x654718u;
    // 0x654718: 0x2e220006  sltiu       $v0, $s1, 0x6
    ctx->pc = 0x654718u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x65471c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x65471Cu;
    {
        const bool branch_taken_0x65471c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654720u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65471Cu;
        // 0x654720: 0x2402000a  addiu       $v0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x65471c) {
            ctx->pc = 0x65475Cu;
            goto label_65475c;
        }
    }
    ctx->pc = 0x654724u;
    // 0x654724: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x654724u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x654728: 0x2c620384  sltiu       $v0, $v1, 0x384
    ctx->pc = 0x654728u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)900) ? 1 : 0);
    // 0x65472c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65472Cu;
    {
        const bool branch_taken_0x65472c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654730u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65472Cu;
        // 0x654730: 0x2c6202ee  sltiu       $v0, $v1, 0x2EE (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)750) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65472c) {
            ctx->pc = 0x65473Cu;
            goto label_65473c;
        }
    }
    ctx->pc = 0x654734u;
    // 0x654734: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x654734u;
    {
        const bool branch_taken_0x654734 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x654738u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654734u;
        // 0x654738: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654734) {
            ctx->pc = 0x654758u;
            goto label_654758;
        }
    }
    ctx->pc = 0x65473Cu;
label_65473c:
    // 0x65473c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x65473Cu;
    {
        const bool branch_taken_0x65473c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x654740u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x65473Cu;
        // 0x654740: 0x2c6301f4  sltiu       $v1, $v1, 0x1F4 (Delay Slot)
        SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)500) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x65473c) {
            ctx->pc = 0x65474Cu;
            goto label_65474c;
        }
    }
    ctx->pc = 0x654744u;
    // 0x654744: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x654744u;
    {
        const bool branch_taken_0x654744 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x654748u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654744u;
        // 0x654748: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x654744) {
            ctx->pc = 0x654758u;
            goto label_654758;
        }
    }
    ctx->pc = 0x65474Cu;
label_65474c:
    // 0x65474c: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x65474cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x654750: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x654750u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x654754: 0x43200a  movz        $a0, $v0, $v1
    ctx->pc = 0x654754u;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 2));
label_654758:
    // 0x654758: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x654758u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_65475c:
    // 0x65475c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x65475cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x654760: 0xa21818  mult        $v1, $a1, $v0
    ctx->pc = 0x654760u;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x654764: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x654764u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x654768: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x654768u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x65476c: 0x641021  addu        $v0, $v1, $a0
    ctx->pc = 0x65476cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x654770: 0x3e00008  jr          $ra
    ctx->pc = 0x654770u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x654774u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x654770u;
        // 0x654774: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x654770u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x654778u;
}
