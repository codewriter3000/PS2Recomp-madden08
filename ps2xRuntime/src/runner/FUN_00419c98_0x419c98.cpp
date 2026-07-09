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

// Function: FUN_00419c98
// Address: 0x419c98 - 0x419d98
void FUN_00419c98_0x419c98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00419c98_0x419c98");
#endif

    switch (ctx->pc) {
        case 0x419cd4u: goto label_419cd4;
        case 0x419cf0u: goto label_419cf0;
        case 0x419d0cu: goto label_419d0c;
        case 0x419d28u: goto label_419d28;
        case 0x419d3cu: goto label_419d3c;
        case 0x419d44u: goto label_419d44;
        case 0x419d54u: goto label_419d54;
        case 0x419d5cu: goto label_419d5c;
        case 0x419d64u: goto label_419d64;
        case 0x419d6cu: goto label_419d6c;
        case 0x419d78u: goto label_419d78;
        case 0x419d80u: goto label_419d80;
        case 0x419d88u: goto label_419d88;
        default: break;
    }

    ctx->pc = 0x419c98u;

    // 0x419c98: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x419c98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x419c9c: 0x24020018  addiu       $v0, $zero, 0x18
    ctx->pc = 0x419c9cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x419ca0: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x419ca0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x419ca4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x419ca4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x419ca8: 0x828018  mult        $s0, $a0, $v0
    ctx->pc = 0x419ca8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x419cac: 0x246386e8  addiu       $v1, $v1, -0x7918
    ctx->pc = 0x419cacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936296));
    // 0x419cb0: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x419cb0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x419cb4: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x419cb4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x419cb8: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x419cb8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x419cbc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x419cbcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x419cc0: 0x24849660  addiu       $a0, $a0, -0x69A0
    ctx->pc = 0x419cc0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940256));
    // 0x419cc4: 0x24a59718  addiu       $a1, $a1, -0x68E8
    ctx->pc = 0x419cc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294940440));
    // 0x419cc8: 0x2038021  addu        $s0, $s0, $v1
    ctx->pc = 0x419cc8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 3)));
    // 0x419ccc: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x419CCCu;
    SET_GPR_U32(ctx, 31, 0x419CD4u);
    ctx->pc = 0x419CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419CCCu;
    // 0x419cd0: 0x24c69740  addiu       $a2, $a2, -0x68C0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294940480));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x419CCCu, 0x419CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419CD4u;
label_419cd4:
    // 0x419cd4: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x419cd4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x419cd8: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x419cd8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x419cdc: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x419cdcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x419ce0: 0x24849760  addiu       $a0, $a0, -0x68A0
    ctx->pc = 0x419ce0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294940512));
    // 0x419ce4: 0x24a599e8  addiu       $a1, $a1, -0x6618
    ctx->pc = 0x419ce4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941160));
    // 0x419ce8: 0xc1060e2  jal         func_418388
    ctx->pc = 0x419CE8u;
    SET_GPR_U32(ctx, 31, 0x419CF0u);
    ctx->pc = 0x419CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419CE8u;
    // 0x419cec: 0x24c69a78  addiu       $a2, $a2, -0x6588 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941304));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x419CE8u, 0x419CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419CF0u;
label_419cf0:
    // 0x419cf0: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x419cf0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x419cf4: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x419cf4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x419cf8: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x419cf8u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x419cfc: 0x24849a98  addiu       $a0, $a0, -0x6568
    ctx->pc = 0x419cfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941336));
    // 0x419d00: 0x24a59af0  addiu       $a1, $a1, -0x6510
    ctx->pc = 0x419d00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941424));
    // 0x419d04: 0xc1061e0  jal         func_418780
    ctx->pc = 0x419D04u;
    SET_GPR_U32(ctx, 31, 0x419D0Cu);
    ctx->pc = 0x419D08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D04u;
    // 0x419d08: 0x24c69af8  addiu       $a2, $a2, -0x6508 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x419D04u, 0x419D0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D0Cu;
