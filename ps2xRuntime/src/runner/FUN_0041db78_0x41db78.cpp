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

// Function: FUN_0041db78
// Address: 0x41db78 - 0x41dce0
void FUN_0041db78_0x41db78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0041db78_0x41db78");
#endif

    switch (ctx->pc) {
        case 0x41db90u: goto label_41db90;
        case 0x41dbacu: goto label_41dbac;
        case 0x41dbbcu: goto label_41dbbc;
        case 0x41dbccu: goto label_41dbcc;
        case 0x41dbe4u: goto label_41dbe4;
        case 0x41dbf8u: goto label_41dbf8;
        case 0x41dc08u: goto label_41dc08;
        case 0x41dc10u: goto label_41dc10;
        case 0x41dc18u: goto label_41dc18;
        case 0x41dc20u: goto label_41dc20;
        case 0x41dc28u: goto label_41dc28;
        case 0x41dc30u: goto label_41dc30;
        case 0x41dc38u: goto label_41dc38;
        case 0x41dc60u: goto label_41dc60;
        case 0x41dc68u: goto label_41dc68;
        case 0x41dc70u: goto label_41dc70;
        case 0x41dc7cu: goto label_41dc7c;
        case 0x41dc88u: goto label_41dc88;
        case 0x41dc94u: goto label_41dc94;
        case 0x41dc9cu: goto label_41dc9c;
        case 0x41dca4u: goto label_41dca4;
        case 0x41dcb4u: goto label_41dcb4;
        case 0x41dcbcu: goto label_41dcbc;
        case 0x41dcc4u: goto label_41dcc4;
        case 0x41dcccu: goto label_41dccc;
        default: break;
    }

    ctx->pc = 0x41db78u;

    // 0x41db78: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x41db78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x41db7c: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x41db7cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x41db80: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x41db80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x41db84: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x41db84u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x41db88: 0xc1059ca  jal         func_416728
    ctx->pc = 0x41DB88u;
    SET_GPR_U32(ctx, 31, 0x41DB90u);
    ctx->pc = 0x416728u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416728u, 0x41DB88u, 0x41DB90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DB90u;
label_41db90:
    // 0x41db90: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x41db90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x41db94: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x41db94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x41db98: 0x441018  mult        $v0, $v0, $a0
    ctx->pc = 0x41db98u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x41db9c: 0x24638bd0  addiu       $v1, $v1, -0x7430
    ctx->pc = 0x41db9cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294937552));
    // 0x41dba0: 0x438021  addu        $s0, $v0, $v1
    ctx->pc = 0x41dba0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x41dba4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41DBA4u;
    SET_GPR_U32(ctx, 31, 0x41DBACu);
    ctx->pc = 0x41DBA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DBA4u;
    // 0x41dba8: 0x92110014  lbu         $s1, 0x14($s0) (Delay Slot)
    SET_GPR_U32(ctx, 17, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41DBA4u, 0x41DBACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DBACu;
label_41dbac:
    // 0x41dbac: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x41dbacu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x41dbb0: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41dbb0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dbb4: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41DBB4u;
    SET_GPR_U32(ctx, 31, 0x41DBBCu);
    ctx->pc = 0x41DBB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DBB4u;
    // 0x41dbb8: 0x8e060010  lw          $a2, 0x10($s0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41DBB4u, 0x41DBBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DBBCu;
label_41dbbc:
    // 0x41dbbc: 0x1440000c  bnez        $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x41DBBCu;
    {
        const bool branch_taken_0x41dbbc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x41dbbc) {
            ctx->pc = 0x41DBF0u;
            goto label_41dbf0;
        }
    }
    ctx->pc = 0x41DBC4u;
    // 0x41dbc4: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41DBC4u;
    SET_GPR_U32(ctx, 31, 0x41DBCCu);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41DBC4u, 0x41DBCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DBCCu;
label_41dbcc:
    // 0x41dbcc: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x41dbccu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x41dbd0: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x41dbd0u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x41dbd4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41dbd4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dbd8: 0x24a5e278  addiu       $a1, $a1, -0x1D88
    ctx->pc = 0x41dbd8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294959736));
    // 0x41dbdc: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41DBDCu;
    SET_GPR_U32(ctx, 31, 0x41DBE4u);
    ctx->pc = 0x41DBE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DBDCu;
    // 0x41dbe0: 0x24c6e280  addiu       $a2, $a2, -0x1D80 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294959744));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41DBDCu, 0x41DBE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DBE4u;
