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

// Function: FUN_0024def0
// Address: 0x24def0 - 0x24dfc0
void FUN_0024def0_0x24def0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0024def0_0x24def0");
#endif

    switch (ctx->pc) {
        case 0x24df0cu: goto label_24df0c;
        case 0x24df20u: goto label_24df20;
        case 0x24dfacu: goto label_24dfac;
        default: break;
    }

    ctx->pc = 0x24def0u;

    // 0x24def0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x24def0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x24def4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x24def4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x24def8: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x24def8u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24defc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x24defcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x24df00: 0x3c045941  lui         $a0, 0x5941
    ctx->pc = 0x24df00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)22849 << 16));
    // 0x24df04: 0xc063156  jal         func_18C558
    ctx->pc = 0x24DF04u;
    SET_GPR_U32(ctx, 31, 0x24DF0Cu);
    ctx->pc = 0x24DF08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DF04u;
    // 0x24df08: 0x34844c50  ori         $a0, $a0, 0x4C50 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)19536);
    ctx->in_delay_slot = false;
    ctx->pc = 0x18C558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x18C558u, 0x24DF04u, 0x24DF0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DF0Cu;
label_24df0c:
    // 0x24df0c: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x24df0cu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df10: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x24df10u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24df14: 0x3c080094  lui         $t0, 0x94
    ctx->pc = 0x24df14u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)148 << 16));
    // 0x24df18: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x24DF18u;
    {
        const bool branch_taken_0x24df18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF18u;
        // 0x24df1c: 0x3c0a0015  lui         $t2, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 10, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df18) {
            ctx->pc = 0x24DF2Cu;
            goto label_24df2c;
        }
    }
    ctx->pc = 0x24DF20u;
label_24df20:
    // 0x24df20: 0x2ce200ff  sltiu       $v0, $a3, 0xFF
    ctx->pc = 0x24df20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 7) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
    // 0x24df24: 0x5040001d  beql        $v0, $zero, . + 4 + (0x1D << 2)
    ctx->pc = 0x24DF24u;
    {
        const bool branch_taken_0x24df24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x24df24) {
            ctx->pc = 0x24DF28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x24DF24u;
            // 0x24df28: 0x8f87e5bc  lw          $a3, -0x1A44($gp) (Delay Slot)
            SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960572)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x24DF9Cu;
            goto label_24df9c;
        }
    }
    ctx->pc = 0x24DF2Cu;
label_24df2c:
    // 0x24df2c: 0x8f82e5bc  lw          $v0, -0x1A44($gp)
    ctx->pc = 0x24df2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960572)));
    // 0x24df30: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x24df30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x24df34: 0x1c400003  bgtz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x24DF34u;
    {
        const bool branch_taken_0x24df34 = (GPR_S32(ctx, 2) > 0);
        ctx->pc = 0x24DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF34u;
        // 0x24df38: 0xaf82e5bc  sw          $v0, -0x1A44($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 4294960572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df34) {
            ctx->pc = 0x24DF44u;
            goto label_24df44;
        }
    }
    ctx->pc = 0x24DF3Cu;
    // 0x24df3c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x24DF3Cu;
    {
        const bool branch_taken_0x24df3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x24DF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF3Cu;
        // 0x24df40: 0x24020063  addiu       $v0, $zero, 0x63 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 99));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df3c) {
            ctx->pc = 0x24DF54u;
            goto label_24df54;
        }
    }
    ctx->pc = 0x24DF44u;
label_24df44:
    // 0x24df44: 0x28420064  slti        $v0, $v0, 0x64
    ctx->pc = 0x24df44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)100) ? 1 : 0);
    // 0x24df48: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x24DF48u;
    {
        const bool branch_taken_0x24df48 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x24DF4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF48u;
        // 0x24df4c: 0x8f84e5bc  lw          $a0, -0x1A44($gp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df48) {
            ctx->pc = 0x24DF5Cu;
            goto label_24df5c;
        }
    }
    ctx->pc = 0x24DF50u;
    // 0x24df50: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x24df50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_24df54:
    // 0x24df54: 0xaf82e5bc  sw          $v0, -0x1A44($gp)
    ctx->pc = 0x24df54u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294960572), GPR_U32(ctx, 2));
    // 0x24df58: 0x8f84e5bc  lw          $a0, -0x1A44($gp)
    ctx->pc = 0x24df58u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960572)));
label_24df5c:
    // 0x24df5c: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x24df5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x24df60: 0x25060c50  addiu       $a2, $t0, 0xC50
    ctx->pc = 0x24df60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), 3152));
    // 0x24df64: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x24df64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x24df68: 0x64182a  slt         $v1, $v1, $a0
    ctx->pc = 0x24df68u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x24df6c: 0x24820007  addiu       $v0, $a0, 0x7
    ctx->pc = 0x24df6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 7));
    // 0x24df70: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x24df70u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x24df74: 0x210c3  sra         $v0, $v0, 3
    ctx->pc = 0x24df74u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 3));
    // 0x24df78: 0x463021  addu        $a2, $v0, $a2
    ctx->pc = 0x24df78u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
    // 0x24df7c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x24df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x24df80: 0x90c30000  lbu         $v1, 0x0($a2)
    ctx->pc = 0x24df80u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x24df84: 0x822023  subu        $a0, $a0, $v0
    ctx->pc = 0x24df84u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x24df88: 0x852804  sllv        $a1, $a1, $a0
    ctx->pc = 0x24df88u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), GPR_U32(ctx, 4) & 0x1F));
    // 0x24df8c: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x24df8cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x24df90: 0x1065ffe3  beq         $v1, $a1, . + 4 + (-0x1D << 2)
    ctx->pc = 0x24DF90u;
    {
        const bool branch_taken_0x24df90 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 5));
        ctx->pc = 0x24DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DF90u;
        // 0x24df94: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x24df90) {
            ctx->pc = 0x24DF20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_24df20;
        }
    }
    ctx->pc = 0x24DF98u;
    // 0x24df98: 0x8f87e5bc  lw          $a3, -0x1A44($gp)
    ctx->pc = 0x24df98u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960572)));
label_24df9c:
    // 0x24df9c: 0x25451fe0  addiu       $a1, $t2, 0x1FE0
    ctx->pc = 0x24df9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 10), 8160));
    // 0x24dfa0: 0x120302d  daddu       $a2, $t1, $zero
    ctx->pc = 0x24dfa0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    // 0x24dfa4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x24DFA4u;
    SET_GPR_U32(ctx, 31, 0x24DFACu);
    ctx->pc = 0x24DFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x24DFA4u;
    // 0x24dfa8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x24DFA4u, 0x24DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x24DFACu;
label_24dfac:
    // 0x24dfac: 0x8f82e5bc  lw          $v0, -0x1A44($gp)
    ctx->pc = 0x24dfacu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960572)));
    // 0x24dfb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x24dfb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x24dfb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x24dfb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x24dfb8: 0x3e00008  jr          $ra
    ctx->pc = 0x24DFB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x24DFBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x24DFB8u;
        // 0x24dfbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x24DFB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x24DFC0u;
}
