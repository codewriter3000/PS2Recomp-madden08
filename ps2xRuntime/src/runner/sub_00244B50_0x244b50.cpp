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

// Function: sub_00244B50
// Address: 0x244b50 - 0x244ca0
void sub_00244B50_0x244b50(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00244B50_0x244b50");
#endif

    switch (ctx->pc) {
        case 0x244b88u: goto label_244b88;
        case 0x244bccu: goto label_244bcc;
        case 0x244c04u: goto label_244c04;
        case 0x244c1cu: goto label_244c1c;
        case 0x244c50u: goto label_244c50;
        case 0x244c68u: goto label_244c68;
        default: break;
    }

    ctx->pc = 0x244b50u;

    // 0x244b50: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x244b50u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x244b54: 0x9782e286  lhu         $v0, -0x1D7A($gp)
    ctx->pc = 0x244b54u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294959750)));
    // 0x244b58: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x244b58u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x244b5c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x244b5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x244b60: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x244b60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244b64: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x244b64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x244b68: 0x82102a  slt         $v0, $a0, $v0
    ctx->pc = 0x244b68u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 4) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x244b6c: 0x10400040  beqz        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x244B6Cu;
    {
        const bool branch_taken_0x244b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244B70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B6Cu;
        // 0x244b70: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244b6c) {
            ctx->pc = 0x244C70u;
            goto label_244c70;
        }
    }
    ctx->pc = 0x244B74u;
    // 0x244b74: 0x2a020003  slti        $v0, $s0, 0x3
    ctx->pc = 0x244b74u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)3) ? 1 : 0);
    // 0x244b78: 0x1040003e  beqz        $v0, . + 4 + (0x3E << 2)
    ctx->pc = 0x244B78u;
    {
        const bool branch_taken_0x244b78 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x244B7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B78u;
        // 0x244b7c: 0x3c020091  lui         $v0, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244b78) {
            ctx->pc = 0x244C74u;
            goto label_244c74;
        }
    }
    ctx->pc = 0x244B80u;
    // 0x244b80: 0xc0913e4  jal         func_244F90
    ctx->pc = 0x244B80u;
    SET_GPR_U32(ctx, 31, 0x244B88u);
    ctx->pc = 0x244F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x244F90u, 0x244B80u, 0x244B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244B88u;
label_244b88:
    // 0x244b88: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x244b88u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x244b8c: 0x12020011  beq         $s0, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x244B8Cu;
    {
        const bool branch_taken_0x244b8c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x244B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B8Cu;
        // 0x244b90: 0x2a020002  slti        $v0, $s0, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x244b8c) {
            ctx->pc = 0x244BD4u;
            goto label_244bd4;
        }
    }
    ctx->pc = 0x244B94u;
    // 0x244b94: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x244B94u;
    {
        const bool branch_taken_0x244b94 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x244b94) {
            ctx->pc = 0x244B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x244B94u;
            // 0x244b98: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
            ctx->in_delay_slot = false;
            ctx->pc = 0x244BACu;
            goto label_244bac;
        }
    }
    ctx->pc = 0x244B9Cu;
    // 0x244b9c: 0x12000007  beqz        $s0, . + 4 + (0x7 << 2)
    ctx->pc = 0x244B9Cu;
    {
        const bool branch_taken_0x244b9c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x244BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244B9Cu;
        // 0x244ba0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244b9c) {
            ctx->pc = 0x244BBCu;
            goto label_244bbc;
        }
    }
    ctx->pc = 0x244BA4u;
    // 0x244ba4: 0x1000003a  b           . + 4 + (0x3A << 2)
    ctx->pc = 0x244BA4u;
    {
        const bool branch_taken_0x244ba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244BA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244BA4u;
        // 0x244ba8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244ba4) {
            ctx->pc = 0x244C90u;
            goto label_244c90;
        }
    }
    ctx->pc = 0x244BACu;
