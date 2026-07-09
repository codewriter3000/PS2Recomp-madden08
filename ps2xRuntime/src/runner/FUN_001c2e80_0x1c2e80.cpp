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

// Function: FUN_001c2e80
// Address: 0x1c2e80 - 0x1c2f80
void FUN_001c2e80_0x1c2e80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_001c2e80_0x1c2e80");
#endif

    switch (ctx->pc) {
        case 0x1c2ee0u: goto label_1c2ee0;
        case 0x1c2f08u: goto label_1c2f08;
        case 0x1c2f20u: goto label_1c2f20;
        default: break;
    }

    ctx->pc = 0x1c2e80u;

    // 0x1c2e80: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x1c2e80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x1c2e84: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x1c2e84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x1c2e88: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x1c2e88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x1c2e8c: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x1c2e8cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2e90: 0x27a30050  addiu       $v1, $sp, 0x50
    ctx->pc = 0x1c2e90u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
    // 0x1c2e94: 0xafa40018  sw          $a0, 0x18($sp)
    ctx->pc = 0x1c2e94u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 4));
    // 0x1c2e98: 0x27a2003c  addiu       $v0, $sp, 0x3C
    ctx->pc = 0x1c2e98u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 60));
    // 0x1c2e9c: 0xafa60010  sw          $a2, 0x10($sp)
    ctx->pc = 0x1c2e9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 6));
    // 0x1c2ea0: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1c2ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1c2ea4: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x1c2ea4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x1c2ea8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2ea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2eac: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x1c2eacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x1c2eb0: 0x27a80038  addiu       $t0, $sp, 0x38
    ctx->pc = 0x1c2eb0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 56));
    // 0x1c2eb4: 0xafa30008  sw          $v1, 0x8($sp)
    ctx->pc = 0x1c2eb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 3));
    // 0x1c2eb8: 0x24a51370  addiu       $a1, $a1, 0x1370
    ctx->pc = 0x1c2eb8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4976));
    // 0x1c2ebc: 0xffbf0060  sd          $ra, 0x60($sp)
    ctx->pc = 0x1c2ebcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 31));
    // 0x1c2ec0: 0x27a60030  addiu       $a2, $sp, 0x30
    ctx->pc = 0x1c2ec0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c2ec4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x1c2ec4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x1c2ec8: 0x27a70034  addiu       $a3, $sp, 0x34
    ctx->pc = 0x1c2ec8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 52));
    // 0x1c2ecc: 0xafa00020  sw          $zero, 0x20($sp)
    ctx->pc = 0x1c2eccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 0));
    // 0x1c2ed0: 0x27a90044  addiu       $t1, $sp, 0x44
    ctx->pc = 0x1c2ed0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 68));
    // 0x1c2ed4: 0x27aa0048  addiu       $t2, $sp, 0x48
    ctx->pc = 0x1c2ed4u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 72));
    // 0x1c2ed8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1C2ED8u;
    SET_GPR_U32(ctx, 31, 0x1C2EE0u);
    ctx->pc = 0x1C2EDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1C2ED8u;
    // 0x1c2edc: 0x27ab004c  addiu       $t3, $sp, 0x4C (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 76));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1C2ED8u, 0x1C2EE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C2EE0u;
label_1c2ee0:
    // 0x1c2ee0: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x1c2ee0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2ee4: 0x8fa2003c  lw          $v0, 0x3C($sp)
    ctx->pc = 0x1c2ee4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 60)));
    // 0x1c2ee8: 0x27a80030  addiu       $t0, $sp, 0x30
    ctx->pc = 0x1c2ee8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
    // 0x1c2eec: 0x8fa30034  lw          $v1, 0x34($sp)
    ctx->pc = 0x1c2eecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 52)));
    // 0x1c2ef0: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c2ef0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2ef4: 0x2442fffb  addiu       $v0, $v0, -0x5
    ctx->pc = 0x1c2ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967291));
    // 0x1c2ef8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1c2ef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2efc: 0x2463fff6  addiu       $v1, $v1, -0xA
    ctx->pc = 0x1c2efcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967286));
    // 0x1c2f00: 0xafa2003c  sw          $v0, 0x3C($sp)
    ctx->pc = 0x1c2f00u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 60), GPR_U32(ctx, 2));
    // 0x1c2f04: 0xafa30054  sw          $v1, 0x54($sp)
    ctx->pc = 0x1c2f04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 84), GPR_U32(ctx, 3));
