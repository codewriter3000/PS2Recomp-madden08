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

// Function: sub_007A2EC8
// Address: 0x7a2ec8 - 0x7a2f78
void sub_007A2EC8_0x7a2ec8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007A2EC8_0x7a2ec8");
#endif

    switch (ctx->pc) {
        case 0x7a2f08u: goto label_7a2f08;
        case 0x7a2f34u: goto label_7a2f34;
        case 0x7a2f54u: goto label_7a2f54;
        default: break;
    }

    ctx->pc = 0x7a2ec8u;

    // 0x7a2ec8: 0x27bdff90  addiu       $sp, $sp, -0x70
    ctx->pc = 0x7a2ec8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967184));
    // 0x7a2ecc: 0x7fb20040  sq          $s2, 0x40($sp)
    ctx->pc = 0x7a2eccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 18));
    // 0x7a2ed0: 0x7fb00060  sq          $s0, 0x60($sp)
    ctx->pc = 0x7a2ed0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 16));
    // 0x7a2ed4: 0x7fb10050  sq          $s1, 0x50($sp)
    ctx->pc = 0x7a2ed4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 17));
    // 0x7a2ed8: 0x7fb30030  sq          $s3, 0x30($sp)
    ctx->pc = 0x7a2ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 19));
    // 0x7a2edc: 0x7fb40020  sq          $s4, 0x20($sp)
    ctx->pc = 0x7a2edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 20));
    // 0x7a2ee0: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x7a2ee0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x7a2ee4: 0x90820002  lbu         $v0, 0x2($a0)
    ctx->pc = 0x7a2ee4u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 4), 2)));
    // 0x7a2ee8: 0x21082  srl         $v0, $v0, 2
    ctx->pc = 0x7a2ee8u;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 2));
    // 0x7a2eec: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x7A2EECu;
    {
        const bool branch_taken_0x7a2eec = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2EF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2EECu;
        // 0x7a2ef0: 0x902d  daddu       $s2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2eec) {
            ctx->pc = 0x7A2F4Cu;
            goto label_7a2f4c;
        }
    }
    ctx->pc = 0x7A2EF4u;
    // 0x7a2ef4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x7a2ef4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2ef8: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x7a2ef8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2efc: 0x24b30092  addiu       $s3, $a1, 0x92
    ctx->pc = 0x7a2efcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 5), 146));
    // 0x7a2f00: 0x3c140089  lui         $s4, 0x89
    ctx->pc = 0x7a2f00u;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)137 << 16));
    // 0x7a2f04: 0x0  nop
    ctx->pc = 0x7a2f04u;
    // NOP
label_7a2f08:
    // 0x7a2f08: 0x86020004  lh          $v0, 0x4($s0)
    ctx->pc = 0x7a2f08u;
    SET_GPR_S32(ctx, 2, (int16_t)READ16(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7a2f0c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x7a2f0cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7a2f10: 0x8e84c560  lw          $a0, -0x3AA0($s4)
    ctx->pc = 0x7a2f10u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 4294952288)));
    // 0x7a2f14: 0x27a70004  addiu       $a3, $sp, 0x4
    ctx->pc = 0x7a2f14u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x7a2f18: 0x9203000a  lbu         $v1, 0xA($s0)
    ctx->pc = 0x7a2f18u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 10)));
    // 0x7a2f1c: 0x210c0  sll         $v0, $v0, 3
    ctx->pc = 0x7a2f1cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 3));
    // 0x7a2f20: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x7a2f20u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x7a2f24: 0x2631821  addu        $v1, $s3, $v1
    ctx->pc = 0x7a2f24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 3)));
    // 0x7a2f28: 0x8c440004  lw          $a0, 0x4($v0)
    ctx->pc = 0x7a2f28u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x7a2f2c: 0xc1e94d8  jal         func_7A5360
    ctx->pc = 0x7A2F2Cu;
    SET_GPR_U32(ctx, 31, 0x7A2F34u);
    ctx->pc = 0x7A2F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2F2Cu;
    // 0x7a2f30: 0x90650000  lbu         $a1, 0x0($v1) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A5360u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A5360u, 0x7A2F2Cu, 0x7A2F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2F34u;
label_7a2f34:
    // 0x7a2f34: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x7A2F34u;
    {
        const bool branch_taken_0x7a2f34 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x7A2F38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2F34u;
        // 0x7a2f38: 0x8fa20004  lw          $v0, 0x4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2f34) {
            ctx->pc = 0x7A2F40u;
            goto label_7a2f40;
        }
    }
    ctx->pc = 0x7A2F3Cu;
    // 0x7a2f3c: 0x2429021  addu        $s2, $s2, $v0
    ctx->pc = 0x7a2f3cu;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 2)));
label_7a2f40:
    // 0x7a2f40: 0x2631ffff  addiu       $s1, $s1, -0x1
    ctx->pc = 0x7a2f40u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
    // 0x7a2f44: 0x1620fff0  bnez        $s1, . + 4 + (-0x10 << 2)
    ctx->pc = 0x7A2F44u;
    {
        const bool branch_taken_0x7a2f44 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 0));
        ctx->pc = 0x7A2F48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2F44u;
        // 0x7a2f48: 0x2610000c  addiu       $s0, $s0, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x7a2f44) {
            ctx->pc = 0x7A2F08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_7a2f08;
        }
    }
    ctx->pc = 0x7A2F4Cu;
label_7a2f4c:
    // 0x7a2f4c: 0xc1e8ba4  jal         func_7A2E90
    ctx->pc = 0x7A2F4Cu;
    SET_GPR_U32(ctx, 31, 0x7A2F54u);
    ctx->pc = 0x7A2F50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7A2F4Cu;
    // 0x7a2f50: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A2E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A2E90u, 0x7A2F4Cu, 0x7A2F54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7A2F54u;
label_7a2f54:
    // 0x7a2f54: 0x7bb00060  lq          $s0, 0x60($sp)
    ctx->pc = 0x7a2f54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x7a2f58: 0x7bb10050  lq          $s1, 0x50($sp)
    ctx->pc = 0x7a2f58u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x7a2f5c: 0x7bb20040  lq          $s2, 0x40($sp)
    ctx->pc = 0x7a2f5cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x7a2f60: 0x7bb30030  lq          $s3, 0x30($sp)
    ctx->pc = 0x7a2f60u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x7a2f64: 0x7bb40020  lq          $s4, 0x20($sp)
    ctx->pc = 0x7a2f64u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x7a2f68: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x7a2f68u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7a2f6c: 0x3e00008  jr          $ra
    ctx->pc = 0x7A2F6Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7A2F70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7A2F6Cu;
        // 0x7a2f70: 0x27bd0070  addiu       $sp, $sp, 0x70 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 112));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7A2F6Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7A2F74u;
    // 0x7a2f74: 0x0  nop
    ctx->pc = 0x7a2f74u;
    // NOP
}
