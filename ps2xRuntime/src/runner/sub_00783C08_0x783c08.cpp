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

// Function: sub_00783C08
// Address: 0x783c08 - 0x783c60
void sub_00783C08_0x783c08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00783C08_0x783c08");
#endif

    switch (ctx->pc) {
        case 0x783c20u: goto label_783c20;
        case 0x783c50u: goto label_783c50;
        default: break;
    }

    ctx->pc = 0x783c08u;

    // 0x783c08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x783c08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x783c0c: 0xffa40020  sd          $a0, 0x20($sp)
    ctx->pc = 0x783c0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 4));
    // 0x783c10: 0x3a0282d  daddu       $a1, $sp, $zero
    ctx->pc = 0x783c10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x783c14: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x783c14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x783c18: 0xc1e0c34  jal         func_7830D0
    ctx->pc = 0x783C18u;
    SET_GPR_U32(ctx, 31, 0x783C20u);
    ctx->pc = 0x783C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783C18u;
    // 0x783c1c: 0x27a40020  addiu       $a0, $sp, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7830D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7830D0u, 0x783C18u, 0x783C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783C20u;
label_783c20:
    // 0x783c20: 0xdfa20010  ld          $v0, 0x10($sp)
    ctx->pc = 0x783c20u;
    SET_GPR_U64(ctx, 2, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x783c24: 0x3c033fff  lui         $v1, 0x3FFF
    ctx->pc = 0x783c24u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)16383 << 16));
    // 0x783c28: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x783c28u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x783c2c: 0x8fa40000  lw          $a0, 0x0($sp)
    ctx->pc = 0x783c2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x783c30: 0x240b8  dsll        $t0, $v0, 2
    ctx->pc = 0x783c30u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 2) << 2);
    // 0x783c34: 0x8403f  dsra32      $t0, $t0, 0
    ctx->pc = 0x783c34u;
    SET_GPR_S64(ctx, 8, GPR_S64(ctx, 8) >> (32 + 0));
    // 0x783c38: 0x8fa50004  lw          $a1, 0x4($sp)
    ctx->pc = 0x783c38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x783c3c: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x783c3cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x783c40: 0x35070001  ori         $a3, $t0, 0x1
    ctx->pc = 0x783c40u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)1);
    // 0x783c44: 0x8fa60008  lw          $a2, 0x8($sp)
    ctx->pc = 0x783c44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 8)));
    // 0x783c48: 0xc1e0fd4  jal         func_783F50
    ctx->pc = 0x783C48u;
    SET_GPR_U32(ctx, 31, 0x783C50u);
    ctx->pc = 0x783C4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x783C48u;
    // 0x783c4c: 0x102380a  movz        $a3, $t0, $v0 (Delay Slot)
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 7, GPR_VEC(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x783F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x783F50u, 0x783C48u, 0x783C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x783C50u;
label_783c50:
    // 0x783c50: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x783c50u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x783c54: 0x3e00008  jr          $ra
    ctx->pc = 0x783C54u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x783C58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x783C54u;
        // 0x783c58: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x783C54u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x783C5Cu;
    // 0x783c5c: 0x0  nop
    ctx->pc = 0x783c5cu;
    // NOP
}
