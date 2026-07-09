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

// Function: FUN_002b6c98
// Address: 0x2b6c98 - 0x2b6d80
void FUN_002b6c98_0x2b6c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b6c98_0x2b6c98");
#endif

    switch (ctx->pc) {
        case 0x2b6ce0u: goto label_2b6ce0;
        case 0x2b6cf8u: goto label_2b6cf8;
        case 0x2b6d10u: goto label_2b6d10;
        case 0x2b6d4cu: goto label_2b6d4c;
        case 0x2b6d64u: goto label_2b6d64;
        default: break;
    }

    ctx->pc = 0x2b6c98u;

    // 0x2b6c98: 0x27bdfda0  addiu       $sp, $sp, -0x260
    ctx->pc = 0x2b6c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966688));
    // 0x2b6c9c: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x2b6c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
    // 0x2b6ca0: 0x7fb10240  sq          $s1, 0x240($sp)
    ctx->pc = 0x2b6ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 576), GPR_VEC(ctx, 17));
    // 0x2b6ca4: 0x244263a8  addiu       $v0, $v0, 0x63A8
    ctx->pc = 0x2b6ca4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 25512));
    // 0x2b6ca8: 0x7fb00250  sq          $s0, 0x250($sp)
    ctx->pc = 0x2b6ca8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 592), GPR_VEC(ctx, 16));
    // 0x2b6cac: 0x30b1ffff  andi        $s1, $a1, 0xFFFF
    ctx->pc = 0x2b6cacu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)65535);
    // 0x2b6cb0: 0x7fb20230  sq          $s2, 0x230($sp)
    ctx->pc = 0x2b6cb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 560), GPR_VEC(ctx, 18));
    // 0x2b6cb4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6cb8: 0x7fb30220  sq          $s3, 0x220($sp)
    ctx->pc = 0x2b6cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 544), GPR_VEC(ctx, 19));
    // 0x2b6cbc: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x2b6cbcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6cc0: 0xffbf0210  sd          $ra, 0x210($sp)
    ctx->pc = 0x2b6cc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 528), GPR_U64(ctx, 31));
    // 0x2b6cc4: 0xe0982d  daddu       $s3, $a3, $zero
    ctx->pc = 0x2b6cc4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6cc8: 0xa4440004  sh          $a0, 0x4($v0)
    ctx->pc = 0x2b6cc8u;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x8863ACu, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x8863ACu, _value); } while (0);
    // 0x2b6ccc: 0x24a53298  addiu       $a1, $a1, 0x3298
    ctx->pc = 0x2b6cccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12952));
    // 0x2b6cd0: 0x27a70200  addiu       $a3, $sp, 0x200
    ctx->pc = 0x2b6cd0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x2b6cd4: 0x40302d  daddu       $a2, $v0, $zero
    ctx->pc = 0x2b6cd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6cd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6CD8u;
    SET_GPR_U32(ctx, 31, 0x2B6CE0u);
    ctx->pc = 0x2B6CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6CD8u;
    // 0x2b6cdc: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6CD8u, 0x2B6CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6CE0u;
label_2b6ce0:
    // 0x2b6ce0: 0x8fa70200  lw          $a3, 0x200($sp)
    ctx->pc = 0x2b6ce0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x2b6ce4: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b6ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b6ce8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x2b6ce8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6cec: 0x24a532b8  addiu       $a1, $a1, 0x32B8
    ctx->pc = 0x2b6cecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 12984));
    // 0x2b6cf0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B6CF0u;
    SET_GPR_U32(ctx, 31, 0x2B6CF8u);
    ctx->pc = 0x2B6CF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6CF0u;
    // 0x2b6cf4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B6CF0u, 0x2B6CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6CF8u;
label_2b6cf8:
    // 0x2b6cf8: 0x27b001e0  addiu       $s0, $sp, 0x1E0
    ctx->pc = 0x2b6cf8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x2b6cfc: 0x27a900f0  addiu       $t1, $sp, 0xF0
    ctx->pc = 0x2b6cfcu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 240));
    // 0x2b6d00: 0x200402d  daddu       $t0, $s0, $zero
    ctx->pc = 0x2b6d00u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d04: 0x2407002d  addiu       $a3, $zero, 0x2D
    ctx->pc = 0x2b6d04u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2b6d08: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x2b6d08u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d0c: 0x0  nop
    ctx->pc = 0x2b6d0cu;
    // NOP
