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

// Function: FUN_00206db8
// Address: 0x206db8 - 0x206eb8
void FUN_00206db8_0x206db8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00206db8_0x206db8");
#endif

    switch (ctx->pc) {
        case 0x206ddcu: goto label_206ddc;
        case 0x206e00u: goto label_206e00;
        case 0x206e18u: goto label_206e18;
        case 0x206e3cu: goto label_206e3c;
        case 0x206e58u: goto label_206e58;
        default: break;
    }

    ctx->pc = 0x206db8u;

    // 0x206db8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x206db8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x206dbc: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x206dbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x206dc0: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x206dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x206dc4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x206dc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x206dc8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x206dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x206dcc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x206dccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x206dd0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x206dd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x206dd4: 0xc1946fe  jal         func_651BF8
    ctx->pc = 0x206DD4u;
    SET_GPR_U32(ctx, 31, 0x206DDCu);
    ctx->pc = 0x206DD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206DD4u;
    // 0x206dd8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x651BF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651BF8u, 0x206DD4u, 0x206DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206DDCu;
label_206ddc:
    // 0x206ddc: 0x21600  sll         $v0, $v0, 24
    ctx->pc = 0x206ddcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 24));
    // 0x206de0: 0x3c050013  lui         $a1, 0x13
    ctx->pc = 0x206de0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)19 << 16));
    // 0x206de4: 0x24a56e68  addiu       $a1, $a1, 0x6E68
    ctx->pc = 0x206de4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28264));
    // 0x206de8: 0x29603  sra         $s2, $v0, 24
    ctx->pc = 0x206de8u;
    SET_GPR_S32(ctx, 18, SRA32(GPR_S32(ctx, 2), 24));
    // 0x206dec: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x206decu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206df0: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x206df0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206df4: 0x2407004b  addiu       $a3, $zero, 0x4B
    ctx->pc = 0x206df4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 75));
    // 0x206df8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x206DF8u;
    SET_GPR_U32(ctx, 31, 0x206E00u);
    ctx->pc = 0x206DFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206DF8u;
    // 0x206dfc: 0x24080001  addiu       $t0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x206DF8u, 0x206E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E00u;
label_206e00:
    // 0x206e00: 0x1a40001b  blez        $s2, . + 4 + (0x1B << 2)
    ctx->pc = 0x206E00u;
    {
        const bool branch_taken_0x206e00 = (GPR_S32(ctx, 18) <= 0);
        ctx->pc = 0x206E04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E00u;
        // 0x206e04: 0x40282d  daddu       $a1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e00) {
            ctx->pc = 0x206E70u;
            goto label_206e70;
        }
    }
    ctx->pc = 0x206E08u;
    // 0x206e08: 0x3c140013  lui         $s4, 0x13
    ctx->pc = 0x206e08u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)19 << 16));
    // 0x206e0c: 0x3c110100  lui         $s1, 0x100
    ctx->pc = 0x206e0cu;
    SET_GPR_S32(ctx, 17, (int32_t)((uint32_t)256 << 16));
    // 0x206e10: 0x3c130100  lui         $s3, 0x100
    ctx->pc = 0x206e10u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)256 << 16));
    // 0x206e14: 0x0  nop
    ctx->pc = 0x206e14u;
    // NOP
label_206e18:
    // 0x206e18: 0x8f82d8e0  lw          $v0, -0x2720($gp)
    ctx->pc = 0x206e18u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294957280)));
    // 0x206e1c: 0x1018c0  sll         $v1, $s0, 3
    ctx->pc = 0x206e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 16), 3));
    // 0x206e20: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x206e20u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x206e24: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x206e24u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x206e28: 0x2c840014  sltiu       $a0, $a0, 0x14
    ctx->pc = 0x206e28u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)20) ? 1 : 0);
    // 0x206e2c: 0x1080000c  beqz        $a0, . + 4 + (0xC << 2)
    ctx->pc = 0x206E2Cu;
    {
        const bool branch_taken_0x206e2c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x206E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E2Cu;
        // 0x206e30: 0x220102d  daddu       $v0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e2c) {
            ctx->pc = 0x206E60u;
            goto label_206e60;
        }
    }
    ctx->pc = 0x206E34u;
    // 0x206e34: 0xc194700  jal         func_651C00
    ctx->pc = 0x206E34u;
    SET_GPR_U32(ctx, 31, 0x206E3Cu);
    ctx->pc = 0x206E38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E34u;
    // 0x206e38: 0x3204ffff  andi        $a0, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x651C00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x651C00u, 0x206E34u, 0x206E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E3Cu;
