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

// Function: FUN_0026e9b8
// Address: 0x26e9b8 - 0x26ea80
void FUN_0026e9b8_0x26e9b8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0026e9b8_0x26e9b8");
#endif

    switch (ctx->pc) {
        case 0x26ea00u: goto label_26ea00;
        case 0x26ea08u: goto label_26ea08;
        case 0x26ea28u: goto label_26ea28;
        default: break;
    }

    ctx->pc = 0x26e9b8u;

    // 0x26e9b8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x26e9b8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x26e9bc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x26e9bcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x26e9c0: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x26e9c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x26e9c4: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x26e9c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x26e9c8: 0x24100003  addiu       $s0, $zero, 0x3
    ctx->pc = 0x26e9c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x26e9cc: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x26e9ccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x26e9d0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x26e9d0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e9d4: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x26e9d4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x26e9d8: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x26e9d8u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e9dc: 0x8f92ee9c  lw          $s2, -0x1164($gp)
    ctx->pc = 0x26e9dcu;
    SET_GPR_S32(ctx, 18, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962844)));
    // 0x26e9e0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x26e9e0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26e9e4: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x26e9e4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x26e9e8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x26e9e8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x26e9ec: 0x1650001a  bne         $s2, $s0, . + 4 + (0x1A << 2)
    ctx->pc = 0x26E9ECu;
    {
        const bool branch_taken_0x26e9ec = (GPR_U64(ctx, 18) != GPR_U64(ctx, 16));
        ctx->pc = 0x26E9F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E9ECu;
        // 0x26e9f0: 0xafa00000  sw          $zero, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e9ec) {
            ctx->pc = 0x26EA58u;
            goto label_26ea58;
        }
    }
    ctx->pc = 0x26E9F4u;
    // 0x26e9f4: 0x8f82eeac  lw          $v0, -0x1154($gp)
    ctx->pc = 0x26e9f4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962860)));
    // 0x26e9f8: 0x18400017  blez        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x26E9F8u;
    {
        const bool branch_taken_0x26e9f8 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x26E9FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26E9F8u;
        // 0x26e9fc: 0x3c150016  lui         $s5, 0x16 (Delay Slot)
        SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)22 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26e9f8) {
            ctx->pc = 0x26EA58u;
            goto label_26ea58;
        }
    }
    ctx->pc = 0x26EA00u;
label_26ea00:
    // 0x26ea00: 0xc194668  jal         func_6519A0
    ctx->pc = 0x26EA00u;
    SET_GPR_U32(ctx, 31, 0x26EA08u);
    ctx->pc = 0x26EA04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EA00u;
    // 0x26ea04: 0x3224ffff  andi        $a0, $s1, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 17) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6519A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6519A0u, 0x26EA00u, 0x26EA08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EA08u;
label_26ea08:
    // 0x26ea08: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x26ea08u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea0c: 0x8f87eea0  lw          $a3, -0x1160($gp)
    ctx->pc = 0x26ea0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962848)));
    // 0x26ea10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x26ea10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea14: 0x26a5d348  addiu       $a1, $s5, -0x2CB8
    ctx->pc = 0x26ea14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294955848));
    // 0x26ea18: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x26ea18u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea1c: 0x280402d  daddu       $t0, $s4, $zero
    ctx->pc = 0x26ea1cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea20: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x26EA20u;
    SET_GPR_U32(ctx, 31, 0x26EA28u);
    ctx->pc = 0x26EA24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x26EA20u;
    // 0x26ea24: 0x200482d  daddu       $t1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x26EA20u, 0x26EA28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x26EA28u;
label_26ea28:
    // 0x26ea28: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x26EA28u;
    {
        const bool branch_taken_0x26ea28 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x26EA2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EA28u;
        // 0x26ea2c: 0x8f82eeac  lw          $v0, -0x1154($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ea28) {
            ctx->pc = 0x26EA48u;
            goto label_26ea48;
        }
    }
    ctx->pc = 0x26EA30u;
    // 0x26ea30: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x26ea30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x26ea34: 0x263102a  slt         $v0, $s3, $v1
    ctx->pc = 0x26ea34u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 19) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x26ea38: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x26EA38u;
    {
        const bool branch_taken_0x26ea38 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x26EA3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EA38u;
        // 0x26ea3c: 0x8f82eeac  lw          $v0, -0x1154($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962860)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x26ea38) {
            ctx->pc = 0x26EA48u;
            goto label_26ea48;
        }
    }
    ctx->pc = 0x26EA40u;
    // 0x26ea40: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x26ea40u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea44: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x26ea44u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_26ea48:
    // 0x26ea48: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x26ea48u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x26ea4c: 0x222102a  slt         $v0, $s1, $v0
    ctx->pc = 0x26ea4cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 17) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x26ea50: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x26EA50u;
    {
        const bool branch_taken_0x26ea50 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x26ea50) {
            ctx->pc = 0x26EA00u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_26ea00;
        }
    }
    ctx->pc = 0x26EA58u;
label_26ea58:
    // 0x26ea58: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x26ea58u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x26ea5c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x26ea5cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x26ea60: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x26ea60u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x26ea64: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x26ea64u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x26ea68: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x26ea68u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x26ea6c: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x26ea6cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x26ea70: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x26ea70u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x26ea74: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x26ea74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x26ea78: 0x3e00008  jr          $ra
    ctx->pc = 0x26EA78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x26EA7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x26EA78u;
        // 0x26ea7c: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x26EA78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x26EA80u;
}
