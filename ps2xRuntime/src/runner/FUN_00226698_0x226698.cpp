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

// Function: FUN_00226698
// Address: 0x226698 - 0x226788
void FUN_00226698_0x226698(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00226698_0x226698");
#endif

    switch (ctx->pc) {
        case 0x2266ecu: goto label_2266ec;
        case 0x226704u: goto label_226704;
        case 0x226728u: goto label_226728;
        case 0x22674cu: goto label_22674c;
        case 0x226770u: goto label_226770;
        default: break;
    }

    ctx->pc = 0x226698u;

    // 0x226698: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x226698u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x22669c: 0x8f87d9c0  lw          $a3, -0x2640($gp)
    ctx->pc = 0x22669cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957504)));
    // 0x2266a0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x2266a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x2266a4: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x2266a4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x2266a8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x2266a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x2266ac: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2266acu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2266b0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x2266b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x2266b4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x2266b4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2266b8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2266b8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2266bc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x2266bcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2266c0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2266c0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2266c4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2266c4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2266c8: 0x8ce20028  lw          $v0, 0x28($a3)
    ctx->pc = 0x2266c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 40)));
    // 0x2266cc: 0x24a54c78  addiu       $a1, $a1, 0x4C78
    ctx->pc = 0x2266ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19576));
    // 0x2266d0: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x2266d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x2266d4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2266d4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2266d8: 0x2442fff2  addiu       $v0, $v0, -0xE
    ctx->pc = 0x2266d8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967282));
    // 0x2266dc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x2266dcu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2266e0: 0x62182a  slt         $v1, $v1, $v0
    ctx->pc = 0x2266e0u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x2266e4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2266E4u;
    SET_GPR_U32(ctx, 31, 0x2266ECu);
    ctx->pc = 0x2266E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2266E4u;
    // 0x2266e8: 0x43300b  movn        $a2, $v0, $v1 (Delay Slot)
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2266E4u, 0x2266ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2266ECu;
label_2266ec:
    // 0x2266ec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2266ecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x2266f0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2266f0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2266f4: 0x24a54cb0  addiu       $a1, $a1, 0x4CB0
    ctx->pc = 0x2266f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19632));
    // 0x2266f8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2266f8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2266fc: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2266FCu;
    SET_GPR_U32(ctx, 31, 0x226704u);
    ctx->pc = 0x226700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2266FCu;
    // 0x226700: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2266FCu, 0x226704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226704u;
label_226704:
    // 0x226704: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x226704u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x226708: 0x5460001a  bnel        $v1, $zero, . + 4 + (0x1A << 2)
    ctx->pc = 0x226708u;
    {
        const bool branch_taken_0x226708 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x226708) {
            ctx->pc = 0x22670Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x226708u;
            // 0x22670c: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x226774u;
            goto label_226774;
        }
    }
    ctx->pc = 0x226710u;
    // 0x226710: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226710u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x226714: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x226714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x226718: 0x24a54ce8  addiu       $a1, $a1, 0x4CE8
    ctx->pc = 0x226718u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19688));
    // 0x22671c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22671cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226720: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226720u;
    SET_GPR_U32(ctx, 31, 0x226728u);
    ctx->pc = 0x226724u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226720u;
    // 0x226724: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226720u, 0x226728u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226728u;
label_226728:
    // 0x226728: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x226728u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x22672c: 0x2c6300c7  sltiu       $v1, $v1, 0xC7
    ctx->pc = 0x22672cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)199) ? 1 : 0);
    // 0x226730: 0x14600007  bnez        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x226730u;
    {
        const bool branch_taken_0x226730 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x226734u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226730u;
        // 0x226734: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x226730) {
            ctx->pc = 0x226750u;
            goto label_226750;
        }
    }
    ctx->pc = 0x226738u;
    // 0x226738: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x226738u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22673c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x22673cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226740: 0x24a54d10  addiu       $a1, $a1, 0x4D10
    ctx->pc = 0x226740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19728));
    // 0x226744: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226744u;
    SET_GPR_U32(ctx, 31, 0x22674Cu);
    ctx->pc = 0x226748u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226744u;
    // 0x226748: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226744u, 0x22674Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22674Cu;
label_22674c:
    // 0x22674c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22674cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
label_226750:
    // 0x226750: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x226750u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226754: 0x24a54d38  addiu       $a1, $a1, 0x4D38
    ctx->pc = 0x226754u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19768));
    // 0x226758: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x226758u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22675c: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x22675cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226760: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x226760u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226764: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x226764u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x226768: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x226768u;
    SET_GPR_U32(ctx, 31, 0x226770u);
    ctx->pc = 0x22676Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x226768u;
    // 0x22676c: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x226768u, 0x226770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x226770u;
label_226770:
    // 0x226770: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x226770u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_226774:
    // 0x226774: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x226774u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x226778: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x226778u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22677c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22677cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x226780: 0x3e00008  jr          $ra
    ctx->pc = 0x226780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x226784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x226780u;
        // 0x226784: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x226780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x226788u;
}