label_244bac:
    // 0x244bac: 0x1202001d  beq         $s0, $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x244BACu;
    {
        const bool branch_taken_0x244bac = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x244BB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244BACu;
        // 0x244bb0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244bac) {
            ctx->pc = 0x244C24u;
            goto label_244c24;
        }
    }
    ctx->pc = 0x244BB4u;
    // 0x244bb4: 0x10000036  b           . + 4 + (0x36 << 2)
    ctx->pc = 0x244BB4u;
    {
        const bool branch_taken_0x244bb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244BB4u;
        // 0x244bb8: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244bb4) {
            ctx->pc = 0x244C90u;
            goto label_244c90;
        }
    }
    ctx->pc = 0x244BBCu;
label_244bbc:
    // 0x244bbc: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x244bbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x244bc0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x244bc0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244bc4: 0xc1a0e66  jal         func_683998
    ctx->pc = 0x244BC4u;
    SET_GPR_U32(ctx, 31, 0x244BCCu);
    ctx->pc = 0x244BC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244BC4u;
    // 0x244bc8: 0x9044090c  lbu         $a0, 0x90C($v0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 2316)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x683998u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683998u, 0x244BC4u, 0x244BCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244BCCu;
label_244bcc:
    // 0x244bcc: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x244BCCu;
    {
        const bool branch_taken_0x244bcc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244BCCu;
        // 0x244bd0: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244bcc) {
            ctx->pc = 0x244C8Cu;
            goto label_244c8c;
        }
    }
    ctx->pc = 0x244BD4u;
label_244bd4:
    // 0x244bd4: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x244bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x244bd8: 0x24440900  addiu       $a0, $v0, 0x900
    ctx->pc = 0x244bd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 2304));
    // 0x244bdc: 0x9083000d  lbu         $v1, 0xD($a0)
    ctx->pc = 0x244bdcu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x94090Du));
    // 0x244be0: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x244BE0u;
    {
        const bool branch_taken_0x244be0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x244BE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244BE0u;
        // 0x244be4: 0x240201ff  addiu       $v0, $zero, 0x1FF (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244be0) {
            ctx->pc = 0x244C0Cu;
            goto label_244c0c;
        }
    }
    ctx->pc = 0x244BE8u;
    // 0x244be8: 0x9483000e  lhu         $v1, 0xE($a0)
    ctx->pc = 0x244be8u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 14)));
    // 0x244bec: 0x10620007  beq         $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x244BECu;
    {
        const bool branch_taken_0x244bec = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x244BF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244BECu;
        // 0x244bf0: 0x3c050091  lui         $a1, 0x91 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244bec) {
            ctx->pc = 0x244C0Cu;
            goto label_244c0c;
        }
    }
    ctx->pc = 0x244BF4u;
    // 0x244bf4: 0x9086000d  lbu         $a2, 0xD($a0)
    ctx->pc = 0x244bf4u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 13)));
    // 0x244bf8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x244bf8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244bfc: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x244BFCu;
    SET_GPR_U32(ctx, 31, 0x244C04u);
    ctx->pc = 0x244C00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244BFCu;
    // 0x244c00: 0x24a5b928  addiu       $a1, $a1, -0x46D8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949160));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x244BFCu, 0x244C04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244C04u;
label_244c04:
    // 0x244c04: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x244C04u;
    {
        const bool branch_taken_0x244c04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244C08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C04u;
        // 0x244c08: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244c04) {
            ctx->pc = 0x244C8Cu;
            goto label_244c8c;
        }
    }
    ctx->pc = 0x244C0Cu;
label_244c0c:
    // 0x244c0c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x244c0cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x244c10: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x244c10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244c14: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x244C14u;
    SET_GPR_U32(ctx, 31, 0x244C1Cu);
    ctx->pc = 0x244C18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244C14u;
    // 0x244c18: 0x24a5ba08  addiu       $a1, $a1, -0x45F8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949384));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x244C14u, 0x244C1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244C1Cu;
