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

// Function: FUN_00352ef0
// Address: 0x352ef0 - 0x352f5c
void FUN_00352ef0_0x352ef0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00352ef0_0x352ef0");
#endif

    switch (ctx->pc) {
        case 0x352f34u: goto label_352f34;
        case 0x352f48u: goto label_352f48;
        default: break;
    }

    ctx->pc = 0x352ef0u;

    // 0x352ef0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x352ef0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x352ef4: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x352ef4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x352ef8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x352ef8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x352efc: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x352efcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x352f00: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x352f00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x352f04: 0x3c06008a  lui         $a2, 0x8A
    ctx->pc = 0x352f04u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)138 << 16));
    // 0x352f08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x352f08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x352f0c: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x352f0cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352f10: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x352f10u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352f14: 0x24428f50  addiu       $v0, $v0, -0x70B0
    ctx->pc = 0x352f14u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294938448));
    // 0x352f18: 0x24638f08  addiu       $v1, $v1, -0x70F8
    ctx->pc = 0x352f18u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294938376));
    // 0x352f1c: 0x24c68fc0  addiu       $a2, $a2, -0x7040
    ctx->pc = 0x352f1cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294938560));
    // 0x352f20: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x352f20u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x352f24: 0xae23000c  sw          $v1, 0xC($s1)
    ctx->pc = 0x352f24u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 3));
    // 0x352f28: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x352f28u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x352f2c: 0xc0dbf38  jal         func_36FCE0
    ctx->pc = 0x352F2Cu;
    SET_GPR_U32(ctx, 31, 0x352F34u);
    ctx->pc = 0x352F30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352F2Cu;
    // 0x352f30: 0xae260004  sw          $a2, 0x4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x36FCE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x36FCE0u, 0x352F2Cu, 0x352F34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352F34u;
label_352f34:
    // 0x352f34: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x352f34u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x352f38: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x352F38u;
    {
        const bool branch_taken_0x352f38 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x352F3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F38u;
        // 0x352f3c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x352f38) {
            ctx->pc = 0x352F4Cu;
            goto label_352f4c;
        }
    }
    ctx->pc = 0x352F40u;
    // 0x352f40: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x352F40u;
    SET_GPR_U32(ctx, 31, 0x352F48u);
    ctx->pc = 0x352F44u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x352F40u;
    // 0x352f44: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x352F40u, 0x352F48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x352F48u;
label_352f48:
    // 0x352f48: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x352f48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_352f4c:
    // 0x352f4c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x352f4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x352f50: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x352f50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x352f54: 0x3e00008  jr          $ra
    ctx->pc = 0x352F54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x352F58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x352F54u;
        // 0x352f58: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x352F54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x352F5Cu;
}
