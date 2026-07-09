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

// Function: FUN_007a6f30
// Address: 0x7a6f30 - 0x7a7018
void FUN_007a6f30_0x7a6f30(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a6f30_0x7a6f30");
#endif

    switch (ctx->pc) {
        case 0x7a6f70u: goto label_7a6f70;
        case 0x7a6fccu: goto label_7a6fcc;
        case 0x7a6fdcu: goto label_7a6fdc;
        default: break;
    }

    ctx->pc = 0x7a6f30u;

    // 0x7a6f30: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7a6f30u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7a6f34: 0x8f82589c  lw          $v0, 0x589C($gp)
    ctx->pc = 0x7a6f34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
    // 0x7a6f38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7a6f38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7a6f3c: 0x80502d  daddu       $t2, $a0, $zero
    ctx->pc = 0x7a6f3cu;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6f40: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x7a6f40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6f44: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7a6f44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7a6f48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a6f48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a6f4c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x7a6f4cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6f50: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7a6f50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6f54: 0x18400026  blez        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x7A6F54u;
    {
        const bool branch_taken_0x7a6f54 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A6F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6F54u;
        // 0x7a6f58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6f54) {
            ctx->pc = 0x7A6FF0u;
            goto label_7a6ff0;
        }
    }
    ctx->pc = 0x7A6F5Cu;
    // 0x7a6f5c: 0x24070002  addiu       $a3, $zero, 0x2
    ctx->pc = 0x7a6f5cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7a6f60: 0x240b0001  addiu       $t3, $zero, 0x1
    ctx->pc = 0x7a6f60u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7a6f64: 0x3c08007a  lui         $t0, 0x7A
    ctx->pc = 0x7a6f64u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)122 << 16));
    // 0x7a6f68: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a6f6c: 0x0  nop
    ctx->pc = 0x7a6f6cu;
    // NOP
label_7a6f70:
    // 0x7a6f70: 0x118140  sll         $s0, $s1, 5
    ctx->pc = 0x7a6f70u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 17), 5));
    // 0x7a6f74: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7a6f74u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7a6f78: 0x90620012  lbu         $v0, 0x12($v1)
    ctx->pc = 0x7a6f78u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 18)));
    // 0x7a6f7c: 0x54400019  bnel        $v0, $zero, . + 4 + (0x19 << 2)
    ctx->pc = 0x7A6F7Cu;
    {
        const bool branch_taken_0x7a6f7c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7a6f7c) {
            ctx->pc = 0x7A6F80u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7A6F7Cu;
            // 0x7a6f80: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7A6FE4u;
            goto label_7a6fe4;
        }
    }
    ctx->pc = 0x7A6F84u;
    // 0x7a6f84: 0xa0670012  sb          $a3, 0x12($v1)
    ctx->pc = 0x7a6f84u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 7));
    // 0x7a6f88: 0x1148c0  sll         $t1, $s1, 3
    ctx->pc = 0x7a6f88u;
    SET_GPR_S32(ctx, 9, (int32_t)SLL32(GPR_U32(ctx, 17), 3));
    // 0x7a6f8c: 0x140282d  daddu       $a1, $t2, $zero
    ctx->pc = 0x7a6f8cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 10) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6f90: 0x250866e0  addiu       $t0, $t0, 0x66E0
    ctx->pc = 0x7a6f90u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 26336));
    // 0x7a6f94: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6f94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a6f98: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7a6f98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7a6f9c: 0xa06b001c  sb          $t3, 0x1C($v1)
    ctx->pc = 0x7a6f9cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 28), (uint8_t)GPR_U32(ctx, 11));
    // 0x7a6fa0: 0xac660018  sw          $a2, 0x18($v1)
    ctx->pc = 0x7a6fa0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 24), GPR_U32(ctx, 6));
    // 0x7a6fa4: 0x8f8258ac  lw          $v0, 0x58AC($gp)
    ctx->pc = 0x7a6fa4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22700)));
    // 0x7a6fa8: 0x8f841a10  lw          $a0, 0x1A10($gp)
    ctx->pc = 0x7a6fa8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 6672)));
    // 0x7a6fac: 0x8f865894  lw          $a2, 0x5894($gp)
    ctx->pc = 0x7a6facu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22676)));
    // 0x7a6fb0: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x7a6fb0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x7a6fb4: 0x8f8758a8  lw          $a3, 0x58A8($gp)
    ctx->pc = 0x7a6fb4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22696)));
    // 0x7a6fb8: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x7a6fb8u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a6fbc: 0xac6a0000  sw          $t2, 0x0($v1)
    ctx->pc = 0x7a6fbcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 10));
    // 0x7a6fc0: 0xac510000  sw          $s1, 0x0($v0)
    ctx->pc = 0x7a6fc0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 17));
    // 0x7a6fc4: 0xc1f5c90  jal         func_7D7240
    ctx->pc = 0x7A6FC4u;
    SET_GPR_U32(ctx, 31, 0x7A6FCCu);
    ctx->pc = 0x7A6FC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6FC4u;
    // 0x7a6fc8: 0xac400004  sw          $zero, 0x4($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7240u, 0x7A6FC4u, 0x7A6FCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6FCCu;