label_419d0c:
    // 0x419d0c: 0x3c040042  lui         $a0, 0x42
    ctx->pc = 0x419d0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)66 << 16));
    // 0x419d10: 0x3c050042  lui         $a1, 0x42
    ctx->pc = 0x419d10u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)66 << 16));
    // 0x419d14: 0x3c060042  lui         $a2, 0x42
    ctx->pc = 0x419d14u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)66 << 16));
    // 0x419d18: 0x24849c10  addiu       $a0, $a0, -0x63F0
    ctx->pc = 0x419d18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294941712));
    // 0x419d1c: 0x24a59c60  addiu       $a1, $a1, -0x63A0
    ctx->pc = 0x419d1cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294941792));
    // 0x419d20: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x419D20u;
    SET_GPR_U32(ctx, 31, 0x419D28u);
    ctx->pc = 0x419D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D20u;
    // 0x419d24: 0x24c69c68  addiu       $a2, $a2, -0x6398 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294941800));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x419D20u, 0x419D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D28u;
label_419d28:
    // 0x419d28: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x419d28u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x419d2c: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x419d2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x419d30: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x419d30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x419d34: 0xc105802  jal         func_416008
    ctx->pc = 0x419D34u;
    SET_GPR_U32(ctx, 31, 0x419D3Cu);
    ctx->pc = 0x419D38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D34u;
    // 0x419d38: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x419D34u, 0x419D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D3Cu;
label_419d3c:
    // 0x419d3c: 0xc105884  jal         func_416210
    ctx->pc = 0x419D3Cu;
    SET_GPR_U32(ctx, 31, 0x419D44u);
    ctx->pc = 0x419D40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D3Cu;
    // 0x419d40: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x419D3Cu, 0x419D44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D44u;
label_419d44:
    // 0x419d44: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x419d44u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x419d48: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x419d48u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x419d4c: 0xc105898  jal         func_416260
    ctx->pc = 0x419D4Cu;
    SET_GPR_U32(ctx, 31, 0x419D54u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x419D4Cu, 0x419D54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D54u;
label_419d54:
    // 0x419d54: 0xc10589c  jal         func_416270
    ctx->pc = 0x419D54u;
    SET_GPR_U32(ctx, 31, 0x419D5Cu);
    ctx->pc = 0x419D58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D54u;
    // 0x419d58: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x419D54u, 0x419D5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D5Cu;
label_419d5c:
    // 0x419d5c: 0xc10589c  jal         func_416270
    ctx->pc = 0x419D5Cu;
    SET_GPR_U32(ctx, 31, 0x419D64u);
    ctx->pc = 0x419D60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D5Cu;
    // 0x419d60: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x419D5Cu, 0x419D64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D64u;
label_419d64:
    // 0x419d64: 0xc10589c  jal         func_416270
    ctx->pc = 0x419D64u;
    SET_GPR_U32(ctx, 31, 0x419D6Cu);
    ctx->pc = 0x419D68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D64u;
    // 0x419d68: 0x24040012  addiu       $a0, $zero, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416270u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416270u, 0x419D64u, 0x419D6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D6Cu;
label_419d6c:
    // 0x419d6c: 0x8e050010  lw          $a1, 0x10($s0)
    ctx->pc = 0x419d6cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x419d70: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x419D70u;
    SET_GPR_U32(ctx, 31, 0x419D78u);
    ctx->pc = 0x419D74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D70u;
    // 0x419d74: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x419D70u, 0x419D78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D78u;
label_419d78:
    // 0x419d78: 0xc105890  jal         func_416240
    ctx->pc = 0x419D78u;
    SET_GPR_U32(ctx, 31, 0x419D80u);
    ctx->pc = 0x419D7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D78u;
    // 0x419d7c: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416240u, 0x419D78u, 0x419D80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D80u;
label_419d80:
    // 0x419d80: 0xc105894  jal         func_416250
    ctx->pc = 0x419D80u;
    SET_GPR_U32(ctx, 31, 0x419D88u);
    ctx->pc = 0x419D84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x419D80u;
    // 0x419d84: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416250u, 0x419D80u, 0x419D88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x419D88u;
label_419d88:
    // 0x419d88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x419d88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x419d8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x419d8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x419d90: 0x3e00008  jr          $ra
    ctx->pc = 0x419D90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x419D94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x419D90u;
        // 0x419d94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x419D90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x419D98u;
}
