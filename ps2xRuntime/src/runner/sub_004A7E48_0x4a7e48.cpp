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

// Function: sub_004A7E48
// Address: 0x4a7e48 - 0x4a7f48
void sub_004A7E48_0x4a7e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004A7E48_0x4a7e48");
#endif

    switch (ctx->pc) {
        case 0x4a7e6cu: goto label_4a7e6c;
        case 0x4a7e9cu: goto label_4a7e9c;
        case 0x4a7ec8u: goto label_4a7ec8;
        default: break;
    }

    ctx->pc = 0x4a7e48u;

    // 0x4a7e48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x4a7e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x4a7e4c: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4a7e4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4a7e50: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x4a7e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x4a7e54: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x4a7e54u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7e58: 0x24508338  addiu       $s0, $v0, -0x7CC8
    ctx->pc = 0x4a7e58u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935352));
    // 0x4a7e5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4a7e5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4a7e60: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x4a7e60u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x4a7e64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x4A7E64u;
    SET_GPR_U32(ctx, 31, 0x4A7E6Cu);
    ctx->pc = 0x4A7E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7E64u;
    // 0x4a7e68: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x4A7E64u, 0x4A7E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7E6Cu;
label_4a7e6c:
    // 0x4a7e6c: 0x8f858b14  lw          $a1, -0x74EC($gp)
    ctx->pc = 0x4a7e6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x4a7e70: 0x3c08004a  lui         $t0, 0x4A
    ctx->pc = 0x4a7e70u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)74 << 16));
    // 0x4a7e74: 0x2407003e  addiu       $a3, $zero, 0x3E
    ctx->pc = 0x4a7e74u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 62));
    // 0x4a7e78: 0x482d  daddu       $t1, $zero, $zero
    ctx->pc = 0x4a7e78u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7e7c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x4a7e7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x4a7e80: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x4a7e80u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7e84: 0x8ca60008  lw          $a2, 0x8($a1)
    ctx->pc = 0x4a7e84u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 8)));
    // 0x4a7e88: 0x25087e38  addiu       $t0, $t0, 0x7E38
    ctx->pc = 0x4a7e88u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), 32312));
    // 0x4a7e8c: 0xa22821  addu        $a1, $a1, $v0
    ctx->pc = 0x4a7e8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x4a7e90: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x4a7e90u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7e94: 0xc1f6ba2  jal         func_7DAE88
    ctx->pc = 0x4A7E94u;
    SET_GPR_U32(ctx, 31, 0x4A7E9Cu);
    ctx->pc = 0x4A7E98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4A7E94u;
    // 0x4a7e98: 0x582d  daddu       $t3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DAE88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DAE88u, 0x4A7E94u, 0x4A7E9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4A7E9Cu;
label_4a7e9c:
    // 0x4a7e9c: 0x8f878b14  lw          $a3, -0x74EC($gp)
    ctx->pc = 0x4a7e9cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294937364)));
    // 0x4a7ea0: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x4a7ea0u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7ea4: 0x8ce20004  lw          $v0, 0x4($a3)
    ctx->pc = 0x4a7ea4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 4)));
    // 0x4a7ea8: 0x8ce30008  lw          $v1, 0x8($a3)
    ctx->pc = 0x4a7ea8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 8)));
    // 0x4a7eac: 0x10600021  beqz        $v1, . + 4 + (0x21 << 2)
    ctx->pc = 0x4A7EACu;
    {
        const bool branch_taken_0x4a7eac = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x4A7EB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7EACu;
        // 0x4a7eb0: 0xe24821  addu        $t1, $a3, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7eac) {
            ctx->pc = 0x4A7F34u;
            goto label_4a7f34;
        }
    }
    ctx->pc = 0x4A7EB4u;
    // 0x4a7eb4: 0x200582d  daddu       $t3, $s0, $zero
    ctx->pc = 0x4a7eb4u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7eb8: 0xe0402d  daddu       $t0, $a3, $zero
    ctx->pc = 0x4a7eb8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7ebc: 0x256e000c  addiu       $t6, $t3, 0xC
    ctx->pc = 0x4a7ebcu;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 11), 12));
    // 0x4a7ec0: 0x256d0008  addiu       $t5, $t3, 0x8
    ctx->pc = 0x4a7ec0u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 11), 8));
    // 0x4a7ec4: 0x256c0004  addiu       $t4, $t3, 0x4
    ctx->pc = 0x4a7ec4u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 11), 4));
