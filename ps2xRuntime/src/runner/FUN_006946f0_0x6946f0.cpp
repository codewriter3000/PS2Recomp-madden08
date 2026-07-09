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

// Function: FUN_006946f0
// Address: 0x6946f0 - 0x6947b8
void FUN_006946f0_0x6946f0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006946f0_0x6946f0");
#endif

    switch (ctx->pc) {
        case 0x694760u: goto label_694760;
        case 0x694784u: goto label_694784;
        case 0x6947a0u: goto label_6947a0;
        default: break;
    }

    ctx->pc = 0x6946f0u;

    // 0x6946f0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6946f0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6946f4: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6946f4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6946f8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6946f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6946fc: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x6946fcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x694700: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x694700u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x694704: 0x10820018  beq         $a0, $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x694704u;
    {
        const bool branch_taken_0x694704 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x694708u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694704u;
        // 0x694708: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694704) {
            ctx->pc = 0x694768u;
            goto label_694768;
        }
    }
    ctx->pc = 0x69470Cu;
    // 0x69470c: 0x44102b  sltu        $v0, $v0, $a0
    ctx->pc = 0x69470cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x694710: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x694710u;
    {
        const bool branch_taken_0x694710 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x694710) {
            ctx->pc = 0x694730u;
            goto label_694730;
        }
    }
    ctx->pc = 0x694718u;
    // 0x694718: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x694718u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x69471c: 0x34420001  ori         $v0, $v0, 0x1
    ctx->pc = 0x69471cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
    // 0x694720: 0x1082000d  beq         $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x694720u;
    {
        const bool branch_taken_0x694720 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x694724u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694720u;
        // 0x694724: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694720) {
            ctx->pc = 0x694758u;
            goto label_694758;
        }
    }
    ctx->pc = 0x694728u;
    // 0x694728: 0x10000020  b           . + 4 + (0x20 << 2)
    ctx->pc = 0x694728u;
    {
        const bool branch_taken_0x694728 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69472Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694728u;
        // 0x69472c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694728) {
            ctx->pc = 0x6947ACu;
            goto label_6947ac;
        }
    }
    ctx->pc = 0x694730u;
label_694730:
    // 0x694730: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x694730u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x694734: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x694734u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x694738: 0x5082000d  beql        $a0, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x694738u;
    {
        const bool branch_taken_0x694738 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        if (branch_taken_0x694738) {
            ctx->pc = 0x69473Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x694738u;
            // 0x69473c: 0x8ca20004  lw          $v0, 0x4($a1) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x694770u;
            goto label_694770;
        }
    }
    ctx->pc = 0x694740u;
    // 0x694740: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x694740u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x694744: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x694744u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x694748: 0x10820010  beq         $a0, $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x694748u;
    {
        const bool branch_taken_0x694748 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x69474Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694748u;
        // 0x69474c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694748) {
            ctx->pc = 0x69478Cu;
            goto label_69478c;
        }
    }
    ctx->pc = 0x694750u;
    // 0x694750: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x694750u;
    {
        const bool branch_taken_0x694750 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694750u;
        // 0x694754: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694750) {
            ctx->pc = 0x6947ACu;
            goto label_6947ac;
        }
    }
    ctx->pc = 0x694758u;
label_694758:
    // 0x694758: 0xc1a50ce  jal         func_694338
    ctx->pc = 0x694758u;
    SET_GPR_U32(ctx, 31, 0x694760u);
    ctx->pc = 0x694338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694338u, 0x694758u, 0x694760u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694760u;
label_694760:
    // 0x694760: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x694760u;
    {
        const bool branch_taken_0x694760 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694764u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694760u;
        // 0x694764: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694760) {
            ctx->pc = 0x6947A8u;
            goto label_6947a8;
        }
    }
    ctx->pc = 0x694768u;
label_694768:
    // 0x694768: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x694768u;
    {
        const bool branch_taken_0x694768 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x69476Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694768u;
        // 0x69476c: 0xa380b104  sb          $zero, -0x4EFC($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294947076), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694768) {
            ctx->pc = 0x6947A4u;
            goto label_6947a4;
        }
    }
    ctx->pc = 0x694770u;
label_694770:
    // 0x694770: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x694770u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x694774: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x694774u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x694778: 0x8c450008  lw          $a1, 0x8($v0)
    ctx->pc = 0x694778u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x69477c: 0xc1a5150  jal         func_694540
    ctx->pc = 0x69477Cu;
    SET_GPR_U32(ctx, 31, 0x694784u);
    ctx->pc = 0x694780u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x69477Cu;
    // 0x694780: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x694540u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x694540u, 0x69477Cu, 0x694784u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x694784u;
label_694784:
    // 0x694784: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x694784u;
    {
        const bool branch_taken_0x694784 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x694788u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x694784u;
        // 0x694788: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x694784) {
            ctx->pc = 0x6947A4u;
            goto label_6947a4;
        }
    }
    ctx->pc = 0x69478Cu;
label_69478c:
    // 0x69478c: 0x8ca20000  lw          $v0, 0x0($a1)
    ctx->pc = 0x69478cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x694790: 0x8c450004  lw          $a1, 0x4($v0)
    ctx->pc = 0x694790u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x694794: 0x8c440008  lw          $a0, 0x8($v0)
    ctx->pc = 0x694794u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x694798: 0xc1a517e  jal         func_6945F8
    ctx->pc = 0x694798u;
    SET_GPR_U32(ctx, 31, 0x6947A0u);
    ctx->pc = 0x69479Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x694798u;
    // 0x69479c: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6945F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6945F8u, 0x694798u, 0x6947A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6947A0u;
label_6947a0:
    // 0x6947a0: 0xe6000000  swc1        $f0, 0x0($s0)
    ctx->pc = 0x6947a0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
label_6947a4:
    // 0x6947a4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6947a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6947a8:
    // 0x6947a8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6947a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_6947ac:
    // 0x6947ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6947acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6947b0: 0x3e00008  jr          $ra
    ctx->pc = 0x6947B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6947B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6947B0u;
        // 0x6947b4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6947B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6947B8u;
}
