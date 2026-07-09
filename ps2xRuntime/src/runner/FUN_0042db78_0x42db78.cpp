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

// Function: FUN_0042db78
// Address: 0x42db78 - 0x42dc64
void FUN_0042db78_0x42db78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0042db78_0x42db78");
#endif

    switch (ctx->pc) {
        case 0x42db8cu: goto label_42db8c;
        case 0x42dbbcu: goto label_42dbbc;
        case 0x42dbd8u: goto label_42dbd8;
        case 0x42dbf4u: goto label_42dbf4;
        case 0x42dc10u: goto label_42dc10;
        case 0x42dc1cu: goto label_42dc1c;
        case 0x42dc30u: goto label_42dc30;
        case 0x42dc38u: goto label_42dc38;
        case 0x42dc48u: goto label_42dc48;
        case 0x42dc54u: goto label_42dc54;
        default: break;
    }

    ctx->pc = 0x42db78u;

    // 0x42db78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x42db78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x42db7c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x42db7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x42db80: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x42db80u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x42db84: 0xc1059ca  jal         func_416728
    ctx->pc = 0x42DB84u;
    SET_GPR_U32(ctx, 31, 0x42DB8Cu);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x42DB84u, 0x42DB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DB8Cu;
label_42db8c:
    // 0x42db8c: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x42db8cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x42db90: 0x3c070011  lui         $a3, 0x11
    ctx->pc = 0x42db90u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17 << 16));
    // 0x42db94: 0x438018  mult        $s0, $v0, $v1
    ctx->pc = 0x42db94u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x42db98: 0x24e7a258  addiu       $a3, $a3, -0x5DA8
    ctx->pc = 0x42db98u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 4294943320));
    // 0x42db9c: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42db9cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42dba0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42dba0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42dba4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42dba4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42dba8: 0x2484d408  addiu       $a0, $a0, -0x2BF8
    ctx->pc = 0x42dba8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956040));
    // 0x42dbac: 0x24a5d4a8  addiu       $a1, $a1, -0x2B58
    ctx->pc = 0x42dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956200));
    // 0x42dbb0: 0x24c6d4e0  addiu       $a2, $a2, -0x2B20
    ctx->pc = 0x42dbb0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956256));
    // 0x42dbb4: 0xc105f72  jal         func_417DC8
    ctx->pc = 0x42DBB4u;
    SET_GPR_U32(ctx, 31, 0x42DBBCu);
    ctx->pc = 0x42DBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DBB4u;
    // 0x42dbb8: 0x2078021  addu        $s0, $s0, $a3 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417DC8u, 0x42DBB4u, 0x42DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DBBCu;
label_42dbbc:
    // 0x42dbbc: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42dbbcu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42dbc0: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42dbc0u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42dbc4: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42dbc4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42dbc8: 0x2484d500  addiu       $a0, $a0, -0x2B00
    ctx->pc = 0x42dbc8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956288));
    // 0x42dbcc: 0x24a5d630  addiu       $a1, $a1, -0x29D0
    ctx->pc = 0x42dbccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294956592));
    // 0x42dbd0: 0xc1060e2  jal         func_418388
    ctx->pc = 0x42DBD0u;
    SET_GPR_U32(ctx, 31, 0x42DBD8u);
    ctx->pc = 0x42DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DBD0u;
    // 0x42dbd4: 0x24c6d660  addiu       $a2, $a2, -0x29A0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294956640));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418388u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418388u, 0x42DBD0u, 0x42DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DBD8u;
label_42dbd8:
    // 0x42dbd8: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42dbd8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42dbdc: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42dbdcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42dbe0: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42dbe0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42dbe4: 0x2484d718  addiu       $a0, $a0, -0x28E8
    ctx->pc = 0x42dbe4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956824));
    // 0x42dbe8: 0x24a5d7f0  addiu       $a1, $a1, -0x2810
    ctx->pc = 0x42dbe8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957040));
    // 0x42dbec: 0xc1061e0  jal         func_418780
    ctx->pc = 0x42DBECu;
    SET_GPR_U32(ctx, 31, 0x42DBF4u);
    ctx->pc = 0x42DBF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DBECu;
    // 0x42dbf0: 0x24c6d7f8  addiu       $a2, $a2, -0x2808 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957048));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418780u, 0x42DBECu, 0x42DBF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DBF4u;
