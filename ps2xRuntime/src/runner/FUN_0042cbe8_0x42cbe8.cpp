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

// Function: FUN_0042cbe8
// Address: 0x42cbe8 - 0x42cccc
void FUN_0042cbe8_0x42cbe8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042cbe8_0x42cbe8");
#endif

    switch (ctx->pc) {
        case 0x42cc24u: goto label_42cc24;
        case 0x42cc40u: goto label_42cc40;
        case 0x42cc5cu: goto label_42cc5c;
        case 0x42cc78u: goto label_42cc78;
        case 0x42cc84u: goto label_42cc84;
        case 0x42cc98u: goto label_42cc98;
        case 0x42cca0u: goto label_42cca0;
        case 0x42ccb0u: goto label_42ccb0;
        case 0x42ccbcu: goto label_42ccbc;
        default: break;
    }

    ctx->pc = 0x42cbe8u;

    // 0x42cbe8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42cbe8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42cbec: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x42cbecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x42cbf0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42cbf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42cbf4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x42cbf4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x42cbf8: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x42cbf8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x42cbfc: 0x2463a210  addiu       $v1, $v1, -0x5DF0
    ctx->pc = 0x42cbfcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294943248));
    // 0x42cc00: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42cc00u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42cc04: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42cc04u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42cc08: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42cc08u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42cc0c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42cc0cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42cc10: 0x2484c418  addiu       $a0, $a0, -0x3BE8
    ctx->pc = 0x42cc10u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951960));
    // 0x42cc14: 0x24a5c4b8  addiu       $a1, $a1, -0x3B48
    ctx->pc = 0x42cc14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952120));
    // 0x42cc18: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x42cc18u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x42cc1c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x42CC1Cu;
    SET_GPR_U32(ctx, 31, 0x42CC24u);
    ctx->pc = 0x42CC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC1Cu;
    // 0x42cc20: 0x24c6c4f0  addiu       $a2, $a2, -0x3B10 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952176));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x42CC1Cu, 0x42CC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC24u;
label_42cc24:
    // 0x42cc24: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42cc24u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42cc28: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42cc28u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42cc2c: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42cc2cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42cc30: 0x2484c510  addiu       $a0, $a0, -0x3AF0
    ctx->pc = 0x42cc30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952208));
    // 0x42cc34: 0x24a5c640  addiu       $a1, $a1, -0x39C0
    ctx->pc = 0x42cc34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952512));
    // 0x42cc38: 0xc1060e2  jal         func_418388
    ctx->pc = 0x42CC38u;
    SET_GPR_U32(ctx, 31, 0x42CC40u);
    ctx->pc = 0x42CC3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC38u;
    // 0x42cc3c: 0x24c6c648  addiu       $a2, $a2, -0x39B8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952520));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x42CC38u, 0x42CC40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC40u;
label_42cc40:
    // 0x42cc40: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42cc40u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42cc44: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42cc44u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42cc48: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42cc48u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42cc4c: 0x2484c700  addiu       $a0, $a0, -0x3900
    ctx->pc = 0x42cc4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952704));
    // 0x42cc50: 0x24a5c7a8  addiu       $a1, $a1, -0x3858
    ctx->pc = 0x42cc50u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294952872));
    // 0x42cc54: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42CC54u;
    SET_GPR_U32(ctx, 31, 0x42CC5Cu);
    ctx->pc = 0x42CC58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC54u;
    // 0x42cc58: 0x24c6c7b0  addiu       $a2, $a2, -0x3850 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952880));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42CC54u, 0x42CC5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC5Cu;
label_42cc5c:
    // 0x42cc5c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42cc5cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42cc60: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42cc60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42cc64: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42cc64u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42cc68: 0x24a5cbb0  addiu       $a1, $a1, -0x3450
    ctx->pc = 0x42cc68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953904));
    // 0x42cc6c: 0x24c6cbb8  addiu       $a2, $a2, -0x3448
    ctx->pc = 0x42cc6cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953912));
    // 0x42cc70: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x42CC70u;
    SET_GPR_U32(ctx, 31, 0x42CC78u);
    ctx->pc = 0x42CC74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC70u;
    // 0x42cc74: 0x2484cb10  addiu       $a0, $a0, -0x34F0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x42CC70u, 0x42CC78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC78u;
label_42cc78:
    // 0x42cc78: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42cc78u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42cc7c: 0xc105a60  jal         func_416980
    ctx->pc = 0x42CC7Cu;
    SET_GPR_U32(ctx, 31, 0x42CC84u);
    ctx->pc = 0x42CC80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC7Cu;
    // 0x42cc80: 0x2484bd78  addiu       $a0, $a0, -0x4288 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294950264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416980u, 0x42CC7Cu, 0x42CC84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC84u;
label_42cc84:
    // 0x42cc84: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x42cc84u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42cc88: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42cc88u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42cc8c: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42cc8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42cc90: 0xc105802  jal         func_416008
    ctx->pc = 0x42CC90u;
    SET_GPR_U32(ctx, 31, 0x42CC98u);
    ctx->pc = 0x42CC94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC90u;
    // 0x42cc94: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42CC90u, 0x42CC98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CC98u;
label_42cc98:
    // 0x42cc98: 0xc105884  jal         func_416210
    ctx->pc = 0x42CC98u;
    SET_GPR_U32(ctx, 31, 0x42CCA0u);
    ctx->pc = 0x42CC9Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CC98u;
    // 0x42cc9c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42CC98u, 0x42CCA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CCA0u;
label_42cca0:
    // 0x42cca0: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x42cca0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x42cca4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42cca4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42cca8: 0xc105898  jal         func_416260
    ctx->pc = 0x42CCA8u;
    SET_GPR_U32(ctx, 31, 0x42CCB0u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42CCA8u, 0x42CCB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CCB0u;
label_42ccb0:
    // 0x42ccb0: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x42ccb0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42ccb4: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42CCB4u;
    SET_GPR_U32(ctx, 31, 0x42CCBCu);
    ctx->pc = 0x42CCB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42CCB4u;
    // 0x42ccb8: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42CCB4u, 0x42CCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42CCBCu;
label_42ccbc:
    // 0x42ccbc: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42ccbcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42ccc0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42ccc0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42ccc4: 0x3e00008  jr          $ra
    ctx->pc = 0x42CCC4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42CCC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42CCC4u;
        // 0x42ccc8: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42CCC4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42CCCCu;
}
