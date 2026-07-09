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

// Function: FUN_00729b00
// Address: 0x729b00 - 0x729c78
void FUN_00729b00_0x729b00(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00729b00_0x729b00");
#endif

    switch (ctx->pc) {
        case 0x729b34u: goto label_729b34;
        case 0x729b44u: goto label_729b44;
        case 0x729b64u: goto label_729b64;
        case 0x729b70u: goto label_729b70;
        case 0x729ba8u: goto label_729ba8;
        case 0x729bf0u: goto label_729bf0;
        case 0x729c00u: goto label_729c00;
        case 0x729c14u: goto label_729c14;
        case 0x729c5cu: goto label_729c5c;
        default: break;
    }

    ctx->pc = 0x729b00u;

    // 0x729b00: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x729b00u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x729b04: 0x24060004  addiu       $a2, $zero, 0x4
    ctx->pc = 0x729b04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x729b08: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x729b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x729b0c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x729b0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729b10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x729b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x729b14: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x729b14u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729b18: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x729b18u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x729b1c: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x729b1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x729b20: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x729b20u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729b24: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x729b24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x729b28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x729b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x729b2c: 0xc1eb582  jal         func_7AD608
    ctx->pc = 0x729B2Cu;
    SET_GPR_U32(ctx, 31, 0x729B34u);
    ctx->pc = 0x729B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729B2Cu;
    // 0x729b30: 0x24a5a448  addiu       $a1, $a1, -0x5BB8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294943816));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD608u, 0x729B2Cu, 0x729B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729B34u;
label_729b34:
    // 0x729b34: 0x54400039  bnel        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x729B34u;
    {
        const bool branch_taken_0x729b34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x729b34) {
            ctx->pc = 0x729B38u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729B34u;
            // 0x729b38: 0x96280006  lhu         $t0, 0x6($s1) (Delay Slot)
            SET_GPR_U32(ctx, 8, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 6)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729C1Cu;
            goto label_729c1c;
        }
    }
    ctx->pc = 0x729B3Cu;
    // 0x729b3c: 0xc12ba8e  jal         func_4AEA38
    ctx->pc = 0x729B3Cu;
    SET_GPR_U32(ctx, 31, 0x729B44u);
    ctx->pc = 0x4AEA38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEA38u, 0x729B3Cu, 0x729B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729B44u;
label_729b44:
    // 0x729b44: 0x96230008  lhu         $v1, 0x8($s1)
    ctx->pc = 0x729b44u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x729b48: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x729b48u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729b4c: 0x306200ff  andi        $v0, $v1, 0xFF
    ctx->pc = 0x729b4cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x729b50: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x729b50u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x729b54: 0x21200  sll         $v0, $v0, 8
    ctx->pc = 0x729b54u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 8));
    // 0x729b58: 0x439025  or          $s2, $v0, $v1
    ctx->pc = 0x729b58u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) | GPR_U64(ctx, 3));
    // 0x729b5c: 0xc1ca67a  jal         func_7299E8
    ctx->pc = 0x729B5Cu;
    SET_GPR_U32(ctx, 31, 0x729B64u);
    ctx->pc = 0x729B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729B5Cu;
    // 0x729b60: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7299E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7299E8u, 0x729B5Cu, 0x729B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729B64u;
label_729b64:
    // 0x729b64: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x729b64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729b68: 0xc14df20  jal         func_537C80
    ctx->pc = 0x729B68u;
    SET_GPR_U32(ctx, 31, 0x729B70u);
    ctx->pc = 0x729B6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729B68u;
    // 0x729b6c: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x729B68u, 0x729B70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729B70u;