label_41dbe4:
    // 0x41dbe4: 0x92030014  lbu         $v1, 0x14($s0)
    ctx->pc = 0x41dbe4u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 20)));
    // 0x41dbe8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x41dbe8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41dbec: 0x43880a  movz        $s1, $v0, $v1
    ctx->pc = 0x41dbecu;
    if (GPR_U64(ctx, 3) == 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 2));
label_41dbf0:
    // 0x41dbf0: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41DBF0u;
    SET_GPR_U32(ctx, 31, 0x41DBF8u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41DBF0u, 0x41DBF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DBF8u;
label_41dbf8:
    // 0x41dbf8: 0x8e060008  lw          $a2, 0x8($s0)
    ctx->pc = 0x41dbf8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 8)));
    // 0x41dbfc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x41dbfcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dc00: 0xc105c9e  jal         func_417278
    ctx->pc = 0x41DC00u;
    SET_GPR_U32(ctx, 31, 0x41DC08u);
    ctx->pc = 0x41DC04u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC00u;
    // 0x41dc04: 0x8e050004  lw          $a1, 0x4($s0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x417278u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x417278u, 0x41DC00u, 0x41DC08u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC08u;
label_41dc08:
    // 0x41dc08: 0xc14fdfe  jal         func_53F7F8
    ctx->pc = 0x41DC08u;
    SET_GPR_U32(ctx, 31, 0x41DC10u);
    ctx->pc = 0x53F7F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F7F8u, 0x41DC08u, 0x41DC10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC10u;
label_41dc10:
    // 0x41dc10: 0xc1513e4  jal         func_544F90
    ctx->pc = 0x41DC10u;
    SET_GPR_U32(ctx, 31, 0x41DC18u);
    ctx->pc = 0x544F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x544F90u, 0x41DC10u, 0x41DC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC18u;
label_41dc18:
    // 0x41dc18: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x41DC18u;
    SET_GPR_U32(ctx, 31, 0x41DC20u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x41DC18u, 0x41DC20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC20u;
label_41dc20:
    // 0x41dc20: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41DC20u;
    SET_GPR_U32(ctx, 31, 0x41DC28u);
    ctx->pc = 0x41DC24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC20u;
    // 0x41dc24: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41DC20u, 0x41DC28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC28u;
label_41dc28:
    // 0x41dc28: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x41DC28u;
    SET_GPR_U32(ctx, 31, 0x41DC30u);
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x41DC28u, 0x41DC30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC30u;
label_41dc30:
    // 0x41dc30: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x41DC30u;
    SET_GPR_U32(ctx, 31, 0x41DC38u);
    ctx->pc = 0x41DC34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC30u;
    // 0x41dc34: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x41DC30u, 0x41DC38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC38u;
label_41dc38:
    // 0x41dc38: 0x92020015  lbu         $v0, 0x15($s0)
    ctx->pc = 0x41dc38u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 21)));
    // 0x41dc3c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x41dc3cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dc40: 0x3c100094  lui         $s0, 0x94
    ctx->pc = 0x41dc40u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)148 << 16));
    // 0x41dc44: 0x261038e8  addiu       $s0, $s0, 0x38E8
    ctx->pc = 0x41dc44u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 14568));
    // 0x41dc48: 0xa2020011  sb          $v0, 0x11($s0)
    ctx->pc = 0x41dc48u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 2)); ps2TraceGuestWrite(rdram, 0x9438F9u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438F9u, _value); } while (0);
    // 0x41dc4c: 0xa2110010  sb          $s1, 0x10($s0)
    ctx->pc = 0x41dc4cu;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 17)); ps2TraceGuestWrite(rdram, 0x9438F8u, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438F8u, _value); } while (0);
    // 0x41dc50: 0xa2000012  sb          $zero, 0x12($s0)
    ctx->pc = 0x41dc50u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FAu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FAu, _value); } while (0);
    // 0x41dc54: 0xa2000013  sb          $zero, 0x13($s0)
    ctx->pc = 0x41dc54u;
    do { uint8_t _value = static_cast<uint8_t>((uint8_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9438FBu, 1u, _value, 0u, "WRITE8", ctx); FAST_WRITE8(0x9438FBu, _value); } while (0);
    // 0x41dc58: 0xc107442  jal         func_41D108
    ctx->pc = 0x41DC58u;
    SET_GPR_U32(ctx, 31, 0x41DC60u);
    ctx->pc = 0x41DC5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC58u;
    // 0x41dc5c: 0xa2000014  sb          $zero, 0x14($s0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41D108u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41D108u, 0x41DC58u, 0x41DC60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC60u;
label_41dc60:
    // 0x41dc60: 0xc1073bc  jal         func_41CEF0
    ctx->pc = 0x41DC60u;
    SET_GPR_U32(ctx, 31, 0x41DC68u);
    ctx->pc = 0x41CEF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CEF0u, 0x41DC60u, 0x41DC68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC68u;
label_41dc68:
    // 0x41dc68: 0xc1073ce  jal         func_41CF38
    ctx->pc = 0x41DC68u;
    SET_GPR_U32(ctx, 31, 0x41DC70u);
    ctx->pc = 0x41DC6Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC68u;
    // 0x41dc6c: 0x92040012  lbu         $a0, 0x12($s0) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CF38u, 0x41DC68u, 0x41DC70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC70u;
label_41dc70:
    // 0x41dc70: 0x92040012  lbu         $a0, 0x12($s0)
    ctx->pc = 0x41dc70u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x41dc74: 0xc1073ce  jal         func_41CF38
    ctx->pc = 0x41DC74u;
    SET_GPR_U32(ctx, 31, 0x41DC7Cu);
    ctx->pc = 0x41DC78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC74u;
    // 0x41dc78: 0x24840001  addiu       $a0, $a0, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x41CF38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CF38u, 0x41DC74u, 0x41DC7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC7Cu;
label_41dc7c:
    // 0x41dc7c: 0x24040034  addiu       $a0, $zero, 0x34
    ctx->pc = 0x41dc7cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 52));
    // 0x41dc80: 0xc1bd132  jal         func_6F44C8
    ctx->pc = 0x41DC80u;
    SET_GPR_U32(ctx, 31, 0x41DC88u);
    ctx->pc = 0x41DC84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC80u;
    // 0x41dc84: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6F44C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6F44C8u, 0x41DC80u, 0x41DC88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC88u;
