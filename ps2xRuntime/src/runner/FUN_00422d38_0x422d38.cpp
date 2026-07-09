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

// Function: FUN_00422d38
// Address: 0x422d38 - 0x422e2c
void FUN_00422d38_0x422d38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00422d38_0x422d38");
#endif

    switch (ctx->pc) {
        case 0x422d74u: goto label_422d74;
        case 0x422d90u: goto label_422d90;
        case 0x422dacu: goto label_422dac;
        case 0x422dc8u: goto label_422dc8;
        case 0x422dd4u: goto label_422dd4;
        case 0x422de8u: goto label_422de8;
        case 0x422df0u: goto label_422df0;
        case 0x422e00u: goto label_422e00;
        case 0x422e08u: goto label_422e08;
        case 0x422e10u: goto label_422e10;
        case 0x422e1cu: goto label_422e1c;
        default: break;
    }

    ctx->pc = 0x422d38u;

    // 0x422d38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x422d38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x422d3c: 0x24020028  addiu       $v0, $zero, 0x28
    ctx->pc = 0x422d3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
    // 0x422d40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x422d40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x422d44: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x422d44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x422d48: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x422d48u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x422d4c: 0x246398e8  addiu       $v1, $v1, -0x6718
    ctx->pc = 0x422d4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294940904));
    // 0x422d50: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x422d50u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x422d54: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x422d54u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x422d58: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x422d58u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x422d5c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x422d5cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x422d60: 0x24842670  addiu       $a0, $a0, 0x2670
    ctx->pc = 0x422d60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 9840));
    // 0x422d64: 0x24a52720  addiu       $a1, $a1, 0x2720
    ctx->pc = 0x422d64u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10016));
    // 0x422d68: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x422d68u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x422d6c: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x422D6Cu;
    SET_GPR_U32(ctx, 31, 0x422D74u);
    ctx->pc = 0x422D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422D6Cu;
    // 0x422d70: 0x24c62788  addiu       $a2, $a2, 0x2788 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10120));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x422D6Cu, 0x422D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422D74u;
label_422d74:
    // 0x422d74: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x422d74u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x422d78: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x422d78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x422d7c: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x422d7cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x422d80: 0x248427a8  addiu       $a0, $a0, 0x27A8
    ctx->pc = 0x422d80u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10152));
    // 0x422d84: 0x24a52920  addiu       $a1, $a1, 0x2920
    ctx->pc = 0x422d84u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10528));
    // 0x422d88: 0xc1060e2  jal         func_418388
    ctx->pc = 0x422D88u;
    SET_GPR_U32(ctx, 31, 0x422D90u);
    ctx->pc = 0x422D8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422D88u;
    // 0x422d8c: 0x24c62928  addiu       $a2, $a2, 0x2928 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10536));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x422D88u, 0x422D90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422D90u;
label_422d90:
    // 0x422d90: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x422d90u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x422d94: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x422d94u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x422d98: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x422d98u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x422d9c: 0x248429f0  addiu       $a0, $a0, 0x29F0
    ctx->pc = 0x422d9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 10736));
    // 0x422da0: 0x24a52aa8  addiu       $a1, $a1, 0x2AA8
    ctx->pc = 0x422da0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 10920));
    // 0x422da4: 0xc1061e0  jal         func_418780
    ctx->pc = 0x422DA4u;
    SET_GPR_U32(ctx, 31, 0x422DACu);
    ctx->pc = 0x422DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422DA4u;
    // 0x422da8: 0x24c62ab0  addiu       $a2, $a2, 0x2AB0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 10928));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x422DA4u, 0x422DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422DACu;
label_422dac:
    // 0x422dac: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x422dacu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x422db0: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x422db0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x422db4: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x422db4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x422db8: 0x24a52ba0  addiu       $a1, $a1, 0x2BA0
    ctx->pc = 0x422db8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 11168));
    // 0x422dbc: 0x24c62ba8  addiu       $a2, $a2, 0x2BA8
    ctx->pc = 0x422dbcu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 11176));
    // 0x422dc0: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x422DC0u;
    SET_GPR_U32(ctx, 31, 0x422DC8u);
    ctx->pc = 0x422DC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422DC0u;
    // 0x422dc4: 0x24842b68  addiu       $a0, $a0, 0x2B68 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 11112));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x422DC0u, 0x422DC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422DC8u;
label_422dc8:
    // 0x422dc8: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x422dc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x422dcc: 0xc105a60  jal         func_416980
    ctx->pc = 0x422DCCu;
    SET_GPR_U32(ctx, 31, 0x422DD4u);
    ctx->pc = 0x422DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422DCCu;
    // 0x422dd0: 0x24841608  addiu       $a0, $a0, 0x1608 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 5640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416980u, 0x422DCCu, 0x422DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422DD4u;
label_422dd4:
    // 0x422dd4: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x422dd4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x422dd8: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x422dd8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x422ddc: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x422ddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x422de0: 0xc105802  jal         func_416008
    ctx->pc = 0x422DE0u;
    SET_GPR_U32(ctx, 31, 0x422DE8u);
    ctx->pc = 0x422DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422DE0u;
    // 0x422de4: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x422DE0u, 0x422DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422DE8u;
label_422de8:
    // 0x422de8: 0xc105884  jal         func_416210
    ctx->pc = 0x422DE8u;
    SET_GPR_U32(ctx, 31, 0x422DF0u);
    ctx->pc = 0x422DECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422DE8u;
    // 0x422dec: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x422DE8u, 0x422DF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422DF0u;
label_422df0:
    // 0x422df0: 0x3c01420c  lui         $at, 0x420C
    ctx->pc = 0x422df0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16908 << 16));
    // 0x422df4: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x422df4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x422df8: 0xc105898  jal         func_416260
    ctx->pc = 0x422DF8u;
    SET_GPR_U32(ctx, 31, 0x422E00u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x422DF8u, 0x422E00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422E00u;
label_422e00:
    // 0x422e00: 0xc105888  jal         func_416220
    ctx->pc = 0x422E00u;
    SET_GPR_U32(ctx, 31, 0x422E08u);
    ctx->pc = 0x422E04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422E00u;
    // 0x422e04: 0x24040054  addiu       $a0, $zero, 0x54 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 84));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416220u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416220u, 0x422E00u, 0x422E08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422E08u;
label_422e08:
    // 0x422e08: 0xc10589c  jal         func_416270
    ctx->pc = 0x422E08u;
    SET_GPR_U32(ctx, 31, 0x422E10u);
    ctx->pc = 0x422E0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422E08u;
    // 0x422e0c: 0x24040013  addiu       $a0, $zero, 0x13 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 19));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x422E08u, 0x422E10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422E10u;
label_422e10:
    // 0x422e10: 0x8e050020  lw          $a1, 0x20($s0)
    ctx->pc = 0x422e10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x422e14: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x422E14u;
    SET_GPR_U32(ctx, 31, 0x422E1Cu);
    ctx->pc = 0x422E18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x422E14u;
    // 0x422e18: 0x8e040024  lw          $a0, 0x24($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 36)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x422E14u, 0x422E1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x422E1Cu;
label_422e1c:
    // 0x422e1c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x422e1cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x422e20: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x422e20u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x422e24: 0x3e00008  jr          $ra
    ctx->pc = 0x422E24u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x422E28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x422E24u;
        // 0x422e28: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x422E24u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x422E2Cu;
}
