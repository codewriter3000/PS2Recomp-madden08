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

// Function: FUN_00699c20
// Address: 0x699c20 - 0x699c98
void FUN_00699c20_0x699c20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00699c20_0x699c20");
#endif

    switch (ctx->pc) {
        case 0x699c5cu: goto label_699c5c;
        default: break;
    }

    ctx->pc = 0x699c20u;

    // 0x699c20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x699c20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x699c24: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x699c24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x699c28: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x699c28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x699c2c: 0xafa00000  sw          $zero, 0x0($sp)
    ctx->pc = 0x699c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 0));
    // 0x699c30: 0x80820000  lb          $v0, 0x0($a0)
    ctx->pc = 0x699c30u;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x699c34: 0x80830004  lb          $v1, 0x4($a0)
    ctx->pc = 0x699c34u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4)));
    // 0x699c38: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x699c38u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x699c3c: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x699C3Cu;
    {
        const bool branch_taken_0x699c3c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x699C40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699C3Cu;
        // 0x699c40: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699c3c) {
            ctx->pc = 0x699C84u;
            goto label_699c84;
        }
    }
    ctx->pc = 0x699C44u;
    // 0x699c44: 0x94870008  lhu         $a3, 0x8($a0)
    ctx->pc = 0x699c44u;
    SET_GPR_U32(ctx, 7, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x699c48: 0x3c05008e  lui         $a1, 0x8E
    ctx->pc = 0x699c48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)142 << 16));
    // 0x699c4c: 0x24a5f400  addiu       $a1, $a1, -0xC00
    ctx->pc = 0x699c4cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294964224));
    // 0x699c50: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x699c50u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x699c54: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x699C54u;
    SET_GPR_U32(ctx, 31, 0x699C5Cu);
    ctx->pc = 0x699C58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x699C54u;
    // 0x699c58: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x699C54u, 0x699C5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x699C5Cu;
label_699c5c:
    // 0x699c5c: 0x8fa30000  lw          $v1, 0x0($sp)
    ctx->pc = 0x699c5cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x699c60: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x699c60u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x699c64: 0x8c42293c  lw          $v0, 0x293C($v0)
    ctx->pc = 0x699c64u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x91293Cu));
    // 0x699c68: 0x621023  subu        $v0, $v1, $v0
    ctx->pc = 0x699c68u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x699c6c: 0x2c420005  sltiu       $v0, $v0, 0x5
    ctx->pc = 0x699c6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)5) ? 1 : 0);
    // 0x699c70: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x699C70u;
    {
        const bool branch_taken_0x699c70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x699C74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699C70u;
        // 0x699c74: 0x200102d  daddu       $v0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x699c70) {
            ctx->pc = 0x699C88u;
            goto label_699c88;
        }
    }
    ctx->pc = 0x699C78u;
    // 0x699c78: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x699c78u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x699c7c: 0xac232944  sw          $v1, 0x2944($at)
    ctx->pc = 0x699c7cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x912944u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x912944u, _value); } while (0);
    // 0x699c80: 0x24100001  addiu       $s0, $zero, 0x1
    ctx->pc = 0x699c80u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_699c84:
    // 0x699c84: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x699c84u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_699c88:
    // 0x699c88: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x699c88u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x699c8c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x699c8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x699c90: 0x3e00008  jr          $ra
    ctx->pc = 0x699C90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x699C94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x699C90u;
        // 0x699c94: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x699C90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x699C98u;
}
