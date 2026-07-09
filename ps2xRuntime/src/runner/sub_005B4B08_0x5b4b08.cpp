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

// Function: sub_005B4B08
// Address: 0x5b4b08 - 0x5b4cd8
void sub_005B4B08_0x5b4b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005B4B08_0x5b4b08");
#endif

    switch (ctx->pc) {
        case 0x5b4b50u: goto label_5b4b50;
        case 0x5b4b80u: goto label_5b4b80;
        case 0x5b4b90u: goto label_5b4b90;
        case 0x5b4ba8u: goto label_5b4ba8;
        case 0x5b4bb8u: goto label_5b4bb8;
        case 0x5b4bc8u: goto label_5b4bc8;
        case 0x5b4be8u: goto label_5b4be8;
        case 0x5b4bfcu: goto label_5b4bfc;
        case 0x5b4c10u: goto label_5b4c10;
        case 0x5b4c28u: goto label_5b4c28;
        case 0x5b4c34u: goto label_5b4c34;
        case 0x5b4c48u: goto label_5b4c48;
        default: break;
    }

    ctx->pc = 0x5b4b08u;

    // 0x5b4b08: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x5b4b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x5b4b0c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x5b4b0cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x5b4b10: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x5b4b10u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x5b4b14: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x5b4b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x5b4b18: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x5b4b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x5b4b1c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x5b4b1cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4b20: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x5b4b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x5b4b24: 0xa0a02d  daddu       $s4, $a1, $zero
    ctx->pc = 0x5b4b24u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4b28: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x5b4b28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x5b4b2c: 0xc0a82d  daddu       $s5, $a2, $zero
    ctx->pc = 0x5b4b2cu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4b30: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x5b4b30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x5b4b34: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x5b4b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x5b4b38: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x5b4b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x5b4b3c: 0x7fb70010  sq          $s7, 0x10($sp)
    ctx->pc = 0x5b4b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 23));
    // 0x5b4b40: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5B4B40u;
    {
        const bool branch_taken_0x5b4b40 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4B40u;
        // 0x5b4b44: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4b40) {
            ctx->pc = 0x5B4B58u;
            goto label_5b4b58;
        }
    }
    ctx->pc = 0x5B4B48u;
    // 0x5b4b48: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x5B4B48u;
    SET_GPR_U32(ctx, 31, 0x5B4B50u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x5B4B48u, 0x5B4B50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4B50u;
label_5b4b50:
    // 0x5b4b50: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x5B4B50u;
    {
        const bool branch_taken_0x5b4b50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4B54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4B50u;
        // 0x5b4b54: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4b50) {
            ctx->pc = 0x5B4B60u;
            goto label_5b4b60;
        }
    }
    ctx->pc = 0x5B4B58u;
label_5b4b58:
    // 0x5b4b58: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x5b4b58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4b5c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x5b4b5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_5b4b60:
    // 0x5b4b60: 0x14400052  bnez        $v0, . + 4 + (0x52 << 2)
    ctx->pc = 0x5B4B60u;
    {
        const bool branch_taken_0x5b4b60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4B64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4B60u;
        // 0x5b4b64: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4b60) {
            ctx->pc = 0x5B4CACu;
            goto label_5b4cac;
        }
    }
    ctx->pc = 0x5B4B68u;
    // 0x5b4b68: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x5b4b68u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x5b4b6c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x5b4b6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)FAST_READ8(0x887D2Du));
    // 0x5b4b70: 0x5460004f  bnel        $v1, $zero, . + 4 + (0x4F << 2)
    ctx->pc = 0x5B4B70u;
    {
        const bool branch_taken_0x5b4b70 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b4b70) {
            ctx->pc = 0x5B4B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4B70u;
            // 0x5b4b74: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4CB0u;
            goto label_5b4cb0;
        }
    }
    ctx->pc = 0x5B4B78u;
    // 0x5b4b78: 0xc16dab2  jal         func_5B6AC8
    ctx->pc = 0x5B4B78u;
    SET_GPR_U32(ctx, 31, 0x5B4B80u);
    ctx->pc = 0x5B6AC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6AC8u, 0x5B4B78u, 0x5B4B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4B80u;
