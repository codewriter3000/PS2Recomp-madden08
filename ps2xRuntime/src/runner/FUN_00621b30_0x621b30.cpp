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

// Function: FUN_00621b30
// Address: 0x621b30 - 0x621c58
void FUN_00621b30_0x621b30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00621b30_0x621b30");
#endif

    switch (ctx->pc) {
        case 0x621b5cu: goto label_621b5c;
        case 0x621b64u: goto label_621b64;
        case 0x621b88u: goto label_621b88;
        case 0x621bacu: goto label_621bac;
        case 0x621bdcu: goto label_621bdc;
        case 0x621bf0u: goto label_621bf0;
        case 0x621c20u: goto label_621c20;
        case 0x621c34u: goto label_621c34;
        default: break;
    }

    ctx->pc = 0x621b30u;

    // 0x621b30: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x621b30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x621b34: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x621b34u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x621b38: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x621b38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x621b3c: 0x30b000ff  andi        $s0, $a1, 0xFF
    ctx->pc = 0x621b3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x621b40: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x621b40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x621b44: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x621b44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621b48: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x621b48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x621b4c: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x621b4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x621b50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x621b50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x621b54: 0xc16dc0c  jal         func_5B7030
    ctx->pc = 0x621B54u;
    SET_GPR_U32(ctx, 31, 0x621B5Cu);
    ctx->pc = 0x621B58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621B54u;
    // 0x621b58: 0x80982d  daddu       $s3, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B7030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7030u, 0x621B54u, 0x621B5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621B5Cu;
label_621b5c:
    // 0x621b5c: 0xc183faa  jal         func_60FEA8
    ctx->pc = 0x621B5Cu;
    SET_GPR_U32(ctx, 31, 0x621B64u);
    ctx->pc = 0x621B60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621B5Cu;
    // 0x621b60: 0x40902d  daddu       $s2, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60FEA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60FEA8u, 0x621B5Cu, 0x621B64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621B64u;
label_621b64:
    // 0x621b64: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x621b64u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621b68: 0x92620000  lbu         $v0, 0x0($s3)
    ctx->pc = 0x621b68u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x621b6c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x621b6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x621b70: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x621B70u;
    {
        const bool branch_taken_0x621b70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x621b70) {
            ctx->pc = 0x621B74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621B70u;
            // 0x621b74: 0x92620004  lbu         $v0, 0x4($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621B90u;
            goto label_621b90;
        }
    }
    ctx->pc = 0x621B78u;
    // 0x621b78: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x621b78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x621b7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x621b7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621b80: 0xc188670  jal         func_6219C0
    ctx->pc = 0x621B80u;
    SET_GPR_U32(ctx, 31, 0x621B88u);
    ctx->pc = 0x621B84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621B80u;
    // 0x621b84: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6219C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6219C0u, 0x621B80u, 0x621B88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621B88u;
label_621b88:
    // 0x621b88: 0xa2420178  sb          $v0, 0x178($s2)
    ctx->pc = 0x621b88u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 376), (uint8_t)GPR_U32(ctx, 2));
    // 0x621b8c: 0x92620004  lbu         $v0, 0x4($s3)
    ctx->pc = 0x621b8cu;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 4)));
label_621b90:
    // 0x621b90: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x621b90u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x621b94: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x621B94u;
    {
        const bool branch_taken_0x621b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x621b94) {
            ctx->pc = 0x621B98u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621B94u;
            // 0x621b98: 0x92620001  lbu         $v0, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621BB4u;
            goto label_621bb4;
        }
    }
    ctx->pc = 0x621B9Cu;
    // 0x621b9c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x621b9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x621ba0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x621ba0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621ba4: 0xc188670  jal         func_6219C0
    ctx->pc = 0x621BA4u;
    SET_GPR_U32(ctx, 31, 0x621BACu);
    ctx->pc = 0x621BA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621BA4u;
    // 0x621ba8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6219C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6219C0u, 0x621BA4u, 0x621BACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621BACu;
