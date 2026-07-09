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

// Function: FUN_00239778
// Address: 0x239778 - 0x239820
void FUN_00239778_0x239778(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00239778_0x239778");
#endif

    switch (ctx->pc) {
        case 0x2397a4u: goto label_2397a4;
        case 0x2397b0u: goto label_2397b0;
        case 0x2397d0u: goto label_2397d0;
        case 0x2397e4u: goto label_2397e4;
        case 0x2397ecu: goto label_2397ec;
        case 0x23980cu: goto label_23980c;
        default: break;
    }

    ctx->pc = 0x239778u;

    // 0x239778: 0x42400  sll         $a0, $a0, 16
    ctx->pc = 0x239778u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 4), 16));
    // 0x23977c: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x23977cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x239780: 0x4202b  sltu        $a0, $zero, $a0
    ctx->pc = 0x239780u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x239784: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x239784u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x239788: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x239788u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x23978c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x23978cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x239790: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x239790u;
    {
        const bool branch_taken_0x239790 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x239794u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239790u;
        // 0x239794: 0xa384de12  sb          $a0, -0x21EE($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294958610), (uint8_t)GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x239790) {
            ctx->pc = 0x2397B8u;
            goto label_2397b8;
        }
    }
    ctx->pc = 0x239798u;
    // 0x239798: 0x52400  sll         $a0, $a1, 16
    ctx->pc = 0x239798u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 5), 16));
    // 0x23979c: 0xc08e4ec  jal         func_2393B0
    ctx->pc = 0x23979Cu;
    SET_GPR_U32(ctx, 31, 0x2397A4u);
    ctx->pc = 0x2397A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23979Cu;
    // 0x2397a0: 0x42403  sra         $a0, $a0, 16 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2393B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2393B0u, 0x23979Cu, 0x2397A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2397A4u;
label_2397a4:
    // 0x2397a4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x2397a4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2397a8: 0xc08e34a  jal         func_238D28
    ctx->pc = 0x2397A8u;
    SET_GPR_U32(ctx, 31, 0x2397B0u);
    ctx->pc = 0x2397ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2397A8u;
    // 0x2397ac: 0xaf82571c  sw          $v0, 0x571C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22300), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x238D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x238D28u, 0x2397A8u, 0x2397B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2397B0u;
label_2397b0:
    // 0x2397b0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2397B0u;
    {
        const bool branch_taken_0x2397b0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2397B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2397B0u;
        // 0x2397b4: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2397b0) {
            ctx->pc = 0x2397D4u;
            goto label_2397d4;
        }
    }
    ctx->pc = 0x2397B8u;
label_2397b8:
    // 0x2397b8: 0x240203ff  addiu       $v0, $zero, 0x3FF
    ctx->pc = 0x2397b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x2397bc: 0xaf85de18  sw          $a1, -0x21E8($gp)
    ctx->pc = 0x2397bcu;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294958616), GPR_U32(ctx, 5));
    // 0x2397c0: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x2397c0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x2397c4: 0x24842e8c  addiu       $a0, $a0, 0x2E8C
    ctx->pc = 0x2397c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11916));
    // 0x2397c8: 0xc1c1526  jal         func_705498
    ctx->pc = 0x2397C8u;
    SET_GPR_U32(ctx, 31, 0x2397D0u);
    ctx->pc = 0x2397CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2397C8u;
    // 0x2397cc: 0xaf82571c  sw          $v0, 0x571C($gp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 28), 22300), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x705498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x705498u, 0x2397C8u, 0x2397D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2397D0u;
label_2397d0:
    // 0x2397d0: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x2397d0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2397d4:
    // 0x2397d4: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2397D4u;
    {
        const bool branch_taken_0x2397d4 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x2397d4) {
            ctx->pc = 0x2397E4u;
            goto label_2397e4;
        }
    }
    ctx->pc = 0x2397DCu;
    // 0x2397dc: 0xc08e562  jal         func_239588
    ctx->pc = 0x2397DCu;
    SET_GPR_U32(ctx, 31, 0x2397E4u);
    ctx->pc = 0x2397E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2397DCu;
    // 0x2397e0: 0x8f84571c  lw          $a0, 0x571C($gp) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22300)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x239588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239588u, 0x2397DCu, 0x2397E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2397E4u;
label_2397e4:
    // 0x2397e4: 0xc08e60a  jal         func_239828
    ctx->pc = 0x2397E4u;
    SET_GPR_U32(ctx, 31, 0x2397ECu);
    ctx->pc = 0x239828u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x239828u, 0x2397E4u, 0x2397ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2397ECu;
label_2397ec:
    // 0x2397ec: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x2397ECu;
    {
        const bool branch_taken_0x2397ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2397F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2397ECu;
        // 0x2397f0: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2397ec) {
            ctx->pc = 0x239810u;
            goto label_239810;
        }
    }
    ctx->pc = 0x2397F4u;
    // 0x2397f4: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2397f4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2397f8: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2397f8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2397fc: 0x8cc62e8c  lw          $a2, 0x2E8C($a2)
    ctx->pc = 0x2397fcu;
    SET_GPR_S32(ctx, 6, (int32_t)FAST_READ32(0x912E8Cu));
    // 0x239800: 0x24a5a140  addiu       $a1, $a1, -0x5EC0
    ctx->pc = 0x239800u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943040));
    // 0x239804: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x239804u;
    SET_GPR_U32(ctx, 31, 0x23980Cu);
    ctx->pc = 0x239808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x239804u;
    // 0x239808: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x239804u, 0x23980Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23980Cu;
label_23980c:
    // 0x23980c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x23980cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_239810:
    // 0x239810: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x239810u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x239814: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x239814u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x239818: 0x3e00008  jr          $ra
    ctx->pc = 0x239818u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23981Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x239818u;
        // 0x23981c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x239818u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x239820u;
}