label_42dbf4:
    // 0x42dbf4: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42dbf4u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42dbf8: 0x3c050043  lui         $a1, 0x43
    ctx->pc = 0x42dbf8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)67 << 16));
    // 0x42dbfc: 0x3c060043  lui         $a2, 0x43
    ctx->pc = 0x42dbfcu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)67 << 16));
    // 0x42dc00: 0x24a5db40  addiu       $a1, $a1, -0x24C0
    ctx->pc = 0x42dc00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294957888));
    // 0x42dc04: 0x24c6db48  addiu       $a2, $a2, -0x24B8
    ctx->pc = 0x42dc04u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294957896));
    // 0x42dc08: 0xc1062b6  jal         func_418AD8
    ctx->pc = 0x42DC08u;
    SET_GPR_U32(ctx, 31, 0x42DC10u);
    ctx->pc = 0x42DC0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DC08u;
    // 0x42dc0c: 0x2484daa0  addiu       $a0, $a0, -0x2560 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294957728));
    ctx->in_delay_slot = false;
    ctx->pc = 0x418AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418AD8u, 0x42DC08u, 0x42DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC10u;
label_42dc10:
    // 0x42dc10: 0x3c040043  lui         $a0, 0x43
    ctx->pc = 0x42dc10u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)67 << 16));
    // 0x42dc14: 0xc105a60  jal         func_416980
    ctx->pc = 0x42DC14u;
    SET_GPR_U32(ctx, 31, 0x42DC1Cu);
    ctx->pc = 0x42DC18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DC14u;
    // 0x42dc18: 0x2484cd48  addiu       $a0, $a0, -0x32B8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294954312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416980u, 0x42DC14u, 0x42DC1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC1Cu;
label_42dc1c:
    // 0x42dc1c: 0x8e050000  lw          $a1, 0x0($s0)
    ctx->pc = 0x42dc1cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x42dc20: 0x240603ff  addiu       $a2, $zero, 0x3FF
    ctx->pc = 0x42dc20u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42dc24: 0x240403ff  addiu       $a0, $zero, 0x3FF
    ctx->pc = 0x42dc24u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1023));
    // 0x42dc28: 0xc105802  jal         func_416008
    ctx->pc = 0x42DC28u;
    SET_GPR_U32(ctx, 31, 0x42DC30u);
    ctx->pc = 0x42DC2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DC28u;
    // 0x42dc2c: 0xa0382d  daddu       $a3, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416008u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416008u, 0x42DC28u, 0x42DC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC30u;
label_42dc30:
    // 0x42dc30: 0xc105884  jal         func_416210
    ctx->pc = 0x42DC30u;
    SET_GPR_U32(ctx, 31, 0x42DC38u);
    ctx->pc = 0x42DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DC30u;
    // 0x42dc34: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416210u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416210u, 0x42DC30u, 0x42DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC38u;
label_42dc38:
    // 0x42dc38: 0x3c01c1f0  lui         $at, 0xC1F0
    ctx->pc = 0x42dc38u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49648 << 16));
    // 0x42dc3c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x42dc3cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x42dc40: 0xc105898  jal         func_416260
    ctx->pc = 0x42DC40u;
    SET_GPR_U32(ctx, 31, 0x42DC48u);
    ctx->pc = 0x416260u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416260u, 0x42DC40u, 0x42DC48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC48u;
label_42dc48:
    // 0x42dc48: 0x8e050004  lw          $a1, 0x4($s0)
    ctx->pc = 0x42dc48u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x42dc4c: 0xc1058ac  jal         func_4162B0
    ctx->pc = 0x42DC4Cu;
    SET_GPR_U32(ctx, 31, 0x42DC54u);
    ctx->pc = 0x42DC50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x42DC4Cu;
    // 0x42dc50: 0x8e040008  lw          $a0, 0x8($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4162B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4162B0u, 0x42DC4Cu, 0x42DC54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x42DC54u;
label_42dc54:
    // 0x42dc54: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x42dc54u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x42dc58: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x42dc58u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x42dc5c: 0x3e00008  jr          $ra
    ctx->pc = 0x42DC5Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x42DC60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x42DC5Cu;
        // 0x42dc60: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x42DC5Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x42DC64u;
}
