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

// Function: FUN_00586af8
// Address: 0x586af8 - 0x586c20
void FUN_00586af8_0x586af8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00586af8_0x586af8");
#endif

    switch (ctx->pc) {
        case 0x586b2cu: goto label_586b2c;
        case 0x586b34u: goto label_586b34;
        case 0x586b98u: goto label_586b98;
        case 0x586bb4u: goto label_586bb4;
        case 0x586bd0u: goto label_586bd0;
        case 0x586be0u: goto label_586be0;
        case 0x586bfcu: goto label_586bfc;
        default: break;
    }

    ctx->pc = 0x586af8u;

    // 0x586af8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x586af8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x586afc: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x586afcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x586b00: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x586b00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x586b04: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x586b04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586b08: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x586b08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x586b0c: 0xe0882d  daddu       $s1, $a3, $zero
    ctx->pc = 0x586b0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586b10: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x586b10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x586b14: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x586b14u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586b18: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x586b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x586b1c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x586b1cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586b20: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x586b20u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x586b24: 0xc160e14  jal         func_583850
    ctx->pc = 0x586B24u;
    SET_GPR_U32(ctx, 31, 0x586B2Cu);
    ctx->pc = 0x586B28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586B24u;
    // 0x586b28: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x583850u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x583850u, 0x586B24u, 0x586B2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586B2Cu;
label_586b2c:
    // 0x586b2c: 0xc1dda0c  jal         func_776830
    ctx->pc = 0x586B2Cu;
    SET_GPR_U32(ctx, 31, 0x586B34u);
    ctx->pc = 0x586B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586B2Cu;
    // 0x586b30: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x776830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x776830u, 0x586B2Cu, 0x586B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586B34u;
label_586b34:
    // 0x586b34: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x586b34u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586b38: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x586B38u;
    {
        const bool branch_taken_0x586b38 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x586B3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586B38u;
        // 0x586b3c: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586b38) {
            ctx->pc = 0x586B4Cu;
            goto label_586b4c;
        }
    }
    ctx->pc = 0x586B40u;
    // 0x586b40: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x586b40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x586b44: 0x52220001  beql        $s1, $v0, . + 4 + (0x1 << 2)
    ctx->pc = 0x586B44u;
    {
        const bool branch_taken_0x586b44 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 2));
        if (branch_taken_0x586b44) {
            ctx->pc = 0x586B48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x586B44u;
            // 0x586b48: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x586B4Cu;
            goto label_586b4c;
        }
    }
    ctx->pc = 0x586B4Cu;
label_586b4c:
    // 0x586b4c: 0x10e0002b  beqz        $a3, . + 4 + (0x2B << 2)
    ctx->pc = 0x586B4Cu;
    {
        const bool branch_taken_0x586b4c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x586B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586B4Cu;
        // 0x586b50: 0x2e020008  sltiu       $v0, $s0, 0x8 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)8) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x586b4c) {
            ctx->pc = 0x586BFCu;
            goto label_586bfc;
        }
    }
    ctx->pc = 0x586B54u;
    // 0x586b54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x586B54u;
    {
        const bool branch_taken_0x586b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x586B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586B54u;
        // 0x586b58: 0x24e80300  addiu       $t0, $a3, 0x300 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 7), 768));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586b54) {
            ctx->pc = 0x586B6Cu;
            goto label_586b6c;
        }
    }
    ctx->pc = 0x586B5Cu;
    // 0x586b5c: 0x108882  srl         $s1, $s0, 2
    ctx->pc = 0x586b5cu;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 16), 2));
    // 0x586b60: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x586b60u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586b64: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x586B64u;
    {
        const bool branch_taken_0x586b64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x586B68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586B64u;
        // 0x586b68: 0x32100003  andi        $s0, $s0, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)3);
        ctx->in_delay_slot = false;
        if (branch_taken_0x586b64) {
            ctx->pc = 0x586B78u;
            goto label_586b78;
        }
    }
    ctx->pc = 0x586B6Cu;
