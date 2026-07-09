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

// Function: FUN_006049c0
// Address: 0x6049c0 - 0x604ad8
void FUN_006049c0_0x6049c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006049c0_0x6049c0");
#endif

    switch (ctx->pc) {
        case 0x6049f0u: goto label_6049f0;
        case 0x6049f8u: goto label_6049f8;
        case 0x604a00u: goto label_604a00;
        case 0x604a28u: goto label_604a28;
        case 0x604a38u: goto label_604a38;
        case 0x604a70u: goto label_604a70;
        case 0x604aa0u: goto label_604aa0;
        default: break;
    }

    ctx->pc = 0x6049c0u;

    // 0x6049c0: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x6049c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x6049c4: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x6049c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x6049c8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x6049c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x6049cc: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x6049ccu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6049d0: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x6049d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x6049d4: 0x24130002  addiu       $s3, $zero, 0x2
    ctx->pc = 0x6049d4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x6049d8: 0x7fb50010  sq          $s5, 0x10($sp)
    ctx->pc = 0x6049d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 21));
    // 0x6049dc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x6049dcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x6049e0: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x6049e0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x6049e4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6049e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6049e8: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x6049E8u;
    SET_GPR_U32(ctx, 31, 0x6049F0u);
    ctx->pc = 0x6049ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6049E8u;
    // 0x6049ec: 0x24150005  addiu       $s5, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x6049E8u, 0x6049F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6049F0u;
label_6049f0:
    // 0x6049f0: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x6049f0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6049f4: 0x280202d  daddu       $a0, $s4, $zero
    ctx->pc = 0x6049f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_6049f8:
    // 0x6049f8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x6049F8u;
    SET_GPR_U32(ctx, 31, 0x604A00u);
    ctx->pc = 0x6049FCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6049F8u;
    // 0x6049fc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x6049F8u, 0x604A00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604A00u;
label_604a00:
    // 0x604a00: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x604a00u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x604a04: 0x26300400  addiu       $s0, $s1, 0x400
    ctx->pc = 0x604a04u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 17), 1024));
    // 0x604a08: 0x9202005b  lbu         $v0, 0x5B($s0)
    ctx->pc = 0x604a08u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 91)));
    // 0x604a0c: 0x14550025  bne         $v0, $s5, . + 4 + (0x25 << 2)
    ctx->pc = 0x604A0Cu;
    {
        const bool branch_taken_0x604a0c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 21));
        ctx->pc = 0x604A10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604A0Cu;
        // 0x604a10: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604a0c) {
            ctx->pc = 0x604AA4u;
            goto label_604aa4;
        }
    }
    ctx->pc = 0x604A14u;
    // 0x604a14: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x604a14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x604a18: 0x14530022  bne         $v0, $s3, . + 4 + (0x22 << 2)
    ctx->pc = 0x604A18u;
    {
        const bool branch_taken_0x604a18 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x604A1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604A18u;
        // 0x604a1c: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604a18) {
            ctx->pc = 0x604AA4u;
            goto label_604aa4;
        }
    }
    ctx->pc = 0x604A20u;
    // 0x604a20: 0xc16d99c  jal         func_5B6670
    ctx->pc = 0x604A20u;
    SET_GPR_U32(ctx, 31, 0x604A28u);
    ctx->pc = 0x5B6670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B6670u, 0x604A20u, 0x604A28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604A28u;
label_604a28:
    // 0x604a28: 0x50400012  beql        $v0, $zero, . + 4 + (0x12 << 2)
    ctx->pc = 0x604A28u;
    {
        const bool branch_taken_0x604a28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x604a28) {
            ctx->pc = 0x604A2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604A28u;
            // 0x604a2c: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604A74u;
            goto label_604a74;
        }
    }
    ctx->pc = 0x604A30u;
    // 0x604a30: 0xc16dc04  jal         func_5B7010
    ctx->pc = 0x604A30u;
    SET_GPR_U32(ctx, 31, 0x604A38u);
    ctx->pc = 0x5B7010u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B7010u, 0x604A30u, 0x604A38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604A38u;
