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

// Function: FUN_007a4bf8
// Address: 0x7a4bf8 - 0x7a4cb0
void FUN_007a4bf8_0x7a4bf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007a4bf8_0x7a4bf8");
#endif

    switch (ctx->pc) {
        case 0x7a4c20u: goto label_7a4c20;
        case 0x7a4c58u: goto label_7a4c58;
        case 0x7a4c88u: goto label_7a4c88;
        case 0x7a4c90u: goto label_7a4c90;
        default: break;
    }

    ctx->pc = 0x7a4bf8u;

    // 0x7a4bf8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x7a4bf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x7a4bfc: 0x3c020095  lui         $v0, 0x95
    ctx->pc = 0x7a4bfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)149 << 16));
    // 0x7a4c00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x7a4c00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x7a4c04: 0x244211a0  addiu       $v0, $v0, 0x11A0
    ctx->pc = 0x7a4c04u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4512));
    // 0x7a4c08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x7a4c08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x7a4c0c: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x7a4c0cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x7a4c10: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7a4c10u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7a4c14: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x7a4c14u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4c18: 0x2410001f  addiu       $s0, $zero, 0x1F
    ctx->pc = 0x7a4c18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 31));
    // 0x7a4c1c: 0x0  nop
    ctx->pc = 0x7a4c1cu;
    // NOP
label_7a4c20:
    // 0x7a4c20: 0xa4430000  sh          $v1, 0x0($v0)
    ctx->pc = 0x7a4c20u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 0), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a4c24: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a4c24u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7a4c28: 0xa4430002  sh          $v1, 0x2($v0)
    ctx->pc = 0x7a4c28u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 2), (uint16_t)GPR_U32(ctx, 3));
    // 0x7a4c2c: 0x0  nop
    ctx->pc = 0x7a4c2cu;
    // NOP
    // 0x7a4c30: 0x0  nop
    ctx->pc = 0x7a4c30u;
    // NOP
    // 0x7a4c34: 0x601fffa  bgez        $s0, . + 4 + (-0x6 << 2)
    ctx->pc = 0x7A4C34u;
    {
        const bool branch_taken_0x7a4c34 = (GPR_S32(ctx, 16) >= 0);
        ctx->pc = 0x7A4C38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4C34u;
        // 0x7a4c38: 0x24420004  addiu       $v0, $v0, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4c34) {
            ctx->pc = 0x7A4C20u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4c20;
        }
    }
    ctx->pc = 0x7A4C3Cu;
    // 0x7a4c3c: 0x111c00  sll         $v1, $s1, 16
    ctx->pc = 0x7a4c3cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 16));
    // 0x7a4c40: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x7a4c40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x7a4c44: 0x2238821  addu        $s1, $s1, $v1
    ctx->pc = 0x7a4c44u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 3)));
    // 0x7a4c48: 0xac40c5b8  sw          $zero, -0x3A48($v0)
    ctx->pc = 0x7a4c48u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x88C5B8u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x88C5B8u, _value); } while (0);
    // 0x7a4c4c: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x7a4c4cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a4c50: 0xc1e92a6  jal         func_7A4A98
    ctx->pc = 0x7A4C50u;
    SET_GPR_U32(ctx, 31, 0x7A4C58u);
    ctx->pc = 0x7A4C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4C50u;
    // 0x7a4c54: 0x24100020  addiu       $s0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4A98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4A98u, 0x7A4C50u, 0x7A4C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4C58u;
label_7a4c58:
    // 0x7a4c58: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x7a4c58u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x7a4c5c: 0x2622001f  addiu       $v0, $s1, 0x1F
    ctx->pc = 0x7a4c5cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 31));
    // 0x7a4c60: 0x71182a  slt         $v1, $v1, $s1
    ctx->pc = 0x7a4c60u;
    SET_GPR_U64(ctx, 3, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 17)) ? 1 : 0);
    // 0x7a4c64: 0x223100b  movn        $v0, $s1, $v1
    ctx->pc = 0x7a4c64u;
    if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x7a4c68: 0x21143  sra         $v0, $v0, 5
    ctx->pc = 0x7a4c68u;
    SET_GPR_S32(ctx, 2, SRA32(GPR_S32(ctx, 2), 5));
    // 0x7a4c6c: 0x21140  sll         $v0, $v0, 5
    ctx->pc = 0x7a4c6cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 5));
    // 0x7a4c70: 0x2221023  subu        $v0, $s1, $v0
    ctx->pc = 0x7a4c70u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x7a4c74: 0x2021023  subu        $v0, $s0, $v0
    ctx->pc = 0x7a4c74u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x7a4c78: 0x18400008  blez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x7A4C78u;
    {
        const bool branch_taken_0x7a4c78 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x7A4C7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4C78u;
        // 0x7a4c7c: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4c78) {
            ctx->pc = 0x7A4C9Cu;
            goto label_7a4c9c;
        }
    }
    ctx->pc = 0x7A4C80u;
    // 0x7a4c80: 0x2404000a  addiu       $a0, $zero, 0xA
    ctx->pc = 0x7a4c80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x7a4c84: 0x0  nop
    ctx->pc = 0x7a4c84u;
    // NOP
label_7a4c88:
    // 0x7a4c88: 0xc1e932c  jal         func_7A4CB0
    ctx->pc = 0x7A4C88u;
    SET_GPR_U32(ctx, 31, 0x7A4C90u);
    ctx->pc = 0x7A4C8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A4C88u;
    // 0x7a4c8c: 0x2405ffff  addiu       $a1, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A4CB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A4CB0u, 0x7A4C88u, 0x7A4C90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A4C90u;
label_7a4c90:
    // 0x7a4c90: 0x2610ffff  addiu       $s0, $s0, -0x1
    ctx->pc = 0x7a4c90u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967295));
    // 0x7a4c94: 0x1600fffc  bnez        $s0, . + 4 + (-0x4 << 2)
    ctx->pc = 0x7A4C94u;
    {
        const bool branch_taken_0x7a4c94 = (GPR_U64(ctx, 16) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A4C98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4C94u;
        // 0x7a4c98: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a4c94) {
            ctx->pc = 0x7A4C88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a4c88;
        }
    }
    ctx->pc = 0x7A4C9Cu;
label_7a4c9c:
    // 0x7a4c9c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x7a4c9cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a4ca0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x7a4ca0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a4ca4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7a4ca4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7a4ca8: 0x3e00008  jr          $ra
    ctx->pc = 0x7A4CA8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A4CACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A4CA8u;
        // 0x7a4cac: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A4CA8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A4CB0u;
}
