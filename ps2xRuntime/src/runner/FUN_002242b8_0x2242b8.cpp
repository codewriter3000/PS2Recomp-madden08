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

// Function: FUN_002242b8
// Address: 0x2242b8 - 0x224378
void FUN_002242b8_0x2242b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002242b8_0x2242b8");
#endif

    switch (ctx->pc) {
        case 0x2242dcu: goto label_2242dc;
        case 0x2242f4u: goto label_2242f4;
        case 0x2242fcu: goto label_2242fc;
        case 0x224310u: goto label_224310;
        case 0x224324u: goto label_224324;
        case 0x22433cu: goto label_22433c;
        case 0x224354u: goto label_224354;
        case 0x224360u: goto label_224360;
        default: break;
    }

    ctx->pc = 0x2242b8u;

    // 0x2242b8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x2242b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x2242bc: 0x2404003c  addiu       $a0, $zero, 0x3C
    ctx->pc = 0x2242bcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x2242c0: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x2242c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x2242c4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2242c4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2242c8: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2242c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2242cc: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2242ccu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2242d0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2242d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2242d4: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x2242D4u;
    SET_GPR_U32(ctx, 31, 0x2242DCu);
    ctx->pc = 0x2242D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2242D4u;
    // 0x2242d8: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x2242D4u, 0x2242DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2242DCu;
label_2242dc:
    // 0x2242dc: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x2242dcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2242e0: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x2242e0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2242e4: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x2242e4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x2242e8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2242e8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2242ec: 0xc1f1f88  jal         func_7C7E20
    ctx->pc = 0x2242ECu;
    SET_GPR_U32(ctx, 31, 0x2242F4u);
    ctx->pc = 0x2242F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2242ECu;
    // 0x2242f0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7E20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7E20u, 0x2242ECu, 0x2242F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2242F4u;
label_2242f4:
    // 0x2242f4: 0xc088bc6  jal         func_222F18
    ctx->pc = 0x2242F4u;
    SET_GPR_U32(ctx, 31, 0x2242FCu);
    ctx->pc = 0x2242F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2242F4u;
    // 0x2242f8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x222F18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x222F18u, 0x2242F4u, 0x2242FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2242FCu;
label_2242fc:
    // 0x2242fc: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x2242fcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x224300: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x224300u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224304: 0x24a53308  addiu       $a1, $a1, 0x3308
    ctx->pc = 0x224304u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13064));
    // 0x224308: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x224308u;
    SET_GPR_U32(ctx, 31, 0x224310u);
    ctx->pc = 0x22430Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224308u;
    // 0x22430c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x224308u, 0x224310u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224310u;
label_224310:
    // 0x224310: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x224310u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x224314: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x224314u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224318: 0x24a53a28  addiu       $a1, $a1, 0x3A28
    ctx->pc = 0x224318u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14888));
    // 0x22431c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22431Cu;
    SET_GPR_U32(ctx, 31, 0x224324u);
    ctx->pc = 0x224320u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22431Cu;
    // 0x224320: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22431Cu, 0x224324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224324u;
label_224324:
    // 0x224324: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224324u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224328: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x224328u;
    {
        const bool branch_taken_0x224328 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x22432Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224328u;
        // 0x22432c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224328) {
            ctx->pc = 0x224358u;
            goto label_224358;
        }
    }
    ctx->pc = 0x224330u;
    // 0x224330: 0x24050014  addiu       $a1, $zero, 0x14
    ctx->pc = 0x224330u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x224334: 0xc088edc  jal         func_223B70
    ctx->pc = 0x224334u;
    SET_GPR_U32(ctx, 31, 0x22433Cu);
    ctx->pc = 0x224338u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224334u;
    // 0x224338: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223B70u, 0x224334u, 0x22433Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22433Cu;
label_22433c:
    // 0x22433c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x22433cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224340: 0x16000005  bnez        $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x224340u;
    {
        const bool branch_taken_0x224340 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x224344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224340u;
        // 0x224344: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x224340) {
            ctx->pc = 0x224358u;
            goto label_224358;
        }
    }
    ctx->pc = 0x224348u;
    // 0x224348: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x224348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x22434c: 0xc088edc  jal         func_223B70
    ctx->pc = 0x22434Cu;
    SET_GPR_U32(ctx, 31, 0x224354u);
    ctx->pc = 0x224350u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22434Cu;
    // 0x224350: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x223B70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x223B70u, 0x22434Cu, 0x224354u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224354u;
label_224354:
    // 0x224354: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x224354u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_224358:
    // 0x224358: 0xc1f1cd8  jal         func_7C7360
    ctx->pc = 0x224358u;
    SET_GPR_U32(ctx, 31, 0x224360u);
    ctx->pc = 0x22435Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x224358u;
    // 0x22435c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7360u, 0x224358u, 0x224360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x224360u;
label_224360:
    // 0x224360: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x224360u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x224364: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x224364u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x224368: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x224368u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22436c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22436cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x224370: 0x3e00008  jr          $ra
    ctx->pc = 0x224370u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x224374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x224370u;
        // 0x224374: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x224370u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x224378u;
}