label_729b70:
    // 0x729b70: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x729b70u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729b74: 0x5080003a  beql        $a0, $zero, . + 4 + (0x3A << 2)
    ctx->pc = 0x729B74u;
    {
        const bool branch_taken_0x729b74 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x729b74) {
            ctx->pc = 0x729B78u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729B74u;
            // 0x729b78: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729C60u;
            goto label_729c60;
        }
    }
    ctx->pc = 0x729B7Cu;
    // 0x729b7c: 0x52000005  beql        $s0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x729B7Cu;
    {
        const bool branch_taken_0x729b7c = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        if (branch_taken_0x729b7c) {
            ctx->pc = 0x729B80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729B7Cu;
            // 0x729b80: 0x93905578  lbu         $s0, 0x5578($gp) (Delay Slot)
            SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 21880)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729B94u;
            goto label_729b94;
        }
    }
    ctx->pc = 0x729B84u;
    // 0x729b84: 0x16040036  bne         $s0, $a0, . + 4 + (0x36 << 2)
    ctx->pc = 0x729B84u;
    {
        const bool branch_taken_0x729b84 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 4));
        ctx->pc = 0x729B88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729B84u;
        // 0x729b88: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729b84) {
            ctx->pc = 0x729C60u;
            goto label_729c60;
        }
    }
    ctx->pc = 0x729B8Cu;
    // 0x729b8c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x729b8cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x729b90: 0x92102ce8  lbu         $s0, 0x2CE8($s0)
    ctx->pc = 0x729b90u;
    SET_GPR_U32(ctx, 16, (uint8_t)FAST_READ8(0x912CE8u));
label_729b94:
    // 0x729b94: 0x2e020003  sltiu       $v0, $s0, 0x3
    ctx->pc = 0x729b94u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x729b98: 0x50400031  beql        $v0, $zero, . + 4 + (0x31 << 2)
    ctx->pc = 0x729B98u;
    {
        const bool branch_taken_0x729b98 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x729b98) {
            ctx->pc = 0x729B9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x729B98u;
            // 0x729b9c: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x729C60u;
            goto label_729c60;
        }
    }
    ctx->pc = 0x729BA0u;
    // 0x729ba0: 0xc12ba90  jal         func_4AEA40
    ctx->pc = 0x729BA0u;
    SET_GPR_U32(ctx, 31, 0x729BA8u);
    ctx->pc = 0x4AEA40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4AEA40u, 0x729BA0u, 0x729BA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729BA8u;
label_729ba8:
    // 0x729ba8: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x729ba8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x729bac: 0x90422ce8  lbu         $v0, 0x2CE8($v0)
    ctx->pc = 0x729bacu;
    SET_GPR_U32(ctx, 2, (uint8_t)FAST_READ8(0x912CE8u));
    // 0x729bb0: 0x26250010  addiu       $a1, $s1, 0x10
    ctx->pc = 0x729bb0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 16));
    // 0x729bb4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x729bb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729bb8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x729bb8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x729bbc: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x729bbcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x729bc0: 0xa0222ce8  sb          $v0, 0x2CE8($at)
    ctx->pc = 0x729bc0u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x912CE8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x912CE8u, _value); } while (0);
    // 0x729bc4: 0x8e27000c  lw          $a3, 0xC($s1)
    ctx->pc = 0x729bc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 12)));
    // 0x729bc8: 0x30e3ff00  andi        $v1, $a3, 0xFF00
    ctx->pc = 0x729bc8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 7) & (uint64_t)(uint16_t)65280);
    // 0x729bcc: 0x73600  sll         $a2, $a3, 24
    ctx->pc = 0x729bccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 7), 24));
    // 0x729bd0: 0x31a00  sll         $v1, $v1, 8
    ctx->pc = 0x729bd0u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 8));
    // 0x729bd4: 0x71202  srl         $v0, $a3, 8
    ctx->pc = 0x729bd4u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 7), 8));
    // 0x729bd8: 0xc33025  or          $a2, $a2, $v1
    ctx->pc = 0x729bd8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 3));
    // 0x729bdc: 0x3042ff00  andi        $v0, $v0, 0xFF00
    ctx->pc = 0x729bdcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65280);
    // 0x729be0: 0x73e02  srl         $a3, $a3, 24
    ctx->pc = 0x729be0u;
    SET_GPR_S32(ctx, 7, (int32_t)SRL32(GPR_U32(ctx, 7), 24));
    // 0x729be4: 0xc23025  or          $a2, $a2, $v0
    ctx->pc = 0x729be4u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 2));
    // 0x729be8: 0xc1e9d26  jal         func_7A7498
    ctx->pc = 0x729BE8u;
    SET_GPR_U32(ctx, 31, 0x729BF0u);
    ctx->pc = 0x729BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729BE8u;
    // 0x729bec: 0xc73025  or          $a2, $a2, $a3 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 7));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A7498u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A7498u, 0x729BE8u, 0x729BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729BF0u;
