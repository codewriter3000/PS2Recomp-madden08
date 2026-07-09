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

// Function: sub_001C0E10
// Address: 0x1c0e10 - 0x1c0e80
void sub_001C0E10_0x1c0e10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001C0E10_0x1c0e10");
#endif

    switch (ctx->pc) {
        case 0x1c0e3cu: goto label_1c0e3c;
        default: break;
    }

    ctx->pc = 0x1c0e10u;

    // 0x1c0e10: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x1c0e10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x1c0e14: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x1c0e14u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0e18: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x1c0e18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x1c0e1c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x1c0e1cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x1c0e20: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x1c0e20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0e24: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x1c0e24u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x1c0e28: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x1c0e28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x1c0e2c: 0x1040000c  beqz        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x1C0E2Cu;
    {
        const bool branch_taken_0x1c0e2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x1C0E30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E2Cu;
        // 0x1c0e30: 0xa0882d  daddu       $s1, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0e2c) {
            ctx->pc = 0x1C0E60u;
            goto label_1c0e60;
        }
    }
    ctx->pc = 0x1C0E34u;
    // 0x1c0e34: 0xc1ff972  jal         func_7FE5C8
    ctx->pc = 0x1C0E34u;
    SET_GPR_U32(ctx, 31, 0x1C0E3Cu);
    ctx->pc = 0x7FE5C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE5C8u, 0x1C0E34u, 0x1C0E3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1C0E3Cu;
label_1c0e3c:
    // 0x1c0e3c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1c0e3cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1c0e40: 0x14600008  bnez        $v1, . + 4 + (0x8 << 2)
    ctx->pc = 0x1C0E40u;
    {
        const bool branch_taken_0x1c0e40 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x1C0E44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E40u;
        // 0x1c0e44: 0x60102d  daddu       $v0, $v1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x1c0e40) {
            ctx->pc = 0x1C0E64u;
            goto label_1c0e64;
        }
    }
    ctx->pc = 0x1C0E48u;
    // 0x1c0e48: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x1c0e48u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x1c0e4c: 0xae00000c  sw          $zero, 0xC($s0)
    ctx->pc = 0x1c0e4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 12), GPR_U32(ctx, 0));
    // 0x1c0e50: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x1c0e50u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x1c0e54: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x1c0e54u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x1c0e58: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x1c0e58u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x1c0e5c: 0xa6000004  sh          $zero, 0x4($s0)
    ctx->pc = 0x1c0e5cu;
    WRITE16(ADD32(GPR_U32(ctx, 16), 4), (uint16_t)GPR_U32(ctx, 0));
label_1c0e60:
    // 0x1c0e60: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1c0e60u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
label_1c0e64:
    // 0x1c0e64: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x1c0e64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1c0e68: 0x231100b  movn        $v0, $s1, $s1
    ctx->pc = 0x1c0e68u;
    if (GPR_U64(ctx, 17) != 0) SET_GPR_VEC(ctx, 2, GPR_VEC(ctx, 17));
    // 0x1c0e6c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x1c0e6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1c0e70: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x1c0e70u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1c0e74: 0x3e00008  jr          $ra
    ctx->pc = 0x1C0E74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1C0E78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1C0E74u;
        // 0x1c0e78: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1C0E74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1C0E7Cu;
    // 0x1c0e7c: 0x0  nop
    ctx->pc = 0x1c0e7cu;
    // NOP
}
