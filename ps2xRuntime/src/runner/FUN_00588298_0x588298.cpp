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

// Function: FUN_00588298
// Address: 0x588298 - 0x588330
void FUN_00588298_0x588298(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00588298_0x588298");
#endif

    switch (ctx->pc) {
        case 0x5882ecu: goto label_5882ec;
        case 0x5882f8u: goto label_5882f8;
        case 0x58830cu: goto label_58830c;
        default: break;
    }

    ctx->pc = 0x588298u;

    // 0x588298: 0x8f8294dc  lw          $v0, -0x6B24($gp)
    ctx->pc = 0x588298u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939868)));
    // 0x58829c: 0x24030050  addiu       $v1, $zero, 0x50
    ctx->pc = 0x58829cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 80));
    // 0x5882a0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5882a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5882a4: 0x3c050086  lui         $a1, 0x86
    ctx->pc = 0x5882a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)134 << 16));
    // 0x5882a8: 0x431018  mult        $v0, $v0, $v1
    ctx->pc = 0x5882a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5882ac: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5882acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5882b0: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x5882b0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5882b4: 0x24a52c00  addiu       $a1, $a1, 0x2C00
    ctx->pc = 0x5882b4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11264));
    // 0x5882b8: 0x3c040092  lui         $a0, 0x92
    ctx->pc = 0x5882b8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)146 << 16));
    // 0x5882bc: 0x3c06008c  lui         $a2, 0x8C
    ctx->pc = 0x5882bcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)140 << 16));
    // 0x5882c0: 0x8f8994d8  lw          $t1, -0x6B28($gp)
    ctx->pc = 0x5882c0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939864)));
    // 0x5882c4: 0x2484d984  addiu       $a0, $a0, -0x267C
    ctx->pc = 0x5882c4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957444));
    // 0x5882c8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5882c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5882cc: 0x452821  addu        $a1, $v0, $a1
    ctx->pc = 0x5882ccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x5882d0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5882d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5882d4: 0x24c686b8  addiu       $a2, $a2, -0x7948
    ctx->pc = 0x5882d4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936248));
    // 0x5882d8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5882d8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5882dc: 0x24070005  addiu       $a3, $zero, 0x5
    ctx->pc = 0x5882dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x5882e0: 0x240402d  daddu       $t0, $s2, $zero
    ctx->pc = 0x5882e0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5882e4: 0xc204754  jal         func_811D50
    ctx->pc = 0x5882E4u;
    SET_GPR_U32(ctx, 31, 0x5882ECu);
    ctx->pc = 0x5882E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5882E4u;
    // 0x5882e8: 0x882d  daddu       $s1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811D50u, 0x5882E4u, 0x5882ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5882ECu;
label_5882ec:
    // 0x5882ec: 0x3c020086  lui         $v0, 0x86
    ctx->pc = 0x5882ecu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)134 << 16));
    // 0x5882f0: 0x24502ee0  addiu       $s0, $v0, 0x2EE0
    ctx->pc = 0x5882f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 12000));
    // 0x5882f4: 0x0  nop
    ctx->pc = 0x5882f4u;
    // NOP
label_5882f8:
    // 0x5882f8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x5882f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5882fc: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x5882fcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x588300: 0x24060009  addiu       $a2, $zero, 0x9
    ctx->pc = 0x588300u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x588304: 0xc204db2  jal         func_8136C8
    ctx->pc = 0x588304u;
    SET_GPR_U32(ctx, 31, 0x58830Cu);
    ctx->pc = 0x588308u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x588304u;
    // 0x588308: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8136C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8136C8u, 0x588304u, 0x58830Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x58830Cu;
label_58830c:
    // 0x58830c: 0x2e220002  sltiu       $v0, $s1, 0x2
    ctx->pc = 0x58830cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x588310: 0x1440fff9  bnez        $v0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x588310u;
    {
        const bool branch_taken_0x588310 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x588314u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588310u;
        // 0x588314: 0x26100100  addiu       $s0, $s0, 0x100 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 256));
        ctx->in_delay_slot = false;
        if (branch_taken_0x588310) {
            ctx->pc = 0x5882F8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5882f8;
        }
    }
    ctx->pc = 0x588318u;
    // 0x588318: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x588318u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x58831c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x58831cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x588320: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x588320u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x588324: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x588324u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x588328: 0x3e00008  jr          $ra
    ctx->pc = 0x588328u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x58832Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x588328u;
        // 0x58832c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x588328u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x588330u;
}
