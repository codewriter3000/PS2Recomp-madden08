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

// Function: sub_007C7E20
// Address: 0x7c7e20 - 0x7c8008
void sub_007C7E20_0x7c7e20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C7E20_0x7c7e20");
#endif

    switch (ctx->pc) {
        case 0x7c7e6cu: goto label_7c7e6c;
        case 0x7c7eb0u: goto label_7c7eb0;
        case 0x7c7f18u: goto label_7c7f18;
        case 0x7c7f38u: goto label_7c7f38;
        case 0x7c7f50u: goto label_7c7f50;
        case 0x7c7f68u: goto label_7c7f68;
        case 0x7c7f90u: goto label_7c7f90;
        case 0x7c7fb8u: goto label_7c7fb8;
        default: break;
    }

    ctx->pc = 0x7c7e20u;

    // 0x7c7e20: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x7c7e20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x7c7e24: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x7c7e24u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7e28: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x7c7e28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x7c7e2c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x7c7e2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c7e30: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x7c7e30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x7c7e34: 0xe0a82d  daddu       $s5, $a3, $zero
    ctx->pc = 0x7c7e34u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7e38: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x7c7e38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x7c7e3c: 0x80b02d  daddu       $s6, $a0, $zero
    ctx->pc = 0x7c7e3cu;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7e40: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x7c7e40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x7c7e44: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x7c7e44u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x7c7e48: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x7c7e48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x7c7e4c: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x7c7e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x7c7e50: 0x7fb70020  sq          $s7, 0x20($sp)
    ctx->pc = 0x7c7e50u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 23));
    // 0x7c7e54: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7c7e54u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7c7e58: 0x16a20006  bne         $s5, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x7C7E58u;
    {
        const bool branch_taken_0x7c7e58 = (GPR_U64(ctx, 21) != GPR_U64(ctx, 2));
        ctx->pc = 0x7C7E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7E58u;
        // 0x7c7e5c: 0xafa60000  sw          $a2, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 6));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7e58) {
            ctx->pc = 0x7C7E74u;
            goto label_7c7e74;
        }
    }
    ctx->pc = 0x7C7E60u;
    // 0x7c7e60: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x7c7e60u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7e64: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x7C7E64u;
    SET_GPR_U32(ctx, 31, 0x7C7E6Cu);
    ctx->pc = 0x7C7E68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7E64u;
    // 0x7c7e68: 0x100302d  daddu       $a2, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x7C7E64u, 0x7C7E6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7E6Cu;
label_7c7e6c:
    // 0x7c7e6c: 0x1000005a  b           . + 4 + (0x5A << 2)
    ctx->pc = 0x7C7E6Cu;
    {
        const bool branch_taken_0x7c7e6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7E70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7E6Cu;
        // 0x7c7e70: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7e6c) {
            ctx->pc = 0x7C7FD8u;
            goto label_7c7fd8;
        }
    }
    ctx->pc = 0x7C7E74u;
label_7c7e74:
    // 0x7c7e74: 0x2c0a02d  daddu       $s4, $s6, $zero
    ctx->pc = 0x7c7e74u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7e78: 0x32830003  andi        $v1, $s4, 0x3
    ctx->pc = 0x7c7e78u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)3);
    // 0x7c7e7c: 0x10600002  beqz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x7C7E7Cu;
    {
        const bool branch_taken_0x7c7e7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7E7Cu;
        // 0x7c7e80: 0x2831023  subu        $v0, $s4, $v1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 20), GPR_U32(ctx, 3)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7e7c) {
            ctx->pc = 0x7C7E88u;
            goto label_7c7e88;
        }
    }
    ctx->pc = 0x7C7E84u;
    // 0x7c7e84: 0x24540004  addiu       $s4, $v0, 0x4
    ctx->pc = 0x7c7e84u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
label_7c7e88:
    // 0x7c7e88: 0x32a30003  andi        $v1, $s5, 0x3
    ctx->pc = 0x7c7e88u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 21) & (uint64_t)(uint16_t)3);
    // 0x7c7e8c: 0x280882d  daddu       $s1, $s4, $zero
    ctx->pc = 0x7c7e8cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7e90: 0x2c660001  sltiu       $a2, $v1, 0x1
    ctx->pc = 0x7c7e90u;
    SET_GPR_U64(ctx, 6, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x7c7e94: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x7c7e94u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7e98: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x7c7e98u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x7c7e9c: 0x24090002  addiu       $t1, $zero, 0x2
    ctx->pc = 0x7c7e9cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x7c7ea0: 0x24070003  addiu       $a3, $zero, 0x3
    ctx->pc = 0x7c7ea0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c7ea4: 0x152840  sll         $a1, $s5, 1
    ctx->pc = 0x7c7ea4u;
    SET_GPR_S32(ctx, 5, (int32_t)SLL32(GPR_U32(ctx, 21), 1));
    // 0x7c7ea8: 0x152080  sll         $a0, $s5, 2
    ctx->pc = 0x7c7ea8u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 21), 2));
    // 0x7c7eac: 0x0  nop
    ctx->pc = 0x7c7eacu;
    // NOP
