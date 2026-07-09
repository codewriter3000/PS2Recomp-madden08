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

// Function: FUN_00215d98
// Address: 0x215d98 - 0x215e60
void FUN_00215d98_0x215d98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00215d98_0x215d98");
#endif

    switch (ctx->pc) {
        case 0x215de8u: goto label_215de8;
        case 0x215e1cu: goto label_215e1c;
        default: break;
    }

    ctx->pc = 0x215d98u;

    // 0x215d98: 0x27bdff70  addiu       $sp, $sp, -0x90
    ctx->pc = 0x215d98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967152));
    // 0x215d9c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x215d9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x215da0: 0x7fb10070  sq          $s1, 0x70($sp)
    ctx->pc = 0x215da0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 17));
    // 0x215da4: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x215da4u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215da8: 0x7fb00080  sq          $s0, 0x80($sp)
    ctx->pc = 0x215da8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 16));
    // 0x215dac: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x215dacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215db0: 0x7fb20060  sq          $s2, 0x60($sp)
    ctx->pc = 0x215db0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 18));
    // 0x215db4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x215db4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215db8: 0x7fb30050  sq          $s3, 0x50($sp)
    ctx->pc = 0x215db8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 19));
    // 0x215dbc: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x215dbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215dc0: 0x7fb40040  sq          $s4, 0x40($sp)
    ctx->pc = 0x215dc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 20));
    // 0x215dc4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x215dc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215dc8: 0x7fb50030  sq          $s5, 0x30($sp)
    ctx->pc = 0x215dc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 21));
    // 0x215dcc: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x215dccu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x215dd0: 0x7fb60020  sq          $s6, 0x20($sp)
    ctx->pc = 0x215dd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 22));
    // 0x215dd4: 0x3c150014  lui         $s5, 0x14
    ctx->pc = 0x215dd4u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)20 << 16));
    // 0x215dd8: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x215dd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x215ddc: 0x24564608  addiu       $s6, $v0, 0x4608
    ctx->pc = 0x215ddcu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 2), 17928));
    // 0x215de0: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x215DE0u;
    {
        const bool branch_taken_0x215de0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x215DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215DE0u;
        // 0x215de4: 0xa2200000  sb          $zero, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215de0) {
            ctx->pc = 0x215DF0u;
            goto label_215df0;
        }
    }
    ctx->pc = 0x215DE8u;
label_215de8:
    // 0x215de8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x215de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x215dec: 0x3050ffff  andi        $s0, $v0, 0xFFFF
    ctx->pc = 0x215decu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)65535);
label_215df0:
    // 0x215df0: 0x2e020006  sltiu       $v0, $s0, 0x6
    ctx->pc = 0x215df0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)6) ? 1 : 0);
    // 0x215df4: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x215DF4u;
    {
        const bool branch_taken_0x215df4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x215DF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215DF4u;
        // 0x215df8: 0x101080  sll         $v0, $s0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215df4) {
            ctx->pc = 0x215E34u;
            goto label_215e34;
        }
    }
    ctx->pc = 0x215DFCu;
    // 0x215dfc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x215dfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215e00: 0x561021  addu        $v0, $v0, $s6
    ctx->pc = 0x215e00u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 22)));
    // 0x215e04: 0x26a5a8c8  addiu       $a1, $s5, -0x5738
    ctx->pc = 0x215e04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 21), 4294944968));
    // 0x215e08: 0x8c470000  lw          $a3, 0x0($v0)
    ctx->pc = 0x215e08u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x215e0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x215e0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215e10: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x215e10u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215e14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x215E14u;
    SET_GPR_U32(ctx, 31, 0x215E1Cu);
    ctx->pc = 0x215E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x215E14u;
    // 0x215e18: 0x240482d  daddu       $t1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x215E14u, 0x215E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x215E1Cu;
label_215e1c:
    // 0x215e1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x215e1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215e20: 0x14600004  bnez        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x215E20u;
    {
        const bool branch_taken_0x215e20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x215E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215E20u;
        // 0x215e24: 0x97a20000  lhu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215e20) {
            ctx->pc = 0x215E34u;
            goto label_215e34;
        }
    }
    ctx->pc = 0x215E28u;
    // 0x215e28: 0x2102b  sltu        $v0, $zero, $v0
    ctx->pc = 0x215e28u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 0) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x215e2c: 0x1454ffee  bne         $v0, $s4, . + 4 + (-0x12 << 2)
    ctx->pc = 0x215E2Cu;
    {
        const bool branch_taken_0x215e2c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 20));
        ctx->pc = 0x215E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215E2Cu;
        // 0x215e30: 0xa2220000  sb          $v0, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x215e2c) {
            ctx->pc = 0x215DE8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_215de8;
        }
    }
    ctx->pc = 0x215E34u;
label_215e34:
    // 0x215e34: 0x7bb00080  lq          $s0, 0x80($sp)
    ctx->pc = 0x215e34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x215e38: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x215e38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x215e3c: 0x7bb10070  lq          $s1, 0x70($sp)
    ctx->pc = 0x215e3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x215e40: 0x7bb20060  lq          $s2, 0x60($sp)
    ctx->pc = 0x215e40u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x215e44: 0x7bb30050  lq          $s3, 0x50($sp)
    ctx->pc = 0x215e44u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x215e48: 0x7bb40040  lq          $s4, 0x40($sp)
    ctx->pc = 0x215e48u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x215e4c: 0x7bb50030  lq          $s5, 0x30($sp)
    ctx->pc = 0x215e4cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x215e50: 0x7bb60020  lq          $s6, 0x20($sp)
    ctx->pc = 0x215e50u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x215e54: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x215e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x215e58: 0x3e00008  jr          $ra
    ctx->pc = 0x215E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x215E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x215E58u;
        // 0x215e5c: 0x27bd0090  addiu       $sp, $sp, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 144));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x215E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x215E60u;
}
