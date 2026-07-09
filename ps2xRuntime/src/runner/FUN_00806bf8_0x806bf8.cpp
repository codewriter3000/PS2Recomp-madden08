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

// Function: FUN_00806bf8
// Address: 0x806bf8 - 0x806d58
void FUN_00806bf8_0x806bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00806bf8_0x806bf8");
#endif

    switch (ctx->pc) {
        case 0x806c40u: goto label_806c40;
        case 0x806c98u: goto label_806c98;
        case 0x806ce8u: goto label_806ce8;
        case 0x806d00u: goto label_806d00;
        case 0x806d04u: goto label_806d04;
        case 0x806d2cu: goto label_806d2c;
        default: break;
    }

    ctx->pc = 0x806bf8u;

    // 0x806bf8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x806bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x806bfc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x806bfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x806c00: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x806c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x806c04: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x806c04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806c08: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x806c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x806c0c: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x806c0cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806c10: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x806c10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x806c14: 0x30b300ff  andi        $s3, $a1, 0xFF
    ctx->pc = 0x806c14u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
    // 0x806c18: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x806c18u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x806c1c: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x806c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x806c20: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x806c20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x806c24: 0x10c00044  beqz        $a2, . + 4 + (0x44 << 2)
    ctx->pc = 0x806C24u;
    {
        const bool branch_taken_0x806c24 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 0));
        ctx->pc = 0x806C28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806C24u;
        // 0x806c28: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806c24) {
            ctx->pc = 0x806D38u;
            goto label_806d38;
        }
    }
    ctx->pc = 0x806C2Cu;
    // 0x806c2c: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x806c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x806c30: 0x10820009  beq         $a0, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x806C30u;
    {
        const bool branch_taken_0x806c30 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 2));
        ctx->pc = 0x806C34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806C30u;
        // 0x806c34: 0x60382d  daddu       $a3, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806c30) {
            ctx->pc = 0x806C58u;
            goto label_806c58;
        }
    }
    ctx->pc = 0x806C38u;
    // 0x806c38: 0x24e30008  addiu       $v1, $a3, 0x8
    ctx->pc = 0x806c38u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), 8));
    // 0x806c3c: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x806c3cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
label_806c40:
    // 0x806c40: 0x226102b  sltu        $v0, $s1, $a2
    ctx->pc = 0x806c40u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x806c44: 0x1040003c  beqz        $v0, . + 4 + (0x3C << 2)
    ctx->pc = 0x806C44u;
    {
        const bool branch_taken_0x806c44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806C48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806C44u;
        // 0x806c48: 0x24630004  addiu       $v1, $v1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806c44) {
            ctx->pc = 0x806D38u;
            goto label_806d38;
        }
    }
    ctx->pc = 0x806C4Cu;
    // 0x806c4c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x806c4cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x806c50: 0x5482fffb  bnel        $a0, $v0, . + 4 + (-0x5 << 2)
    ctx->pc = 0x806C50u;
    {
        const bool branch_taken_0x806c50 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        if (branch_taken_0x806c50) {
            ctx->pc = 0x806C54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806C50u;
            // 0x806c54: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806C40u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806c40;
        }
    }
    ctx->pc = 0x806C58u;
label_806c58:
    // 0x806c58: 0x8ce20000  lw          $v0, 0x0($a3)
    ctx->pc = 0x806c58u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x806c5c: 0x222102b  sltu        $v0, $s1, $v0
    ctx->pc = 0x806c5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x806c60: 0x10400035  beqz        $v0, . + 4 + (0x35 << 2)
    ctx->pc = 0x806C60u;
    {
        const bool branch_taken_0x806c60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806C64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806C60u;
        // 0x806c64: 0x2e6200ff  sltiu       $v0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)255) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x806c60) {
            ctx->pc = 0x806D38u;
            goto label_806d38;
        }
    }
    ctx->pc = 0x806C68u;
    // 0x806c68: 0x54400003  bnel        $v0, $zero, . + 4 + (0x3 << 2)
    ctx->pc = 0x806C68u;
    {
        const bool branch_taken_0x806c68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x806c68) {
            ctx->pc = 0x806C6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806C68u;
            // 0x806c6c: 0x92420049  lbu         $v0, 0x49($s2) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 73)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806C78u;
            goto label_806c78;
        }
    }
    ctx->pc = 0x806C70u;
    // 0x806c70: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x806C70u;
    {
        const bool branch_taken_0x806c70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806C70u;
        // 0x806c74: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806c70) {
            ctx->pc = 0x806D38u;
            goto label_806d38;
        }
    }
    ctx->pc = 0x806C78u;
