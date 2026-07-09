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

// Function: sub_006DFD80
// Address: 0x6dfd80 - 0x6dfeb0
void sub_006DFD80_0x6dfd80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_006DFD80_0x6dfd80");
#endif

    switch (ctx->pc) {
        case 0x6dfdb4u: goto label_6dfdb4;
        case 0x6dfdc8u: goto label_6dfdc8;
        case 0x6dfde4u: goto label_6dfde4;
        case 0x6dfe00u: goto label_6dfe00;
        case 0x6dfe1cu: goto label_6dfe1c;
        case 0x6dfe54u: goto label_6dfe54;
        case 0x6dfe64u: goto label_6dfe64;
        case 0x6dfe74u: goto label_6dfe74;
        case 0x6dfe8cu: goto label_6dfe8c;
        default: break;
    }

    ctx->pc = 0x6dfd80u;

    // 0x6dfd80: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x6dfd80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x6dfd84: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x6dfd84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x6dfd88: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x6dfd88u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x6dfd8c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x6dfd8cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfd90: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x6dfd90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x6dfd94: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x6dfd94u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfd98: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x6dfd98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x6dfd9c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x6dfd9cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfda0: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x6dfda0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x6dfda4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x6dfda4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfda8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6dfda8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6dfdac: 0xc1a0b58  jal         func_682D60
    ctx->pc = 0x6DFDACu;
    SET_GPR_U32(ctx, 31, 0x6DFDB4u);
    ctx->pc = 0x6DFDB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFDACu;
    // 0x6dfdb0: 0x100a02d  daddu       $s4, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682D60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682D60u, 0x6DFDACu, 0x6DFDB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFDB4u;
label_6dfdb4:
    // 0x6dfdb4: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x6DFDB4u;
    {
        const bool branch_taken_0x6dfdb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFDB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFDB4u;
        // 0x6dfdb8: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfdb4) {
            ctx->pc = 0x6DFDD0u;
            goto label_6dfdd0;
        }
    }
    ctx->pc = 0x6DFDBCu;
    // 0x6dfdbc: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x6dfdbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfdc0: 0xc1a0af6  jal         func_682BD8
    ctx->pc = 0x6DFDC0u;
    SET_GPR_U32(ctx, 31, 0x6DFDC8u);
    ctx->pc = 0x6DFDC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFDC0u;
    // 0x6dfdc4: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682BD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682BD8u, 0x6DFDC0u, 0x6DFDC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFDC8u;
label_6dfdc8:
    // 0x6dfdc8: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x6DFDC8u;
    {
        const bool branch_taken_0x6dfdc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFDC8u;
        // 0x6dfdcc: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfdc8) {
            ctx->pc = 0x6DFE90u;
            goto label_6dfe90;
        }
    }
    ctx->pc = 0x6DFDD0u;
label_6dfdd0:
    // 0x6dfdd0: 0x123600  sll         $a2, $s2, 24
    ctx->pc = 0x6dfdd0u;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 18), 24));
    // 0x6dfdd4: 0x322500ff  andi        $a1, $s1, 0xFF
    ctx->pc = 0x6dfdd4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)255);
    // 0x6dfdd8: 0x63603  sra         $a2, $a2, 24
    ctx->pc = 0x6dfdd8u;
    SET_GPR_S32(ctx, 6, SRA32(GPR_S32(ctx, 6), 24));
    // 0x6dfddc: 0xc16a51c  jal         func_5A9470
    ctx->pc = 0x6DFDDCu;
    SET_GPR_U32(ctx, 31, 0x6DFDE4u);
    ctx->pc = 0x6DFDE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFDDCu;
    // 0x6dfde0: 0x320400ff  andi        $a0, $s0, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9470u, 0x6DFDDCu, 0x6DFDE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFDE4u;
label_6dfde4:
    // 0x6dfde4: 0x24110002  addiu       $s1, $zero, 0x2
    ctx->pc = 0x6dfde4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6dfde8: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x6DFDE8u;
    {
        const bool branch_taken_0x6dfde8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFDECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFDE8u;
        // 0x6dfdec: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfde8) {
            ctx->pc = 0x6DFE08u;
            goto label_6dfe08;
        }
    }
    ctx->pc = 0x6DFDF0u;
    // 0x6dfdf0: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x6dfdf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfdf4: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6dfdf4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfdf8: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DFDF8u;
    SET_GPR_U32(ctx, 31, 0x6DFE00u);
    ctx->pc = 0x6DFDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFDF8u;
    // 0x6dfdfc: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DFDF8u, 0x6DFE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFE00u;
label_6dfe00:
    // 0x6dfe00: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x6DFE00u;
    {
        const bool branch_taken_0x6dfe00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFE04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFE00u;
        // 0x6dfe04: 0x82630000  lb          $v1, 0x0($s3) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfe00) {
            ctx->pc = 0x6DFE20u;
            goto label_6dfe20;
        }
    }
    ctx->pc = 0x6DFE08u;
