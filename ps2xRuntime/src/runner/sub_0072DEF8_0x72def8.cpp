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

// Function: sub_0072DEF8
// Address: 0x72def8 - 0x72e270
void sub_0072DEF8_0x72def8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0072DEF8_0x72def8");
#endif

    switch (ctx->pc) {
        case 0x72df24u: goto label_72df24;
        case 0x72df44u: goto label_72df44;
        case 0x72df4cu: goto label_72df4c;
        case 0x72df74u: goto label_72df74;
        case 0x72df88u: goto label_72df88;
        case 0x72df9cu: goto label_72df9c;
        case 0x72dfacu: goto label_72dfac;
        case 0x72dfc0u: goto label_72dfc0;
        case 0x72dfd4u: goto label_72dfd4;
        case 0x72dff0u: goto label_72dff0;
        case 0x72e000u: goto label_72e000;
        case 0x72e0a0u: goto label_72e0a0;
        case 0x72e12cu: goto label_72e12c;
        case 0x72e1ccu: goto label_72e1cc;
        default: break;
    }

    ctx->pc = 0x72def8u;

    // 0x72def8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x72def8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x72defc: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x72defcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x72df00: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x72df00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x72df04: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x72df04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72df08: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x72df08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x72df0c: 0x30b200ff  andi        $s2, $a1, 0xFF
    ctx->pc = 0x72df0cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x72df10: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x72df10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x72df14: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x72df14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72df18: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x72df18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x72df1c: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x72DF1Cu;
    SET_GPR_U32(ctx, 31, 0x72DF24u);
    ctx->pc = 0x72DF20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72DF1Cu;
    // 0x72df20: 0xae200000  sw          $zero, 0x0($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x72DF1Cu, 0x72DF24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DF24u;
label_72df24:
    // 0x72df24: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x72df24u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72df28: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x72df28u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x72df2c: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72DF2Cu;
    {
        const bool branch_taken_0x72df2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x72DF30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DF2Cu;
        // 0x72df30: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72df2c) {
            ctx->pc = 0x72DF3Cu;
            goto label_72df3c;
        }
    }
    ctx->pc = 0x72DF34u;
    // 0x72df34: 0x146200c7  bne         $v1, $v0, . + 4 + (0xC7 << 2)
    ctx->pc = 0x72DF34u;
    {
        const bool branch_taken_0x72df34 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x72DF38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DF34u;
        // 0x72df38: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72df34) {
            ctx->pc = 0x72E254u;
            goto label_72e254;
        }
    }
    ctx->pc = 0x72DF3Cu;
label_72df3c:
    // 0x72df3c: 0xc1a0da8  jal         func_6836A0
    ctx->pc = 0x72DF3Cu;
    SET_GPR_U32(ctx, 31, 0x72DF44u);
    ctx->pc = 0x6836A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6836A0u, 0x72DF3Cu, 0x72DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DF44u;
label_72df44:
    // 0x72df44: 0xc1a0d80  jal         func_683600
    ctx->pc = 0x72DF44u;
    SET_GPR_U32(ctx, 31, 0x72DF4Cu);
    ctx->pc = 0x72DF48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72DF44u;
    // 0x72df48: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683600u, 0x72DF44u, 0x72DF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DF4Cu;
