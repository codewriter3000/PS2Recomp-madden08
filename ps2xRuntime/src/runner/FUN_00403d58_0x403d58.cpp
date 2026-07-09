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

// Function: FUN_00403d58
// Address: 0x403d58 - 0x403e18
void FUN_00403d58_0x403d58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00403d58_0x403d58");
#endif

    switch (ctx->pc) {
        case 0x403d98u: goto label_403d98;
        default: break;
    }

    ctx->pc = 0x403d58u;

    // 0x403d58: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x403d58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x403d5c: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x403d5cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x403d60: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x403d60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x403d64: 0x100882d  daddu       $s1, $t0, $zero
    ctx->pc = 0x403d64u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403d68: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x403d68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x403d6c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x403d6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403d70: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x403d70u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x403d74: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x403d74u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403d78: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x403d78u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x403d7c: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x403d7cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403d80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x403d80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x403d84: 0xc0a02d  daddu       $s4, $a2, $zero
    ctx->pc = 0x403d84u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403d88: 0x1a200006  blez        $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x403D88u;
    {
        const bool branch_taken_0x403d88 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x403D8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403D88u;
        // 0x403d8c: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x403d88) {
            ctx->pc = 0x403DA4u;
            goto label_403da4;
        }
    }
    ctx->pc = 0x403D90u;
    // 0x403d90: 0xc0f7e7a  jal         func_3DF9E8
    ctx->pc = 0x403D90u;
    SET_GPR_U32(ctx, 31, 0x403D98u);
    ctx->pc = 0x403D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x403D90u;
    // 0x403d94: 0x8e04000c  lw          $a0, 0xC($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DF9E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DF9E8u, 0x403D90u, 0x403D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x403D98u;
label_403d98:
    // 0x403d98: 0x240303e8  addiu       $v1, $zero, 0x3E8
    ctx->pc = 0x403d98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1000));
    // 0x403d9c: 0x2231818  mult        $v1, $s1, $v1
    ctx->pc = 0x403d9cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x403da0: 0x434021  addu        $t0, $v0, $v1
    ctx->pc = 0x403da0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_403da4:
    // 0x403da4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x403da4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x403da8: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x403da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x403dac: 0x2442018  mult        $a0, $s2, $a0
    ctx->pc = 0x403dacu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x403db0: 0x24635068  addiu       $v1, $v1, 0x5068
    ctx->pc = 0x403db0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 20584));
    // 0x403db4: 0x121080  sll         $v0, $s2, 2
    ctx->pc = 0x403db4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 18), 2));
    // 0x403db8: 0x260609a4  addiu       $a2, $s0, 0x9A4
    ctx->pc = 0x403db8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 2468));
    // 0x403dbc: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x403dbcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x403dc0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x403dc0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x403dc4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x403dc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x403dc8: 0x2041821  addu        $v1, $s0, $a0
    ctx->pc = 0x403dc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 4)));
    // 0x403dcc: 0xc43021  addu        $a2, $a2, $a0
    ctx->pc = 0x403dccu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
    // 0x403dd0: 0xac6509a0  sw          $a1, 0x9A0($v1)
    ctx->pc = 0x403dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2464), GPR_U32(ctx, 5));
    // 0x403dd4: 0x60382d  daddu       $a3, $v1, $zero
    ctx->pc = 0x403dd4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403dd8: 0x60202d  daddu       $a0, $v1, $zero
    ctx->pc = 0x403dd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x403ddc: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x403ddcu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x403de0: 0x8e020024  lw          $v0, 0x24($s0)
    ctx->pc = 0x403de0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    // 0x403de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x403de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x403de8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x403de8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x403dec: 0xae020024  sw          $v0, 0x24($s0)
    ctx->pc = 0x403decu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 2));
    // 0x403df0: 0xacc20000  sw          $v0, 0x0($a2)
    ctx->pc = 0x403df0u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 0), GPR_U32(ctx, 2));
    // 0x403df4: 0xacf309ac  sw          $s3, 0x9AC($a3)
    ctx->pc = 0x403df4u;
    WRITE32(ADD32(GPR_U32(ctx, 7), 2476), GPR_U32(ctx, 19));
    // 0x403df8: 0xac7409b0  sw          $s4, 0x9B0($v1)
    ctx->pc = 0x403df8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 2480), GPR_U32(ctx, 20));
    // 0x403dfc: 0xac8809a8  sw          $t0, 0x9A8($a0)
    ctx->pc = 0x403dfcu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 2472), GPR_U32(ctx, 8));
    // 0x403e00: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x403e00u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x403e04: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x403e04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x403e08: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x403e08u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x403e0c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x403e0cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x403e10: 0x3e00008  jr          $ra
    ctx->pc = 0x403E10u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x403E14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x403E10u;
        // 0x403e14: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x403E10u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x403E18u;
}
