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

// Function: sub_00252A58
// Address: 0x252a58 - 0x252ae8
void sub_00252A58_0x252a58(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00252A58_0x252a58");
#endif

    switch (ctx->pc) {
        case 0x252a7cu: goto label_252a7c;
        case 0x252ac8u: goto label_252ac8;
        default: break;
    }

    ctx->pc = 0x252a58u;

    // 0x252a58: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x252a58u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x252a5c: 0x8f83e688  lw          $v1, -0x1978($gp)
    ctx->pc = 0x252a5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252a60: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x252a60u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x252a64: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x252a64u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x252a68: 0x8c620030  lw          $v0, 0x30($v1)
    ctx->pc = 0x252a68u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
    // 0x252a6c: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x252A6Cu;
    {
        const bool branch_taken_0x252a6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x252A70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252A6Cu;
        // 0x252a70: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x252a6c) {
            ctx->pc = 0x252A98u;
            goto label_252a98;
        }
    }
    ctx->pc = 0x252A74u;
    // 0x252a74: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x252A74u;
    SET_GPR_U32(ctx, 31, 0x252A7Cu);
    ctx->pc = 0x252A78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252A74u;
    // 0x252a78: 0x24640030  addiu       $a0, $v1, 0x30 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x252A74u, 0x252A7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252A7Cu;
label_252a7c:
    // 0x252a7c: 0x8f83e688  lw          $v1, -0x1978($gp)
    ctx->pc = 0x252a7cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252a80: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x252a80u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x252a84: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x252a84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x252a88: 0xac620038  sw          $v0, 0x38($v1)
    ctx->pc = 0x252a88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
    // 0x252a8c: 0xac60003c  sw          $zero, 0x3C($v1)
    ctx->pc = 0x252a8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 0));
    // 0x252a90: 0xac600030  sw          $zero, 0x30($v1)
    ctx->pc = 0x252a90u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 48), GPR_U32(ctx, 0));
    // 0x252a94: 0xa4600034  sh          $zero, 0x34($v1)
    ctx->pc = 0x252a94u;
    WRITE16(ADD32(GPR_U32(ctx, 3), 52), (uint16_t)GPR_U32(ctx, 0));
label_252a98:
    // 0x252a98: 0x8f83e688  lw          $v1, -0x1978($gp)
    ctx->pc = 0x252a98u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252a9c: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x252a9cu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x252aa0: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x252aa0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x252aa4: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x252aa4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252aa8: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x252aa8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x252aac: 0x24660030  addiu       $a2, $v1, 0x30
    ctx->pc = 0x252aacu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x252ab0: 0x8c490000  lw          $t1, 0x0($v0)
    ctx->pc = 0x252ab0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x252ab4: 0x24a537d8  addiu       $a1, $a1, 0x37D8
    ctx->pc = 0x252ab4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 14296));
    // 0x252ab8: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x252ab8u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x252abc: 0xac690028  sw          $t1, 0x28($v1)
    ctx->pc = 0x252abcu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 40), GPR_U32(ctx, 9));
    // 0x252ac0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x252AC0u;
    SET_GPR_U32(ctx, 31, 0x252AC8u);
    ctx->pc = 0x252AC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x252AC0u;
    // 0x252ac4: 0x120382d  daddu       $a3, $t1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 9) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x252AC0u, 0x252AC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x252AC8u;
label_252ac8:
    // 0x252ac8: 0x8f83e688  lw          $v1, -0x1978($gp)
    ctx->pc = 0x252ac8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294960776)));
    // 0x252acc: 0x97a20000  lhu         $v0, 0x0($sp)
    ctx->pc = 0x252accu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x252ad0: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x252ad0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x252ad4: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x252ad4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x252ad8: 0xac62002c  sw          $v0, 0x2C($v1)
    ctx->pc = 0x252ad8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 44), GPR_U32(ctx, 2));
    // 0x252adc: 0x3e00008  jr          $ra
    ctx->pc = 0x252ADCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x252AE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x252ADCu;
        // 0x252ae0: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x252ADCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x252AE4u;
    // 0x252ae4: 0x0  nop
    ctx->pc = 0x252ae4u;
    // NOP
}