label_4a7ec8:
    // 0x4a7ec8: 0x85220008  lh          $v0, 0x8($t1)
    ctx->pc = 0x4a7ec8u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 9), 8)));
    // 0x4a7ecc: 0x23100  sll         $a2, $v0, 4
    ctx->pc = 0x4a7eccu;
    SET_GPR_S32(ctx, 6, (int32_t)SLL32(GPR_U32(ctx, 2), 4));
    // 0x4a7ed0: 0xcb1821  addu        $v1, $a2, $t3
    ctx->pc = 0x4a7ed0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 11)));
    // 0x4a7ed4: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x4a7ed4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x4a7ed8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4A7ED8u;
    {
        const bool branch_taken_0x4a7ed8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A7EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7ED8u;
        // 0x4a7edc: 0xcc2021  addu        $a0, $a2, $t4 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7ed8) {
            ctx->pc = 0x4A7F00u;
            goto label_4a7f00;
        }
    }
    ctx->pc = 0x4A7EE0u;
    // 0x4a7ee0: 0xac690000  sw          $t1, 0x0($v1)
    ctx->pc = 0x4a7ee0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 9));
    // 0x4a7ee4: 0xce2021  addu        $a0, $a2, $t6
    ctx->pc = 0x4a7ee4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 14)));
    // 0x4a7ee8: 0xcd2821  addu        $a1, $a2, $t5
    ctx->pc = 0x4a7ee8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 13)));
    // 0x4a7eec: 0x8ce20010  lw          $v0, 0x10($a3)
    ctx->pc = 0x4a7eecu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 16)));
    // 0x4a7ef0: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x4a7ef0u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x4a7ef4: 0x8ce3000c  lw          $v1, 0xC($a3)
    ctx->pc = 0x4a7ef4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 12)));
    // 0x4a7ef8: 0xaca30000  sw          $v1, 0x0($a1)
    ctx->pc = 0x4a7ef8u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 0), GPR_U32(ctx, 3));
    // 0x4a7efc: 0xcc2021  addu        $a0, $a2, $t4
    ctx->pc = 0x4a7efcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 12)));
label_4a7f00:
    // 0x4a7f00: 0x254a0001  addiu       $t2, $t2, 0x1
    ctx->pc = 0x4a7f00u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), 1));
    // 0x4a7f04: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x4a7f04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x4a7f08: 0x100382d  daddu       $a3, $t0, $zero
    ctx->pc = 0x4a7f08u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4a7f0c: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x4a7f0cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x4a7f10: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x4a7f10u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x4a7f14: 0x8d03000c  lw          $v1, 0xC($t0)
    ctx->pc = 0x4a7f14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 12)));
    // 0x4a7f18: 0x8d040010  lw          $a0, 0x10($t0)
    ctx->pc = 0x4a7f18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 16)));
    // 0x4a7f1c: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x4a7f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x4a7f20: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x4a7f20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x4a7f24: 0x31840  sll         $v1, $v1, 1
    ctx->pc = 0x4a7f24u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 1));
    // 0x4a7f28: 0x142102b  sltu        $v0, $t2, $v0
    ctx->pc = 0x4a7f28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 10) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x4a7f2c: 0x1440ffe6  bnez        $v0, . + 4 + (-0x1A << 2)
    ctx->pc = 0x4A7F2Cu;
    {
        const bool branch_taken_0x4a7f2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4A7F30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7F2Cu;
        // 0x4a7f30: 0x1234821  addu        $t1, $t1, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4a7f2c) {
            ctx->pc = 0x4A7EC8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4a7ec8;
        }
    }
    ctx->pc = 0x4A7F34u;
label_4a7f34:
    // 0x4a7f34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x4a7f34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4a7f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4a7f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4a7f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x4A7F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4A7F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4A7F3Cu;
        // 0x4a7f40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4A7F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4A7F44u;
    // 0x4a7f44: 0x0  nop
    ctx->pc = 0x4a7f44u;
    // NOP
}