label_7a6fcc:
    // 0x7a6fcc: 0x8f8358b0  lw          $v1, 0x58B0($gp)
    ctx->pc = 0x7a6fccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
    // 0x7a6fd0: 0x2031821  addu        $v1, $s0, $v1
    ctx->pc = 0x7a6fd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x7a6fd4: 0xc1f808e  jal         func_7E0238
    ctx->pc = 0x7A6FD4u;
    SET_GPR_U32(ctx, 31, 0x7A6FDCu);
    ctx->pc = 0x7A6FD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A6FD4u;
    // 0x7a6fd8: 0xac62000c  sw          $v0, 0xC($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E0238u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E0238u, 0x7A6FD4u, 0x7A6FDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A6FDCu;
label_7a6fdc:
    // 0x7a6fdc: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x7A6FDCu;
    {
        const bool branch_taken_0x7a6fdc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A6FE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6FDCu;
        // 0x7a6fe0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6fdc) {
            ctx->pc = 0x7A6FF0u;
            goto label_7a6ff0;
        }
    }
    ctx->pc = 0x7A6FE4u;
label_7a6fe4:
    // 0x7a6fe4: 0x225102a  slt         $v0, $s1, $a1
    ctx->pc = 0x7a6fe4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x7a6fe8: 0x1440ffe1  bnez        $v0, . + 4 + (-0x1F << 2)
    ctx->pc = 0x7A6FE8u;
    {
        const bool branch_taken_0x7a6fe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A6FECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A6FE8u;
        // 0x7a6fec: 0x8f8358b0  lw          $v1, 0x58B0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22704)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a6fe8) {
            ctx->pc = 0x7A6F70u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a6f70;
        }
    }
    ctx->pc = 0x7A6FF0u;
label_7a6ff0:
    // 0x7a6ff0: 0x8f83589c  lw          $v1, 0x589C($gp)
    ctx->pc = 0x7a6ff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 22684)));
    // 0x7a6ff4: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x7a6ff4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x7a6ff8: 0x34420003  ori         $v0, $v0, 0x3
    ctx->pc = 0x7a6ff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)3);
    // 0x7a6ffc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7a6ffcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a7000: 0x2231826  xor         $v1, $s1, $v1
    ctx->pc = 0x7a7000u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 17) ^ GPR_U64(ctx, 3));
    // 0x7a7004: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a7004u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a7008: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7a7008u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a700c: 0x83100b  movn        $v0, $a0, $v1
    ctx->pc = 0x7a700cu;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 4));
    // 0x7a7010: 0x3e00008  jr          $ra
    ctx->pc = 0x7A7010u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A7014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A7010u;
        // 0x7a7014: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A7010u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A7018u;
}
