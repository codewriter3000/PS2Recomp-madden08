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

// Function: sub_00402E78
// Address: 0x402e78 - 0x402f48
void sub_00402E78_0x402e78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00402E78_0x402e78");
#endif

    switch (ctx->pc) {
        case 0x402e94u: goto label_402e94;
        case 0x402ea8u: goto label_402ea8;
        case 0x402f08u: goto label_402f08;
        default: break;
    }

    ctx->pc = 0x402e78u;

    // 0x402e78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x402e78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x402e7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x402e7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x402e80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x402e80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x402e84: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x402e84u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402e88: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x402e88u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x402e8c: 0xc1008ae  jal         func_4022B8
    ctx->pc = 0x402E8Cu;
    SET_GPR_U32(ctx, 31, 0x402E94u);
    ctx->pc = 0x402E90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x402E8Cu;
    // 0x402e90: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4022B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4022B8u, 0x402E8Cu, 0x402E94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x402E94u;
label_402e94:
    // 0x402e94: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x402e94u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x402e98: 0x54a00004  bnel        $a1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x402E98u;
    {
        const bool branch_taken_0x402e98 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        if (branch_taken_0x402e98) {
            ctx->pc = 0x402E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402E98u;
            // 0x402e9c: 0x90a20000  lbu         $v0, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402EACu;
            goto label_402eac;
        }
    }
    ctx->pc = 0x402EA0u;
    // 0x402ea0: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x402EA0u;
    {
        const bool branch_taken_0x402ea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x402EA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402EA0u;
        // 0x402ea4: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402ea0) {
            ctx->pc = 0x402F2Cu;
            goto label_402f2c;
        }
    }
    ctx->pc = 0x402EA8u;
label_402ea8:
    // 0x402ea8: 0x90a20000  lbu         $v0, 0x0($a1)
    ctx->pc = 0x402ea8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_402eac:
    // 0x402eac: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x402eacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x402eb0: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x402eb0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
    // 0x402eb4: 0x0  nop
    ctx->pc = 0x402eb4u;
    // NOP
    // 0x402eb8: 0x0  nop
    ctx->pc = 0x402eb8u;
    // NOP
    // 0x402ebc: 0x5440fffa  bnel        $v0, $zero, . + 4 + (-0x6 << 2)
    ctx->pc = 0x402EBCu;
    {
        const bool branch_taken_0x402ebc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x402ebc) {
            ctx->pc = 0x402EC0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402EBCu;
            // 0x402ec0: 0x24a50001  addiu       $a1, $a1, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402EA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402ea8;
        }
    }
    ctx->pc = 0x402EC4u;
    // 0x402ec4: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x402ec4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x402ec8: 0x2402002b  addiu       $v0, $zero, 0x2B
    ctx->pc = 0x402ec8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 43));
    // 0x402ecc: 0x14620004  bne         $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x402ECCu;
    {
        const bool branch_taken_0x402ecc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x402ED0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402ECCu;
        // 0x402ed0: 0x2402002d  addiu       $v0, $zero, 0x2D (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402ecc) {
            ctx->pc = 0x402EE0u;
            goto label_402ee0;
        }
    }
    ctx->pc = 0x402ED4u;
    // 0x402ed4: 0x24110001  addiu       $s1, $zero, 0x1
    ctx->pc = 0x402ed4u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x402ed8: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x402ed8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x402edc: 0x90a30000  lbu         $v1, 0x0($a1)
    ctx->pc = 0x402edcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_402ee0:
    // 0x402ee0: 0x54620004  bnel        $v1, $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x402EE0u;
    {
        const bool branch_taken_0x402ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x402ee0) {
            ctx->pc = 0x402EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x402EE0u;
            // 0x402ee4: 0x90a60000  lbu         $a2, 0x0($a1) (Delay Slot)
            SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x402EF4u;
            goto label_402ef4;
        }
    }
    ctx->pc = 0x402EE8u;
    // 0x402ee8: 0x2411ffff  addiu       $s1, $zero, -0x1
    ctx->pc = 0x402ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x402eec: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x402eecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x402ef0: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x402ef0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
label_402ef4:
    // 0x402ef4: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x402ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x402ef8: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x402ef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x402efc: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x402EFCu;
    {
        const bool branch_taken_0x402efc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x402F00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402EFCu;
        // 0x402f00: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402efc) {
            ctx->pc = 0x402F28u;
            goto label_402f28;
        }
    }
    ctx->pc = 0x402F04u;
    // 0x402f04: 0x2407000a  addiu       $a3, $zero, 0xA
    ctx->pc = 0x402f04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
label_402f08:
    // 0x402f08: 0x30c4000f  andi        $a0, $a2, 0xF
    ctx->pc = 0x402f08u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 6) & (uint64_t)(uint16_t)15);
    // 0x402f0c: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x402f0cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x402f10: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x402f10u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x402f14: 0x90a60000  lbu         $a2, 0x0($a1)
    ctx->pc = 0x402f14u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 5), 0)));
    // 0x402f18: 0x24c2ffd0  addiu       $v0, $a2, -0x30
    ctx->pc = 0x402f18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967248));
    // 0x402f1c: 0x2c42000a  sltiu       $v0, $v0, 0xA
    ctx->pc = 0x402f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)10) ? 1 : 0);
    // 0x402f20: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x402F20u;
    {
        const bool branch_taken_0x402f20 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x402F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402F20u;
        // 0x402f24: 0x641821  addu        $v1, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x402f20) {
            ctx->pc = 0x402F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_402f08;
        }
    }
    ctx->pc = 0x402F28u;
label_402f28:
    // 0x402f28: 0x2231018  mult        $v0, $s1, $v1
    ctx->pc = 0x402f28u;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
label_402f2c:
    // 0x402f2c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x402f2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x402f30: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x402f30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x402f34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x402f34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x402f38: 0x3e00008  jr          $ra
    ctx->pc = 0x402F38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x402F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x402F38u;
        // 0x402f3c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x402F38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x402F40u;
    // 0x402f40: 0x27bd00a0  addiu       $sp, $sp, 0xA0
    ctx->pc = 0x402f40u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
    // 0x402f44: 0x0  nop
    ctx->pc = 0x402f44u;
    // NOP
}
