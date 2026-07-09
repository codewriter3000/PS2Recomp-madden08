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

// Function: FUN_00544b38
// Address: 0x544b38 - 0x544c78
void FUN_00544b38_0x544b38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00544b38_0x544b38");
#endif

    switch (ctx->pc) {
        case 0x544b60u: goto label_544b60;
        case 0x544b80u: goto label_544b80;
        case 0x544b90u: goto label_544b90;
        case 0x544bc4u: goto label_544bc4;
        case 0x544bd4u: goto label_544bd4;
        case 0x544c18u: goto label_544c18;
        case 0x544c28u: goto label_544c28;
        case 0x544c58u: goto label_544c58;
        default: break;
    }

    ctx->pc = 0x544b38u;

    // 0x544b38: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x544b38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x544b3c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x544b3cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x544b40: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x544b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x544b44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x544b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544b48: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x544b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x544b4c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x544b4cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544b50: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x544b50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x544b54: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x544b54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x544b58: 0xc181624  jal         func_605890
    ctx->pc = 0x544B58u;
    SET_GPR_U32(ctx, 31, 0x544B60u);
    ctx->pc = 0x544B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544B58u;
    // 0x544b5c: 0x982d  daddu       $s3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x544B58u, 0x544B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544B60u;
label_544b60:
    // 0x544b60: 0x2c42003d  sltiu       $v0, $v0, 0x3D
    ctx->pc = 0x544b60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)61) ? 1 : 0);
    // 0x544b64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x544B64u;
    {
        const bool branch_taken_0x544b64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544B64u;
        // 0x544b68: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544b64) {
            ctx->pc = 0x544B78u;
            goto label_544b78;
        }
    }
    ctx->pc = 0x544B6Cu;
    // 0x544b6c: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x544b6cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x544b70: 0x1060003a  beqz        $v1, . + 4 + (0x3A << 2)
    ctx->pc = 0x544B70u;
    {
        const bool branch_taken_0x544b70 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x544B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544B70u;
        // 0x544b74: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544b70) {
            ctx->pc = 0x544C5Cu;
            goto label_544c5c;
        }
    }
    ctx->pc = 0x544B78u;
label_544b78:
    // 0x544b78: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x544B78u;
    SET_GPR_U32(ctx, 31, 0x544B80u);
    ctx->pc = 0x544B7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544B78u;
    // 0x544b7c: 0x92300001  lbu         $s0, 0x1($s1) (Delay Slot)
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 1)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x544B78u, 0x544B80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544B80u;
label_544b80:
    // 0x544b80: 0x16020036  bne         $s0, $v0, . + 4 + (0x36 << 2)
    ctx->pc = 0x544B80u;
    {
        const bool branch_taken_0x544b80 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        ctx->pc = 0x544B84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544B80u;
        // 0x544b84: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544b80) {
            ctx->pc = 0x544C5Cu;
            goto label_544c5c;
        }
    }
    ctx->pc = 0x544B88u;
    // 0x544b88: 0xc15709a  jal         func_55C268
    ctx->pc = 0x544B88u;
    SET_GPR_U32(ctx, 31, 0x544B90u);
    ctx->pc = 0x55C268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C268u, 0x544B88u, 0x544B90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544B90u;
label_544b90:
    // 0x544b90: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x544b90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x544b94: 0x14430031  bne         $v0, $v1, . + 4 + (0x31 << 2)
    ctx->pc = 0x544B94u;
    {
        const bool branch_taken_0x544b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x544B98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544B94u;
        // 0x544b98: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544b94) {
            ctx->pc = 0x544C5Cu;
            goto label_544c5c;
        }
    }
    ctx->pc = 0x544B9Cu;
    // 0x544b9c: 0x9243005b  lbu         $v1, 0x5B($s2)
    ctx->pc = 0x544b9cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 91)));
    // 0x544ba0: 0x30620020  andi        $v0, $v1, 0x20
    ctx->pc = 0x544ba0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)32);
    // 0x544ba4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x544BA4u;
    {
        const bool branch_taken_0x544ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x544ba4) {
            ctx->pc = 0x544BBCu;
            goto label_544bbc;
        }
    }
    ctx->pc = 0x544BACu;
    // 0x544bac: 0x9245005c  lbu         $a1, 0x5C($s2)
    ctx->pc = 0x544bacu;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 92)));
    // 0x544bb0: 0x30a20006  andi        $v0, $a1, 0x6
    ctx->pc = 0x544bb0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)6);
    // 0x544bb4: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x544BB4u;
    {
        const bool branch_taken_0x544bb4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544BB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544BB4u;
        // 0x544bb8: 0x306200c0  andi        $v0, $v1, 0xC0 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)192);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544bb4) {
            ctx->pc = 0x544C00u;
            goto label_544c00;
        }
    }
    ctx->pc = 0x544BBCu;
label_544bbc:
    // 0x544bbc: 0xc181888  jal         func_606220
    ctx->pc = 0x544BBCu;
    SET_GPR_U32(ctx, 31, 0x544BC4u);
    ctx->pc = 0x544BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544BBCu;
    // 0x544bc0: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x544BBCu, 0x544BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544BC4u;