label_7c7eb0:
    // 0x7c7eb0: 0x506a000e  beql        $v1, $t2, . + 4 + (0xE << 2)
    ctx->pc = 0x7C7EB0u;
    {
        const bool branch_taken_0x7c7eb0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 10));
        if (branch_taken_0x7c7eb0) {
            ctx->pc = 0x7C7EB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7EB0u;
            // 0x7c7eb4: 0x2248821  addu        $s1, $s1, $a0 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7EECu;
            goto label_7c7eec;
        }
    }
    ctx->pc = 0x7C7EB8u;
    // 0x7c7eb8: 0x54c00007  bnel        $a2, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C7EB8u;
    {
        const bool branch_taken_0x7c7eb8 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c7eb8) {
            ctx->pc = 0x7C7EBCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7EB8u;
            // 0x7c7ebc: 0x2358821  addu        $s1, $s1, $s5 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 21)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7ED8u;
            goto label_7c7ed8;
        }
    }
    ctx->pc = 0x7C7EC0u;
    // 0x7c7ec0: 0x50690007  beql        $v1, $t1, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C7EC0u;
    {
        const bool branch_taken_0x7c7ec0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 9));
        if (branch_taken_0x7c7ec0) {
            ctx->pc = 0x7C7EC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7EC0u;
            // 0x7c7ec4: 0x2258821  addu        $s1, $s1, $a1 (Delay Slot)
            SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 5)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7EE0u;
            goto label_7c7ee0;
        }
    }
    ctx->pc = 0x7C7EC8u;
    // 0x7c7ec8: 0x10670007  beq         $v1, $a3, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C7EC8u;
    {
        const bool branch_taken_0x7c7ec8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 7));
        ctx->pc = 0x7C7ECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7EC8u;
        // 0x7c7ecc: 0x2e620004  sltiu       $v0, $s3, 0x4 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7ec8) {
            ctx->pc = 0x7C7EE8u;
            goto label_7c7ee8;
        }
    }
    ctx->pc = 0x7C7ED0u;
    // 0x7c7ed0: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x7C7ED0u;
    {
        const bool branch_taken_0x7c7ed0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c7ed0) {
            ctx->pc = 0x7C7EF4u;
            goto label_7c7ef4;
        }
    }
    ctx->pc = 0x7C7ED8u;
label_7c7ed8:
    // 0x7c7ed8: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x7C7ED8u;
    {
        const bool branch_taken_0x7c7ed8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7EDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7ED8u;
        // 0x7c7edc: 0x2759821  addu        $s3, $s3, $s5 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 21)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7ed8) {
            ctx->pc = 0x7C7EF0u;
            goto label_7c7ef0;
        }
    }
    ctx->pc = 0x7C7EE0u;
label_7c7ee0:
    // 0x7c7ee0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x7C7EE0u;
    {
        const bool branch_taken_0x7c7ee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7EE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7EE0u;
        // 0x7c7ee4: 0x2659821  addu        $s3, $s3, $a1 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 5)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7ee0) {
            ctx->pc = 0x7C7EF0u;
            goto label_7c7ef0;
        }
    }
    ctx->pc = 0x7C7EE8u;
label_7c7ee8:
    // 0x7c7ee8: 0x2248821  addu        $s1, $s1, $a0
    ctx->pc = 0x7c7ee8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 4)));
label_7c7eec:
    // 0x7c7eec: 0x2649821  addu        $s3, $s3, $a0
    ctx->pc = 0x7c7eecu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 4)));
label_7c7ef0:
    // 0x7c7ef0: 0x2e620004  sltiu       $v0, $s3, 0x4
    ctx->pc = 0x7c7ef0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