label_604a38:
    // 0x604a38: 0x2c420006  sltiu       $v0, $v0, 0x6
    ctx->pc = 0x604a38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x604a3c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x604A3Cu;
    {
        const bool branch_taken_0x604a3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x604A40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604A3Cu;
        // 0x604a40: 0x8f839b88  lw          $v1, -0x6478($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294941576)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604a3c) {
            ctx->pc = 0x604A70u;
            goto label_604a70;
        }
    }
    ctx->pc = 0x604A44u;
    // 0x604a44: 0x8c620054  lw          $v0, 0x54($v1)
    ctx->pc = 0x604a44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 84)));
    // 0x604a48: 0x2c42003c  sltiu       $v0, $v0, 0x3C
    ctx->pc = 0x604a48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)60) ? 1 : 0);
    // 0x604a4c: 0x50400009  beql        $v0, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x604A4Cu;
    {
        const bool branch_taken_0x604a4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x604a4c) {
            ctx->pc = 0x604A50u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604A4Cu;
            // 0x604a50: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604A74u;
            goto label_604a74;
        }
    }
    ctx->pc = 0x604A54u;
    // 0x604a54: 0x8e220400  lw          $v0, 0x400($s1)
    ctx->pc = 0x604a54u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 1024)));
    // 0x604a58: 0x2442fff9  addiu       $v0, $v0, -0x7
    ctx->pc = 0x604a58u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967289));
    // 0x604a5c: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x604a5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x604a60: 0x50400004  beql        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x604A60u;
    {
        const bool branch_taken_0x604a60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x604a60) {
            ctx->pc = 0x604A64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604A60u;
            // 0x604a64: 0x8e020004  lw          $v0, 0x4($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x604A74u;
            goto label_604a74;
        }
    }
    ctx->pc = 0x604A68u;
    // 0x604a68: 0xc181206  jal         func_604818
    ctx->pc = 0x604A68u;
    SET_GPR_U32(ctx, 31, 0x604A70u);
    ctx->pc = 0x604A6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604A68u;
    // 0x604a6c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x604818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x604818u, 0x604A68u, 0x604A70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604A70u;
label_604a70:
    // 0x604a70: 0x8e020004  lw          $v0, 0x4($s0)
    ctx->pc = 0x604a70u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
label_604a74:
    // 0x604a74: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x604A74u;
    {
        const bool branch_taken_0x604a74 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x604A78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604A74u;
        // 0x604a78: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604a74) {
            ctx->pc = 0x604AA4u;
            goto label_604aa4;
        }
    }
    ctx->pc = 0x604A7Cu;
    // 0x604a7c: 0x8e030008  lw          $v1, 0x8($s0)
    ctx->pc = 0x604a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x604a80: 0x50600009  beql        $v1, $zero, . + 4 + (0x9 << 2)
    ctx->pc = 0x604A80u;
    {
        const bool branch_taken_0x604a80 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x604a80) {
            ctx->pc = 0x604A84u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604A80u;
            // 0x604a84: 0x305200ff  andi        $s2, $v0, 0xFF (Delay Slot)
            SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
            ctx->in_delay_slot = false;
            ctx->pc = 0x604AA8u;
            goto label_604aa8;
        }
    }
    ctx->pc = 0x604A88u;
    // 0x604a88: 0x8e020014  lw          $v0, 0x14($s0)
    ctx->pc = 0x604a88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x604a8c: 0x14530005  bne         $v0, $s3, . + 4 + (0x5 << 2)
    ctx->pc = 0x604A8Cu;
    {
        const bool branch_taken_0x604a8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        ctx->pc = 0x604A90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604A8Cu;
        // 0x604a90: 0x26420001  addiu       $v0, $s2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x604a8c) {
            ctx->pc = 0x604AA4u;
            goto label_604aa4;
        }
    }
    ctx->pc = 0x604A94u;
    // 0x604a94: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x604a94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x604a98: 0xc181206  jal         func_604818
    ctx->pc = 0x604A98u;
    SET_GPR_U32(ctx, 31, 0x604AA0u);
    ctx->pc = 0x604A9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x604A98u;
    // 0x604a9c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x604818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x604818u, 0x604A98u, 0x604AA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x604AA0u;
label_604aa0:
    // 0x604aa0: 0x26420001  addiu       $v0, $s2, 0x1
    ctx->pc = 0x604aa0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
label_604aa4:
    // 0x604aa4: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x604aa4u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_604aa8:
    // 0x604aa8: 0x2e43000b  sltiu       $v1, $s2, 0xB
    ctx->pc = 0x604aa8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)11) ? 1 : 0);
    // 0x604aac: 0x5460ffd2  bnel        $v1, $zero, . + 4 + (-0x2E << 2)
    ctx->pc = 0x604AACu;
    {
        const bool branch_taken_0x604aac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x604aac) {
            ctx->pc = 0x604AB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x604AACu;
            // 0x604ab0: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
            SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x6049F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_6049f8;
        }
    }
    ctx->pc = 0x604AB4u;
    // 0x604ab4: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x604ab4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x604ab8: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x604ab8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x604abc: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x604abcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x604ac0: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x604ac0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x604ac4: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x604ac4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x604ac8: 0x7bb50010  lq          $s5, 0x10($sp)
    ctx->pc = 0x604ac8u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x604acc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x604accu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x604ad0: 0x3e00008  jr          $ra
    ctx->pc = 0x604AD0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x604AD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x604AD0u;
        // 0x604ad4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x604AD0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x604AD8u;
}
