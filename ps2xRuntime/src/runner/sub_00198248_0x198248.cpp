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

// Function: sub_00198248
// Address: 0x198248 - 0x1982f8
void sub_00198248_0x198248(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00198248_0x198248");
#endif

    switch (ctx->pc) {
        case 0x198288u: goto label_198288;
        case 0x19829cu: goto label_19829c;
        default: break;
    }

    ctx->pc = 0x198248u;

    // 0x198248: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x198248u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x19824c: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x19824cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x198250: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x198250u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x198254: 0x3c020014  lui         $v0, 0x14
    ctx->pc = 0x198254u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)20 << 16));
    // 0x198258: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x198258u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x19825c: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x19825cu;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x198260: 0x26102df0  addiu       $s0, $s0, 0x2DF0
    ctx->pc = 0x198260u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 11760));
    // 0x198264: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x198264u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x198268: 0x60882d  daddu       $s1, $v1, $zero
    ctx->pc = 0x198268u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19826c: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x19826cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x198270: 0x2452a330  addiu       $s2, $v0, -0x5CD0
    ctx->pc = 0x198270u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 2), 4294943536));
    // 0x198274: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x198274u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x198278: 0x24130001  addiu       $s3, $zero, 0x1
    ctx->pc = 0x198278u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19827c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x19827cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x198280: 0x24140090  addiu       $s4, $zero, 0x90
    ctx->pc = 0x198280u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    // 0x198284: 0x0  nop
    ctx->pc = 0x198284u;
    // NOP
label_198288:
    // 0x198288: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x198288u;
    {
        const bool branch_taken_0x198288 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x198288) {
            ctx->pc = 0x1982A0u;
            goto label_1982a0;
        }
    }
    ctx->pc = 0x198290u;
    // 0x198290: 0x8e450000  lw          $a1, 0x0($s2)
    ctx->pc = 0x198290u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x198294: 0xc19bb5e  jal         func_66ED78
    ctx->pc = 0x198294u;
    SET_GPR_U32(ctx, 31, 0x19829Cu);
    ctx->pc = 0x198298u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x198294u;
    // 0x198298: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x66ED78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x66ED78u, 0x198294u, 0x19829Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19829Cu;
label_19829c:
    // 0x19829c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x19829cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_1982a0:
    // 0x1982a0: 0x14740004  bne         $v1, $s4, . + 4 + (0x4 << 2)
    ctx->pc = 0x1982A0u;
    {
        const bool branch_taken_0x1982a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 20));
        if (branch_taken_0x1982a0) {
            ctx->pc = 0x1982B4u;
            goto label_1982b4;
        }
    }
    ctx->pc = 0x1982A8u;
    // 0x1982a8: 0xa2000000  sb          $zero, 0x0($s0)
    ctx->pc = 0x1982a8u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x1982ac: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x1982ACu;
    {
        const bool branch_taken_0x1982ac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x1982B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1982ACu;
        // 0x1982b0: 0x182d  daddu       $v1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1982ac) {
            ctx->pc = 0x1982BCu;
            goto label_1982bc;
        }
    }
    ctx->pc = 0x1982B4u;
label_1982b4:
    // 0x1982b4: 0x50600001  beql        $v1, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x1982B4u;
    {
        const bool branch_taken_0x1982b4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x1982b4) {
            ctx->pc = 0x1982B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1982B4u;
            // 0x1982b8: 0xa2130000  sb          $s3, 0x0($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 0), (uint8_t)GPR_U32(ctx, 19));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1982BCu;
            goto label_1982bc;
        }
    }
    ctx->pc = 0x1982BCu;
label_1982bc:
    // 0x1982bc: 0x26310001  addiu       $s1, $s1, 0x1
    ctx->pc = 0x1982bcu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    // 0x1982c0: 0x26100001  addiu       $s0, $s0, 0x1
    ctx->pc = 0x1982c0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x1982c4: 0x2e220003  sltiu       $v0, $s1, 0x3
    ctx->pc = 0x1982c4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x1982c8: 0x1440ffef  bnez        $v0, . + 4 + (-0x11 << 2)
    ctx->pc = 0x1982C8u;
    {
        const bool branch_taken_0x1982c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x1982CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1982C8u;
        // 0x1982cc: 0x26520004  addiu       $s2, $s2, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1982c8) {
            ctx->pc = 0x198288u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_198288;
        }
    }
    ctx->pc = 0x1982D0u;
    // 0x1982d0: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x1982d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x1982d4: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1982d4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1982d8: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x1982d8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x1982dc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x1982dcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1982e0: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x1982e0u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1982e4: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x1982e4u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1982e8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1982e8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1982ec: 0x3e00008  jr          $ra
    ctx->pc = 0x1982ECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1982F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1982ECu;
        // 0x1982f0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1982ECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1982F4u;
    // 0x1982f4: 0x0  nop
    ctx->pc = 0x1982f4u;
    // NOP
}