label_5b4b80:
    // 0x5b4b80: 0x5440004a  bnel        $v0, $zero, . + 4 + (0x4A << 2)
    ctx->pc = 0x5B4B80u;
    {
        const bool branch_taken_0x5b4b80 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5b4b80) {
            ctx->pc = 0x5B4B84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4B80u;
            // 0x5b4b84: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4CACu;
            goto label_5b4cac;
        }
    }
    ctx->pc = 0x5B4B88u;
    // 0x5b4b88: 0xc16d9a6  jal         func_5B6698
    ctx->pc = 0x5B4B88u;
    SET_GPR_U32(ctx, 31, 0x5B4B90u);
    ctx->pc = 0x5B6698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6698u, 0x5B4B88u, 0x5B4B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4B90u;
label_5b4b90:
    // 0x5b4b90: 0x10400046  beqz        $v0, . + 4 + (0x46 << 2)
    ctx->pc = 0x5B4B90u;
    {
        const bool branch_taken_0x5b4b90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5B4B94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4B90u;
        // 0x5b4b94: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4b90) {
            ctx->pc = 0x5B4CACu;
            goto label_5b4cac;
        }
    }
    ctx->pc = 0x5B4B98u;
    // 0x5b4b98: 0x52a00045  beql        $s5, $zero, . + 4 + (0x45 << 2)
    ctx->pc = 0x5B4B98u;
    {
        const bool branch_taken_0x5b4b98 = (GPR_U64(ctx, 21) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b4b98) {
            ctx->pc = 0x5B4B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4B98u;
            // 0x5b4b9c: 0x7bb10070  lq          $s1, 0x70($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4CB0u;
            goto label_5b4cb0;
        }
    }
    ctx->pc = 0x5B4BA0u;
    // 0x5b4ba0: 0xc17202e  jal         func_5C80B8
    ctx->pc = 0x5B4BA0u;
    SET_GPR_U32(ctx, 31, 0x5B4BA8u);
    ctx->pc = 0x5B4BA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4BA0u;
    // 0x5b4ba4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C80B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C80B8u, 0x5B4BA0u, 0x5B4BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4BA8u;
label_5b4ba8:
    // 0x5b4ba8: 0x14400040  bnez        $v0, . + 4 + (0x40 << 2)
    ctx->pc = 0x5B4BA8u;
    {
        const bool branch_taken_0x5b4ba8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4BACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4BA8u;
        // 0x5b4bac: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4ba8) {
            ctx->pc = 0x5B4CACu;
            goto label_5b4cac;
        }
    }
    ctx->pc = 0x5B4BB0u;
    // 0x5b4bb0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x5B4BB0u;
    SET_GPR_U32(ctx, 31, 0x5B4BB8u);
    ctx->pc = 0x5B4BB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4BB0u;
    // 0x5b4bb4: 0x92900001  lbu         $s0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x5B4BB0u, 0x5B4BB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4BB8u;
label_5b4bb8:
    // 0x5b4bb8: 0x5602003c  bnel        $s0, $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x5B4BB8u;
    {
        const bool branch_taken_0x5b4bb8 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x5b4bb8) {
            ctx->pc = 0x5B4BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4BB8u;
            // 0x5b4bbc: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4CACu;
            goto label_5b4cac;
        }
    }
    ctx->pc = 0x5B4BC0u;
    // 0x5b4bc0: 0xc186736  jal         func_619CD8
    ctx->pc = 0x5B4BC0u;
    SET_GPR_U32(ctx, 31, 0x5B4BC8u);
    ctx->pc = 0x5B4BC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4BC0u;
    // 0x5b4bc4: 0x92840001  lbu         $a0, 0x1($s4) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619CD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619CD8u, 0x5B4BC0u, 0x5B4BC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4BC8u;
