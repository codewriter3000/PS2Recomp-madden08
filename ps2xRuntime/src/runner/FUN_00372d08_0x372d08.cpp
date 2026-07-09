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

// Function: FUN_00372d08
// Address: 0x372d08 - 0x372d60
void FUN_00372d08_0x372d08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00372d08_0x372d08");
#endif

    switch (ctx->pc) {
        case 0x372d20u: goto label_372d20;
        case 0x372d28u: goto label_372d28;
        case 0x372d3cu: goto label_372d3c;
        default: break;
    }

    ctx->pc = 0x372d08u;

    // 0x372d08: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x372d08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x372d0c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x372d0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x372d10: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x372d10u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x372d14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x372d14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x372d18: 0xc115cd0  jal         func_457340
    ctx->pc = 0x372D18u;
    SET_GPR_U32(ctx, 31, 0x372D20u);
    ctx->pc = 0x372D1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372D18u;
    // 0x372d1c: 0x80802d  daddu       $s0, $a0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x372D18u, 0x372D20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372D20u;
label_372d20:
    // 0x372d20: 0xc117170  jal         func_45C5C0
    ctx->pc = 0x372D20u;
    SET_GPR_U32(ctx, 31, 0x372D28u);
    ctx->pc = 0x372D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372D20u;
    // 0x372d24: 0x26110008  addiu       $s1, $s0, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45C5C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45C5C0u, 0x372D20u, 0x372D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372D28u;
label_372d28:
    // 0x372d28: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x372d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372d2c: 0x40382d  daddu       $a3, $v0, $zero
    ctx->pc = 0x372d2cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372d30: 0x24050004  addiu       $a1, $zero, 0x4
    ctx->pc = 0x372d30u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x372d34: 0xc116fd0  jal         func_45BF40
    ctx->pc = 0x372D34u;
    SET_GPR_U32(ctx, 31, 0x372D3Cu);
    ctx->pc = 0x372D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x372D34u;
    // 0x372d38: 0x24060004  addiu       $a2, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BF40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BF40u, 0x372D34u, 0x372D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x372D3Cu;
label_372d3c:
    // 0x372d3c: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x372d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
    // 0x372d40: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x372d40u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x372d44: 0x2463c130  addiu       $v1, $v1, -0x3ED0
    ctx->pc = 0x372d44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294951216));
    // 0x372d48: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x372d48u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x372d4c: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x372d4cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x372d50: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x372d50u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x372d54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x372d54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x372d58: 0x3e00008  jr          $ra
    ctx->pc = 0x372D58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x372D5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x372D58u;
        // 0x372d5c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x372D58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x372D60u;
}
