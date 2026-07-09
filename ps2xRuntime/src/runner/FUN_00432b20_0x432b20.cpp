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

// Function: FUN_00432b20
// Address: 0x432b20 - 0x432bf8
void FUN_00432b20_0x432b20(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00432b20_0x432b20");
#endif

    switch (ctx->pc) {
        case 0x432b44u: goto label_432b44;
        case 0x432b60u: goto label_432b60;
        case 0x432b7cu: goto label_432b7c;
        case 0x432b98u: goto label_432b98;
        case 0x432ba0u: goto label_432ba0;
        case 0x432bbcu: goto label_432bbc;
        case 0x432bc4u: goto label_432bc4;
        case 0x432bd4u: goto label_432bd4;
        case 0x432bdcu: goto label_432bdc;
        case 0x432becu: goto label_432bec;
        default: break;
    }

    ctx->pc = 0x432b20u;

    // 0x432b20: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x432b20u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x432b24: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x432b24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x432b28: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x432b28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x432b2c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x432b2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x432b30: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x432b30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x432b34: 0x24842250  addiu       $a0, $a0, 0x2250
    ctx->pc = 0x432b34u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 8784));
    // 0x432b38: 0x24a52368  addiu       $a1, $a1, 0x2368
    ctx->pc = 0x432b38u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9064));
    // 0x432b3c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x432B3Cu;
    SET_GPR_U32(ctx, 31, 0x432B44u);
    ctx->pc = 0x432B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432B3Cu;
    // 0x432b40: 0x24c623e8  addiu       $a2, $a2, 0x23E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9192));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x432B3Cu, 0x432B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432B44u;
label_432b44:
    // 0x432b44: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x432b44u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x432b48: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x432b48u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x432b4c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x432b4cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x432b50: 0x24842408  addiu       $a0, $a0, 0x2408
    ctx->pc = 0x432b50u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9224));
    // 0x432b54: 0x24a52570  addiu       $a1, $a1, 0x2570
    ctx->pc = 0x432b54u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9584));
    // 0x432b58: 0xc1060e2  jal         func_418388
    ctx->pc = 0x432B58u;
    SET_GPR_U32(ctx, 31, 0x432B60u);
    ctx->pc = 0x432B5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432B58u;
    // 0x432b5c: 0x24c62578  addiu       $a2, $a2, 0x2578 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9592));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x432B58u, 0x432B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432B60u;
label_432b60:
    // 0x432b60: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x432b60u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x432b64: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x432b64u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x432b68: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x432b68u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x432b6c: 0x24842598  addiu       $a0, $a0, 0x2598
    ctx->pc = 0x432b6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9624));
    // 0x432b70: 0x24a525a0  addiu       $a1, $a1, 0x25A0
    ctx->pc = 0x432b70u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 9632));
    // 0x432b74: 0xc1061e0  jal         func_418780
    ctx->pc = 0x432B74u;
    SET_GPR_U32(ctx, 31, 0x432B7Cu);
    ctx->pc = 0x432B78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432B74u;
    // 0x432b78: 0x24c625c0  addiu       $a2, $a2, 0x25C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 9664));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x432B74u, 0x432B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432B7Cu;
label_432b7c:
    // 0x432b7c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x432b7cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x432b80: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x432b80u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x432b84: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x432b84u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x432b88: 0x24a52a20  addiu       $a1, $a1, 0x2A20
    ctx->pc = 0x432b88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10784));
    // 0x432b8c: 0x24842a10  addiu       $a0, $a0, 0x2A10
    ctx->pc = 0x432b8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10768));
    // 0x432b90: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x432B90u;
    SET_GPR_U32(ctx, 31, 0x432B98u);
    ctx->pc = 0x432B94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432B90u;
    // 0x432b94: 0x24c62a28  addiu       $a2, $a2, 0x2A28 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10792));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x432B90u, 0x432B98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432B98u;
label_432b98:
    // 0x432b98: 0xc1057fe  jal         func_415FF8
    ctx->pc = 0x432B98u;
    SET_GPR_U32(ctx, 31, 0x432BA0u);
    ctx->pc = 0x415FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415FF8u, 0x432B98u, 0x432BA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BA0u;
label_432ba0:
    // 0x432ba0: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x432ba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x432ba4: 0x3c070091  lui         $a3, 0x91
    ctx->pc = 0x432ba4u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)145 << 16));
    // 0x432ba8: 0x24a5e158  addiu       $a1, $a1, -0x1EA8
    ctx->pc = 0x432ba8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959448));
    // 0x432bac: 0x24e7e150  addiu       $a3, $a3, -0x1EB0
    ctx->pc = 0x432bacu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294959440));
    // 0x432bb0: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x432bb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x432bb4: 0xc105802  jal         func_416008
    ctx->pc = 0x432BB4u;
    SET_GPR_U32(ctx, 31, 0x432BBCu);
    ctx->pc = 0x432BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432BB4u;
    // 0x432bb8: 0x240403ff  addiu       $a0, $zero, 0x3FF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x432BB4u, 0x432BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BBCu;
label_432bbc:
    // 0x432bbc: 0xc105884  jal         func_416210
    ctx->pc = 0x432BBCu;
    SET_GPR_U32(ctx, 31, 0x432BC4u);
    ctx->pc = 0x432BC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432BBCu;
    // 0x432bc0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x432BBCu, 0x432BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BC4u;
label_432bc4:
    // 0x432bc4: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x432bc4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x432bc8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x432bc8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x432bcc: 0xc105898  jal         func_416260
    ctx->pc = 0x432BCCu;
    SET_GPR_U32(ctx, 31, 0x432BD4u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x432BCCu, 0x432BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BD4u;
label_432bd4:
    // 0x432bd4: 0xc10589c  jal         func_416270
    ctx->pc = 0x432BD4u;
    SET_GPR_U32(ctx, 31, 0x432BDCu);
    ctx->pc = 0x432BD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432BD4u;
    // 0x432bd8: 0x24040010  addiu       $a0, $zero, 0x10 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x432BD4u, 0x432BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BDCu;
label_432bdc:
    // 0x432bdc: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x432bdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x432be0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x432be0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x432be4: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x432BE4u;
    SET_GPR_U32(ctx, 31, 0x432BECu);
    ctx->pc = 0x432BE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x432BE4u;
    // 0x432be8: 0x24a585b0  addiu       $a1, $a1, -0x7A50 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935984));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x432BE4u, 0x432BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x432BECu;
label_432bec:
    // 0x432bec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x432becu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x432bf0: 0x3e00008  jr          $ra
    ctx->pc = 0x432BF0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x432BF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x432BF0u;
        // 0x432bf4: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x432BF0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x432BF8u;
}
