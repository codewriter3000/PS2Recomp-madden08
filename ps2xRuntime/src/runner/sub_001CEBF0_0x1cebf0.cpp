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

// Function: sub_001CEBF0
// Address: 0x1cebf0 - 0x1cec50
void sub_001CEBF0_0x1cebf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_001CEBF0_0x1cebf0");
#endif

    switch (ctx->pc) {
        case 0x1cec1cu: goto label_1cec1c;
        default: break;
    }

    ctx->pc = 0x1cebf0u;

    // 0x1cebf0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x1cebf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x1cebf4: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x1cebf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x1cebf8: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x1cebf8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cebfc: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x1cebfcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x1cec00: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x1cec00u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec04: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x1cec04u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec08: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x1cec08u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x1cec0c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x1cec0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x1cec10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x1cec10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec14: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x1CEC14u;
    SET_GPR_U32(ctx, 31, 0x1CEC1Cu);
    ctx->pc = 0x1CEC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x1CEC14u;
    // 0x1cec18: 0x24a54ca0  addiu       $a1, $a1, 0x4CA0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19616));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x1CEC14u, 0x1CEC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x1CEC1Cu;
label_1cec1c:
    // 0x1cec1c: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x1cec1cu;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec20: 0x54600004  bnel        $v1, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x1CEC20u;
    {
        const bool branch_taken_0x1cec20 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x1cec20) {
            ctx->pc = 0x1CEC24u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x1CEC20u;
            // 0x1cec24: 0xae000000  sw          $zero, 0x0($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x1CEC34u;
            goto label_1cec34;
        }
    }
    ctx->pc = 0x1CEC28u;
    // 0x1cec28: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x1cec28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x1cec2c: 0x2221018  mult        $v0, $s1, $v0
    ctx->pc = 0x1cec2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 17) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x1cec30: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x1cec30u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_1cec34:
    // 0x1cec34: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x1cec34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x1cec38: 0x60102d  daddu       $v0, $v1, $zero
    ctx->pc = 0x1cec38u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x1cec3c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x1cec3cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x1cec40: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x1cec40u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x1cec44: 0x3e00008  jr          $ra
    ctx->pc = 0x1CEC44u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x1CEC48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x1CEC44u;
        // 0x1cec48: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x1CEC44u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x1CEC4Cu;
    // 0x1cec4c: 0x0  nop
    ctx->pc = 0x1cec4cu;
    // NOP
}
