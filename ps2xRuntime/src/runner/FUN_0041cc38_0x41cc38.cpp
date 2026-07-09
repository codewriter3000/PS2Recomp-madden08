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

// Function: FUN_0041cc38
// Address: 0x41cc38 - 0x41cd28
void FUN_0041cc38_0x41cc38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041cc38_0x41cc38");
#endif

    switch (ctx->pc) {
        case 0x41cc74u: goto label_41cc74;
        case 0x41cc90u: goto label_41cc90;
        case 0x41ccacu: goto label_41ccac;
        case 0x41ccc8u: goto label_41ccc8;
        case 0x41ccd0u: goto label_41ccd0;
        case 0x41cce4u: goto label_41cce4;
        case 0x41ccecu: goto label_41ccec;
        case 0x41ccfcu: goto label_41ccfc;
        case 0x41cd04u: goto label_41cd04;
        case 0x41cd0cu: goto label_41cd0c;
        case 0x41cd18u: goto label_41cd18;
        default: break;
    }

    ctx->pc = 0x41cc38u;

    // 0x41cc38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x41cc38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x41cc3c: 0x2402001c  addiu       $v0, $zero, 0x1C
    ctx->pc = 0x41cc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    // 0x41cc40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x41cc40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x41cc44: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41cc44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41cc48: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x41cc48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x41cc4c: 0x24638a20  addiu       $v1, $v1, -0x75E0
    ctx->pc = 0x41cc4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937120));
    // 0x41cc50: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41cc50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41cc54: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41cc54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41cc58: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41cc58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41cc5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41cc5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41cc60: 0x2484c310  addiu       $a0, $a0, -0x3CF0
    ctx->pc = 0x41cc60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294951696));
    // 0x41cc64: 0x24a5c3e0  addiu       $a1, $a1, -0x3C20
    ctx->pc = 0x41cc64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294951904));
    // 0x41cc68: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x41cc68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x41cc6c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x41CC6Cu;
    SET_GPR_U32(ctx, 31, 0x41CC74u);
    ctx->pc = 0x41CC70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CC6Cu;
    // 0x41cc70: 0x24c6c450  addiu       $a2, $a2, -0x3BB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294952016));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x41CC6Cu, 0x41CC74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CC74u;
label_41cc74:
    // 0x41cc74: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41cc74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41cc78: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41cc78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41cc7c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41cc7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41cc80: 0x2484c470  addiu       $a0, $a0, -0x3B90
    ctx->pc = 0x41cc80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294952048));
    // 0x41cc84: 0x24a5c870  addiu       $a1, $a1, -0x3790
    ctx->pc = 0x41cc84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953072));
    // 0x41cc88: 0xc1060e2  jal         func_418388
    ctx->pc = 0x41CC88u;
    SET_GPR_U32(ctx, 31, 0x41CC90u);
    ctx->pc = 0x41CC8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CC88u;
    // 0x41cc8c: 0x24c6c930  addiu       $a2, $a2, -0x36D0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953264));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x41CC88u, 0x41CC90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CC90u;
label_41cc90:
    // 0x41cc90: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41cc90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41cc94: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41cc94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41cc98: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41cc98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41cc9c: 0x2484ca48  addiu       $a0, $a0, -0x35B8
    ctx->pc = 0x41cc9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953544));
    // 0x41cca0: 0x24a5ca50  addiu       $a1, $a1, -0x35B0
    ctx->pc = 0x41cca0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953552));
    // 0x41cca4: 0xc1061e0  jal         func_418780
    ctx->pc = 0x41CCA4u;
    SET_GPR_U32(ctx, 31, 0x41CCACu);
    ctx->pc = 0x41CCA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CCA4u;
    // 0x41cca8: 0x24c6ca58  addiu       $a2, $a2, -0x35A8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953560));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x41CCA4u, 0x41CCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCACu;
label_41ccac:
    // 0x41ccac: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x41ccacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x41ccb0: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x41ccb0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x41ccb4: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x41ccb4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x41ccb8: 0x2484cbb0  addiu       $a0, $a0, -0x3450
    ctx->pc = 0x41ccb8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294953904));
    // 0x41ccbc: 0x24a5cc00  addiu       $a1, $a1, -0x3400
    ctx->pc = 0x41ccbcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294953984));
    // 0x41ccc0: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x41CCC0u;
    SET_GPR_U32(ctx, 31, 0x41CCC8u);
    ctx->pc = 0x41CCC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CCC0u;
    // 0x41ccc4: 0x24c6cc08  addiu       $a2, $a2, -0x33F8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294953992));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x41CCC0u, 0x41CCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCC8u;
label_41ccc8:
    // 0x41ccc8: 0xc1057fe  jal         func_415FF8
    ctx->pc = 0x41CCC8u;
    SET_GPR_U32(ctx, 31, 0x41CCD0u);
    ctx->pc = 0x415FF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x415FF8u, 0x41CCC8u, 0x41CCD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCD0u;
label_41ccd0:
    // 0x41ccd0: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x41ccd0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x41ccd4: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x41ccd4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41ccd8: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x41ccd8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x41ccdc: 0xc105802  jal         func_416008
    ctx->pc = 0x41CCDCu;
    SET_GPR_U32(ctx, 31, 0x41CCE4u);
    ctx->pc = 0x41CCE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CCDCu;
    // 0x41cce0: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x41CCDCu, 0x41CCE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCE4u;
label_41cce4:
    // 0x41cce4: 0xc105884  jal         func_416210
    ctx->pc = 0x41CCE4u;
    SET_GPR_U32(ctx, 31, 0x41CCECu);
    ctx->pc = 0x41CCE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CCE4u;
    // 0x41cce8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x41CCE4u, 0x41CCECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCECu;
label_41ccec:
    // 0x41ccec: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x41ccecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x41ccf0: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x41ccf0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x41ccf4: 0xc105898  jal         func_416260
    ctx->pc = 0x41CCF4u;
    SET_GPR_U32(ctx, 31, 0x41CCFCu);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x41CCF4u, 0x41CCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CCFCu;
label_41ccfc:
    // 0x41ccfc: 0xc10589c  jal         func_416270
    ctx->pc = 0x41CCFCu;
    SET_GPR_U32(ctx, 31, 0x41CD04u);
    ctx->pc = 0x41CD00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CCFCu;
    // 0x41cd00: 0x24040005  addiu       $a0, $zero, 0x5 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41CCFCu, 0x41CD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CD04u;
label_41cd04:
    // 0x41cd04: 0xc10589c  jal         func_416270
    ctx->pc = 0x41CD04u;
    SET_GPR_U32(ctx, 31, 0x41CD0Cu);
    ctx->pc = 0x41CD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CD04u;
    // 0x41cd08: 0x24040004  addiu       $a0, $zero, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x41CD04u, 0x41CD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CD0Cu;
label_41cd0c:
    // 0x41cd0c: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x41cd0cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41cd10: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x41CD10u;
    SET_GPR_U32(ctx, 31, 0x41CD18u);
    ctx->pc = 0x41CD14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41CD10u;
    // 0x41cd14: 0x8e040010  lw          $a0, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x41CD10u, 0x41CD18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41CD18u;
label_41cd18:
    // 0x41cd18: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x41cd18u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41cd1c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41cd1cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41cd20: 0x3e00008  jr          $ra
    ctx->pc = 0x41CD20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41CD24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41CD20u;
        // 0x41cd24: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41CD20u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41CD28u;
}