label_41dc88:
    // 0x41dc88: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x41dc88u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x41dc8c: 0xc123e82  jal         func_48FA08
    ctx->pc = 0x41DC8Cu;
    SET_GPR_U32(ctx, 31, 0x41DC94u);
    ctx->pc = 0x41DC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC8Cu;
    // 0x41dc90: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA08u, 0x41DC8Cu, 0x41DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC94u;
label_41dc94:
    // 0x41dc94: 0xc14b026  jal         func_52C098
    ctx->pc = 0x41DC94u;
    SET_GPR_U32(ctx, 31, 0x41DC9Cu);
    ctx->pc = 0x52C098u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52C098u, 0x41DC94u, 0x41DC9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DC9Cu;
label_41dc9c:
    // 0x41dc9c: 0xc14af5a  jal         func_52BD68
    ctx->pc = 0x41DC9Cu;
    SET_GPR_U32(ctx, 31, 0x41DCA4u);
    ctx->pc = 0x41DCA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DC9Cu;
    // 0x41dca0: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BD68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BD68u, 0x41DC9Cu, 0x41DCA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCA4u;
label_41dca4:
    // 0x41dca4: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x41dca4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x41dca8: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x41dca8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x41dcac: 0xc105d78  jal         func_4175E0
    ctx->pc = 0x41DCACu;
    SET_GPR_U32(ctx, 31, 0x41DCB4u);
    ctx->pc = 0x41DCB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DCACu;
    // 0x41dcb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4175E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4175E0u, 0x41DCACu, 0x41DCB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCB4u;
label_41dcb4:
    // 0x41dcb4: 0xc10735e  jal         func_41CD78
    ctx->pc = 0x41DCB4u;
    SET_GPR_U32(ctx, 31, 0x41DCBCu);
    ctx->pc = 0x41CD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x41CD78u, 0x41DCB4u, 0x41DCBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCBCu;
label_41dcbc:
    // 0x41dcbc: 0xc105db8  jal         func_4176E0
    ctx->pc = 0x41DCBCu;
    SET_GPR_U32(ctx, 31, 0x41DCC4u);
    ctx->pc = 0x41DCC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x41DCBCu;
    // 0x41dcc0: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4176E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4176E0u, 0x41DCBCu, 0x41DCC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCC4u;
label_41dcc4:
    // 0x41dcc4: 0xc149e48  jal         func_527920
    ctx->pc = 0x41DCC4u;
    SET_GPR_U32(ctx, 31, 0x41DCCCu);
    ctx->pc = 0x527920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x527920u, 0x41DCC4u, 0x41DCCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x41DCCCu;
label_41dccc:
    // 0x41dccc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x41dcccu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x41dcd0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x41dcd0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x41dcd4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x41dcd4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x41dcd8: 0x3e00008  jr          $ra
    ctx->pc = 0x41DCD8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x41DCDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x41DCD8u;
        // 0x41dcdc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x41DCD8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x41DCE0u;
}