label_729bf0:
    // 0x729bf0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x729bf0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729bf4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x729bf4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729bf8: 0xc1e9d7e  jal         func_7A75F8
    ctx->pc = 0x729BF8u;
    SET_GPR_U32(ctx, 31, 0x729C00u);
    ctx->pc = 0x729BFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729BF8u;
    // 0x729bfc: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A75F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A75F8u, 0x729BF8u, 0x729C00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729C00u;
label_729c00:
    // 0x729c00: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x729c00u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x729c04: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x729c04u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729c08: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x729c08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x729c0c: 0xc1ca698  jal         func_729A60
    ctx->pc = 0x729C0Cu;
    SET_GPR_U32(ctx, 31, 0x729C14u);
    ctx->pc = 0x729C10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729C0Cu;
    // 0x729c10: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729A60u, 0x729C0Cu, 0x729C14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729C14u;
label_729c14:
    // 0x729c14: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x729C14u;
    {
        const bool branch_taken_0x729c14 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x729C18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729C14u;
        // 0x729c18: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x729c14) {
            ctx->pc = 0x729C60u;
            goto label_729c60;
        }
    }
    ctx->pc = 0x729C1Cu;
label_729c1c:
    // 0x729c1c: 0x96220002  lhu         $v0, 0x2($s1)
    ctx->pc = 0x729c1cu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 2)));
    // 0x729c20: 0x96230008  lhu         $v1, 0x8($s1)
    ctx->pc = 0x729c20u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 17), 8)));
    // 0x729c24: 0x310600ff  andi        $a2, $t0, 0xFF
    ctx->pc = 0x729c24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 8) & (uint64_t)(uint16_t)255);
    // 0x729c28: 0x304500ff  andi        $a1, $v0, 0xFF
    ctx->pc = 0x729c28u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x729c2c: 0x63200  sll         $a2, $a2, 8
    ctx->pc = 0x729c2cu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 6), 8));
    // 0x729c30: 0x306700ff  andi        $a3, $v1, 0xFF
    ctx->pc = 0x729c30u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
    // 0x729c34: 0x21202  srl         $v0, $v0, 8
    ctx->pc = 0x729c34u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 8));
    // 0x729c38: 0x52a00  sll         $a1, $a1, 8
    ctx->pc = 0x729c38u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 5), 8));
    // 0x729c3c: 0x73a00  sll         $a3, $a3, 8
    ctx->pc = 0x729c3cu;
    SET_GPR_S32(ctx, 7, (int32_t)SLL32(GPR_U32(ctx, 7), 8));
    // 0x729c40: 0x31a02  srl         $v1, $v1, 8
    ctx->pc = 0x729c40u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 8));
    // 0x729c44: 0x84202  srl         $t0, $t0, 8
    ctx->pc = 0x729c44u;
    SET_GPR_S32(ctx, 8, (int32_t)SRL32(GPR_U32(ctx, 8), 8));
    // 0x729c48: 0x8e640010  lw          $a0, 0x10($s3)
    ctx->pc = 0x729c48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 16)));
    // 0x729c4c: 0xa22825  or          $a1, $a1, $v0
    ctx->pc = 0x729c4cu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | GPR_U64(ctx, 2));
    // 0x729c50: 0xc83025  or          $a2, $a2, $t0
    ctx->pc = 0x729c50u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | GPR_U64(ctx, 8));
    // 0x729c54: 0xc1ca698  jal         func_729A60
    ctx->pc = 0x729C54u;
    SET_GPR_U32(ctx, 31, 0x729C5Cu);
    ctx->pc = 0x729C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x729C54u;
    // 0x729c58: 0xe33825  or          $a3, $a3, $v1 (Delay Slot)
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | GPR_U64(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x729A60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x729A60u, 0x729C54u, 0x729C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x729C5Cu;
label_729c5c:
    // 0x729c5c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x729c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_729c60:
    // 0x729c60: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x729c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x729c64: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x729c64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x729c68: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x729c68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x729c6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x729c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x729c70: 0x3e00008  jr          $ra
    ctx->pc = 0x729C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x729C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x729C70u;
        // 0x729c74: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x729C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x729C78u;
}
