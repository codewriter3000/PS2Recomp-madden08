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

// Function: sub_0068A0E8
// Address: 0x68a0e8 - 0x68a158
void sub_0068A0E8_0x68a0e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0068A0E8_0x68a0e8");
#endif

    switch (ctx->pc) {
        case 0x68a108u: goto label_68a108;
        case 0x68a120u: goto label_68a120;
        default: break;
    }

    ctx->pc = 0x68a0e8u;

    // 0x68a0e8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x68a0e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x68a0ec: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x68a0ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x68a0f0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x68a0f0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x68a0f4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x68a0f4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a0f8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x68a0f8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x68a0fc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x68a0fcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a100: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x68a100u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x68a104: 0x2412ffff  addiu       $s2, $zero, -0x1
    ctx->pc = 0x68a104u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_68a108:
    // 0x68a108: 0x2a020008  slti        $v0, $s0, 0x8
    ctx->pc = 0x68a108u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)8) ? 1 : 0);
    // 0x68a10c: 0x1040000b  beqz        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x68A10Cu;
    {
        const bool branch_taken_0x68a10c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x68A110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A10Cu;
        // 0x68a110: 0x240102d  daddu       $v0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x68a10c) {
            ctx->pc = 0x68A13Cu;
            goto label_68a13c;
        }
    }
    ctx->pc = 0x68A114u;
    // 0x68a114: 0x102600  sll         $a0, $s0, 24
    ctx->pc = 0x68a114u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 16), 24));
    // 0x68a118: 0xc19f9ba  jal         func_67E6E8
    ctx->pc = 0x68A118u;
    SET_GPR_U32(ctx, 31, 0x68A120u);
    ctx->pc = 0x68A11Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x68A118u;
    // 0x68a11c: 0x42603  sra         $a0, $a0, 24 (Delay Slot)
    SET_GPR_S32(ctx, 4, SRA32(GPR_S32(ctx, 4), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67E6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67E6E8u, 0x68A118u, 0x68A120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x68A120u;
label_68a120:
    // 0x68a120: 0x5040fff9  beql        $v0, $zero, . + 4 + (-0x7 << 2)
    ctx->pc = 0x68A120u;
    {
        const bool branch_taken_0x68a120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x68a120) {
            ctx->pc = 0x68A124u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A120u;
            // 0x68a124: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68A108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68a108;
        }
    }
    ctx->pc = 0x68A128u;
    // 0x68a128: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x68a128u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x68a12c: 0x623fff6  bgezl       $s1, . + 4 + (-0xA << 2)
    ctx->pc = 0x68A12Cu;
    {
        const bool branch_taken_0x68a12c = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x68a12c) {
            ctx->pc = 0x68A130u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x68A12Cu;
            // 0x68a130: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x68A108u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_68a108;
        }
    }
    ctx->pc = 0x68A134u;
    // 0x68a134: 0x200902d  daddu       $s2, $s0, $zero
    ctx->pc = 0x68a134u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x68a138: 0x240102d  daddu       $v0, $s2, $zero
    ctx->pc = 0x68a138u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_68a13c:
    // 0x68a13c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x68a13cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x68a140: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x68a140u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x68a144: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x68a144u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x68a148: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x68a148u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x68a14c: 0x3e00008  jr          $ra
    ctx->pc = 0x68A14Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x68A150u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x68A14Cu;
        // 0x68a150: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x68A14Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x68A154u;
    // 0x68a154: 0x0  nop
    ctx->pc = 0x68a154u;
    // NOP
}
