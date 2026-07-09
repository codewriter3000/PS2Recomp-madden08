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

// Function: sub_00511D90
// Address: 0x511d90 - 0x511e30
void sub_00511D90_0x511d90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00511D90_0x511d90");
#endif

    ctx->pc = 0x511d90u;

    // 0x511d90: 0x80302d  daddu       $a2, $a0, $zero
    ctx->pc = 0x511d90u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511d94: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x511d94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x511d98: 0x90c20318  lbu         $v0, 0x318($a2)
    ctx->pc = 0x511d98u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 792)));
    // 0x511d9c: 0x54430007  bnel        $v0, $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x511D9Cu;
    {
        const bool branch_taken_0x511d9c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        if (branch_taken_0x511d9c) {
            ctx->pc = 0x511DA0u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511D9Cu;
            // 0x511da0: 0x8cc501c8  lw          $a1, 0x1C8($a2) (Delay Slot)
            SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 456)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511DBCu;
            goto label_511dbc;
        }
    }
    ctx->pc = 0x511DA4u;
    // 0x511da4: 0x8cc401c8  lw          $a0, 0x1C8($a2)
    ctx->pc = 0x511da4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 456)));
    // 0x511da8: 0x3c030080  lui         $v1, 0x80
    ctx->pc = 0x511da8u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)128 << 16));
    // 0x511dac: 0x3c0200ff  lui         $v0, 0xFF
    ctx->pc = 0x511dacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)255 << 16));
    // 0x511db0: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x511db0u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x511db4: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x511db4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x511db8: 0x622824  and         $a1, $v1, $v0
    ctx->pc = 0x511db8u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
label_511dbc:
    // 0x511dbc: 0x90c303fd  lbu         $v1, 0x3FD($a2)
    ctx->pc = 0x511dbcu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 6), 1021)));
    // 0x511dc0: 0x24020006  addiu       $v0, $zero, 0x6
    ctx->pc = 0x511dc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x511dc4: 0x54620007  bnel        $v1, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x511DC4u;
    {
        const bool branch_taken_0x511dc4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        if (branch_taken_0x511dc4) {
            ctx->pc = 0x511DC8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x511DC4u;
            // 0x511dc8: 0x3c020131  lui         $v0, 0x131 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)305 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x511DE4u;
            goto label_511de4;
        }
    }
    ctx->pc = 0x511DCCu;
    // 0x511dcc: 0x3c0200b1  lui         $v0, 0xB1
    ctx->pc = 0x511dccu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)177 << 16));
    // 0x511dd0: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x511dd0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x511dd4: 0x3442c71d  ori         $v0, $v0, 0xC71D
    ctx->pc = 0x511dd4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50973);
    // 0x511dd8: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x511dd8u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x511ddc: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x511DDCu;
    {
        const bool branch_taken_0x511ddc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x511DE0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511DDCu;
        // 0x511de0: 0xa21021  addu        $v0, $a1, $v0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511ddc) {
            ctx->pc = 0x511DF4u;
            goto label_511df4;
        }
    }
    ctx->pc = 0x511DE4u;
label_511de4:
    // 0x511de4: 0x3c0300ff  lui         $v1, 0xFF
    ctx->pc = 0x511de4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)255 << 16));
    // 0x511de8: 0x3442c71d  ori         $v0, $v0, 0xC71D
    ctx->pc = 0x511de8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)50973);
    // 0x511dec: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x511decu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x511df0: 0x451023  subu        $v0, $v0, $a1
    ctx->pc = 0x511df0u;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
label_511df4:
    // 0x511df4: 0x432824  and         $a1, $v0, $v1
    ctx->pc = 0x511df4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x511df8: 0x3c02005f  lui         $v0, 0x5F
    ctx->pc = 0x511df8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)95 << 16));
    // 0x511dfc: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x511dfcu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x511e00: 0x45102a  slt         $v0, $v0, $a1
    ctx->pc = 0x511e00u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 5)) ? 1 : 0);
    // 0x511e04: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x511E04u;
    {
        const bool branch_taken_0x511e04 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x511E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511E04u;
        // 0x511e08: 0x3c02003f  lui         $v0, 0x3F (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)63 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x511e04) {
            ctx->pc = 0x511E24u;
            goto label_511e24;
        }
    }
    ctx->pc = 0x511E0Cu;
    // 0x511e0c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x511e0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x511e10: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x511e10u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x511e14: 0x3c050060  lui         $a1, 0x60
    ctx->pc = 0x511e14u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)96 << 16));
    // 0x511e18: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x511e18u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x511e1c: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x511e1cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x511e20: 0x62280a  movz        $a1, $v1, $v0
    ctx->pc = 0x511e20u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 5, GPR_VEC(ctx, 3));
label_511e24:
    // 0x511e24: 0x3e00008  jr          $ra
    ctx->pc = 0x511E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x511E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x511E24u;
        // 0x511e28: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x511E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x511E2Cu;
    // 0x511e2c: 0x0  nop
    ctx->pc = 0x511e2cu;
    // NOP
}
