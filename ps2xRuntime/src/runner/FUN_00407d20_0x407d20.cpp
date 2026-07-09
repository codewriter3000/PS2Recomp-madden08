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

// Function: FUN_00407d20
// Address: 0x407d20 - 0x407de8
void FUN_00407d20_0x407d20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00407d20_0x407d20");
#endif

    switch (ctx->pc) {
        case 0x407d44u: goto label_407d44;
        case 0x407d50u: goto label_407d50;
        case 0x407d64u: goto label_407d64;
        case 0x407d70u: goto label_407d70;
        case 0x407d84u: goto label_407d84;
        case 0x407d90u: goto label_407d90;
        case 0x407da4u: goto label_407da4;
        case 0x407db0u: goto label_407db0;
        case 0x407dc4u: goto label_407dc4;
        case 0x407dd0u: goto label_407dd0;
        default: break;
    }

    ctx->pc = 0x407d20u;

    // 0x407d20: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x407d20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x407d24: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x407d24u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x407d28: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x407d28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x407d2c: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x407d2cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407d30: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x407d30u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407d34: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407d34u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407d38: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x407d38u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x407d3c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407D3Cu;
    SET_GPR_U32(ctx, 31, 0x407D44u);
    ctx->pc = 0x407D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407D3Cu;
    // 0x407d40: 0x24a533f0  addiu       $a1, $a1, 0x33F0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13296));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407D3Cu, 0x407D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407D44u;
label_407d44:
    // 0x407d44: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407d44u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407d48: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407D48u;
    SET_GPR_U32(ctx, 31, 0x407D50u);
    ctx->pc = 0x407D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407D48u;
    // 0x407d4c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407D48u, 0x407D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407D50u;
label_407d50:
    // 0x407d50: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407d50u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407d54: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407d54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407d58: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x407d58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
    // 0x407d5c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407D5Cu;
    SET_GPR_U32(ctx, 31, 0x407D64u);
    ctx->pc = 0x407D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407D5Cu;
    // 0x407d60: 0x24a53478  addiu       $a1, $a1, 0x3478 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407D5Cu, 0x407D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407D64u;
label_407d64:
    // 0x407d64: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407d64u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407d68: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407D68u;
    SET_GPR_U32(ctx, 31, 0x407D70u);
    ctx->pc = 0x407D6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407D68u;
    // 0x407d6c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407D68u, 0x407D70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407D70u;
label_407d70:
    // 0x407d70: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407d70u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407d74: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407d74u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407d78: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x407d78u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x407d7c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407D7Cu;
    SET_GPR_U32(ctx, 31, 0x407D84u);
    ctx->pc = 0x407D80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407D7Cu;
    // 0x407d80: 0x24a534a0  addiu       $a1, $a1, 0x34A0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13472));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407D7Cu, 0x407D84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407D84u;
label_407d84:
    // 0x407d84: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407d84u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407d88: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407D88u;
    SET_GPR_U32(ctx, 31, 0x407D90u);
    ctx->pc = 0x407D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407D88u;
    // 0x407d8c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407D88u, 0x407D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407D90u;
label_407d90:
    // 0x407d90: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407d90u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407d94: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407d94u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407d98: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x407d98u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x407d9c: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407D9Cu;
    SET_GPR_U32(ctx, 31, 0x407DA4u);
    ctx->pc = 0x407DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407D9Cu;
    // 0x407da0: 0x24a534a8  addiu       $a1, $a1, 0x34A8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407D9Cu, 0x407DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407DA4u;
label_407da4:
    // 0x407da4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x407da4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407da8: 0xc0f73f0  jal         func_3DCFC0
    ctx->pc = 0x407DA8u;
    SET_GPR_U32(ctx, 31, 0x407DB0u);
    ctx->pc = 0x407DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407DA8u;
    // 0x407dac: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCFC0u, 0x407DA8u, 0x407DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407DB0u;
label_407db0:
    // 0x407db0: 0x3c050010  lui         $a1, 0x10
    ctx->pc = 0x407db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)16 << 16));
    // 0x407db4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x407db4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407db8: 0x24a53460  addiu       $a1, $a1, 0x3460
    ctx->pc = 0x407db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13408));
    // 0x407dbc: 0xc0f7284  jal         func_3DCA10
    ctx->pc = 0x407DBCu;
    SET_GPR_U32(ctx, 31, 0x407DC4u);
    ctx->pc = 0x407DC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407DBCu;
    // 0x407dc0: 0xae22000c  sw          $v0, 0xC($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DCA10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DCA10u, 0x407DBCu, 0x407DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407DC4u;
label_407dc4:
    // 0x407dc4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x407dc4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x407dc8: 0xc0f7956  jal         func_3DE558
    ctx->pc = 0x407DC8u;
    SET_GPR_U32(ctx, 31, 0x407DD0u);
    ctx->pc = 0x407DCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x407DC8u;
    // 0x407dcc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DE558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DE558u, 0x407DC8u, 0x407DD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x407DD0u;
label_407dd0:
    // 0x407dd0: 0xae220010  sw          $v0, 0x10($s1)
    ctx->pc = 0x407dd0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 2));
    // 0x407dd4: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x407dd4u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x407dd8: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x407dd8u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x407ddc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x407ddcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x407de0: 0x3e00008  jr          $ra
    ctx->pc = 0x407DE0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x407DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x407DE0u;
        // 0x407de4: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x407DE0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x407DE8u;
}