label_806c78:
    // 0x806c78: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x806c78u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806c7c: 0x10400012  beqz        $v0, . + 4 + (0x12 << 2)
    ctx->pc = 0x806C7Cu;
    {
        const bool branch_taken_0x806c7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806C80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806C7Cu;
        // 0x806c80: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806c7c) {
            ctx->pc = 0x806CC8u;
            goto label_806cc8;
        }
    }
    ctx->pc = 0x806C84u;
    // 0x806c84: 0x92420050  lbu         $v0, 0x50($s2)
    ctx->pc = 0x806c84u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 80)));
    // 0x806c88: 0x54510003  bnel        $v0, $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x806C88u;
    {
        const bool branch_taken_0x806c88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 17));
        if (branch_taken_0x806c88) {
            ctx->pc = 0x806C8Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806C88u;
            // 0x806c8c: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806C98u;
            goto label_806c98;
        }
    }
    ctx->pc = 0x806C90u;
    // 0x806c90: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x806C90u;
    {
        const bool branch_taken_0x806c90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x806C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806C90u;
        // 0x806c94: 0x92420051  lbu         $v0, 0x51($s2) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 18), 81)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806c90) {
            ctx->pc = 0x806CBCu;
            goto label_806cbc;
        }
    }
    ctx->pc = 0x806C98u;
label_806c98:
    // 0x806c98: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x806c98u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x806c9c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x806C9Cu;
    {
        const bool branch_taken_0x806c9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806CA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806C9Cu;
        // 0x806ca0: 0x2402000c  addiu       $v0, $zero, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806c9c) {
            ctx->pc = 0x806CC8u;
            goto label_806cc8;
        }
    }
    ctx->pc = 0x806CA4u;
    // 0x806ca4: 0x2021818  mult        $v1, $s0, $v0
    ctx->pc = 0x806ca4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x806ca8: 0x721021  addu        $v0, $v1, $s2
    ctx->pc = 0x806ca8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x806cac: 0x90430050  lbu         $v1, 0x50($v0)
    ctx->pc = 0x806cacu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 80)));
    // 0x806cb0: 0x5471fff9  bnel        $v1, $s1, . + 4 + (-0x7 << 2)
    ctx->pc = 0x806CB0u;
    {
        const bool branch_taken_0x806cb0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 17));
        if (branch_taken_0x806cb0) {
            ctx->pc = 0x806CB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806CB0u;
            // 0x806cb4: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806C98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806c98;
        }
    }
    ctx->pc = 0x806CB8u;
    // 0x806cb8: 0x90420051  lbu         $v0, 0x51($v0)
    ctx->pc = 0x806cb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 81)));
label_806cbc:
    // 0x806cbc: 0x5453fff6  bnel        $v0, $s3, . + 4 + (-0xA << 2)
    ctx->pc = 0x806CBCu;
    {
        const bool branch_taken_0x806cbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x806cbc) {
            ctx->pc = 0x806CC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806CBCu;
            // 0x806cc0: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806C98u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806c98;
        }
    }
    ctx->pc = 0x806CC4u;
    // 0x806cc4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x806cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_806cc8:
    // 0x806cc8: 0x54a0001c  bnel        $a1, $zero, . + 4 + (0x1C << 2)
    ctx->pc = 0x806CC8u;
    {
        const bool branch_taken_0x806cc8 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x806cc8) {
            ctx->pc = 0x806CCCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806CC8u;
            // 0x806ccc: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806D3Cu;
            goto label_806d3c;
        }
    }
    ctx->pc = 0x806CD0u;
    // 0x806cd0: 0x8ce40004  lw          $a0, 0x4($a3)
    ctx->pc = 0x806cd0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x806cd4: 0x10800005  beqz        $a0, . + 4 + (0x5 << 2)
    ctx->pc = 0x806CD4u;
    {
        const bool branch_taken_0x806cd4 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x806cd4) {
            ctx->pc = 0x806CECu;
            goto label_806cec;
        }
    }
    ctx->pc = 0x806CDCu;
    // 0x806cdc: 0x11283c  dsll32      $a1, $s1, 0
    ctx->pc = 0x806cdcu;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) << (32 + 0));
    // 0x806ce0: 0xc201a6c  jal         func_8069B0
    ctx->pc = 0x806CE0u;
    SET_GPR_U32(ctx, 31, 0x806CE8u);
    ctx->pc = 0x806CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806CE0u;
    // 0x806ce4: 0x2652825  or          $a1, $s3, $a1 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 19) | GPR_U64(ctx, 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8069B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8069B0u, 0x806CE0u, 0x806CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806CE8u;
