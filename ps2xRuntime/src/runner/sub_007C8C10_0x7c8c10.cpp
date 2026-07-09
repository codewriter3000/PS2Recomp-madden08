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

// Function: sub_007C8C10
// Address: 0x7c8c10 - 0x7c8cc8
void sub_007C8C10_0x7c8c10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007C8C10_0x7c8c10");
#endif

    switch (ctx->pc) {
        case 0x7c8c58u: goto label_7c8c58;
        case 0x7c8c60u: goto label_7c8c60;
        case 0x7c8c6cu: goto label_7c8c6c;
        case 0x7c8c7cu: goto label_7c8c7c;
        default: break;
    }

    ctx->pc = 0x7c8c10u;

    // 0x7c8c10: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x7c8c10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x7c8c14: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x7c8c14u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x7c8c18: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x7c8c18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x7c8c1c: 0x2403000b  addiu       $v1, $zero, 0xB
    ctx->pc = 0x7c8c1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x7c8c20: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7c8c20u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8c24: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x7c8c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x7c8c28: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x7c8c28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x7c8c2c: 0x24448718  addiu       $a0, $v0, -0x78E8
    ctx->pc = 0x7c8c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936344));
    // 0x7c8c30: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x7c8c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x7c8c34: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x7c8c34u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8c38: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x7c8c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x7c8c3c: 0x24120003  addiu       $s2, $zero, 0x3
    ctx->pc = 0x7c8c3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x7c8c40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7c8c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7c8c44: 0x241400ff  addiu       $s4, $zero, 0xFF
    ctx->pc = 0x7c8c44u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7c8c48: 0xac830008  sw          $v1, 0x8($a0)
    ctx->pc = 0x7c8c48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x958720u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958720u, _value); } while (0);
    // 0x7c8c4c: 0xac518718  sw          $s1, -0x78E8($v0)
    ctx->pc = 0x7c8c4cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x958718u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958718u, _value); } while (0);
    // 0x7c8c50: 0xac80000c  sw          $zero, 0xC($a0)
    ctx->pc = 0x7c8c50u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x958724u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x958724u, _value); } while (0);
    // 0x7c8c54: 0x0  nop
    ctx->pc = 0x7c8c54u;
    // NOP
label_7c8c58:
    // 0x7c8c58: 0xc1f21d0  jal         func_7C8740
    ctx->pc = 0x7C8C58u;
    SET_GPR_U32(ctx, 31, 0x7C8C60u);
    ctx->pc = 0x7C8C5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8C58u;
    // 0x7c8c5c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8740u, 0x7C8C58u, 0x7C8C60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8C60u;
label_7c8c60:
    // 0x7c8c60: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x7c8c60u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8c64: 0xc1f21dc  jal         func_7C8770
    ctx->pc = 0x7C8C64u;
    SET_GPR_U32(ctx, 31, 0x7C8C6Cu);
    ctx->pc = 0x7C8C68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8C64u;
    // 0x7c8c68: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8770u, 0x7C8C64u, 0x7C8C6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8C6Cu;
label_7c8c6c:
    // 0x7c8c6c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x7c8c6cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8c70: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x7c8c70u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8c74: 0xc209baa  jal         func_826EA8
    ctx->pc = 0x7C8C74u;
    SET_GPR_U32(ctx, 31, 0x7C8C7Cu);
    ctx->pc = 0x7C8C78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7C8C74u;
    // 0x7c8c78: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x826EA8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x826EA8u, 0x7C8C74u, 0x7C8C7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7C8C7Cu;
label_7c8c7c:
    // 0x7c8c7c: 0x21400  sll         $v0, $v0, 16
    ctx->pc = 0x7c8c7cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 16));
    // 0x7c8c80: 0x21c03  sra         $v1, $v0, 16
    ctx->pc = 0x7c8c80u;
    SET_GPR_S32(ctx, 3, SRA32(GPR_S32(ctx, 2), 16));
    // 0x7c8c84: 0x10600004  beqz        $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x7C8C84u;
    {
        const bool branch_taken_0x7c8c84 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x7C8C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8C84u;
        // 0x7c8c88: 0x2642ffff  addiu       $v0, $s2, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 18), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7c8c84) {
            ctx->pc = 0x7C8C98u;
            goto label_7c8c98;
        }
    }
    ctx->pc = 0x7C8C8Cu;
    // 0x7c8c8c: 0x305200ff  andi        $s2, $v0, 0xFF
    ctx->pc = 0x7c8c8cu;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x7c8c90: 0x1654fff1  bne         $s2, $s4, . + 4 + (-0xF << 2)
    ctx->pc = 0x7C8C90u;
    {
        const bool branch_taken_0x7c8c90 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 20));
        if (branch_taken_0x7c8c90) {
            ctx->pc = 0x7C8C58u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7c8c58;
        }
    }
    ctx->pc = 0x7C8C98u;
label_7c8c98:
    // 0x7c8c98: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x7c8c98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7c8c9c: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x7c8c9cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7c8ca0: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x7c8ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7c8ca4: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x7c8ca4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7c8ca8: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x7c8ca8u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7c8cac: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x7c8cacu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7c8cb0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7c8cb0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7c8cb4: 0x3e00008  jr          $ra
    ctx->pc = 0x7C8CB4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7C8CB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7C8CB4u;
        // 0x7c8cb8: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7C8CB4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7C8CBCu;
    // 0x7c8cbc: 0x0  nop
    ctx->pc = 0x7c8cbcu;
    // NOP
    // 0x7c8cc0: 0x27bd0070  addiu       $sp, $sp, 0x70
    ctx->pc = 0x7c8cc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
    // 0x7c8cc4: 0x0  nop
    ctx->pc = 0x7c8cc4u;
    // NOP
}