label_72df4c:
    // 0x72df4c: 0x2a100004  slti        $s0, $s0, 0x4
    ctx->pc = 0x72df4cu;
    SET_GPR_U64(ctx, 16, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)4) ? 1 : 0);
    // 0x72df50: 0x160000bf  bnez        $s0, . + 4 + (0xBF << 2)
    ctx->pc = 0x72DF50u;
    {
        const bool branch_taken_0x72df50 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DF54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DF50u;
        // 0x72df54: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72df50) {
            ctx->pc = 0x72E250u;
            goto label_72e250;
        }
    }
    ctx->pc = 0x72DF58u;
    // 0x72df58: 0x24020019  addiu       $v0, $zero, 0x19
    ctx->pc = 0x72df58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    // 0x72df5c: 0x546200bd  bnel        $v1, $v0, . + 4 + (0xBD << 2)
    ctx->pc = 0x72DF5Cu;
    {
        const bool branch_taken_0x72df5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72df5c) {
            ctx->pc = 0x72DF60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72DF5Cu;
            // 0x72df60: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E254u;
            goto label_72e254;
        }
    }
    ctx->pc = 0x72DF64u;
    // 0x72df64: 0x1660000f  bnez        $s3, . + 4 + (0xF << 2)
    ctx->pc = 0x72DF64u;
    {
        const bool branch_taken_0x72df64 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x72df64) {
            ctx->pc = 0x72DFA4u;
            goto label_72dfa4;
        }
    }
    ctx->pc = 0x72DF6Cu;
    // 0x72df6c: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x72DF6Cu;
    SET_GPR_U32(ctx, 31, 0x72DF74u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x72DF6Cu, 0x72DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DF74u;
label_72df74:
    // 0x72df74: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x72df74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x72df78: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72DF78u;
    {
        const bool branch_taken_0x72df78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72df78) {
            ctx->pc = 0x72DF94u;
            goto label_72df94;
        }
    }
    ctx->pc = 0x72DF80u;
    // 0x72df80: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x72DF80u;
    SET_GPR_U32(ctx, 31, 0x72DF88u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x72DF80u, 0x72DF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DF88u;
label_72df88:
    // 0x72df88: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x72df88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x72df8c: 0x144000b1  bnez        $v0, . + 4 + (0xB1 << 2)
    ctx->pc = 0x72DF8Cu;
    {
        const bool branch_taken_0x72df8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DF90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DF8Cu;
        // 0x72df90: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72df8c) {
            ctx->pc = 0x72E254u;
            goto label_72e254;
        }
    }
    ctx->pc = 0x72DF94u;
label_72df94:
    // 0x72df94: 0xc126888  jal         func_49A220
    ctx->pc = 0x72DF94u;
    SET_GPR_U32(ctx, 31, 0x72DF9Cu);
    ctx->pc = 0x49A220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A220u, 0x72DF94u, 0x72DF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DF9Cu;
label_72df9c:
    // 0x72df9c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x72DF9Cu;
    {
        const bool branch_taken_0x72df9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72DFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DF9Cu;
        // 0x72dfa0: 0x3c050090  lui         $a1, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72df9c) {
            ctx->pc = 0x72DFD8u;
            goto label_72dfd8;
        }
    }
    ctx->pc = 0x72DFA4u;
label_72dfa4:
    // 0x72dfa4: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x72DFA4u;
    SET_GPR_U32(ctx, 31, 0x72DFACu);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x72DFA4u, 0x72DFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DFACu;
label_72dfac:
    // 0x72dfac: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x72dfacu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x72dfb0: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x72DFB0u;
    {
        const bool branch_taken_0x72dfb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72dfb0) {
            ctx->pc = 0x72DFCCu;
            goto label_72dfcc;
        }
    }
    ctx->pc = 0x72DFB8u;
    // 0x72dfb8: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x72DFB8u;
    SET_GPR_U32(ctx, 31, 0x72DFC0u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x72DFB8u, 0x72DFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DFC0u;
label_72dfc0:
    // 0x72dfc0: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x72dfc0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x72dfc4: 0x144000a3  bnez        $v0, . + 4 + (0xA3 << 2)
    ctx->pc = 0x72DFC4u;
    {
        const bool branch_taken_0x72dfc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72DFC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72DFC4u;
        // 0x72dfc8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72dfc4) {
            ctx->pc = 0x72E254u;
            goto label_72e254;
        }
    }
    ctx->pc = 0x72DFCCu;
label_72dfcc:
    // 0x72dfcc: 0xc12688a  jal         func_49A228
    ctx->pc = 0x72DFCCu;
    SET_GPR_U32(ctx, 31, 0x72DFD4u);
    ctx->pc = 0x49A228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x49A228u, 0x72DFCCu, 0x72DFD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DFD4u;
label_72dfd4:
    // 0x72dfd4: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x72dfd4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
