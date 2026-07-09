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

// Function: FUN_00215e60
// Address: 0x215e60 - 0x215f50
void FUN_00215e60_0x215e60(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00215e60_0x215e60");
#endif

    switch (ctx->pc) {
        case 0x215e84u: goto label_215e84;
        case 0x215eb4u: goto label_215eb4;
        case 0x215edcu: goto label_215edc;
        case 0x215f08u: goto label_215f08;
        case 0x215f34u: goto label_215f34;
        default: break;
    }

    ctx->pc = 0x215e60u;

    // 0x215e60: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x215e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x215e64: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215e64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x215e68: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x215e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x215e6c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215e6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215e70: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x215e70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x215e74: 0x24a5a910  addiu       $a1, $a1, -0x56F0
    ctx->pc = 0x215e74u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945040));
    // 0x215e78: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215e78u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215e7c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215E7Cu;
    SET_GPR_U32(ctx, 31, 0x215E84u);
    ctx->pc = 0x215E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215E7Cu;
    // 0x215e80: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215E7Cu, 0x215E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215E84u;
label_215e84:
    // 0x215e84: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x215e84u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215e88: 0x1460002c  bnez        $v1, . + 4 + (0x2C << 2)
    ctx->pc = 0x215E88u;
    {
        const bool branch_taken_0x215e88 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x215E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215E88u;
        // 0x215e8c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215e88) {
            ctx->pc = 0x215F3Cu;
            goto label_215f3c;
        }
    }
    ctx->pc = 0x215E90u;
    // 0x215e90: 0x93b00000  lbu         $s0, 0x0($sp)
    ctx->pc = 0x215e90u;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x215e94: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x215e94u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215e98: 0x56020028  bnel        $s0, $v0, . + 4 + (0x28 << 2)
    ctx->pc = 0x215E98u;
    {
        const bool branch_taken_0x215e98 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 2));
        if (branch_taken_0x215e98) {
            ctx->pc = 0x215E9Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215E98u;
            // 0x215e9c: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215F3Cu;
            goto label_215f3c;
        }
    }
    ctx->pc = 0x215EA0u;
    // 0x215ea0: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215ea0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x215ea4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215ea4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ea8: 0x24a5a938  addiu       $a1, $a1, -0x56C8
    ctx->pc = 0x215ea8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945080));
    // 0x215eac: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215EACu;
    SET_GPR_U32(ctx, 31, 0x215EB4u);
    ctx->pc = 0x215EB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215EACu;
    // 0x215eb0: 0x37a60001  ori         $a2, $sp, 0x1 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215EACu, 0x215EB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215EB4u;
label_215eb4:
    // 0x215eb4: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x215eb4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215eb8: 0x1460001f  bnez        $v1, . + 4 + (0x1F << 2)
    ctx->pc = 0x215EB8u;
    {
        const bool branch_taken_0x215eb8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x215EBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215EB8u;
        // 0x215ebc: 0x24110001  addiu       $s1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215eb8) {
            ctx->pc = 0x215F38u;
            goto label_215f38;
        }
    }
    ctx->pc = 0x215EC0u;
    // 0x215ec0: 0x93a20001  lbu         $v0, 0x1($sp)
    ctx->pc = 0x215ec0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 1)));
    // 0x215ec4: 0x14500015  bne         $v0, $s0, . + 4 + (0x15 << 2)
    ctx->pc = 0x215EC4u;
    {
        const bool branch_taken_0x215ec4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x215EC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215EC4u;
        // 0x215ec8: 0x3c050014  lui         $a1, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215ec4) {
            ctx->pc = 0x215F1Cu;
            goto label_215f1c;
        }
    }
    ctx->pc = 0x215ECCu;
    // 0x215ecc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215eccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ed0: 0x24a5a960  addiu       $a1, $a1, -0x56A0
    ctx->pc = 0x215ed0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945120));
    // 0x215ed4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215ED4u;
    SET_GPR_U32(ctx, 31, 0x215EDCu);
    ctx->pc = 0x215ED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215ED4u;
    // 0x215ed8: 0x37a60004  ori         $a2, $sp, 0x4 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215ED4u, 0x215EDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215EDCu;
label_215edc:
    // 0x215edc: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x215edcu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ee0: 0x54600016  bnel        $v1, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x215EE0u;
    {
        const bool branch_taken_0x215ee0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215ee0) {
            ctx->pc = 0x215EE4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215EE0u;
            // 0x215ee4: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215F3Cu;
            goto label_215f3c;
        }
    }
    ctx->pc = 0x215EE8u;
    // 0x215ee8: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x215ee8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x215eec: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x215eecu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x215ef0: 0x24a5a988  addiu       $a1, $a1, -0x5678
    ctx->pc = 0x215ef0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294945160));
    // 0x215ef4: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215ef4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215ef8: 0x37a60002  ori         $a2, $sp, 0x2
    ctx->pc = 0x215ef8u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)2);
    // 0x215efc: 0x24080002  addiu       $t0, $zero, 0x2
    ctx->pc = 0x215efcu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x215f00: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215F00u;
    SET_GPR_U32(ctx, 31, 0x215F08u);
    ctx->pc = 0x215F04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215F00u;
    // 0x215f04: 0x24090004  addiu       $t1, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215F00u, 0x215F08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215F08u;
label_215f08:
    // 0x215f08: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x215f08u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215f0c: 0x5460000b  bnel        $v1, $zero, . + 4 + (0xB << 2)
    ctx->pc = 0x215F0Cu;
    {
        const bool branch_taken_0x215f0c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215f0c) {
            ctx->pc = 0x215F10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215F0Cu;
            // 0x215f10: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215F3Cu;
            goto label_215f3c;
        }
    }
    ctx->pc = 0x215F14u;
    // 0x215f14: 0x97a20002  lhu         $v0, 0x2($sp)
    ctx->pc = 0x215f14u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 2)));
    // 0x215f18: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x215f18u;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_215f1c:
    // 0x215f1c: 0x54600007  bnel        $v1, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x215F1Cu;
    {
        const bool branch_taken_0x215f1c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x215f1c) {
            ctx->pc = 0x215F20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x215F1Cu;
            // 0x215f20: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x215F3Cu;
            goto label_215f3c;
        }
    }
    ctx->pc = 0x215F24u;
    // 0x215f24: 0x16300005  bne         $s1, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x215F24u;
    {
        const bool branch_taken_0x215f24 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 16));
        ctx->pc = 0x215F28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F24u;
        // 0x215f28: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215f24) {
            ctx->pc = 0x215F3Cu;
            goto label_215f3c;
        }
    }
    ctx->pc = 0x215F2Cu;
    // 0x215f2c: 0xc085726  jal         func_215C98
    ctx->pc = 0x215F2Cu;
    SET_GPR_U32(ctx, 31, 0x215F34u);
    ctx->pc = 0x215C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x215C98u, 0x215F2Cu, 0x215F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215F34u;
label_215f34:
    // 0x215f34: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x215f34u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_215f38:
    // 0x215f38: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x215f38u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_215f3c:
    // 0x215f3c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x215f3cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215f40: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x215f40u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215f44: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215f44u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215f48: 0x3e00008  jr          $ra
    ctx->pc = 0x215F48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215F4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215F48u;
        // 0x215f4c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215F48u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215F50u;
}