label_586b6c:
    // 0x586b6c: 0x2610fff8  addiu       $s0, $s0, -0x8
    ctx->pc = 0x586b6cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967288));
    // 0x586b70: 0x24e70380  addiu       $a3, $a3, 0x380
    ctx->pc = 0x586b70u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 896));
    // 0x586b74: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x586b74u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_586b78:
    // 0x586b78: 0x108180  sll         $s0, $s0, 6
    ctx->pc = 0x586b78u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 6));
    // 0x586b7c: 0x10e0001f  beqz        $a3, . + 4 + (0x1F << 2)
    ctx->pc = 0x586B7Cu;
    {
        const bool branch_taken_0x586b7c = (GPR_U64(ctx, 7) == GPR_U64(ctx, 0));
        ctx->pc = 0x586B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586B7Cu;
        // 0x586b80: 0x1189c0  sll         $s1, $s1, 7 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)SLL32(GPR_U32(ctx, 17), 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x586b7c) {
            ctx->pc = 0x586BFCu;
            goto label_586bfc;
        }
    }
    ctx->pc = 0x586B84u;
    // 0x586b84: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x586b84u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586b88: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x586b88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586b8c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x586b8cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586b90: 0xc204d68  jal         func_8135A0
    ctx->pc = 0x586B90u;
    SET_GPR_U32(ctx, 31, 0x586B98u);
    ctx->pc = 0x586B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586B90u;
    // 0x586b94: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8135A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8135A0u, 0x586B90u, 0x586B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586B98u;
label_586b98:
    // 0x586b98: 0x200302d  daddu       $a2, $s0, $zero
    ctx->pc = 0x586b98u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586b9c: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x586b9cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586ba0: 0x34c8003f  ori         $t0, $a2, 0x3F
    ctx->pc = 0x586ba0u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)63);
    // 0x586ba4: 0x34e9007f  ori         $t1, $a3, 0x7F
    ctx->pc = 0x586ba4u;
    SET_GPR_U64(ctx, 9, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)127);
    // 0x586ba8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x586ba8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586bac: 0xc205080  jal         func_814200
    ctx->pc = 0x586BACu;
    SET_GPR_U32(ctx, 31, 0x586BB4u);
    ctx->pc = 0x586BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586BACu;
    // 0x586bb0: 0x260282d  daddu       $a1, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814200u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814200u, 0x586BACu, 0x586BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586BB4u;
label_586bb4:
    // 0x586bb4: 0x24071000  addiu       $a3, $zero, 0x1000
    ctx->pc = 0x586bb4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    // 0x586bb8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x586bb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586bbc: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x586bbcu;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586bc0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x586bc0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586bc4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x586bc4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586bc8: 0xc205090  jal         func_814240
    ctx->pc = 0x586BC8u;
    SET_GPR_U32(ctx, 31, 0x586BD0u);
    ctx->pc = 0x586BCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586BC8u;
    // 0x586bcc: 0x24061000  addiu       $a2, $zero, 0x1000 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4096));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814240u, 0x586BC8u, 0x586BD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586BD0u;
label_586bd0:
    // 0x586bd0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x586bd0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586bd4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x586bd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586bd8: 0xc2050a0  jal         func_814280
    ctx->pc = 0x586BD8u;
    SET_GPR_U32(ctx, 31, 0x586BE0u);
    ctx->pc = 0x586BDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586BD8u;
    // 0x586bdc: 0x24060040  addiu       $a2, $zero, 0x40 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814280u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814280u, 0x586BD8u, 0x586BE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586BE0u;
label_586be0:
    // 0x586be0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x586be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586be4: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x586be4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586be8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x586be8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x586bec: 0x24070004  addiu       $a3, $zero, 0x4
    ctx->pc = 0x586becu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x586bf0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x586bf0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586bf4: 0xc2050a8  jal         func_8142A0
    ctx->pc = 0x586BF4u;
    SET_GPR_U32(ctx, 31, 0x586BFCu);
    ctx->pc = 0x586BF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x586BF4u;
    // 0x586bf8: 0x2409ffe6  addiu       $t1, $zero, -0x1A (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967270));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8142A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8142A0u, 0x586BF4u, 0x586BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x586BFCu;
label_586bfc:
    // 0x586bfc: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x586bfcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x586c00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x586c00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x586c04: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x586c04u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x586c08: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x586c08u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x586c0c: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x586c0cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x586c10: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x586c10u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x586c14: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x586c14u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x586c18: 0x3e00008  jr          $ra
    ctx->pc = 0x586C18u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x586C1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x586C18u;
        // 0x586c1c: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x586C18u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x586C20u;
}