label_5b4bc8:
    // 0x5b4bc8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5b4bc8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b4bcc: 0x14400037  bnez        $v0, . + 4 + (0x37 << 2)
    ctx->pc = 0x5B4BCCu;
    {
        const bool branch_taken_0x5b4bcc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4BD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4BCCu;
        // 0x5b4bd0: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4bcc) {
            ctx->pc = 0x5B4CACu;
            goto label_5b4cac;
        }
    }
    ctx->pc = 0x5B4BD4u;
    // 0x5b4bd4: 0x241300ff  addiu       $s3, $zero, 0xFF
    ctx->pc = 0x5b4bd4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b4bd8: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x5b4bd8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4bdc: 0x26370274  addiu       $s7, $s1, 0x274
    ctx->pc = 0x5b4bdcu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 17), 628));
    // 0x5b4be0: 0x26360058  addiu       $s6, $s1, 0x58
    ctx->pc = 0x5b4be0u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 17), 88));
    // 0x5b4be4: 0x0  nop
    ctx->pc = 0x5b4be4u;
    // NOP
label_5b4be8:
    // 0x5b4be8: 0x2e420005  sltiu       $v0, $s2, 0x5
    ctx->pc = 0x5b4be8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x5b4bec: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x5B4BECu;
    {
        const bool branch_taken_0x5b4bec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5b4bec) {
            ctx->pc = 0x5B4C40u;
            goto label_5b4c40;
        }
    }
    ctx->pc = 0x5B4BF4u;
    // 0x5b4bf4: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B4BF4u;
    SET_GPR_U32(ctx, 31, 0x5B4BFCu);
    ctx->pc = 0x5B4BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4BF4u;
    // 0x5b4bf8: 0x325100ff  andi        $s1, $s2, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B4BF4u, 0x5B4BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4BFCu;
label_5b4bfc:
    // 0x5b4bfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b4bfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4c00: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x5b4c00u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4c04: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x5b4c04u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4c08: 0xc16afce  jal         func_5ABF38
    ctx->pc = 0x5B4C08u;
    SET_GPR_U32(ctx, 31, 0x5B4C10u);
    ctx->pc = 0x5B4C0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4C08u;
    // 0x5b4c0c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5ABF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABF38u, 0x5B4C08u, 0x5B4C10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4C10u;
