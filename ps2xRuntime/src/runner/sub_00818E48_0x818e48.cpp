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

// Function: sub_00818E48
// Address: 0x818e48 - 0x818e90
void sub_00818E48_0x818e48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00818E48_0x818e48");
#endif

    switch (ctx->pc) {
        case 0x818e70u: goto label_818e70;
        default: break;
    }

    ctx->pc = 0x818e48u;

    // 0x818e48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x818e48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x818e4c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x818e4cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x818e50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x818e50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x818e54: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x818e54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x818e58: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x818e58u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x818e5c: 0x30420001  andi        $v0, $v0, 0x1
    ctx->pc = 0x818e5cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)1);
    // 0x818e60: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x818E60u;
    {
        const bool branch_taken_0x818e60 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x818e60) {
            ctx->pc = 0x818E64u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x818E60u;
            // 0x818e64: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x818E80u;
            goto label_818e80;
        }
    }
    ctx->pc = 0x818E68u;
    // 0x818e68: 0xc2062d6  jal         func_818B58
    ctx->pc = 0x818E68u;
    SET_GPR_U32(ctx, 31, 0x818E70u);
    ctx->pc = 0x818E6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x818E68u;
    // 0x818e6c: 0x102823  negu        $a1, $s0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 0), GPR_U32(ctx, 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B58u, 0x818E68u, 0x818E70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x818E70u;
label_818e70:
    // 0x818e70: 0x92020007  lbu         $v0, 0x7($s0)
    ctx->pc = 0x818e70u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 7)));
    // 0x818e74: 0x304200fe  andi        $v0, $v0, 0xFE
    ctx->pc = 0x818e74u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)254);
    // 0x818e78: 0xa2020007  sb          $v0, 0x7($s0)
    ctx->pc = 0x818e78u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 7), (uint8_t)GPR_U32(ctx, 2));
    // 0x818e7c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x818e7cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_818e80:
    // 0x818e80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x818e80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x818e84: 0x3e00008  jr          $ra
    ctx->pc = 0x818E84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x818E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x818E84u;
        // 0x818e88: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x818E84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x818E8Cu;
    // 0x818e8c: 0x0  nop
    ctx->pc = 0x818e8cu;
    // NOP
}