label_2b6d10:
    // 0x2b6d10: 0xc71018  mult        $v0, $a2, $a3
    ctx->pc = 0x2b6d10u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x2b6d14: 0x24c40001  addiu       $a0, $a2, 0x1
    ctx->pc = 0x2b6d14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
    // 0x2b6d18: 0x492821  addu        $a1, $v0, $t1
    ctx->pc = 0x2b6d18u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x2b6d1c: 0x61080  sll         $v0, $a2, 2
    ctx->pc = 0x2b6d1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 6), 2));
    // 0x2b6d20: 0x1021021  addu        $v0, $t0, $v0
    ctx->pc = 0x2b6d20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x2b6d24: 0x3086ffff  andi        $a2, $a0, 0xFFFF
    ctx->pc = 0x2b6d24u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x2b6d28: 0x2cc30005  sltiu       $v1, $a2, 0x5
    ctx->pc = 0x2b6d28u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 6) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x2b6d2c: 0x1460fff8  bnez        $v1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x2B6D2Cu;
    {
        const bool branch_taken_0x2b6d2c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B6D30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6D2Cu;
        // 0x2b6d30: 0xac450000  sw          $a1, 0x0($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b6d2c) {
            ctx->pc = 0x2B6D10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_2b6d10;
        }
    }
    ctx->pc = 0x2B6D34u;
    // 0x2b6d34: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2b6d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d38: 0x200382d  daddu       $a3, $s0, $zero
    ctx->pc = 0x2b6d38u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d3c: 0x24050020  addiu       $a1, $zero, 0x20
    ctx->pc = 0x2b6d3cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    // 0x2b6d40: 0x2406002d  addiu       $a2, $zero, 0x2D
    ctx->pc = 0x2b6d40u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 45));
    // 0x2b6d44: 0xc1f7ef0  jal         func_7DFBC0
    ctx->pc = 0x2B6D44u;
    SET_GPR_U32(ctx, 31, 0x2B6D4Cu);
    ctx->pc = 0x2B6D48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6D44u;
    // 0x2b6d48: 0x24080005  addiu       $t0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7DFBC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7DFBC0u, 0x2B6D44u, 0x2B6D4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6D4Cu;
label_2b6d4c:
    // 0x2b6d4c: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x2b6d4cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x2b6d50: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x2b6d50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d54: 0x2021021  addu        $v0, $s0, $v0
    ctx->pc = 0x2b6d54u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x2b6d58: 0x260302d  daddu       $a2, $s3, $zero
    ctx->pc = 0x2b6d58u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b6d5c: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x2B6D5Cu;
    SET_GPR_U32(ctx, 31, 0x2B6D64u);
    ctx->pc = 0x2B6D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B6D5Cu;
    // 0x2b6d60: 0x8c450000  lw          $a1, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x2B6D5Cu, 0x2B6D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B6D64u;
label_2b6d64:
    // 0x2b6d64: 0x7bb00250  lq          $s0, 0x250($sp)
    ctx->pc = 0x2b6d64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 592)));
    // 0x2b6d68: 0x7bb10240  lq          $s1, 0x240($sp)
    ctx->pc = 0x2b6d68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x2b6d6c: 0x7bb20230  lq          $s2, 0x230($sp)
    ctx->pc = 0x2b6d6cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 560)));
    // 0x2b6d70: 0x7bb30220  lq          $s3, 0x220($sp)
    ctx->pc = 0x2b6d70u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x2b6d74: 0xdfbf0210  ld          $ra, 0x210($sp)
    ctx->pc = 0x2b6d74u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 528)));
    // 0x2b6d78: 0x3e00008  jr          $ra
    ctx->pc = 0x2B6D78u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B6D7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B6D78u;
        // 0x2b6d7c: 0x27bd0260  addiu       $sp, $sp, 0x260 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 608));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B6D78u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B6D80u;
}