label_7c7ef4:
    // 0x7c7ef4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7C7EF4u;
    {
        const bool branch_taken_0x7c7ef4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c7ef4) {
            ctx->pc = 0x7C7EB0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c7eb0;
        }
    }
    ctx->pc = 0x7C7EFCu;
    // 0x7c7efc: 0x2369823  subu        $s3, $s1, $s6
    ctx->pc = 0x7c7efcu;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 22)));
    // 0x7c7f00: 0x113102b  sltu        $v0, $t0, $s3
    ctx->pc = 0x7c7f00u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 8) < (uint64_t)GPR_U64(ctx, 19)) ? 1 : 0);
    // 0x7c7f04: 0x102980b  movn        $s3, $t0, $v0
    ctx->pc = 0x7c7f04u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 19, GPR_VEC(ctx, 8));
    // 0x7c7f08: 0x12600014  beqz        $s3, . + 4 + (0x14 << 2)
    ctx->pc = 0x7C7F08u;
    {
        const bool branch_taken_0x7c7f08 = (GPR_U64(ctx, 19) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7F0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7F08u;
        // 0x7c7f0c: 0x1139023  subu        $s2, $t0, $s3 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 19)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7f08) {
            ctx->pc = 0x7C7F5Cu;
            goto label_7c7f5c;
        }
    }
    ctx->pc = 0x7C7F10u;
    // 0x7c7f10: 0x2eb70005  sltiu       $s7, $s5, 0x5
    ctx->pc = 0x7c7f10u;
    SET_GPR_U64(ctx, 23, ((uint64_t)GPR_U64(ctx, 21) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x7c7f14: 0x0  nop
    ctx->pc = 0x7c7f14u;
    // NOP
label_7c7f18:
    // 0x7c7f18: 0x2a0802d  daddu       $s0, $s5, $zero
    ctx->pc = 0x7c7f18u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7f1c: 0x270102b  sltu        $v0, $s3, $s0
    ctx->pc = 0x7c7f1cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 19) < (uint64_t)GPR_U64(ctx, 16)) ? 1 : 0);
    // 0x7c7f20: 0x12e00007  beqz        $s7, . + 4 + (0x7 << 2)
    ctx->pc = 0x7C7F20u;
    {
        const bool branch_taken_0x7c7f20 = (GPR_U64(ctx, 23) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7F24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7F20u;
        // 0x7c7f24: 0x262800b  movn        $s0, $s3, $v0 (Delay Slot)
        if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 16, GPR_VEC(ctx, 19));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7f20) {
            ctx->pc = 0x7C7F40u;
            goto label_7c7f40;
        }
    }
    ctx->pc = 0x7C7F28u;
    // 0x7c7f28: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7c7f28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7f2c: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x7c7f2cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7f30: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7C7F30u;
    SET_GPR_U32(ctx, 31, 0x7C7F38u);
    ctx->pc = 0x7C7F34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7F30u;
    // 0x7c7f34: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7C7F30u, 0x7C7F38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7F38u;
label_7c7f38:
    // 0x7c7f38: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x7C7F38u;
    {
        const bool branch_taken_0x7c7f38 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7F38u;
        // 0x7c7f3c: 0x2709823  subu        $s3, $s3, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7f38) {
            ctx->pc = 0x7C7F54u;
            goto label_7c7f54;
        }
    }
    ctx->pc = 0x7C7F40u;
label_7c7f40:
    // 0x7c7f40: 0x8fa50000  lw          $a1, 0x0($sp)
    ctx->pc = 0x7c7f40u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c7f44: 0x2c0202d  daddu       $a0, $s6, $zero
    ctx->pc = 0x7c7f44u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7f48: 0xc1eb55c  jal         func_7AD570
    ctx->pc = 0x7C7F48u;
    SET_GPR_U32(ctx, 31, 0x7C7F50u);
    ctx->pc = 0x7C7F4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C7F48u;
    // 0x7c7f4c: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD570u, 0x7C7F48u, 0x7C7F50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C7F50u;
label_7c7f50:
    // 0x7c7f50: 0x2709823  subu        $s3, $s3, $s0
    ctx->pc = 0x7c7f50u;
    SET_GPR_S32(ctx, 19, (int32_t)SUB32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
label_7c7f54:
    // 0x7c7f54: 0x1660fff0  bnez        $s3, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7C7F54u;
    {
        const bool branch_taken_0x7c7f54 = (GPR_U64(ctx, 19) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C7F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7F54u;
        // 0x7c7f58: 0x2d0b021  addu        $s6, $s6, $s0 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 22), GPR_U32(ctx, 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7f54) {
            ctx->pc = 0x7C7F18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c7f18;
        }
    }
    ctx->pc = 0x7C7F5Cu;
label_7c7f5c:
    // 0x7c7f5c: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x7c7f5cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7c7f60: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x7C7F60u;
    {
        const bool branch_taken_0x7c7f60 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C7F64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7F60u;
        // 0x7c7f64: 0x2e420002  sltiu       $v0, $s2, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7f60) {
            ctx->pc = 0x7C7F88u;
            goto label_7c7f88;
        }
    }
    ctx->pc = 0x7C7F68u;