label_621bac:
    // 0x621bac: 0xa242017f  sb          $v0, 0x17F($s2)
    ctx->pc = 0x621bacu;
    WRITE8(ADD32(GPR_U32(ctx, 18), 383), (uint8_t)GPR_U32(ctx, 2));
    // 0x621bb0: 0x92620001  lbu         $v0, 0x1($s3)
    ctx->pc = 0x621bb0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_621bb4:
    // 0x621bb4: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x621bb4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x621bb8: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x621BB8u;
    {
        const bool branch_taken_0x621bb8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x621bb8) {
            ctx->pc = 0x621BBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621BB8u;
            // 0x621bbc: 0x92620003  lbu         $v0, 0x3($s3) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621BF8u;
            goto label_621bf8;
        }
    }
    ctx->pc = 0x621BC0u;
    // 0x621bc0: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x621bc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x621bc4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x621bc4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x621bc8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x621BC8u;
    {
        const bool branch_taken_0x621bc8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x621BCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621BC8u;
        // 0x621bcc: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621bc8) {
            ctx->pc = 0x621BE4u;
            goto label_621be4;
        }
    }
    ctx->pc = 0x621BD0u;
    // 0x621bd0: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x621bd0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621bd4: 0xc188670  jal         func_6219C0
    ctx->pc = 0x621BD4u;
    SET_GPR_U32(ctx, 31, 0x621BDCu);
    ctx->pc = 0x621BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621BD4u;
    // 0x621bd8: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6219C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6219C0u, 0x621BD4u, 0x621BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621BDCu;
label_621bdc:
    // 0x621bdc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x621BDCu;
    {
        const bool branch_taken_0x621bdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621BE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621BDCu;
        // 0x621be0: 0xa2420179  sb          $v0, 0x179($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 377), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621bdc) {
            ctx->pc = 0x621BF4u;
            goto label_621bf4;
        }
    }
    ctx->pc = 0x621BE4u;
label_621be4:
    // 0x621be4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x621be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621be8: 0xc188670  jal         func_6219C0
    ctx->pc = 0x621BE8u;
    SET_GPR_U32(ctx, 31, 0x621BF0u);
    ctx->pc = 0x621BECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621BE8u;
    // 0x621bec: 0x220302d  daddu       $a2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6219C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6219C0u, 0x621BE8u, 0x621BF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621BF0u;
label_621bf0:
    // 0x621bf0: 0xa242017b  sb          $v0, 0x17B($s2)
    ctx->pc = 0x621bf0u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 379), (uint8_t)GPR_U32(ctx, 2));
label_621bf4:
    // 0x621bf4: 0x92620003  lbu         $v0, 0x3($s3)
    ctx->pc = 0x621bf4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 3)));
label_621bf8:
    // 0x621bf8: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x621bf8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x621bfc: 0x5440000f  bnel        $v0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x621BFCu;
    {
        const bool branch_taken_0x621bfc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x621bfc) {
            ctx->pc = 0x621C00u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x621BFCu;
            // 0x621c00: 0x7bb00050  lq          $s0, 0x50($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x621C3Cu;
            goto label_621c3c;
        }
    }
    ctx->pc = 0x621C04u;
    // 0x621c04: 0x2682ffff  addiu       $v0, $s4, -0x1
    ctx->pc = 0x621c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 20), 4294967295));
    // 0x621c08: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x621c08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x621c0c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x621C0Cu;
    {
        const bool branch_taken_0x621c0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x621C10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621C0Cu;
        // 0x621c10: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621c0c) {
            ctx->pc = 0x621C28u;
            goto label_621c28;
        }
    }
    ctx->pc = 0x621C14u;
    // 0x621c14: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x621c14u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621c18: 0xc188670  jal         func_6219C0
    ctx->pc = 0x621C18u;
    SET_GPR_U32(ctx, 31, 0x621C20u);
    ctx->pc = 0x621C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621C18u;
    // 0x621c1c: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6219C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6219C0u, 0x621C18u, 0x621C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621C20u;
label_621c20:
    // 0x621c20: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x621C20u;
    {
        const bool branch_taken_0x621c20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x621C24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621C20u;
        // 0x621c24: 0xa242017e  sb          $v0, 0x17E($s2) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 18), 382), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x621c20) {
            ctx->pc = 0x621C38u;
            goto label_621c38;
        }
    }
    ctx->pc = 0x621C28u;
label_621c28:
    // 0x621c28: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x621c28u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x621c2c: 0xc188670  jal         func_6219C0
    ctx->pc = 0x621C2Cu;
    SET_GPR_U32(ctx, 31, 0x621C34u);
    ctx->pc = 0x621C30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x621C2Cu;
    // 0x621c30: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6219C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6219C0u, 0x621C2Cu, 0x621C34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x621C34u;
label_621c34:
    // 0x621c34: 0xa242017c  sb          $v0, 0x17C($s2)
    ctx->pc = 0x621c34u;
    WRITE8(ADD32(GPR_U32(ctx, 18), 380), (uint8_t)GPR_U32(ctx, 2));
label_621c38:
    // 0x621c38: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x621c38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
label_621c3c:
    // 0x621c3c: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x621c3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x621c40: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x621c40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x621c44: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x621c44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x621c48: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x621c48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x621c4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x621c4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x621c50: 0x3e00008  jr          $ra
    ctx->pc = 0x621C50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x621C54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x621C50u;
        // 0x621c54: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x621C50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x621C58u;
}