label_206e3c:
    // 0x206e3c: 0x26856eb0  addiu       $a1, $s4, 0x6EB0
    ctx->pc = 0x206e3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 20), 28336));
    // 0x206e40: 0x40402d  daddu       $t0, $v0, $zero
    ctx->pc = 0x206e40u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206e44: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x206e44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206e48: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x206e48u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206e4c: 0x24070050  addiu       $a3, $zero, 0x50
    ctx->pc = 0x206e4cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x206e50: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x206E50u;
    SET_GPR_U32(ctx, 31, 0x206E58u);
    ctx->pc = 0x206E54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x206E50u;
    // 0x206e54: 0x24090001  addiu       $t1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x206E50u, 0x206E58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x206E58u;
label_206e58:
    // 0x206e58: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x206e58u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206e5c: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x206e5cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_206e60:
    // 0x206e60: 0x28603  sra         $s0, $v0, 24
    ctx->pc = 0x206e60u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 2), 24));
    // 0x206e64: 0x212102a  slt         $v0, $s0, $s2
    ctx->pc = 0x206e64u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)GPR_S64(ctx, 18)) ? 1 : 0);
    // 0x206e68: 0x1440ffeb  bnez        $v0, . + 4 + (-0x15 << 2)
    ctx->pc = 0x206E68u;
    {
        const bool branch_taken_0x206e68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x206E6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E68u;
        // 0x206e6c: 0x2338821  addu        $s1, $s1, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e68) {
            ctx->pc = 0x206E18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_206e18;
        }
    }
    ctx->pc = 0x206E70u;
label_206e70:
    // 0x206e70: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x206E70u;
    {
        const bool branch_taken_0x206e70 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x206E74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E70u;
        // 0x206e74: 0x24020017  addiu       $v0, $zero, 0x17 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 23));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e70) {
            ctx->pc = 0x206E90u;
            goto label_206e90;
        }
    }
    ctx->pc = 0x206E78u;
    // 0x206e78: 0x10a20005  beq         $a1, $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x206E78u;
    {
        const bool branch_taken_0x206e78 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x206E7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E78u;
        // 0x206e7c: 0x24020015  addiu       $v0, $zero, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e78) {
            ctx->pc = 0x206E90u;
            goto label_206e90;
        }
    }
    ctx->pc = 0x206E80u;
    // 0x206e80: 0x10a20003  beq         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x206E80u;
    {
        const bool branch_taken_0x206e80 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 2));
        ctx->pc = 0x206E84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E80u;
        // 0x206e84: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e80) {
            ctx->pc = 0x206E90u;
            goto label_206e90;
        }
    }
    ctx->pc = 0x206E88u;
    // 0x206e88: 0x14a20003  bne         $a1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x206E88u;
    {
        const bool branch_taken_0x206e88 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 2));
        ctx->pc = 0x206E8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206E88u;
        // 0x206e8c: 0x7bb00060  lq          $s0, 0x60($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x206e88) {
            ctx->pc = 0x206E98u;
            goto label_206e98;
        }
    }
    ctx->pc = 0x206E90u;
label_206e90:
    // 0x206e90: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x206e90u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206e94: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x206e94u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
label_206e98:
    // 0x206e98: 0xa0102d  daddu       $v0, $a1, $zero
    ctx->pc = 0x206e98u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x206e9c: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x206e9cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x206ea0: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x206ea0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x206ea4: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x206ea4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x206ea8: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x206ea8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x206eac: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x206eacu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x206eb0: 0x3e00008  jr          $ra
    ctx->pc = 0x206EB0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x206EB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x206EB0u;
        // 0x206eb4: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x206EB0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x206EB8u;
}