label_6dfe08:
    // 0x6dfe08: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x6dfe08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x6dfe0c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6dfe0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfe10: 0x24a59b38  addiu       $a1, $a1, -0x64C8
    ctx->pc = 0x6dfe10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941496));
    // 0x6dfe14: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x6DFE14u;
    SET_GPR_U32(ctx, 31, 0x6DFE1Cu);
    ctx->pc = 0x6DFE18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFE14u;
    // 0x6dfe18: 0x280302d  daddu       $a2, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x6DFE14u, 0x6DFE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFE1Cu;
label_6dfe1c:
    // 0x6dfe1c: 0x82630000  lb          $v1, 0x0($s3)
    ctx->pc = 0x6dfe1cu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
label_6dfe20:
    // 0x6dfe20: 0x24020025  addiu       $v0, $zero, 0x25
    ctx->pc = 0x6dfe20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 37));
    // 0x6dfe24: 0x5462001a  bnel        $v1, $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x6DFE24u;
    {
        const bool branch_taken_0x6dfe24 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x6dfe24) {
            ctx->pc = 0x6DFE28u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DFE24u;
            // 0x6dfe28: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DFE90u;
            goto label_6dfe90;
        }
    }
    ctx->pc = 0x6DFE2Cu;
    // 0x6dfe2c: 0x2a020002  slti        $v0, $s0, 0x2
    ctx->pc = 0x6dfe2cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x6dfe30: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x6DFE30u;
    {
        const bool branch_taken_0x6dfe30 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFE30u;
        // 0x6dfe34: 0x24020003  addiu       $v0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfe30) {
            ctx->pc = 0x6DFE40u;
            goto label_6dfe40;
        }
    }
    ctx->pc = 0x6DFE38u;
    // 0x6dfe38: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6DFE38u;
    {
        const bool branch_taken_0x6dfe38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6DFE3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFE38u;
        // 0x6dfe3c: 0x200882d  daddu       $s1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6dfe38) {
            ctx->pc = 0x6DFE4Cu;
            goto label_6dfe4c;
        }
    }
    ctx->pc = 0x6DFE40u;
label_6dfe40:
    // 0x6dfe40: 0x2603fffe  addiu       $v1, $s0, -0x2
    ctx->pc = 0x6dfe40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967294));
    // 0x6dfe44: 0x50102a  slt         $v0, $v0, $s0
    ctx->pc = 0x6dfe44u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 16)) ? 1 : 0);
    // 0x6dfe48: 0x62880a  movz        $s1, $v1, $v0
    ctx->pc = 0x6dfe48u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 3));
label_6dfe4c:
    // 0x6dfe4c: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x6DFE4Cu;
    SET_GPR_U32(ctx, 31, 0x6DFE54u);
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x6DFE4Cu, 0x6DFE54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFE54u;
label_6dfe54:
    // 0x6dfe54: 0x54400005  bnel        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x6DFE54u;
    {
        const bool branch_taken_0x6dfe54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6dfe54) {
            ctx->pc = 0x6DFE58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DFE54u;
            // 0x6dfe58: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DFE6Cu;
            goto label_6dfe6c;
        }
    }
    ctx->pc = 0x6DFE5Cu;
    // 0x6dfe5c: 0xc1b5b1e  jal         func_6D6C78
    ctx->pc = 0x6DFE5Cu;
    SET_GPR_U32(ctx, 31, 0x6DFE64u);
    ctx->pc = 0x6D6C78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D6C78u, 0x6DFE5Cu, 0x6DFE64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFE64u;
label_6dfe64:
    // 0x6dfe64: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x6DFE64u;
    {
        const bool branch_taken_0x6dfe64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x6dfe64) {
            ctx->pc = 0x6DFE68u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x6DFE64u;
            // 0x6dfe68: 0x24120001  addiu       $s2, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6DFE6Cu;
            goto label_6dfe6c;
        }
    }
    ctx->pc = 0x6DFE6Cu;
label_6dfe6c:
    // 0x6dfe6c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6DFE6Cu;
    SET_GPR_U32(ctx, 31, 0x6DFE74u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6DFE6Cu, 0x6DFE74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFE74u;
label_6dfe74:
    // 0x6dfe74: 0x2221026  xor         $v0, $s1, $v0
    ctx->pc = 0x6dfe74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 2));
    // 0x6dfe78: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x6dfe78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfe7c: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x6dfe7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6dfe80: 0x2c460001  sltiu       $a2, $v0, 0x1
    ctx->pc = 0x6dfe80u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x6dfe84: 0xc16d74c  jal         func_5B5D30
    ctx->pc = 0x6DFE84u;
    SET_GPR_U32(ctx, 31, 0x6DFE8Cu);
    ctx->pc = 0x6DFE88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6DFE84u;
    // 0x6dfe88: 0x240382d  daddu       $a3, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5D30u, 0x6DFE84u, 0x6DFE8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6DFE8Cu;
label_6dfe8c:
    // 0x6dfe8c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x6dfe8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_6dfe90:
    // 0x6dfe90: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x6dfe90u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6dfe94: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x6dfe94u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x6dfe98: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x6dfe98u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x6dfe9c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x6dfe9cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6dfea0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6dfea0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6dfea4: 0x3e00008  jr          $ra
    ctx->pc = 0x6DFEA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6DFEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6DFEA4u;
        // 0x6dfea8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6DFEA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6DFEACu;
    // 0x6dfeac: 0x0  nop
    ctx->pc = 0x6dfeacu;
    // NOP
}
