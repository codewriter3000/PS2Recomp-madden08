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

// Function: sub_007F89E0
// Address: 0x7f89e0 - 0x7f8ac0
void sub_007F89E0_0x7f89e0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F89E0_0x7f89e0");
#endif

    switch (ctx->pc) {
        case 0x7f8a18u: goto label_7f8a18;
        case 0x7f8a20u: goto label_7f8a20;
        case 0x7f8a48u: goto label_7f8a48;
        case 0x7f8a9cu: goto label_7f8a9c;
        default: break;
    }

    ctx->pc = 0x7f89e0u;

    // 0x7f89e0: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7f89e0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7f89e4: 0x80182d  daddu       $v1, $a0, $zero
    ctx->pc = 0x7f89e4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f89e8: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7f89e8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7f89ec: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7f89ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7f89f0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7f89f0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f89f4: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7f89f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7f89f8: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x7f89f8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f89fc: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7f89fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7f8a00: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x7f8a00u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8a04: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7f8a04u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7f8a08: 0x1460000d  bnez        $v1, . + 4 + (0xD << 2)
    ctx->pc = 0x7F8A08u;
    {
        const bool branch_taken_0x7f8a08 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x7F8A0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8A08u;
        // 0x7f8a0c: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8a08) {
            ctx->pc = 0x7F8A40u;
            goto label_7f8a40;
        }
    }
    ctx->pc = 0x7F8A10u;
    // 0x7f8a10: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x7F8A10u;
    SET_GPR_U32(ctx, 31, 0x7F8A18u);
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x7F8A10u, 0x7F8A18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8A18u;
label_7f8a18:
    // 0x7f8a18: 0x8f842058  lw          $a0, 0x2058($gp)
    ctx->pc = 0x7f8a18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f8a1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x7f8a1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_7f8a20:
    // 0x7f8a20: 0x1080001e  beqz        $a0, . + 4 + (0x1E << 2)
    ctx->pc = 0x7F8A20u;
    {
        const bool branch_taken_0x7f8a20 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8A24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8A20u;
        // 0x7f8a24: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8a20) {
            ctx->pc = 0x7F8A9Cu;
            goto label_7f8a9c;
        }
    }
    ctx->pc = 0x7F8A28u;
    // 0x7f8a28: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7f8a28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7f8a2c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x7F8A2Cu;
    {
        const bool branch_taken_0x7f8a2c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        if (branch_taken_0x7f8a2c) {
            ctx->pc = 0x7F8A5Cu;
            goto label_7f8a5c;
        }
    }
    ctx->pc = 0x7F8A34u;
    // 0x7f8a34: 0x1000fffa  b           . + 4 + (-0x6 << 2)
    ctx->pc = 0x7F8A34u;
    {
        const bool branch_taken_0x7f8a34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8A38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8A34u;
        // 0x7f8a38: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8a34) {
            ctx->pc = 0x7F8A20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8a20;
        }
    }
    ctx->pc = 0x7F8A3Cu;
    // 0x7f8a3c: 0x0  nop
    ctx->pc = 0x7f8a3cu;
    // NOP
label_7f8a40:
    // 0x7f8a40: 0x8f842058  lw          $a0, 0x2058($gp)
    ctx->pc = 0x7f8a40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8280)));
    // 0x7f8a44: 0x0  nop
    ctx->pc = 0x7f8a44u;
    // NOP
label_7f8a48:
    // 0x7f8a48: 0x10800014  beqz        $a0, . + 4 + (0x14 << 2)
    ctx->pc = 0x7F8A48u;
    {
        const bool branch_taken_0x7f8a48 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8A4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8A48u;
        // 0x7f8a4c: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8a48) {
            ctx->pc = 0x7F8A9Cu;
            goto label_7f8a9c;
        }
    }
    ctx->pc = 0x7F8A50u;
    // 0x7f8a50: 0x8c820008  lw          $v0, 0x8($a0)
    ctx->pc = 0x7f8a50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x7f8a54: 0x5462fffc  bnel        $v1, $v0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7F8A54u;
    {
        const bool branch_taken_0x7f8a54 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x7f8a54) {
            ctx->pc = 0x7F8A58u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8A54u;
            // 0x7f8a58: 0x8c840000  lw          $a0, 0x0($a0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8A48u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7f8a48;
        }
    }
    ctx->pc = 0x7F8A5Cu;
label_7f8a5c:
    // 0x7f8a5c: 0x5080000f  beql        $a0, $zero, . + 4 + (0xF << 2)
    ctx->pc = 0x7F8A5Cu;
    {
        const bool branch_taken_0x7f8a5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x7f8a5c) {
            ctx->pc = 0x7F8A60u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7F8A5Cu;
            // 0x7f8a60: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7F8A9Cu;
            goto label_7f8a9c;
        }
    }
    ctx->pc = 0x7F8A64u;
    // 0x7f8a64: 0x90820010  lbu         $v0, 0x10($a0)
    ctx->pc = 0x7f8a64u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x7f8a68: 0x3842001f  xori        $v0, $v0, 0x1F
    ctx->pc = 0x7f8a68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)31);
    // 0x7f8a6c: 0x2200a  movz        $a0, $zero, $v0
    ctx->pc = 0x7f8a6cu;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 4, GPR_VEC(ctx, 0));
    // 0x7f8a70: 0x1080000a  beqz        $a0, . + 4 + (0xA << 2)
    ctx->pc = 0x7F8A70u;
    {
        const bool branch_taken_0x7f8a70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x7F8A74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8A70u;
        // 0x7f8a74: 0x24020005  addiu       $v0, $zero, 0x5 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7f8a70) {
            ctx->pc = 0x7F8A9Cu;
            goto label_7f8a9c;
        }
    }
    ctx->pc = 0x7F8A78u;
    // 0x7f8a78: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x7f8a78u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x7f8a7c: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x7f8a7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x7f8a80: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x7f8a80u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x7f8a84: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x7f8a84u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8a88: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x7f8a88u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x7f8a8c: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x7f8a8cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8a90: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7f8a90u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f8a94: 0xc1ff218  jal         func_7FC860
    ctx->pc = 0x7F8A94u;
    SET_GPR_U32(ctx, 31, 0x7F8A9Cu);
    ctx->pc = 0x7F8A98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F8A94u;
    // 0x7f8a98: 0x3a0282d  daddu       $a1, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FC860u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FC860u, 0x7F8A94u, 0x7F8A9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F8A9Cu;
label_7f8a9c:
    // 0x7f8a9c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7f8a9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7f8aa0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7f8aa0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7f8aa4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7f8aa4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7f8aa8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7f8aa8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7f8aac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7f8aacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f8ab0: 0x3e00008  jr          $ra
    ctx->pc = 0x7F8AB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F8AB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F8AB0u;
        // 0x7f8ab4: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F8AB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F8AB8u;
    // 0x7f8ab8: 0x27bd0050  addiu       $sp, $sp, 0x50
    ctx->pc = 0x7f8ab8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x7f8abc: 0x0  nop
    ctx->pc = 0x7f8abcu;
    // NOP
}