label_244c1c:
    // 0x244c1c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x244C1Cu;
    {
        const bool branch_taken_0x244c1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244C20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C1Cu;
        // 0x244c20: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244c1c) {
            ctx->pc = 0x244C8Cu;
            goto label_244c8c;
        }
    }
    ctx->pc = 0x244C24u;
label_244c24:
    // 0x244c24: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x244c24u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x244c28: 0x240401ff  addiu       $a0, $zero, 0x1FF
    ctx->pc = 0x244c28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 511));
    // 0x244c2c: 0x24420900  addiu       $v0, $v0, 0x900
    ctx->pc = 0x244c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 2304));
    // 0x244c30: 0x9443000e  lhu         $v1, 0xE($v0)
    ctx->pc = 0x244c30u;
    SET_GPR_U32(ctx, 3, (uint16_t)FAST_READ16(0x94090Eu));
    // 0x244c34: 0x10640008  beq         $v1, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x244C34u;
    {
        const bool branch_taken_0x244c34 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x244C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C34u;
        // 0x244c38: 0x60302d  daddu       $a2, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244c34) {
            ctx->pc = 0x244C58u;
            goto label_244c58;
        }
    }
    ctx->pc = 0x244C3Cu;
    // 0x244c3c: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x244c3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x244c40: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x244c40u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244c44: 0x24a5b928  addiu       $a1, $a1, -0x46D8
    ctx->pc = 0x244c44u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949160));
    // 0x244c48: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x244C48u;
    SET_GPR_U32(ctx, 31, 0x244C50u);
    ctx->pc = 0x244C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244C48u;
    // 0x244c4c: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x244C48u, 0x244C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244C50u;
label_244c50:
    // 0x244c50: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x244C50u;
    {
        const bool branch_taken_0x244c50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C50u;
        // 0x244c54: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244c50) {
            ctx->pc = 0x244C8Cu;
            goto label_244c8c;
        }
    }
    ctx->pc = 0x244C58u;
label_244c58:
    // 0x244c58: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x244c58u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x244c5c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x244c5cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x244c60: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x244C60u;
    SET_GPR_U32(ctx, 31, 0x244C68u);
    ctx->pc = 0x244C64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x244C60u;
    // 0x244c64: 0x24a5ba10  addiu       $a1, $a1, -0x45F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294949392));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x244C60u, 0x244C68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x244C68u;
label_244c68:
    // 0x244c68: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x244C68u;
    {
        const bool branch_taken_0x244c68 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x244C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C68u;
        // 0x244c6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x244c68) {
            ctx->pc = 0x244C8Cu;
            goto label_244c8c;
        }
    }
    ctx->pc = 0x244C70u;
label_244c70:
    // 0x244c70: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x244c70u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
label_244c74:
    // 0x244c74: 0x2446b910  addiu       $a2, $v0, -0x46F0
    ctx->pc = 0x244c74u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 2), 4294949136));
    // 0x244c78: 0x80c30000  lb          $v1, 0x0($a2)
    ctx->pc = 0x244c78u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x244c7c: 0x80c40001  lb          $a0, 0x1($a2)
    ctx->pc = 0x244c7cu;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 6), 1)));
    // 0x244c80: 0xa2230000  sb          $v1, 0x0($s1)
    ctx->pc = 0x244c80u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
    // 0x244c84: 0xa2240001  sb          $a0, 0x1($s1)
    ctx->pc = 0x244c84u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 1), (uint8_t)GPR_U32(ctx, 4));
    // 0x244c88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x244c88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_244c8c:
    // 0x244c8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x244c8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_244c90:
    // 0x244c90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x244c90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x244c94: 0x3e00008  jr          $ra
    ctx->pc = 0x244C94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x244C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x244C94u;
        // 0x244c98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x244C94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x244C9Cu;
    // 0x244c9c: 0x0  nop
    ctx->pc = 0x244c9cu;
    // NOP
}
