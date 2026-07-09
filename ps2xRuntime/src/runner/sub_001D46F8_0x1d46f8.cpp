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

// Function: sub_001D46F8
// Address: 0x1d46f8 - 0x1d47c8
void sub_001D46F8_0x1d46f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001D46F8_0x1d46f8");
#endif

    switch (ctx->pc) {
        case 0x1d4734u: goto label_1d4734;
        case 0x1d4770u: goto label_1d4770;
        case 0x1d4798u: goto label_1d4798;
        default: break;
    }

    ctx->pc = 0x1d46f8u;

    // 0x1d46f8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1d46f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1d46fc: 0x9383d7f8  lbu         $v1, -0x2808($gp)
    ctx->pc = 0x1d46fcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294957048)));
    // 0x1d4700: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1d4700u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1d4704: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4704u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d4708: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1d4708u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1d470c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1d470cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1d4710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1d4714: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x1D4714u;
    {
        const bool branch_taken_0x1d4714 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D4718u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4714u;
        // 0x1d4718: 0x80882d  daddu       $s1, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4714) {
            ctx->pc = 0x1D4740u;
            goto label_1d4740;
        }
    }
    ctx->pc = 0x1D471Cu;
    // 0x1d471c: 0x3c06001d  lui         $a2, 0x1D
    ctx->pc = 0x1d471cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
    // 0x1d4720: 0x3c055941  lui         $a1, 0x5941
    ctx->pc = 0x1d4720u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22849 << 16));
    // 0x1d4724: 0x24c64480  addiu       $a2, $a2, 0x4480
    ctx->pc = 0x1d4724u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17536));
    // 0x1d4728: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d4728u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d472c: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1D472Cu;
    SET_GPR_U32(ctx, 31, 0x1D4734u);
    ctx->pc = 0x1D4730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D472Cu;
    // 0x1d4730: 0x34a54c50  ori         $a1, $a1, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1D472Cu, 0x1D4734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4734u;
label_1d4734:
    // 0x1d4734: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d4734u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4738: 0x52000001  beql        $s0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1D4738u;
    {
        const bool branch_taken_0x1d4738 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d4738) {
            ctx->pc = 0x1D473Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1D4738u;
            // 0x1d473c: 0xa380d7f8  sb          $zero, -0x2808($gp) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 28), 4294957048), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1D4740u;
            goto label_1d4740;
        }
    }
    ctx->pc = 0x1D4740u;
label_1d4740:
    // 0x1d4740: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x1d4740u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x1d4744: 0x9063af69  lbu         $v1, -0x5097($v1)
    ctx->pc = 0x1d4744u;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x90AF69u));
    // 0x1d4748: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x1d4748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x1d474c: 0x14620017  bne         $v1, $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x1D474Cu;
    {
        const bool branch_taken_0x1d474c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x1D4750u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D474Cu;
        // 0x1d4750: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d474c) {
            ctx->pc = 0x1D47ACu;
            goto label_1d47ac;
        }
    }
    ctx->pc = 0x1D4754u;
    // 0x1d4754: 0x1600000b  bnez        $s0, . + 4 + (0xB << 2)
    ctx->pc = 0x1D4754u;
    {
        const bool branch_taken_0x1d4754 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4758u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4754u;
        // 0x1d4758: 0x3c06001d  lui         $a2, 0x1D (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)29 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4754) {
            ctx->pc = 0x1D4784u;
            goto label_1d4784;
        }
    }
    ctx->pc = 0x1D475Cu;
    // 0x1d475c: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x1d475cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x1d4760: 0x24c64480  addiu       $a2, $a2, 0x4480
    ctx->pc = 0x1d4760u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17536));
    // 0x1d4764: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d4764u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4768: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1D4768u;
    SET_GPR_U32(ctx, 31, 0x1D4770u);
    ctx->pc = 0x1D476Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4768u;
    // 0x1d476c: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1D4768u, 0x1D4770u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4770u;
label_1d4770:
    // 0x1d4770: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x1d4770u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4774: 0x1600000d  bnez        $s0, . + 4 + (0xD << 2)
    ctx->pc = 0x1D4774u;
    {
        const bool branch_taken_0x1d4774 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D4778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4774u;
        // 0x1d4778: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4774) {
            ctx->pc = 0x1D47ACu;
            goto label_1d47ac;
        }
    }
    ctx->pc = 0x1D477Cu;
    // 0x1d477c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x1D477Cu;
    {
        const bool branch_taken_0x1d477c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x1d477c) {
            ctx->pc = 0x1D47A0u;
            goto label_1d47a0;
        }
    }
    ctx->pc = 0x1D4784u;
label_1d4784:
    // 0x1d4784: 0x3c055453  lui         $a1, 0x5453
    ctx->pc = 0x1d4784u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21587 << 16));
    // 0x1d4788: 0x24c64480  addiu       $a2, $a2, 0x4480
    ctx->pc = 0x1d4788u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 17536));
    // 0x1d478c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1d478cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1d4790: 0xc1fe706  jal         func_7F9C18
    ctx->pc = 0x1D4790u;
    SET_GPR_U32(ctx, 31, 0x1D4798u);
    ctx->pc = 0x1D4794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1D4790u;
    // 0x1d4794: 0x34a55254  ori         $a1, $a1, 0x5254 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)21076);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9C18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9C18u, 0x1D4790u, 0x1D4798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1D4798u;
label_1d4798:
    // 0x1d4798: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x1D4798u;
    {
        const bool branch_taken_0x1d4798 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1D479Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D4798u;
        // 0x1d479c: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1d4798) {
            ctx->pc = 0x1D47ACu;
            goto label_1d47ac;
        }
    }
    ctx->pc = 0x1D47A0u;
label_1d47a0:
    // 0x1d47a0: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x1d47a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x1d47a4: 0xa020af69  sb          $zero, -0x5097($at)
    ctx->pc = 0x1d47a4u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x90AF69u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x90AF69u, _value); } while (0);
    // 0x1d47a8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x1d47a8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_1d47ac:
    // 0x1d47ac: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1d47acu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1d47b0: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x1d47b0u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1d47b4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1d47b4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1d47b8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1d47b8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1d47bc: 0x3e00008  jr          $ra
    ctx->pc = 0x1D47BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1D47C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1D47BCu;
        // 0x1d47c0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1D47BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1D47C4u;
    // 0x1d47c4: 0x0  nop
    ctx->pc = 0x1d47c4u;
    // NOP
}