label_7c7f68:
    // 0x7c7f68: 0x8e830000  lw          $v1, 0x0($s4)
    ctx->pc = 0x7c7f68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7c7f6c: 0x2652fffc  addiu       $s2, $s2, -0x4
    ctx->pc = 0x7c7f6cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967292));
    // 0x7c7f70: 0x26940004  addiu       $s4, $s4, 0x4
    ctx->pc = 0x7c7f70u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 4));
    // 0x7c7f74: 0x2e420004  sltiu       $v0, $s2, 0x4
    ctx->pc = 0x7c7f74u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x7c7f78: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x7c7f78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x7c7f7c: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C7F7Cu;
    {
        const bool branch_taken_0x7c7f7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7F80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7F7Cu;
        // 0x7c7f80: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7f7c) {
            ctx->pc = 0x7C7F68u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c7f68;
        }
    }
    ctx->pc = 0x7C7F84u;
    // 0x7c7f84: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x7c7f84u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
label_7c7f88:
    // 0x7c7f88: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7C7F88u;
    {
        const bool branch_taken_0x7c7f88 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x7c7f88) {
            ctx->pc = 0x7C7FACu;
            goto label_7c7fac;
        }
    }
    ctx->pc = 0x7C7F90u;
label_7c7f90:
    // 0x7c7f90: 0x96830000  lhu         $v1, 0x0($s4)
    ctx->pc = 0x7c7f90u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7c7f94: 0x2652fffe  addiu       $s2, $s2, -0x2
    ctx->pc = 0x7c7f94u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967294));
    // 0x7c7f98: 0x26940002  addiu       $s4, $s4, 0x2
    ctx->pc = 0x7c7f98u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 2));
    // 0x7c7f9c: 0x2e420002  sltiu       $v0, $s2, 0x2
    ctx->pc = 0x7c7f9cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 18) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x7c7fa0: 0xa6230000  sh          $v1, 0x0($s1)
    ctx->pc = 0x7c7fa0u;
    WRITE16(ADD32(GPR_U32(ctx, 17), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7c7fa4: 0x1040fffa  beqz        $v0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C7FA4u;
    {
        const bool branch_taken_0x7c7fa4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C7FA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7FA4u;
        // 0x7c7fa8: 0x26310002  addiu       $s1, $s1, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7fa4) {
            ctx->pc = 0x7C7F90u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c7f90;
        }
    }
    ctx->pc = 0x7C7FACu;
label_7c7fac:
    // 0x7c7fac: 0x5240000a  beql        $s2, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x7C7FACu;
    {
        const bool branch_taken_0x7c7fac = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x7c7fac) {
            ctx->pc = 0x7C7FB0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x7C7FACu;
            // 0x7c7fb0: 0x7bb00090  lq          $s0, 0x90($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x7C7FD8u;
            goto label_7c7fd8;
        }
    }
    ctx->pc = 0x7C7FB4u;
    // 0x7c7fb4: 0x0  nop
    ctx->pc = 0x7c7fb4u;
    // NOP
label_7c7fb8:
    // 0x7c7fb8: 0x92820000  lbu         $v0, 0x0($s4)
    ctx->pc = 0x7c7fb8u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x7c7fbc: 0x2652ffff  addiu       $s2, $s2, -0x1
    ctx->pc = 0x7c7fbcu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
    // 0x7c7fc0: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x7c7fc0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x7c7fc4: 0xa2220000  sb          $v0, 0x0($s1)
    ctx->pc = 0x7c7fc4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x7c7fc8: 0x0  nop
    ctx->pc = 0x7c7fc8u;
    // NOP
    // 0x7c7fcc: 0x1640fffa  bnez        $s2, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7C7FCCu;
    {
        const bool branch_taken_0x7c7fcc = (GPR_U64(ctx, 18) != GPR_U64(ctx, 0));
        ctx->pc = 0x7C7FD0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7FCCu;
        // 0x7c7fd0: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c7fcc) {
            ctx->pc = 0x7C7FB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c7fb8;
        }
    }
    ctx->pc = 0x7C7FD4u;
    // 0x7c7fd4: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x7c7fd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
label_7c7fd8:
    // 0x7c7fd8: 0x102d  daddu       $v0, $zero, $zero
    ctx->pc = 0x7c7fd8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c7fdc: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x7c7fdcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x7c7fe0: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x7c7fe0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7c7fe4: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x7c7fe4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c7fe8: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x7c7fe8u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c7fec: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x7c7fecu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c7ff0: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x7c7ff0u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c7ff4: 0x7bb70020  lq          $s7, 0x20($sp)
    ctx->pc = 0x7c7ff4u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c7ff8: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7c7ff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c7ffc: 0x3e00008  jr          $ra
    ctx->pc = 0x7C7FFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C7FFCu;
        // 0x7c8000: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C7FFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8004u;
    // 0x7c8004: 0x0  nop
    ctx->pc = 0x7c8004u;
    // NOP
}