label_72dfd8:
    // 0x72dfd8: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x72dfd8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72dfdc: 0x24a59350  addiu       $a1, $a1, -0x6CB0
    ctx->pc = 0x72dfdcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294939472));
    // 0x72dfe0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x72dfe0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72dfe4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x72dfe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x72dfe8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x72DFE8u;
    SET_GPR_U32(ctx, 31, 0x72DFF0u);
    ctx->pc = 0x72DFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x72DFE8u;
    // 0x72dfec: 0x37a70004  ori         $a3, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x72DFE8u, 0x72DFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72DFF0u;
label_72dff0:
    // 0x72dff0: 0x1660004c  bnez        $s3, . + 4 + (0x4C << 2)
    ctx->pc = 0x72DFF0u;
    {
        const bool branch_taken_0x72dff0 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        if (branch_taken_0x72dff0) {
            ctx->pc = 0x72E124u;
            goto label_72e124;
        }
    }
    ctx->pc = 0x72DFF8u;
    // 0x72dff8: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x72DFF8u;
    SET_GPR_U32(ctx, 31, 0x72E000u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x72DFF8u, 0x72E000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E000u;
label_72e000:
    // 0x72e000: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x72e000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x72e004: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x72E004u;
    {
        const bool branch_taken_0x72e004 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72e004) {
            ctx->pc = 0x72E098u;
            goto label_72e098;
        }
    }
    ctx->pc = 0x72E00Cu;
    // 0x72e00c: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x72E00Cu;
    {
        const bool branch_taken_0x72e00c = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E010u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E00Cu;
        // 0x72e010: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e00c) {
            ctx->pc = 0x72E098u;
            goto label_72e098;
        }
    }
    ctx->pc = 0x72E014u;
    // 0x72e014: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72e014u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72e018: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E018u;
    {
        const bool branch_taken_0x72e018 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72e018) {
            ctx->pc = 0x72E01Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E018u;
            // 0x72e01c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E02Cu;
            goto label_72e02c;
        }
    }
    ctx->pc = 0x72E020u;
    // 0x72e020: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e020u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e024: 0x10000089  b           . + 4 + (0x89 << 2)
    ctx->pc = 0x72E024u;
    {
        const bool branch_taken_0x72e024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E024u;
        // 0x72e028: 0x34424000  ori         $v0, $v0, 0x4000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16384);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e024) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E02Cu;
label_72e02c:
    // 0x72e02c: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E02Cu;
    {
        const bool branch_taken_0x72e02c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72e02c) {
            ctx->pc = 0x72E030u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E02Cu;
            // 0x72e030: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E044u;
            goto label_72e044;
        }
    }
    ctx->pc = 0x72E034u;
    // 0x72e034: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e038: 0x3c030001  lui         $v1, 0x1
    ctx->pc = 0x72e038u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)1 << 16));
    // 0x72e03c: 0x10000083  b           . + 4 + (0x83 << 2)
    ctx->pc = 0x72E03Cu;
    {
        const bool branch_taken_0x72e03c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E040u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E03Cu;
        // 0x72e040: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e03c) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E044u;
label_72e044:
    // 0x72e044: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E044u;
    {
        const bool branch_taken_0x72e044 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e044) {
            ctx->pc = 0x72E048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E044u;
            // 0x72e048: 0x2c62000b  sltiu       $v0, $v1, 0xB (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E05Cu;
            goto label_72e05c;
        }
    }
    ctx->pc = 0x72E04Cu;
    // 0x72e04c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e04cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e050: 0x3c030004  lui         $v1, 0x4
    ctx->pc = 0x72e050u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)4 << 16));
    // 0x72e054: 0x1000007d  b           . + 4 + (0x7D << 2)
    ctx->pc = 0x72E054u;
    {
        const bool branch_taken_0x72e054 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E054u;
        // 0x72e058: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e054) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E05Cu;
label_72e05c:
    // 0x72e05c: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E05Cu;
    {
        const bool branch_taken_0x72e05c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e05c) {
            ctx->pc = 0x72E060u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E05Cu;
            // 0x72e060: 0x2c620015  sltiu       $v0, $v1, 0x15 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E074u;
            goto label_72e074;
        }
    }
    ctx->pc = 0x72E064u;
    // 0x72e064: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e068: 0x3c030010  lui         $v1, 0x10
    ctx->pc = 0x72e068u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16 << 16));
    // 0x72e06c: 0x10000077  b           . + 4 + (0x77 << 2)
    ctx->pc = 0x72E06Cu;
    {
        const bool branch_taken_0x72e06c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E06Cu;
        // 0x72e070: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e06c) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E074u;
label_72e074:
    // 0x72e074: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E074u;
    {
        const bool branch_taken_0x72e074 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E078u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E074u;
        // 0x72e078: 0x3c030040  lui         $v1, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)64 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e074) {
            ctx->pc = 0x72E088u;
            goto label_72e088;
        }
    }
    ctx->pc = 0x72E07Cu;
    // 0x72e07c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e07cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e080: 0x10000072  b           . + 4 + (0x72 << 2)
    ctx->pc = 0x72E080u;
    {
        const bool branch_taken_0x72e080 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E084u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E080u;
        // 0x72e084: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e080) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E088u;
label_72e088:
    // 0x72e088: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e088u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e08c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x72e08cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x72e090: 0x1000006e  b           . + 4 + (0x6E << 2)
    ctx->pc = 0x72E090u;
    {
        const bool branch_taken_0x72e090 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E090u;
        // 0x72e094: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e090) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E098u;
label_72e098:
    // 0x72e098: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x72E098u;
    SET_GPR_U32(ctx, 31, 0x72E0A0u);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x72E098u, 0x72E0A0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E0A0u;
label_72e0a0:
    // 0x72e0a0: 0x30420100  andi        $v0, $v0, 0x100
    ctx->pc = 0x72e0a0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)256);
    // 0x72e0a4: 0x1440006b  bnez        $v0, . + 4 + (0x6B << 2)
    ctx->pc = 0x72E0A4u;
    {
        const bool branch_taken_0x72e0a4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72E0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E0A4u;
        // 0x72e0a8: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e0a4) {
            ctx->pc = 0x72E254u;
            goto label_72e254;
        }
    }
    ctx->pc = 0x72E0ACu;
    // 0x72e0ac: 0x5640006a  bnel        $s2, $zero, . + 4 + (0x6A << 2)
    ctx->pc = 0x72E0ACu;
    {
        const bool branch_taken_0x72e0ac = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x72e0ac) {
            ctx->pc = 0x72E0B0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E0ACu;
            // 0x72e0b0: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E258u;
            goto label_72e258;
        }
    }
    ctx->pc = 0x72E0B4u;
    // 0x72e0b4: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x72e0b4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72e0b8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72e0b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72e0bc: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E0BCu;
    {
        const bool branch_taken_0x72e0bc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72e0bc) {
            ctx->pc = 0x72E0C0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E0BCu;
            // 0x72e0c0: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E0D0u;
            goto label_72e0d0;
        }
    }
    ctx->pc = 0x72E0C4u;
    // 0x72e0c4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e0c8: 0x10000060  b           . + 4 + (0x60 << 2)
    ctx->pc = 0x72E0C8u;
    {
        const bool branch_taken_0x72e0c8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E0C8u;
        // 0x72e0cc: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e0c8) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E0D0u;
label_72e0d0:
    // 0x72e0d0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E0D0u;
    {
        const bool branch_taken_0x72e0d0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72e0d0) {
            ctx->pc = 0x72E0D4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E0D0u;
            // 0x72e0d4: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E0E4u;
            goto label_72e0e4;
        }
    }
    ctx->pc = 0x72E0D8u;
    // 0x72e0d8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e0d8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e0dc: 0x1000005b  b           . + 4 + (0x5B << 2)
    ctx->pc = 0x72E0DCu;
    {
        const bool branch_taken_0x72e0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E0DCu;
        // 0x72e0e0: 0x34420004  ori         $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e0dc) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E0E4u;
label_72e0e4:
    // 0x72e0e4: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E0E4u;
    {
        const bool branch_taken_0x72e0e4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e0e4) {
            ctx->pc = 0x72E0E8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E0E4u;
            // 0x72e0e8: 0x2c62000b  sltiu       $v0, $v1, 0xB (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E0F8u;
            goto label_72e0f8;
        }
    }
    ctx->pc = 0x72E0ECu;
    // 0x72e0ec: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e0ecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e0f0: 0x10000056  b           . + 4 + (0x56 << 2)
    ctx->pc = 0x72E0F0u;
    {
        const bool branch_taken_0x72e0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E0F0u;
        // 0x72e0f4: 0x34420010  ori         $v0, $v0, 0x10 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)16);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e0f0) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E0F8u;
label_72e0f8:
    // 0x72e0f8: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E0F8u;
    {
        const bool branch_taken_0x72e0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e0f8) {
            ctx->pc = 0x72E0FCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E0F8u;
            // 0x72e0fc: 0x2c620015  sltiu       $v0, $v1, 0x15 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E10Cu;
            goto label_72e10c;
        }
    }
    ctx->pc = 0x72E100u;
    // 0x72e100: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e100u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e104: 0x10000051  b           . + 4 + (0x51 << 2)
    ctx->pc = 0x72E104u;
    {
        const bool branch_taken_0x72e104 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E104u;
        // 0x72e108: 0x34420040  ori         $v0, $v0, 0x40 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)64);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e104) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E10Cu;
label_72e10c:
    // 0x72e10c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E10Cu;
    {
        const bool branch_taken_0x72e10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E10Cu;
        // 0x72e110: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e10c) {
            ctx->pc = 0x72E11Cu;
            goto label_72e11c;
        }
    }
    ctx->pc = 0x72E114u;
    // 0x72e114: 0x1000004d  b           . + 4 + (0x4D << 2)
    ctx->pc = 0x72E114u;
    {
        const bool branch_taken_0x72e114 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E118u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E114u;
        // 0x72e118: 0x34420100  ori         $v0, $v0, 0x100 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)256);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e114) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E11Cu;
label_72e11c:
    // 0x72e11c: 0x1000004b  b           . + 4 + (0x4B << 2)
    ctx->pc = 0x72E11Cu;
    {
        const bool branch_taken_0x72e11c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E120u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E11Cu;
        // 0x72e120: 0x34420400  ori         $v0, $v0, 0x400 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1024);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e11c) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E124u;
label_72e124:
    // 0x72e124: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x72E124u;
    SET_GPR_U32(ctx, 31, 0x72E12Cu);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x72E124u, 0x72E12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E12Cu;
label_72e12c:
    // 0x72e12c: 0x30420080  andi        $v0, $v0, 0x80
    ctx->pc = 0x72e12cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)128);
    // 0x72e130: 0x14400024  bnez        $v0, . + 4 + (0x24 << 2)
    ctx->pc = 0x72E130u;
    {
        const bool branch_taken_0x72e130 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x72e130) {
            ctx->pc = 0x72E1C4u;
            goto label_72e1c4;
        }
    }
    ctx->pc = 0x72E138u;
    // 0x72e138: 0x12400022  beqz        $s2, . + 4 + (0x22 << 2)
    ctx->pc = 0x72E138u;
    {
        const bool branch_taken_0x72e138 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E13Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E138u;
        // 0x72e13c: 0x8fa30000  lw          $v1, 0x0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e138) {
            ctx->pc = 0x72E1C4u;
            goto label_72e1c4;
        }
    }
    ctx->pc = 0x72E140u;
    // 0x72e140: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72e140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72e144: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E144u;
    {
        const bool branch_taken_0x72e144 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72e144) {
            ctx->pc = 0x72E148u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E144u;
            // 0x72e148: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E158u;
            goto label_72e158;
        }
    }
    ctx->pc = 0x72E14Cu;
    // 0x72e14c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e14cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e150: 0x1000003e  b           . + 4 + (0x3E << 2)
    ctx->pc = 0x72E150u;
    {
        const bool branch_taken_0x72e150 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E154u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E150u;
        // 0x72e154: 0x34428000  ori         $v0, $v0, 0x8000 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32768);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e150) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E158u;
label_72e158:
    // 0x72e158: 0x54620005  bnel        $v1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E158u;
    {
        const bool branch_taken_0x72e158 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72e158) {
            ctx->pc = 0x72E15Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E158u;
            // 0x72e15c: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E170u;
            goto label_72e170;
        }
    }
    ctx->pc = 0x72E160u;
    // 0x72e160: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e160u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e164: 0x3c030002  lui         $v1, 0x2
    ctx->pc = 0x72e164u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)2 << 16));
    // 0x72e168: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x72E168u;
    {
        const bool branch_taken_0x72e168 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E16Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E168u;
        // 0x72e16c: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e168) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E170u;
label_72e170:
    // 0x72e170: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E170u;
    {
        const bool branch_taken_0x72e170 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e170) {
            ctx->pc = 0x72E174u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E170u;
            // 0x72e174: 0x2c62000b  sltiu       $v0, $v1, 0xB (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E188u;
            goto label_72e188;
        }
    }
    ctx->pc = 0x72E178u;
    // 0x72e178: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e178u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e17c: 0x3c030008  lui         $v1, 0x8
    ctx->pc = 0x72e17cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)8 << 16));
    // 0x72e180: 0x10000032  b           . + 4 + (0x32 << 2)
    ctx->pc = 0x72E180u;
    {
        const bool branch_taken_0x72e180 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E180u;
        // 0x72e184: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e180) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E188u;
label_72e188:
    // 0x72e188: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x72E188u;
    {
        const bool branch_taken_0x72e188 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e188) {
            ctx->pc = 0x72E18Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E188u;
            // 0x72e18c: 0x2c620015  sltiu       $v0, $v1, 0x15 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E1A0u;
            goto label_72e1a0;
        }
    }
    ctx->pc = 0x72E190u;
    // 0x72e190: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e190u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e194: 0x3c030020  lui         $v1, 0x20
    ctx->pc = 0x72e194u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)32 << 16));
    // 0x72e198: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x72E198u;
    {
        const bool branch_taken_0x72e198 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E19Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E198u;
        // 0x72e19c: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e198) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E1A0u;
label_72e1a0:
    // 0x72e1a0: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E1A0u;
    {
        const bool branch_taken_0x72e1a0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E1A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E1A0u;
        // 0x72e1a4: 0x3c030080  lui         $v1, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e1a0) {
            ctx->pc = 0x72E1B4u;
            goto label_72e1b4;
        }
    }
    ctx->pc = 0x72E1A8u;
    // 0x72e1a8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e1a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e1ac: 0x10000027  b           . + 4 + (0x27 << 2)
    ctx->pc = 0x72E1ACu;
    {
        const bool branch_taken_0x72e1ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E1B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E1ACu;
        // 0x72e1b0: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e1ac) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E1B4u;
label_72e1b4:
    // 0x72e1b4: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e1b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e1b8: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x72e1b8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x72e1bc: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x72E1BCu;
    {
        const bool branch_taken_0x72e1bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E1C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E1BCu;
        // 0x72e1c0: 0x431025  or          $v0, $v0, $v1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e1bc) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E1C4u;
label_72e1c4:
    // 0x72e1c4: 0xc1c746c  jal         func_71D1B0
    ctx->pc = 0x72E1C4u;
    SET_GPR_U32(ctx, 31, 0x72E1CCu);
    ctx->pc = 0x71D1B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x71D1B0u, 0x72E1C4u, 0x72E1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x72E1CCu;
label_72e1cc:
    // 0x72e1cc: 0x30420200  andi        $v0, $v0, 0x200
    ctx->pc = 0x72e1ccu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)512);
    // 0x72e1d0: 0x14400020  bnez        $v0, . + 4 + (0x20 << 2)
    ctx->pc = 0x72E1D0u;
    {
        const bool branch_taken_0x72e1d0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x72E1D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E1D0u;
        // 0x72e1d4: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e1d0) {
            ctx->pc = 0x72E254u;
            goto label_72e254;
        }
    }
    ctx->pc = 0x72E1D8u;
    // 0x72e1d8: 0x5640001f  bnel        $s2, $zero, . + 4 + (0x1F << 2)
    ctx->pc = 0x72E1D8u;
    {
        const bool branch_taken_0x72e1d8 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        if (branch_taken_0x72e1d8) {
            ctx->pc = 0x72E1DCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E1D8u;
            // 0x72e1dc: 0x7bb10040  lq          $s1, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E258u;
            goto label_72e258;
        }
    }
    ctx->pc = 0x72E1E0u;
    // 0x72e1e0: 0x8fa30004  lw          $v1, 0x4($sp)
    ctx->pc = 0x72e1e0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x72e1e4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x72e1e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x72e1e8: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E1E8u;
    {
        const bool branch_taken_0x72e1e8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72e1e8) {
            ctx->pc = 0x72E1ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E1E8u;
            // 0x72e1ec: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E1FCu;
            goto label_72e1fc;
        }
    }
    ctx->pc = 0x72E1F0u;
    // 0x72e1f0: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e1f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e1f4: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x72E1F4u;
    {
        const bool branch_taken_0x72e1f4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E1F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E1F4u;
        // 0x72e1f8: 0x34420002  ori         $v0, $v0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e1f4) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E1FCu;
label_72e1fc:
    // 0x72e1fc: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E1FCu;
    {
        const bool branch_taken_0x72e1fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x72e1fc) {
            ctx->pc = 0x72E200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E1FCu;
            // 0x72e200: 0x2c620006  sltiu       $v0, $v1, 0x6 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E210u;
            goto label_72e210;
        }
    }
    ctx->pc = 0x72E204u;
    // 0x72e204: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e204u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e208: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x72E208u;
    {
        const bool branch_taken_0x72e208 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E20Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E208u;
        // 0x72e20c: 0x34420008  ori         $v0, $v0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e208) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E210u;
label_72e210:
    // 0x72e210: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E210u;
    {
        const bool branch_taken_0x72e210 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e210) {
            ctx->pc = 0x72E214u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E210u;
            // 0x72e214: 0x2c62000b  sltiu       $v0, $v1, 0xB (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E224u;
            goto label_72e224;
        }
    }
    ctx->pc = 0x72E218u;
    // 0x72e218: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e218u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e21c: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x72E21Cu;
    {
        const bool branch_taken_0x72e21c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E220u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E21Cu;
        // 0x72e220: 0x34420020  ori         $v0, $v0, 0x20 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e21c) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E224u;
label_72e224:
    // 0x72e224: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x72E224u;
    {
        const bool branch_taken_0x72e224 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x72e224) {
            ctx->pc = 0x72E228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x72E224u;
            // 0x72e228: 0x2c620015  sltiu       $v0, $v1, 0x15 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)21) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x72E238u;
            goto label_72e238;
        }
    }
    ctx->pc = 0x72E22Cu;
    // 0x72e22c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x72e22cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x72e230: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x72E230u;
    {
        const bool branch_taken_0x72e230 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E230u;
        // 0x72e234: 0x34420080  ori         $v0, $v0, 0x80 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)128);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e230) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E238u;
label_72e238:
    // 0x72e238: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x72E238u;
    {
        const bool branch_taken_0x72e238 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E23Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E238u;
        // 0x72e23c: 0x8e220000  lw          $v0, 0x0($s1) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e238) {
            ctx->pc = 0x72E248u;
            goto label_72e248;
        }
    }
    ctx->pc = 0x72E240u;
    // 0x72e240: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x72E240u;
    {
        const bool branch_taken_0x72e240 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x72E244u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E240u;
        // 0x72e244: 0x34420200  ori         $v0, $v0, 0x200 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)512);
        ctx->in_delay_slot = false;
        if (branch_taken_0x72e240) {
            ctx->pc = 0x72E24Cu;
            goto label_72e24c;
        }
    }
    ctx->pc = 0x72E248u;
label_72e248:
    // 0x72e248: 0x34420800  ori         $v0, $v0, 0x800
    ctx->pc = 0x72e248u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2048);
label_72e24c:
    // 0x72e24c: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x72e24cu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_72e250:
    // 0x72e250: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x72e250u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_72e254:
    // 0x72e254: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x72e254u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_72e258:
    // 0x72e258: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x72e258u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x72e25c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x72e25cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x72e260: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x72e260u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x72e264: 0x3e00008  jr          $ra
    ctx->pc = 0x72E264u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x72E268u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x72E264u;
        // 0x72e268: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x72E264u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x72E26Cu;
    // 0x72e26c: 0x0  nop
    ctx->pc = 0x72e26cu;
    // NOP
}