label_1c2f08:
    // 0x1c2f08: 0x24870001  addiu       $a3, $a0, 0x1
    ctx->pc = 0x1c2f08u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x1c2f0c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x1c2f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f10: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x1c2f10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x1c2f14: 0x100282d  daddu       $a1, $t0, $zero
    ctx->pc = 0x1c2f14u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f18: 0x8ca40000  lw          $a0, 0x0($a1)
    ctx->pc = 0x1c2f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x1c2f1c: 0x0  nop
    ctx->pc = 0x1c2f1cu;
    // NOP
label_1c2f20:
    // 0x1c2f20: 0x204102b  sltu        $v0, $s0, $a0
    ctx->pc = 0x1c2f20u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 4)) ? 1 : 0);
    // 0x1c2f24: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x1C2F24u;
    {
        const bool branch_taken_0x1c2f24 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C2F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F24u;
        // 0x1c2f28: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2f24) {
            ctx->pc = 0x1C2F34u;
            goto label_1c2f34;
        }
    }
    ctx->pc = 0x1C2F2Cu;
    // 0x1c2f2c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c2f2cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f30: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x1c2f30u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_1c2f34:
    // 0x1c2f34: 0x24c60001  addiu       $a2, $a2, 0x1
    ctx->pc = 0x1c2f34u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x1c2f38: 0x2cc2000a  sltiu       $v0, $a2, 0xA
    ctx->pc = 0x1c2f38u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c2f3c: 0x5440fff8  bnel        $v0, $zero, . + 4 + (-0x8 << 2)
    ctx->pc = 0x1C2F3Cu;
    {
        const bool branch_taken_0x1c2f3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x1c2f3c) {
            ctx->pc = 0x1C2F40u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1C2F3Cu;
            // 0x1c2f40: 0x8ca40000  lw          $a0, 0x0($a1) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1C2F20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c2f20;
        }
    }
    ctx->pc = 0x1C2F44u;
    // 0x1c2f44: 0x721821  addu        $v1, $v1, $s2
    ctx->pc = 0x1c2f44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 18)));
    // 0x1c2f48: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x1c2f48u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x1c2f4c: 0xac710000  sw          $s1, 0x0($v1)
    ctx->pc = 0x1c2f4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 17));
    // 0x1c2f50: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x1c2f50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x1c2f54: 0xe0202d  daddu       $a0, $a3, $zero
    ctx->pc = 0x1c2f54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f58: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x1c2f58u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c2f5c: 0x2c83000a  sltiu       $v1, $a0, 0xA
    ctx->pc = 0x1c2f5cu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x1c2f60: 0x1460ffe9  bnez        $v1, . + 4 + (-0x17 << 2)
    ctx->pc = 0x1C2F60u;
    {
        const bool branch_taken_0x1c2f60 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C2F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F60u;
        // 0x1c2f64: 0xac400000  sw          $zero, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c2f60) {
            ctx->pc = 0x1C2F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_1c2f08;
        }
    }
    ctx->pc = 0x1C2F68u;
    // 0x1c2f68: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x1c2f68u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x1c2f6c: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x1c2f6cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x1c2f70: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x1c2f70u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x1c2f74: 0xdfbf0060  ld          $ra, 0x60($sp)
    ctx->pc = 0x1c2f74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x1c2f78: 0x3e00008  jr          $ra
    ctx->pc = 0x1C2F78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C2F7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C2F78u;
        // 0x1c2f7c: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C2F78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C2F80u;
}
