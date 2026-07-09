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

// Function: FUN_007c8cc8
// Address: 0x7c8cc8 - 0x7c8d98
void FUN_007c8cc8_0x7c8cc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007c8cc8_0x7c8cc8");
#endif

    switch (ctx->pc) {
        case 0x7c8d20u: goto label_7c8d20;
        case 0x7c8d28u: goto label_7c8d28;
        case 0x7c8d34u: goto label_7c8d34;
        case 0x7c8d50u: goto label_7c8d50;
        default: break;
    }

    ctx->pc = 0x7c8cc8u;

    // 0x7c8cc8: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x7c8cc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x7c8ccc: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8cccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8cd0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x7c8cd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x7c8cd4: 0x2403000d  addiu       $v1, $zero, 0xD
    ctx->pc = 0x7c8cd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    // 0x7c8cd8: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c8cd8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8cdc: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x7c8cdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x7c8ce0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x7c8ce0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x7c8ce4: 0x24448718  addiu       $a0, $v0, -0x78E8
    ctx->pc = 0x7c8ce4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8ce8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x7c8ce8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x7c8cec: 0x100982d  daddu       $s3, $t0, $zero
    ctx->pc = 0x7c8cecu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8cf0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x7c8cf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x7c8cf4: 0xe0a02d  daddu       $s4, $a3, $zero
    ctx->pc = 0x7c8cf4u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8cf8: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x7c8cf8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x7c8cfc: 0xa0a82d  daddu       $s5, $a1, $zero
    ctx->pc = 0x7c8cfcu;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8d00: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x7c8d00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x7c8d04: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7c8d04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c8d08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8d08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8d0c: 0x241600ff  addiu       $s6, $zero, 0xFF
    ctx->pc = 0x7c8d0cu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c8d10: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7c8d10u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c8d14: 0xac518718  sw          $s1, -0x78E8($v0)
    ctx->pc = 0x7c8d14u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c8d18: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7c8d18u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958724u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958724u, _value); } while (0);
    // 0x7c8d1c: 0x0  nop
    ctx->pc = 0x7c8d1cu;
    // NOP
label_7c8d20:
    // 0x7c8d20: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C8D20u;
    SET_GPR_U32(ctx, 31, 0x7C8D28u);
    ctx->pc = 0x7C8D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8D20u;
    // 0x7c8d24: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C8D20u, 0x7C8D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8D28u;
label_7c8d28:
    // 0x7c8d28: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c8d28u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8d2c: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C8D2Cu;
    SET_GPR_U32(ctx, 31, 0x7C8D34u);
    ctx->pc = 0x7C8D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8D2Cu;
    // 0x7c8d30: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C8D2Cu, 0x7C8D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8D34u;
label_7c8d34:
    // 0x7c8d34: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c8d34u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8d38: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c8d38u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8d3c: 0x2a0302d  daddu       $a2, $s5, $zero
    ctx->pc = 0x7c8d3cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8d40: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x7c8d40u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8d44: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x7c8d44u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8d48: 0xc209d98  jal         func_827660
    ctx->pc = 0x7C8D48u;
    SET_GPR_U32(ctx, 31, 0x7C8D50u);
    ctx->pc = 0x7C8D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8D48u;
    // 0x7c8d4c: 0x280482d  daddu       $t1, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x827660u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x827660u, 0x7C8D48u, 0x7C8D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8D50u;
label_7c8d50:
    // 0x7c8d50: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c8d50u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c8d54: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c8d54u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c8d58: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8D58u;
    {
        const bool branch_taken_0x7c8d58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8D58u;
        // 0x7c8d5c: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8d58) {
            ctx->pc = 0x7C8D6Cu;
            goto label_7c8d6c;
        }
    }
    ctx->pc = 0x7C8D60u;
    // 0x7c8d60: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x7c8d60u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c8d64: 0x1656ffee  bne         $s2, $s6, . + 4 + (-0x12 << 2)
    ctx->pc = 0x7C8D64u;
    {
        const bool branch_taken_0x7c8d64 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 22));
        if (branch_taken_0x7c8d64) {
            ctx->pc = 0x7C8D20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c8d20;
        }
    }
    ctx->pc = 0x7C8D6Cu;
label_7c8d6c:
    // 0x7c8d6c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x7c8d6cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x7c8d70: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c8d70u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8d74: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x7c8d74u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7c8d78: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x7c8d78u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c8d7c: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x7c8d7cu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c8d80: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x7c8d80u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c8d84: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x7c8d84u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c8d88: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x7c8d88u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c8d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8d90: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8D90u;
        // 0x7c8d94: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8D98u;
}