label_544bc4:
    // 0x544bc4: 0x14400025  bnez        $v0, . + 4 + (0x25 << 2)
    ctx->pc = 0x544BC4u;
    {
        const bool branch_taken_0x544bc4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x544BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544BC4u;
        // 0x544bc8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544bc4) {
            ctx->pc = 0x544C5Cu;
            goto label_544c5c;
        }
    }
    ctx->pc = 0x544BCCu;
    // 0x544bcc: 0xc181624  jal         func_605890
    ctx->pc = 0x544BCCu;
    SET_GPR_U32(ctx, 31, 0x544BD4u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x544BCCu, 0x544BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544BD4u;
label_544bd4:
    // 0x544bd4: 0x2c420042  sltiu       $v0, $v0, 0x42
    ctx->pc = 0x544bd4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)66) ? 1 : 0);
    // 0x544bd8: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x544BD8u;
    {
        const bool branch_taken_0x544bd8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544BD8u;
        // 0x544bdc: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544bd8) {
            ctx->pc = 0x544BECu;
            goto label_544bec;
        }
    }
    ctx->pc = 0x544BE0u;
    // 0x544be0: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x544be0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x544be4: 0x1060001d  beqz        $v1, . + 4 + (0x1D << 2)
    ctx->pc = 0x544BE4u;
    {
        const bool branch_taken_0x544be4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x544BE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544BE4u;
        // 0x544be8: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544be4) {
            ctx->pc = 0x544C5Cu;
            goto label_544c5c;
        }
    }
    ctx->pc = 0x544BECu;
label_544bec:
    // 0x544bec: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x544becu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x544bf0: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x544bf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544bf4: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x544bf4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x544bf8: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x544BF8u;
    {
        const bool branch_taken_0x544bf8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x544BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544BF8u;
        // 0x544bfc: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544bf8) {
            ctx->pc = 0x544C50u;
            goto label_544c50;
        }
    }
    ctx->pc = 0x544C00u;
label_544c00:
    // 0x544c00: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x544C00u;
    {
        const bool branch_taken_0x544c00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x544C04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544C00u;
        // 0x544c04: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x544c00) {
            ctx->pc = 0x544C10u;
            goto label_544c10;
        }
    }
    ctx->pc = 0x544C08u;
    // 0x544c08: 0x10400014  beqz        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x544C08u;
    {
        const bool branch_taken_0x544c08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544C0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544C08u;
        // 0x544c0c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544c08) {
            ctx->pc = 0x544C5Cu;
            goto label_544c5c;
        }
    }
    ctx->pc = 0x544C10u;
label_544c10:
    // 0x544c10: 0xc181888  jal         func_606220
    ctx->pc = 0x544C10u;
    SET_GPR_U32(ctx, 31, 0x544C18u);
    ctx->pc = 0x544C14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544C10u;
    // 0x544c14: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x606220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x606220u, 0x544C10u, 0x544C18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544C18u;
label_544c18:
    // 0x544c18: 0x14400010  bnez        $v0, . + 4 + (0x10 << 2)
    ctx->pc = 0x544C18u;
    {
        const bool branch_taken_0x544c18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x544C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544C18u;
        // 0x544c1c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544c18) {
            ctx->pc = 0x544C5Cu;
            goto label_544c5c;
        }
    }
    ctx->pc = 0x544C20u;
    // 0x544c20: 0xc181624  jal         func_605890
    ctx->pc = 0x544C20u;
    SET_GPR_U32(ctx, 31, 0x544C28u);
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x544C20u, 0x544C28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544C28u;
label_544c28:
    // 0x544c28: 0x2c420042  sltiu       $v0, $v0, 0x42
    ctx->pc = 0x544c28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)66) ? 1 : 0);
    // 0x544c2c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x544C2Cu;
    {
        const bool branch_taken_0x544c2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x544C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544C2Cu;
        // 0x544c30: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544c2c) {
            ctx->pc = 0x544C40u;
            goto label_544c40;
        }
    }
    ctx->pc = 0x544C34u;
    // 0x544c34: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x544c34u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x544c38: 0x10600008  beqz        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x544C38u;
    {
        const bool branch_taken_0x544c38 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x544C3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544C38u;
        // 0x544c3c: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x544c38) {
            ctx->pc = 0x544C5Cu;
            goto label_544c5c;
        }
    }
    ctx->pc = 0x544C40u;
label_544c40:
    // 0x544c40: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x544c40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x544c44: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x544c44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x544c48: 0x2484ce80  addiu       $a0, $a0, -0x3180
    ctx->pc = 0x544c48u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954624));
    // 0x544c4c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x544c4cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
label_544c50:
    // 0x544c50: 0xc15daa2  jal         func_576A88
    ctx->pc = 0x544C50u;
    SET_GPR_U32(ctx, 31, 0x544C58u);
    ctx->pc = 0x544C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x544C50u;
    // 0x544c54: 0x24130001  addiu       $s3, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x576A88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x576A88u, 0x544C50u, 0x544C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x544C58u;
label_544c58:
    // 0x544c58: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x544c58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_544c5c:
    // 0x544c5c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x544c5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x544c60: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x544c60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x544c64: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x544c64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x544c68: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x544c68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x544c6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x544c6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x544c70: 0x3e00008  jr          $ra
    ctx->pc = 0x544C70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x544C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x544C70u;
        // 0x544c74: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x544C70u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x544C78u;
}