label_5b4c10:
    // 0x5b4c10: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x5b4c10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4c14: 0x240200ff  addiu       $v0, $zero, 0xFF
    ctx->pc = 0x5b4c14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b4c18: 0x5202fff3  beql        $s0, $v0, . + 4 + (-0xD << 2)
    ctx->pc = 0x5B4C18u;
    {
        const bool branch_taken_0x5b4c18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        if (branch_taken_0x5b4c18) {
            ctx->pc = 0x5B4C1Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4C18u;
            // 0x5b4c1c: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4be8;
        }
    }
    ctx->pc = 0x5B4C20u;
    // 0x5b4c20: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B4C20u;
    SET_GPR_U32(ctx, 31, 0x5B4C28u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B4C20u, 0x5B4C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4C28u;
label_5b4c28:
    // 0x5b4c28: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x5b4c28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5b4c2c: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x5B4C2Cu;
    SET_GPR_U32(ctx, 31, 0x5B4C34u);
    ctx->pc = 0x5B4C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5B4C2Cu;
    // 0x5b4c30: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x5B4C2Cu, 0x5B4C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4C34u;
label_5b4c34:
    // 0x5b4c34: 0x5455ffec  bnel        $v0, $s5, . + 4 + (-0x14 << 2)
    ctx->pc = 0x5B4C34u;
    {
        const bool branch_taken_0x5b4c34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        if (branch_taken_0x5b4c34) {
            ctx->pc = 0x5B4C38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5B4C34u;
            // 0x5b4c38: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5B4BE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5b4be8;
        }
    }
    ctx->pc = 0x5B4C3Cu;
    // 0x5b4c3c: 0x220982d  daddu       $s3, $s1, $zero
    ctx->pc = 0x5b4c3cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_5b4c40:
    // 0x5b4c40: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x5B4C40u;
    SET_GPR_U32(ctx, 31, 0x5B4C48u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x5B4C40u, 0x5B4C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5B4C48u;
label_5b4c48:
    // 0x5b4c48: 0x24040dc0  addiu       $a0, $zero, 0xDC0
    ctx->pc = 0x5b4c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3520));
    // 0x5b4c4c: 0x2d32821  addu        $a1, $s6, $s3
    ctx->pc = 0x5b4c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 19)));
    // 0x5b4c50: 0x441818  mult        $v1, $v0, $a0
    ctx->pc = 0x5b4c50u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x5b4c54: 0x731021  addu        $v0, $v1, $s3
    ctx->pc = 0x5b4c54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 19)));
    // 0x5b4c58: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x5b4c58u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x5b4c5c: 0x2e21021  addu        $v0, $s7, $v0
    ctx->pc = 0x5b4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 23), GPR_U32(ctx, 2)));
    // 0x5b4c60: 0x2c630002  sltiu       $v1, $v1, 0x2
    ctx->pc = 0x5b4c60u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5b4c64: 0x14600010  bnez        $v1, . + 4 + (0x10 << 2)
    ctx->pc = 0x5B4C64u;
    {
        const bool branch_taken_0x5b4c64 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x5B4C68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4C64u;
        // 0x5b4c68: 0x90440000  lbu         $a0, 0x0($v0) (Delay Slot)
        SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4c64) {
            ctx->pc = 0x5B4CA8u;
            goto label_5b4ca8;
        }
    }
    ctx->pc = 0x5B4C6Cu;
    // 0x5b4c6c: 0x3c02008c  lui         $v0, 0x8C
    ctx->pc = 0x5b4c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)140 << 16));
    // 0x5b4c70: 0x240300ff  addiu       $v1, $zero, 0xFF
    ctx->pc = 0x5b4c70u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x5b4c74: 0x2442ad28  addiu       $v0, $v0, -0x52D8
    ctx->pc = 0x5b4c74u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946088));
    // 0x5b4c78: 0x821021  addu        $v0, $a0, $v0
    ctx->pc = 0x5b4c78u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5b4c7c: 0x90450000  lbu         $a1, 0x0($v0)
    ctx->pc = 0x5b4c7cu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5b4c80: 0x10a3000a  beq         $a1, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5B4C80u;
    {
        const bool branch_taken_0x5b4c80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x5B4C84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4C80u;
        // 0x5b4c84: 0x7bb00080  lq          $s0, 0x80($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5b4c80) {
            ctx->pc = 0x5B4CACu;
            goto label_5b4cac;
        }
    }
    ctx->pc = 0x5B4C88u;
    // 0x5b4c88: 0x8e83031c  lw          $v1, 0x31C($s4)
    ctx->pc = 0x5b4c88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x5b4c8c: 0x90620002  lbu         $v0, 0x2($v1)
    ctx->pc = 0x5b4c8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 2)));
    // 0x5b4c90: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x5b4c90u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x5b4c94: 0xa0620002  sb          $v0, 0x2($v1)
    ctx->pc = 0x5b4c94u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 2), (uint8_t)GPR_U32(ctx, 2));
    // 0x5b4c98: 0x8e84031c  lw          $a0, 0x31C($s4)
    ctx->pc = 0x5b4c98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 796)));
    // 0x5b4c9c: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x5b4c9cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x5b4ca0: 0x451025  or          $v0, $v0, $a1
    ctx->pc = 0x5b4ca0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | GPR_U64(ctx, 5));
    // 0x5b4ca4: 0xa0820002  sb          $v0, 0x2($a0)
    ctx->pc = 0x5b4ca4u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 2), (uint8_t)GPR_U32(ctx, 2));
label_5b4ca8:
    // 0x5b4ca8: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x5b4ca8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
label_5b4cac:
    // 0x5b4cac: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x5b4cacu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
label_5b4cb0:
    // 0x5b4cb0: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x5b4cb0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x5b4cb4: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x5b4cb4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x5b4cb8: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x5b4cb8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5b4cbc: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x5b4cbcu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5b4cc0: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x5b4cc0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5b4cc4: 0x7bb70010  lq          $s7, 0x10($sp)
    ctx->pc = 0x5b4cc4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5b4cc8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5b4cc8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5b4ccc: 0x3e00008  jr          $ra
    ctx->pc = 0x5B4CCCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5B4CD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5B4CCCu;
        // 0x5b4cd0: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5B4CCCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5B4CD4u;
    // 0x5b4cd4: 0x0  nop
    ctx->pc = 0x5b4cd4u;
    // NOP
}