label_806ce8:
    // 0x806ce8: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x806ce8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_806cec:
    // 0x806cec: 0x14a00013  bnez        $a1, . + 4 + (0x13 << 2)
    ctx->pc = 0x806CECu;
    {
        const bool branch_taken_0x806cec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x806CF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806CECu;
        // 0x806cf0: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806cec) {
            ctx->pc = 0x806D3Cu;
            goto label_806d3c;
        }
    }
    ctx->pc = 0x806CF4u;
    // 0x806cf4: 0x220802d  daddu       $s0, $s1, $zero
    ctx->pc = 0x806cf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806cf8: 0x327300ff  andi        $s3, $s3, 0xFF
    ctx->pc = 0x806cf8u;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x806cfc: 0x10883c  dsll32      $s1, $s0, 0
    ctx->pc = 0x806cfcu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 16) << (32 + 0));
label_806d00:
    // 0x806d00: 0x8e430000  lw          $v1, 0x0($s2)
    ctx->pc = 0x806d00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
label_806d04:
    // 0x806d04: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x806d04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x806d08: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x806d08u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x806d0c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x806D0Cu;
    {
        const bool branch_taken_0x806d0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x806D10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806D0Cu;
        // 0x806d10: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806d0c) {
            ctx->pc = 0x806D38u;
            goto label_806d38;
        }
    }
    ctx->pc = 0x806D14u;
    // 0x806d14: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x806d14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x806d18: 0x8c440030  lw          $a0, 0x30($v0)
    ctx->pc = 0x806d18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x806d1c: 0x5080fff9  beql        $a0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x806D1Cu;
    {
        const bool branch_taken_0x806d1c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x806d1c) {
            ctx->pc = 0x806D20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x806D1Cu;
            // 0x806d20: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x806D04u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806d04;
        }
    }
    ctx->pc = 0x806D24u;
    // 0x806d24: 0xc201a6c  jal         func_8069B0
    ctx->pc = 0x806D24u;
    SET_GPR_U32(ctx, 31, 0x806D2Cu);
    ctx->pc = 0x806D28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x806D24u;
    // 0x806d28: 0x2332825  or          $a1, $s1, $s3 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 17) | GPR_U64(ctx, 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8069B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8069B0u, 0x806D24u, 0x806D2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x806D2Cu;
label_806d2c:
    // 0x806d2c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x806d2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806d30: 0x10a0fff3  beqz        $a1, . + 4 + (-0xD << 2)
    ctx->pc = 0x806D30u;
    {
        const bool branch_taken_0x806d30 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x806D34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806D30u;
        // 0x806d34: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x806d30) {
            ctx->pc = 0x806D00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_806d00;
        }
    }
    ctx->pc = 0x806D38u;
label_806d38:
    // 0x806d38: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x806d38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_806d3c:
    // 0x806d3c: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x806d3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x806d40: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x806d40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x806d44: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x806d44u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x806d48: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x806d48u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x806d4c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x806d4cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x806d50: 0x3e00008  jr          $ra
    ctx->pc = 0x806D50u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x806D54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x806D50u;
        // 0x806d54: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x806D50u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x806D58u;
}
