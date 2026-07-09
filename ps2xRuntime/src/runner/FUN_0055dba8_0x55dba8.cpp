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

// Function: FUN_0055dba8
// Address: 0x55dba8 - 0x55e3f8
void FUN_0055dba8_0x55dba8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0055dba8_0x55dba8");
#endif

    switch (ctx->pc) {
        case 0x55dbd8u: goto label_55dbd8;
        case 0x55dbe8u: goto label_55dbe8;
        case 0x55dc00u: goto label_55dc00;
        case 0x55dc18u: goto label_55dc18;
        case 0x55dc24u: goto label_55dc24;
        case 0x55dc64u: goto label_55dc64;
        case 0x55dc80u: goto label_55dc80;
        case 0x55dc8cu: goto label_55dc8c;
        case 0x55dc94u: goto label_55dc94;
        case 0x55dcacu: goto label_55dcac;
        case 0x55dcc8u: goto label_55dcc8;
        case 0x55dcdcu: goto label_55dcdc;
        case 0x55dcf0u: goto label_55dcf0;
        case 0x55dcfcu: goto label_55dcfc;
        case 0x55dd04u: goto label_55dd04;
        case 0x55dd0cu: goto label_55dd0c;
        case 0x55dd14u: goto label_55dd14;
        case 0x55dd1cu: goto label_55dd1c;
        case 0x55dd24u: goto label_55dd24;
        case 0x55dd2cu: goto label_55dd2c;
        case 0x55dd3cu: goto label_55dd3c;
        case 0x55dd4cu: goto label_55dd4c;
        case 0x55dd54u: goto label_55dd54;
        case 0x55dd5cu: goto label_55dd5c;
        case 0x55dd88u: goto label_55dd88;
        case 0x55dda0u: goto label_55dda0;
        case 0x55ddc0u: goto label_55ddc0;
        case 0x55ddd0u: goto label_55ddd0;
        case 0x55dde0u: goto label_55dde0;
        case 0x55dde8u: goto label_55dde8;
        case 0x55ddf4u: goto label_55ddf4;
        case 0x55de18u: goto label_55de18;
        case 0x55de20u: goto label_55de20;
        case 0x55de34u: goto label_55de34;
        case 0x55de44u: goto label_55de44;
        case 0x55de5cu: goto label_55de5c;
        case 0x55de78u: goto label_55de78;
        case 0x55de94u: goto label_55de94;
        case 0x55de9cu: goto label_55de9c;
        case 0x55dea8u: goto label_55dea8;
        case 0x55dec0u: goto label_55dec0;
        case 0x55dedcu: goto label_55dedc;
        case 0x55dee4u: goto label_55dee4;
        case 0x55deecu: goto label_55deec;
        case 0x55df00u: goto label_55df00;
        case 0x55df10u: goto label_55df10;
        case 0x55df20u: goto label_55df20;
        case 0x55df2cu: goto label_55df2c;
        case 0x55df34u: goto label_55df34;
        case 0x55df44u: goto label_55df44;
        case 0x55df54u: goto label_55df54;
        case 0x55df74u: goto label_55df74;
        case 0x55dfa0u: goto label_55dfa0;
        case 0x55dfc4u: goto label_55dfc4;
        case 0x55dfccu: goto label_55dfcc;
        case 0x55dfe4u: goto label_55dfe4;
        case 0x55dfecu: goto label_55dfec;
        case 0x55e00cu: goto label_55e00c;
        case 0x55e01cu: goto label_55e01c;
        case 0x55e028u: goto label_55e028;
        case 0x55e038u: goto label_55e038;
        case 0x55e040u: goto label_55e040;
        case 0x55e050u: goto label_55e050;
        case 0x55e068u: goto label_55e068;
        case 0x55e08cu: goto label_55e08c;
        case 0x55e094u: goto label_55e094;
        case 0x55e0a4u: goto label_55e0a4;
        case 0x55e0acu: goto label_55e0ac;
        case 0x55e0c4u: goto label_55e0c4;
        case 0x55e0e4u: goto label_55e0e4;
        case 0x55e0ecu: goto label_55e0ec;
        case 0x55e0fcu: goto label_55e0fc;
        case 0x55e104u: goto label_55e104;
        case 0x55e120u: goto label_55e120;
        case 0x55e130u: goto label_55e130;
        case 0x55e138u: goto label_55e138;
        case 0x55e148u: goto label_55e148;
        case 0x55e158u: goto label_55e158;
        case 0x55e170u: goto label_55e170;
        case 0x55e194u: goto label_55e194;
        case 0x55e1a4u: goto label_55e1a4;
        case 0x55e1acu: goto label_55e1ac;
        case 0x55e1b4u: goto label_55e1b4;
        case 0x55e1c4u: goto label_55e1c4;
        case 0x55e1ccu: goto label_55e1cc;
        case 0x55e1d4u: goto label_55e1d4;
        case 0x55e1dcu: goto label_55e1dc;
        case 0x55e1e4u: goto label_55e1e4;
        case 0x55e1f0u: goto label_55e1f0;
        case 0x55e1fcu: goto label_55e1fc;
        case 0x55e24cu: goto label_55e24c;
        case 0x55e260u: goto label_55e260;
        case 0x55e270u: goto label_55e270;
        case 0x55e278u: goto label_55e278;
        case 0x55e288u: goto label_55e288;
        case 0x55e298u: goto label_55e298;
        case 0x55e2b4u: goto label_55e2b4;
        case 0x55e2c4u: goto label_55e2c4;
        case 0x55e2e0u: goto label_55e2e0;
        case 0x55e2e8u: goto label_55e2e8;
        case 0x55e304u: goto label_55e304;
        case 0x55e324u: goto label_55e324;
        case 0x55e340u: goto label_55e340;
        case 0x55e358u: goto label_55e358;
        case 0x55e360u: goto label_55e360;
        case 0x55e378u: goto label_55e378;
        case 0x55e380u: goto label_55e380;
        case 0x55e388u: goto label_55e388;
        case 0x55e390u: goto label_55e390;
        case 0x55e398u: goto label_55e398;
        case 0x55e3a8u: goto label_55e3a8;
        case 0x55e3b0u: goto label_55e3b0;
        case 0x55e3c0u: goto label_55e3c0;
        case 0x55e3d0u: goto label_55e3d0;
        default: break;
    }

    ctx->pc = 0x55dba8u;

    // 0x55dba8: 0x27bdfec0  addiu       $sp, $sp, -0x140
    ctx->pc = 0x55dba8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966976));
    // 0x55dbac: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x55dbacu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55dbb0: 0x7fb600d0  sq          $s6, 0xD0($sp)
    ctx->pc = 0x55dbb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 208), GPR_VEC(ctx, 22));
    // 0x55dbb4: 0x7fb00130  sq          $s0, 0x130($sp)
    ctx->pc = 0x55dbb4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 304), GPR_VEC(ctx, 16));
    // 0x55dbb8: 0x7fb10120  sq          $s1, 0x120($sp)
    ctx->pc = 0x55dbb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 288), GPR_VEC(ctx, 17));
    // 0x55dbbc: 0x7fb20110  sq          $s2, 0x110($sp)
    ctx->pc = 0x55dbbcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 18));
    // 0x55dbc0: 0x7fb30100  sq          $s3, 0x100($sp)
    ctx->pc = 0x55dbc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 19));
    // 0x55dbc4: 0x7fb400f0  sq          $s4, 0xF0($sp)
    ctx->pc = 0x55dbc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 20));
    // 0x55dbc8: 0x7fb500e0  sq          $s5, 0xE0($sp)
    ctx->pc = 0x55dbc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 21));
    // 0x55dbcc: 0xffbf00c0  sd          $ra, 0xC0($sp)
    ctx->pc = 0x55dbccu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 192), GPR_U64(ctx, 31));
    // 0x55dbd0: 0xc157144  jal         func_55C510
    ctx->pc = 0x55DBD0u;
    SET_GPR_U32(ctx, 31, 0x55DBD8u);
    ctx->pc = 0x55DBD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DBD0u;
    // 0x55dbd4: 0xb02d  daddu       $s6, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55DBD0u, 0x55DBD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DBD8u;
label_55dbd8:
    // 0x55dbd8: 0x1440000d  bnez        $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x55DBD8u;
    {
        const bool branch_taken_0x55dbd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55dbd8) {
            ctx->pc = 0x55DC10u;
            goto label_55dc10;
        }
    }
    ctx->pc = 0x55DBE0u;
    // 0x55dbe0: 0xc157144  jal         func_55C510
    ctx->pc = 0x55DBE0u;
    SET_GPR_U32(ctx, 31, 0x55DBE8u);
    ctx->pc = 0x55DBE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DBE0u;
    // 0x55dbe4: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55DBE0u, 0x55DBE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DBE8u;
label_55dbe8:
    // 0x55dbe8: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55DBE8u;
    {
        const bool branch_taken_0x55dbe8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55DBECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DBE8u;
        // 0x55dbec: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dbe8) {
            ctx->pc = 0x55DC10u;
            goto label_55dc10;
        }
    }
    ctx->pc = 0x55DBF0u;
    // 0x55dbf0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55DBF0u;
    {
        const bool branch_taken_0x55dbf0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DBF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DBF0u;
        // 0x55dbf4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dbf0) {
            ctx->pc = 0x55DC08u;
            goto label_55dc08;
        }
    }
    ctx->pc = 0x55DBF8u;
    // 0x55dbf8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55DBF8u;
    SET_GPR_U32(ctx, 31, 0x55DC00u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55DBF8u, 0x55DC00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DC00u;
label_55dc00:
    // 0x55dc00: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55DC00u;
    {
        const bool branch_taken_0x55dc00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DC04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DC00u;
        // 0x55dc04: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dc00) {
            ctx->pc = 0x55DC0Cu;
            goto label_55dc0c;
        }
    }
    ctx->pc = 0x55DC08u;
label_55dc08:
    // 0x55dc08: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55dc08u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55dc0c:
    // 0x55dc0c: 0x2c560001  sltiu       $s6, $v0, 0x1
    ctx->pc = 0x55dc0cu;
    SET_GPR_U64(ctx, 22, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_55dc10:
    // 0x55dc10: 0xc1badfa  jal         func_6EB7E8
    ctx->pc = 0x55DC10u;
    SET_GPR_U32(ctx, 31, 0x55DC18u);
    ctx->pc = 0x6EB7E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB7E8u, 0x55DC10u, 0x55DC18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DC18u;
label_55dc18:
    // 0x55dc18: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x55dc18u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x55dc1c: 0xc19e8fa  jal         func_67A3E8
    ctx->pc = 0x55DC1Cu;
    SET_GPR_U32(ctx, 31, 0x55DC24u);
    ctx->pc = 0x55DC20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DC1Cu;
    // 0x55dc20: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67A3E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3E8u, 0x55DC1Cu, 0x55DC24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DC24u;
label_55dc24:
    // 0x55dc24: 0x93a30000  lbu         $v1, 0x0($sp)
    ctx->pc = 0x55dc24u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x55dc28: 0x10600003  beqz        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x55DC28u;
    {
        const bool branch_taken_0x55dc28 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DC2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DC28u;
        // 0x55dc2c: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dc28) {
            ctx->pc = 0x55DC38u;
            goto label_55dc38;
        }
    }
    ctx->pc = 0x55DC30u;
    // 0x55dc30: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x55DC30u;
    {
        const bool branch_taken_0x55dc30 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DC34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DC30u;
        // 0x55dc34: 0xa0400057  sb          $zero, 0x57($v0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 2), 87), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dc30) {
            ctx->pc = 0x55DC4Cu;
            goto label_55dc4c;
        }
    }
    ctx->pc = 0x55DC38u;
label_55dc38:
    // 0x55dc38: 0x3c020090  lui         $v0, 0x90
    ctx->pc = 0x55dc38u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
    // 0x55dc3c: 0x8c4275f0  lw          $v0, 0x75F0($v0)
    ctx->pc = 0x55dc3cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x9075F0u));
    // 0x55dc40: 0x8f848ffc  lw          $a0, -0x7004($gp)
    ctx->pc = 0x55dc40u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55dc44: 0x90430024  lbu         $v1, 0x24($v0)
    ctx->pc = 0x55dc44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 36)));
    // 0x55dc48: 0xa0830057  sb          $v1, 0x57($a0)
    ctx->pc = 0x55dc48u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 87), (uint8_t)GPR_U32(ctx, 3));
label_55dc4c:
    // 0x55dc4c: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55dc4cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55dc50: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55dc50u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55dc54: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55DC54u;
    {
        const bool branch_taken_0x55dc54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DC58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DC54u;
        // 0x55dc58: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dc54) {
            ctx->pc = 0x55DC6Cu;
            goto label_55dc6c;
        }
    }
    ctx->pc = 0x55DC5Cu;
    // 0x55dc5c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55DC5Cu;
    SET_GPR_U32(ctx, 31, 0x55DC64u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55DC5Cu, 0x55DC64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DC64u;
label_55dc64:
    // 0x55dc64: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55DC64u;
    {
        const bool branch_taken_0x55dc64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DC68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DC64u;
        // 0x55dc68: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dc64) {
            ctx->pc = 0x55DC70u;
            goto label_55dc70;
        }
    }
    ctx->pc = 0x55DC6Cu;
label_55dc6c:
    // 0x55dc6c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55dc6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55dc70:
    // 0x55dc70: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x55DC70u;
    {
        const bool branch_taken_0x55dc70 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55dc70) {
            ctx->pc = 0x55DC74u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x55DC70u;
            // 0x55dc74: 0x3c040093  lui         $a0, 0x93 (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
            ctx->in_delay_slot = false;
            ctx->pc = 0x55DC84u;
            goto label_55dc84;
        }
    }
    ctx->pc = 0x55DC78u;
    // 0x55dc78: 0xc152ac0  jal         func_54AB00
    ctx->pc = 0x55DC78u;
    SET_GPR_U32(ctx, 31, 0x55DC80u);
    ctx->pc = 0x54AB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AB00u, 0x55DC78u, 0x55DC80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DC80u;
label_55dc80:
    // 0x55dc80: 0x3c040093  lui         $a0, 0x93
    ctx->pc = 0x55dc80u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)147 << 16));
label_55dc84:
    // 0x55dc84: 0xc186cf6  jal         func_61B3D8
    ctx->pc = 0x55DC84u;
    SET_GPR_U32(ctx, 31, 0x55DC8Cu);
    ctx->pc = 0x55DC88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DC84u;
    // 0x55dc88: 0x248402e0  addiu       $a0, $a0, 0x2E0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 736));
    ctx->in_delay_slot = false;
    ctx->pc = 0x61B3D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61B3D8u, 0x55DC84u, 0x55DC8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DC8Cu;
label_55dc8c:
    // 0x55dc8c: 0xc1537e8  jal         func_54DFA0
    ctx->pc = 0x55DC8Cu;
    SET_GPR_U32(ctx, 31, 0x55DC94u);
    ctx->pc = 0x54DFA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54DFA0u, 0x55DC8Cu, 0x55DC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DC94u;
label_55dc94:
    // 0x55dc94: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55dc94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55dc98: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55dc98u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55dc9c: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55DC9Cu;
    {
        const bool branch_taken_0x55dc9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DCA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DC9Cu;
        // 0x55dca0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dc9c) {
            ctx->pc = 0x55DCB4u;
            goto label_55dcb4;
        }
    }
    ctx->pc = 0x55DCA4u;
    // 0x55dca4: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55DCA4u;
    SET_GPR_U32(ctx, 31, 0x55DCACu);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55DCA4u, 0x55DCACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DCACu;
label_55dcac:
    // 0x55dcac: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55DCACu;
    {
        const bool branch_taken_0x55dcac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DCB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DCACu;
        // 0x55dcb0: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dcac) {
            ctx->pc = 0x55DCB8u;
            goto label_55dcb8;
        }
    }
    ctx->pc = 0x55DCB4u;
label_55dcb4:
    // 0x55dcb4: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55dcb4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55dcb8:
    // 0x55dcb8: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55DCB8u;
    {
        const bool branch_taken_0x55dcb8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55dcb8) {
            ctx->pc = 0x55DCD4u;
            goto label_55dcd4;
        }
    }
    ctx->pc = 0x55DCC0u;
    // 0x55dcc0: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55DCC0u;
    SET_GPR_U32(ctx, 31, 0x55DCC8u);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55DCC0u, 0x55DCC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DCC8u;
label_55dcc8:
    // 0x55dcc8: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x55dcc8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55dccc: 0x10430006  beq         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x55DCCCu;
    {
        const bool branch_taken_0x55dccc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x55dccc) {
            ctx->pc = 0x55DCE8u;
            goto label_55dce8;
        }
    }
    ctx->pc = 0x55DCD4u;
label_55dcd4:
    // 0x55dcd4: 0xc1a0d20  jal         func_683480
    ctx->pc = 0x55DCD4u;
    SET_GPR_U32(ctx, 31, 0x55DCDCu);
    ctx->pc = 0x683480u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x683480u, 0x55DCD4u, 0x55DCDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DCDCu;
label_55dcdc:
    // 0x55dcdc: 0x24030011  addiu       $v1, $zero, 0x11
    ctx->pc = 0x55dcdcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 17));
    // 0x55dce0: 0x14430004  bne         $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x55DCE0u;
    {
        const bool branch_taken_0x55dce0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x55DCE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DCE0u;
        // 0x55dce4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dce0) {
            ctx->pc = 0x55DCF4u;
            goto label_55dcf4;
        }
    }
    ctx->pc = 0x55DCE8u;
label_55dce8:
    // 0x55dce8: 0xc151f72  jal         func_547DC8
    ctx->pc = 0x55DCE8u;
    SET_GPR_U32(ctx, 31, 0x55DCF0u);
    ctx->pc = 0x547DC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x547DC8u, 0x55DCE8u, 0x55DCF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DCF0u;
label_55dcf0:
    // 0x55dcf0: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x55dcf0u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_55dcf4:
    // 0x55dcf4: 0xc17830a  jal         func_5E0C28
    ctx->pc = 0x55DCF4u;
    SET_GPR_U32(ctx, 31, 0x55DCFCu);
    ctx->pc = 0x55DCF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DCF4u;
    // 0x55dcf8: 0x24040016  addiu       $a0, $zero, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C28u, 0x55DCF4u, 0x55DCFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DCFCu;
label_55dcfc:
    // 0x55dcfc: 0xc154890  jal         func_552240
    ctx->pc = 0x55DCFCu;
    SET_GPR_U32(ctx, 31, 0x55DD04u);
    ctx->pc = 0x552240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x552240u, 0x55DCFCu, 0x55DD04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD04u;
label_55dd04:
    // 0x55dd04: 0xc18346a  jal         func_60D1A8
    ctx->pc = 0x55DD04u;
    SET_GPR_U32(ctx, 31, 0x55DD0Cu);
    ctx->pc = 0x55DD08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DD04u;
    // 0x55dd08: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x60D1A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x60D1A8u, 0x55DD04u, 0x55DD0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD0Cu;
label_55dd0c:
    // 0x55dd0c: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x55DD0Cu;
    SET_GPR_U32(ctx, 31, 0x55DD14u);
    ctx->pc = 0x55DD10u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DD0Cu;
    // 0x55dd10: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x55DD0Cu, 0x55DD14u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD14u;
label_55dd14:
    // 0x55dd14: 0xc1a09a6  jal         func_682698
    ctx->pc = 0x55DD14u;
    SET_GPR_U32(ctx, 31, 0x55DD1Cu);
    ctx->pc = 0x55DD18u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DD14u;
    // 0x55dd18: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x682698u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x682698u, 0x55DD14u, 0x55DD1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD1Cu;
label_55dd1c:
    // 0x55dd1c: 0xc1a3db2  jal         func_68F6C8
    ctx->pc = 0x55DD1Cu;
    SET_GPR_U32(ctx, 31, 0x55DD24u);
    ctx->pc = 0x68F6C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x68F6C8u, 0x55DD1Cu, 0x55DD24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD24u;
label_55dd24:
    // 0x55dd24: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55DD24u;
    SET_GPR_U32(ctx, 31, 0x55DD2Cu);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55DD24u, 0x55DD2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD2Cu;
label_55dd2c:
    // 0x55dd2c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55DD2Cu;
    {
        const bool branch_taken_0x55dd2c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55dd2c) {
            ctx->pc = 0x55DD4Cu;
            goto label_55dd4c;
        }
    }
    ctx->pc = 0x55DD34u;
    // 0x55dd34: 0xc16ea76  jal         func_5BA9D8
    ctx->pc = 0x55DD34u;
    SET_GPR_U32(ctx, 31, 0x55DD3Cu);
    ctx->pc = 0x55DD38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DD34u;
    // 0x55dd38: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5BA9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5BA9D8u, 0x55DD34u, 0x55DD3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD3Cu;
label_55dd3c:
    // 0x55dd3c: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55DD3Cu;
    {
        const bool branch_taken_0x55dd3c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55dd3c) {
            ctx->pc = 0x55DD4Cu;
            goto label_55dd4c;
        }
    }
    ctx->pc = 0x55DD44u;
    // 0x55dd44: 0xc14d25c  jal         func_534970
    ctx->pc = 0x55DD44u;
    SET_GPR_U32(ctx, 31, 0x55DD4Cu);
    ctx->pc = 0x534970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534970u, 0x55DD44u, 0x55DD4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD4Cu;
label_55dd4c:
    // 0x55dd4c: 0xc1782b0  jal         func_5E0AC0
    ctx->pc = 0x55DD4Cu;
    SET_GPR_U32(ctx, 31, 0x55DD54u);
    ctx->pc = 0x5E0AC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AC0u, 0x55DD4Cu, 0x55DD54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD54u;
label_55dd54:
    // 0x55dd54: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x55DD54u;
    SET_GPR_U32(ctx, 31, 0x55DD5Cu);
    ctx->pc = 0x55DD58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DD54u;
    // 0x55dd58: 0x40982d  daddu       $s3, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x55DD54u, 0x55DD5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD5Cu;
label_55dd5c:
    // 0x55dd5c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x55dd5cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55dd60: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x55dd60u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55dd64: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55dd64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55dd68: 0xa0400021  sb          $zero, 0x21($v0)
    ctx->pc = 0x55dd68u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 33), (uint8_t)GPR_U32(ctx, 0));
    // 0x55dd6c: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x55dd6cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x55dd70: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55dd70u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55dd74: 0xac400008  sw          $zero, 0x8($v0)
    ctx->pc = 0x55dd74u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 0));
    // 0x55dd78: 0xac400010  sw          $zero, 0x10($v0)
    ctx->pc = 0x55dd78u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 16), GPR_U32(ctx, 0));
    // 0x55dd7c: 0xac600004  sw          $zero, 0x4($v1)
    ctx->pc = 0x55dd7cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    // 0x55dd80: 0xc1865d2  jal         func_619748
    ctx->pc = 0x55DD80u;
    SET_GPR_U32(ctx, 31, 0x55DD88u);
    ctx->pc = 0x55DD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DD80u;
    // 0x55dd84: 0xac600000  sw          $zero, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x619748u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x619748u, 0x55DD80u, 0x55DD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DD88u;
label_55dd88:
    // 0x55dd88: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55dd88u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55dd8c: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55dd8cu;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55dd90: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55DD90u;
    {
        const bool branch_taken_0x55dd90 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DD90u;
        // 0x55dd94: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dd90) {
            ctx->pc = 0x55DDA8u;
            goto label_55dda8;
        }
    }
    ctx->pc = 0x55DD98u;
    // 0x55dd98: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55DD98u;
    SET_GPR_U32(ctx, 31, 0x55DDA0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55DD98u, 0x55DDA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DDA0u;
label_55dda0:
    // 0x55dda0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55DDA0u;
    {
        const bool branch_taken_0x55dda0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DDA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DDA0u;
        // 0x55dda4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dda0) {
            ctx->pc = 0x55DDACu;
            goto label_55ddac;
        }
    }
    ctx->pc = 0x55DDA8u;
label_55dda8:
    // 0x55dda8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55dda8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55ddac:
    // 0x55ddac: 0x14400074  bnez        $v0, . + 4 + (0x74 << 2)
    ctx->pc = 0x55DDACu;
    {
        const bool branch_taken_0x55ddac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55DDB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DDACu;
        // 0x55ddb0: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55ddac) {
            ctx->pc = 0x55DF80u;
            goto label_55df80;
        }
    }
    ctx->pc = 0x55DDB4u;
    // 0x55ddb4: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x55ddb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x55ddb8: 0xc157dba  jal         func_55F6E8
    ctx->pc = 0x55DDB8u;
    SET_GPR_U32(ctx, 31, 0x55DDC0u);
    ctx->pc = 0x55DDBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DDB8u;
    // 0x55ddbc: 0x327100ff  andi        $s1, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F6E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F6E8u, 0x55DDB8u, 0x55DDC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DDC0u;
label_55ddc0:
    // 0x55ddc0: 0x329000ff  andi        $s0, $s4, 0xFF
    ctx->pc = 0x55ddc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x55ddc4: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x55ddc4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x55ddc8: 0xc16a7b6  jal         func_5A9ED8
    ctx->pc = 0x55DDC8u;
    SET_GPR_U32(ctx, 31, 0x55DDD0u);
    ctx->pc = 0x55DDCCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DDC8u;
    // 0x55ddcc: 0x220902d  daddu       $s2, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9ED8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9ED8u, 0x55DDC8u, 0x55DDD0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DDD0u;
label_55ddd0:
    // 0x55ddd0: 0x200a82d  daddu       $s5, $s0, $zero
    ctx->pc = 0x55ddd0u;
    SET_GPR_U64(ctx, 21, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ddd4: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x55ddd4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55ddd8: 0xc157a76  jal         func_55E9D8
    ctx->pc = 0x55DDD8u;
    SET_GPR_U32(ctx, 31, 0x55DDE0u);
    ctx->pc = 0x55DDDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DDD8u;
    // 0x55dddc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55E9D8u, 0x55DDD8u, 0x55DDE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DDE0u;
label_55dde0:
    // 0x55dde0: 0xc157e78  jal         func_55F9E0
    ctx->pc = 0x55DDE0u;
    SET_GPR_U32(ctx, 31, 0x55DDE8u);
    ctx->pc = 0x55DDE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DDE0u;
    // 0x55dde4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F9E0u, 0x55DDE0u, 0x55DDE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DDE8u;
label_55dde8:
    // 0x55dde8: 0x27a40010  addiu       $a0, $sp, 0x10
    ctx->pc = 0x55dde8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x55ddec: 0xc16bc74  jal         func_5AF1D0
    ctx->pc = 0x55DDECu;
    SET_GPR_U32(ctx, 31, 0x55DDF4u);
    ctx->pc = 0x55DDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DDECu;
    // 0x55ddf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AF1D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AF1D0u, 0x55DDECu, 0x55DDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DDF4u;
label_55ddf4:
    // 0x55ddf4: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55ddf4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55ddf8: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55ddfc: 0x8c64001c  lw          $a0, 0x1C($v1)
    ctx->pc = 0x55ddfcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 28)));
    // 0x55de00: 0x34420020  ori         $v0, $v0, 0x20
    ctx->pc = 0x55de00u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)32);
    // 0x55de04: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55DE04u;
    {
        const bool branch_taken_0x55de04 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DE08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DE04u;
        // 0x55de08: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55de04) {
            ctx->pc = 0x55DE18u;
            goto label_55de18;
        }
    }
    ctx->pc = 0x55DE0Cu;
    // 0x55de0c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x55de0cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55de10: 0xc16aa20  jal         func_5AA880
    ctx->pc = 0x55DE10u;
    SET_GPR_U32(ctx, 31, 0x55DE18u);
    ctx->pc = 0x55DE14u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DE10u;
    // 0x55de14: 0x2405000a  addiu       $a1, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA880u, 0x55DE10u, 0x55DE18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DE18u;
label_55de18:
    // 0x55de18: 0xc16a7bc  jal         func_5A9EF0
    ctx->pc = 0x55DE18u;
    SET_GPR_U32(ctx, 31, 0x55DE20u);
    ctx->pc = 0x55DE1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DE18u;
    // 0x55de1c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9EF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9EF0u, 0x55DE18u, 0x55DE20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DE20u;
label_55de20:
    // 0x55de20: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55de20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55de24: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x55de24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55de28: 0x8c620034  lw          $v0, 0x34($v1)
    ctx->pc = 0x55de28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 52)));
    // 0x55de2c: 0xc157144  jal         func_55C510
    ctx->pc = 0x55DE2Cu;
    SET_GPR_U32(ctx, 31, 0x55DE34u);
    ctx->pc = 0x55DE30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DE2Cu;
    // 0x55de30: 0xac620010  sw          $v0, 0x10($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 16), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55DE2Cu, 0x55DE34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DE34u;
label_55de34:
    // 0x55de34: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55DE34u;
    {
        const bool branch_taken_0x55de34 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55de34) {
            ctx->pc = 0x55DE54u;
            goto label_55de54;
        }
    }
    ctx->pc = 0x55DE3Cu;
    // 0x55de3c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55DE3Cu;
    SET_GPR_U32(ctx, 31, 0x55DE44u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55DE3Cu, 0x55DE44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DE44u;
label_55de44:
    // 0x55de44: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55DE44u;
    {
        const bool branch_taken_0x55de44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DE48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DE44u;
        // 0x55de48: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55de44) {
            ctx->pc = 0x55DE54u;
            goto label_55de54;
        }
    }
    ctx->pc = 0x55DE4Cu;
    // 0x55de4c: 0x24020258  addiu       $v0, $zero, 0x258
    ctx->pc = 0x55de4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 600));
    // 0x55de50: 0xac62000c  sw          $v0, 0xC($v1)
    ctx->pc = 0x55de50u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 12), GPR_U32(ctx, 2));
label_55de54:
    // 0x55de54: 0xc157144  jal         func_55C510
    ctx->pc = 0x55DE54u;
    SET_GPR_U32(ctx, 31, 0x55DE5Cu);
    ctx->pc = 0x55DE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DE54u;
    // 0x55de58: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55DE54u, 0x55DE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DE5Cu;
label_55de5c:
    // 0x55de5c: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55DE5Cu;
    {
        const bool branch_taken_0x55de5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55DE60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DE5Cu;
        // 0x55de60: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55de5c) {
            ctx->pc = 0x55DE70u;
            goto label_55de70;
        }
    }
    ctx->pc = 0x55DE64u;
    // 0x55de64: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55de64u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55de68: 0x34420002  ori         $v0, $v0, 0x2
    ctx->pc = 0x55de68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)2);
    // 0x55de6c: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x55de6cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_55de70:
    // 0x55de70: 0xc157144  jal         func_55C510
    ctx->pc = 0x55DE70u;
    SET_GPR_U32(ctx, 31, 0x55DE78u);
    ctx->pc = 0x55DE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DE70u;
    // 0x55de74: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55DE70u, 0x55DE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DE78u;
label_55de78:
    // 0x55de78: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x55DE78u;
    {
        const bool branch_taken_0x55de78 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55DE7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DE78u;
        // 0x55de7c: 0x8f838ffc  lw          $v1, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55de78) {
            ctx->pc = 0x55DE8Cu;
            goto label_55de8c;
        }
    }
    ctx->pc = 0x55DE80u;
    // 0x55de80: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55de80u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55de84: 0x34420004  ori         $v0, $v0, 0x4
    ctx->pc = 0x55de84u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)4);
    // 0x55de88: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x55de88u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_55de8c:
    // 0x55de8c: 0xc16a15c  jal         func_5A8570
    ctx->pc = 0x55DE8Cu;
    SET_GPR_U32(ctx, 31, 0x55DE94u);
    ctx->pc = 0x55DE90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DE8Cu;
    // 0x55de90: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8570u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8570u, 0x55DE8Cu, 0x55DE94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DE94u;
label_55de94:
    // 0x55de94: 0xc16a4b4  jal         func_5A92D0
    ctx->pc = 0x55DE94u;
    SET_GPR_U32(ctx, 31, 0x55DE9Cu);
    ctx->pc = 0x55DE98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DE94u;
    // 0x55de98: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A92D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A92D0u, 0x55DE94u, 0x55DE9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DE9Cu;
label_55de9c:
    // 0x55de9c: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x55de9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55dea0: 0xc16a496  jal         func_5A9258
    ctx->pc = 0x55DEA0u;
    SET_GPR_U32(ctx, 31, 0x55DEA8u);
    ctx->pc = 0x55DEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DEA0u;
    // 0x55dea4: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9258u, 0x55DEA0u, 0x55DEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DEA8u;
label_55dea8:
    // 0x55dea8: 0x922301fc  lbu         $v1, 0x1FC($s1)
    ctx->pc = 0x55dea8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 508)));
    // 0x55deac: 0x2404002c  addiu       $a0, $zero, 0x2C
    ctx->pc = 0x55deacu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x55deb0: 0x641818  mult        $v1, $v1, $a0
    ctx->pc = 0x55deb0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x55deb4: 0x24630084  addiu       $v1, $v1, 0x84
    ctx->pc = 0x55deb4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 132));
    // 0x55deb8: 0xc16aa74  jal         func_5AA9D0
    ctx->pc = 0x55DEB8u;
    SET_GPR_U32(ctx, 31, 0x55DEC0u);
    ctx->pc = 0x55DEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DEB8u;
    // 0x55debc: 0x438021  addu        $s0, $v0, $v1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5AA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA9D0u, 0x55DEB8u, 0x55DEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DEC0u;
label_55dec0:
    // 0x55dec0: 0x92090021  lbu         $t1, 0x21($s0)
    ctx->pc = 0x55dec0u;
    SET_GPR_U32(ctx, 9, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 33)));
    // 0x55dec4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x55dec4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55dec8: 0x92080020  lbu         $t0, 0x20($s0)
    ctx->pc = 0x55dec8u;
    SET_GPR_U32(ctx, 8, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 32)));
    // 0x55decc: 0x8e2501e0  lw          $a1, 0x1E0($s1)
    ctx->pc = 0x55deccu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 480)));
    // 0x55ded0: 0x92260000  lbu         $a2, 0x0($s1)
    ctx->pc = 0x55ded0u;
    SET_GPR_U32(ctx, 6, (uint8_t)READ8(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x55ded4: 0xc1cc8ce  jal         func_732338
    ctx->pc = 0x55DED4u;
    SET_GPR_U32(ctx, 31, 0x55DEDCu);
    ctx->pc = 0x55DED8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DED4u;
    // 0x55ded8: 0x8e2701f0  lw          $a3, 0x1F0($s1) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 496)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x732338u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x732338u, 0x55DED4u, 0x55DEDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DEDCu;
label_55dedc:
    // 0x55dedc: 0xc16aa74  jal         func_5AA9D0
    ctx->pc = 0x55DEDCu;
    SET_GPR_U32(ctx, 31, 0x55DEE4u);
    ctx->pc = 0x5AA9D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5AA9D0u, 0x55DEDCu, 0x55DEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DEE4u;
label_55dee4:
    // 0x55dee4: 0xc1c5abe  jal         func_716AF8
    ctx->pc = 0x55DEE4u;
    SET_GPR_U32(ctx, 31, 0x55DEECu);
    ctx->pc = 0x55DEE8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DEE4u;
    // 0x55dee8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x716AF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x716AF8u, 0x55DEE4u, 0x55DEECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DEECu;
label_55deec:
    // 0x55deec: 0x8e2301e8  lw          $v1, 0x1E8($s1)
    ctx->pc = 0x55deecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 488)));
    // 0x55def0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x55def0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55def4: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55def4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55def8: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x55DEF8u;
    SET_GPR_U32(ctx, 31, 0x55DF00u);
    ctx->pc = 0x55DEFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DEF8u;
    // 0x55defc: 0xac430024  sw          $v1, 0x24($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 36), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x55DEF8u, 0x55DF00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DF00u;
label_55df00:
    // 0x55df00: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55df00u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55df04: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x55df04u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55df08: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x55DF08u;
    SET_GPR_U32(ctx, 31, 0x55DF10u);
    ctx->pc = 0x55DF0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DF08u;
    // 0x55df0c: 0xac620038  sw          $v0, 0x38($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 56), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x55DF08u, 0x55DF10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DF10u;
label_55df10:
    // 0x55df10: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55df10u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55df14: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x55df14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55df18: 0xc16a760  jal         func_5A9D80
    ctx->pc = 0x55DF18u;
    SET_GPR_U32(ctx, 31, 0x55DF20u);
    ctx->pc = 0x55DF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DF18u;
    // 0x55df1c: 0xac62003c  sw          $v0, 0x3C($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 60), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D80u, 0x55DF18u, 0x55DF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DF20u;
label_55df20:
    // 0x55df20: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55df20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55df24: 0xc15752c  jal         func_55D4B0
    ctx->pc = 0x55DF24u;
    SET_GPR_U32(ctx, 31, 0x55DF2Cu);
    ctx->pc = 0x55DF28u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DF24u;
    // 0x55df28: 0xac620040  sw          $v0, 0x40($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55D4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D4B0u, 0x55DF24u, 0x55DF2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DF2Cu;
label_55df2c:
    // 0x55df2c: 0xc16a756  jal         func_5A9D58
    ctx->pc = 0x55DF2Cu;
    SET_GPR_U32(ctx, 31, 0x55DF34u);
    ctx->pc = 0x55DF30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DF2Cu;
    // 0x55df30: 0x2a0202d  daddu       $a0, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D58u, 0x55DF2Cu, 0x55DF34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DF34u;
label_55df34:
    // 0x55df34: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55df34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55df38: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x55df38u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55df3c: 0xc16a74c  jal         func_5A9D30
    ctx->pc = 0x55DF3Cu;
    SET_GPR_U32(ctx, 31, 0x55DF44u);
    ctx->pc = 0x55DF40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DF3Cu;
    // 0x55df40: 0xac620044  sw          $v0, 0x44($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 68), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D30u, 0x55DF3Cu, 0x55DF44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DF44u;
label_55df44:
    // 0x55df44: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55df44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55df48: 0x2a0202d  daddu       $a0, $s5, $zero
    ctx->pc = 0x55df48u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55df4c: 0xc16a760  jal         func_5A9D80
    ctx->pc = 0x55DF4Cu;
    SET_GPR_U32(ctx, 31, 0x55DF54u);
    ctx->pc = 0x55DF50u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DF4Cu;
    // 0x55df50: 0xac620048  sw          $v0, 0x48($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 72), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9D80u, 0x55DF4Cu, 0x55DF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DF54u;
label_55df54:
    // 0x55df54: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55df54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55df58: 0x90640057  lbu         $a0, 0x57($v1)
    ctx->pc = 0x55df58u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 87)));
    // 0x55df5c: 0x10800007  beqz        $a0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55DF5Cu;
    {
        const bool branch_taken_0x55df5c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DF5Cu;
        // 0x55df60: 0xac62004c  sw          $v0, 0x4C($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 76), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55df5c) {
            ctx->pc = 0x55DF7Cu;
            goto label_55df7c;
        }
    }
    ctx->pc = 0x55DF64u;
    // 0x55df64: 0x16c00006  bnez        $s6, . + 4 + (0x6 << 2)
    ctx->pc = 0x55DF64u;
    {
        const bool branch_taken_0x55df64 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        ctx->pc = 0x55DF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DF64u;
        // 0x55df68: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55df64) {
            ctx->pc = 0x55DF80u;
            goto label_55df80;
        }
    }
    ctx->pc = 0x55DF6Cu;
    // 0x55df6c: 0xc157678  jal         func_55D9E0
    ctx->pc = 0x55DF6Cu;
    SET_GPR_U32(ctx, 31, 0x55DF74u);
    ctx->pc = 0x55D9E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D9E0u, 0x55DF6Cu, 0x55DF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DF74u;
label_55df74:
    // 0x55df74: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55df74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55df78: 0xa0620058  sb          $v0, 0x58($v1)
    ctx->pc = 0x55df78u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 88), (uint8_t)GPR_U32(ctx, 2));
label_55df7c:
    // 0x55df7c: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55df7cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55df80:
    // 0x55df80: 0x3c03ffff  lui         $v1, 0xFFFF
    ctx->pc = 0x55df80u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65535 << 16));
    // 0x55df84: 0x3463ffff  ori         $v1, $v1, 0xFFFF
    ctx->pc = 0x55df84u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)65535);
    // 0x55df88: 0x90440057  lbu         $a0, 0x57($v0)
    ctx->pc = 0x55df88u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 87)));
    // 0x55df8c: 0xac430018  sw          $v1, 0x18($v0)
    ctx->pc = 0x55df8cu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 24), GPR_U32(ctx, 3));
    // 0x55df90: 0x10800020  beqz        $a0, . + 4 + (0x20 << 2)
    ctx->pc = 0x55DF90u;
    {
        const bool branch_taken_0x55df90 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DF90u;
        // 0x55df94: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55df90) {
            ctx->pc = 0x55E014u;
            goto label_55e014;
        }
    }
    ctx->pc = 0x55DF98u;
    // 0x55df98: 0xc19e8f8  jal         func_67A3E0
    ctx->pc = 0x55DF98u;
    SET_GPR_U32(ctx, 31, 0x55DFA0u);
    ctx->pc = 0x67A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3E0u, 0x55DF98u, 0x55DFA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DFA0u;
label_55dfa0:
    // 0x55dfa0: 0x1040001c  beqz        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x55DFA0u;
    {
        const bool branch_taken_0x55dfa0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55DFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DFA0u;
        // 0x55dfa4: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dfa0) {
            ctx->pc = 0x55E014u;
            goto label_55e014;
        }
    }
    ctx->pc = 0x55DFA8u;
    // 0x55dfa8: 0x90430058  lbu         $v1, 0x58($v0)
    ctx->pc = 0x55dfa8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x55dfac: 0x14600019  bnez        $v1, . + 4 + (0x19 << 2)
    ctx->pc = 0x55DFACu;
    {
        const bool branch_taken_0x55dfac = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x55dfac) {
            ctx->pc = 0x55E014u;
            goto label_55e014;
        }
    }
    ctx->pc = 0x55DFB4u;
    // 0x55dfb4: 0x16c00017  bnez        $s6, . + 4 + (0x17 << 2)
    ctx->pc = 0x55DFB4u;
    {
        const bool branch_taken_0x55dfb4 = (GPR_U64(ctx, 22) != GPR_U64(ctx, 0));
        if (branch_taken_0x55dfb4) {
            ctx->pc = 0x55E014u;
            goto label_55e014;
        }
    }
    ctx->pc = 0x55DFBCu;
    // 0x55dfbc: 0xc14af36  jal         func_52BCD8
    ctx->pc = 0x55DFBCu;
    SET_GPR_U32(ctx, 31, 0x55DFC4u);
    ctx->pc = 0x52BCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCD8u, 0x55DFBCu, 0x55DFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DFC4u;
label_55dfc4:
    // 0x55dfc4: 0xc14af3a  jal         func_52BCE8
    ctx->pc = 0x55DFC4u;
    SET_GPR_U32(ctx, 31, 0x55DFCCu);
    ctx->pc = 0x55DFC8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DFC4u;
    // 0x55dfc8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BCE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BCE8u, 0x55DFC4u, 0x55DFCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DFCCu;
label_55dfcc:
    // 0x55dfcc: 0x8c43009c  lw          $v1, 0x9C($v0)
    ctx->pc = 0x55dfccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 156)));
    // 0x55dfd0: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x55dfd0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x55dfd4: 0x10620003  beq         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55DFD4u;
    {
        const bool branch_taken_0x55dfd4 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x55DFD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55DFD4u;
        // 0x55dfd8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55dfd4) {
            ctx->pc = 0x55DFE4u;
            goto label_55dfe4;
        }
    }
    ctx->pc = 0x55DFDCu;
    // 0x55dfdc: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x55DFDCu;
    SET_GPR_U32(ctx, 31, 0x55DFE4u);
    ctx->pc = 0x55DFE0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55DFDCu;
    // 0x55dfe0: 0x24050008  addiu       $a1, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x55DFDCu, 0x55DFE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DFE4u;
label_55dfe4:
    // 0x55dfe4: 0xc152240  jal         func_548900
    ctx->pc = 0x55DFE4u;
    SET_GPR_U32(ctx, 31, 0x55DFECu);
    ctx->pc = 0x548900u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x548900u, 0x55DFE4u, 0x55DFECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55DFECu;
label_55dfec:
    // 0x55dfec: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55dfecu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55dff0: 0x3c013f99  lui         $at, 0x3F99
    ctx->pc = 0x55dff0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16281 << 16));
    // 0x55dff4: 0x3421999a  ori         $at, $at, 0x999A
    ctx->pc = 0x55dff4u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)39322);
    // 0x55dff8: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x55dff8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x55dffc: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55dffcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55e000: 0x34420006  ori         $v0, $v0, 0x6
    ctx->pc = 0x55e000u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)6);
    // 0x55e004: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x55E004u;
    SET_GPR_U32(ctx, 31, 0x55E00Cu);
    ctx->pc = 0x55E008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E004u;
    // 0x55e008: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x55E004u, 0x55E00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E00Cu;
label_55e00c:
    // 0x55e00c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x55E00Cu;
    {
        const bool branch_taken_0x55e00c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e00c) {
            ctx->pc = 0x55E038u;
            goto label_55e038;
        }
    }
    ctx->pc = 0x55E014u;
label_55e014:
    // 0x55e014: 0xc123e7c  jal         func_48F9F0
    ctx->pc = 0x55E014u;
    SET_GPR_U32(ctx, 31, 0x55E01Cu);
    ctx->pc = 0x55E018u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E014u;
    // 0x55e018: 0x2404000f  addiu       $a0, $zero, 0xF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48F9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48F9F0u, 0x55E014u, 0x55E01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E01Cu;
label_55e01c:
    // 0x55e01c: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x55e01cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x55e020: 0xc14aff0  jal         func_52BFC0
    ctx->pc = 0x55E020u;
    SET_GPR_U32(ctx, 31, 0x55E028u);
    ctx->pc = 0x55E024u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E020u;
    // 0x55e024: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x52BFC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BFC0u, 0x55E020u, 0x55E028u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E028u;
label_55e028:
    // 0x55e028: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x55e028u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x55e02c: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x55e02cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x55e030: 0xc1c0f30  jal         func_703CC0
    ctx->pc = 0x55E030u;
    SET_GPR_U32(ctx, 31, 0x55E038u);
    ctx->pc = 0x703CC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703CC0u, 0x55E030u, 0x55E038u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E038u;
label_55e038:
    // 0x55e038: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E038u;
    SET_GPR_U32(ctx, 31, 0x55E040u);
    ctx->pc = 0x55E03Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E038u;
    // 0x55e03c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E038u, 0x55E040u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E040u;
label_55e040:
    // 0x55e040: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x55E040u;
    {
        const bool branch_taken_0x55e040 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e040) {
            ctx->pc = 0x55E0A4u;
            goto label_55e0a4;
        }
    }
    ctx->pc = 0x55E048u;
    // 0x55e048: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E048u;
    SET_GPR_U32(ctx, 31, 0x55E050u);
    ctx->pc = 0x55E04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E048u;
    // 0x55e04c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E048u, 0x55E050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E050u;
label_55e050:
    // 0x55e050: 0x14400014  bnez        $v0, . + 4 + (0x14 << 2)
    ctx->pc = 0x55E050u;
    {
        const bool branch_taken_0x55e050 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E050u;
        // 0x55e054: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e050) {
            ctx->pc = 0x55E0A4u;
            goto label_55e0a4;
        }
    }
    ctx->pc = 0x55E058u;
    // 0x55e058: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E058u;
    {
        const bool branch_taken_0x55e058 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E058u;
        // 0x55e05c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e058) {
            ctx->pc = 0x55E070u;
            goto label_55e070;
        }
    }
    ctx->pc = 0x55E060u;
    // 0x55e060: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55E060u;
    SET_GPR_U32(ctx, 31, 0x55E068u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55E060u, 0x55E068u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E068u;
label_55e068:
    // 0x55e068: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55E068u;
    {
        const bool branch_taken_0x55e068 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E06Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E068u;
        // 0x55e06c: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e068) {
            ctx->pc = 0x55E074u;
            goto label_55e074;
        }
    }
    ctx->pc = 0x55E070u;
label_55e070:
    // 0x55e070: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55e070u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55e074:
    // 0x55e074: 0x1440000b  bnez        $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x55E074u;
    {
        const bool branch_taken_0x55e074 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e074) {
            ctx->pc = 0x55E0A4u;
            goto label_55e0a4;
        }
    }
    ctx->pc = 0x55E07Cu;
    // 0x55e07c: 0x12c00009  beqz        $s6, . + 4 + (0x9 << 2)
    ctx->pc = 0x55E07Cu;
    {
        const bool branch_taken_0x55e07c = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e07c) {
            ctx->pc = 0x55E0A4u;
            goto label_55e0a4;
        }
    }
    ctx->pc = 0x55E084u;
    // 0x55e084: 0xc157544  jal         func_55D510
    ctx->pc = 0x55E084u;
    SET_GPR_U32(ctx, 31, 0x55E08Cu);
    ctx->pc = 0x55D510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D510u, 0x55E084u, 0x55E08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E08Cu;
label_55e08c:
    // 0x55e08c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55E08Cu;
    SET_GPR_U32(ctx, 31, 0x55E094u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55E08Cu, 0x55E094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E094u;
label_55e094:
    // 0x55e094: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55E094u;
    {
        const bool branch_taken_0x55e094 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e094) {
            ctx->pc = 0x55E0A4u;
            goto label_55e0a4;
        }
    }
    ctx->pc = 0x55E09Cu;
    // 0x55e09c: 0xc15759a  jal         func_55D668
    ctx->pc = 0x55E09Cu;
    SET_GPR_U32(ctx, 31, 0x55E0A4u);
    ctx->pc = 0x55D668u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55D668u, 0x55E09Cu, 0x55E0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E0A4u;
label_55e0a4:
    // 0x55e0a4: 0xc17831c  jal         func_5E0C70
    ctx->pc = 0x55E0A4u;
    SET_GPR_U32(ctx, 31, 0x55E0ACu);
    ctx->pc = 0x5E0C70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C70u, 0x55E0A4u, 0x55E0ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E0ACu;
label_55e0ac:
    // 0x55e0ac: 0x3c020091  lui         $v0, 0x91
    ctx->pc = 0x55e0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)145 << 16));
    // 0x55e0b0: 0x8c42e060  lw          $v0, -0x1FA0($v0)
    ctx->pc = 0x55e0b0u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x90E060u));
    // 0x55e0b4: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E0B4u;
    {
        const bool branch_taken_0x55e0b4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E0B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E0B4u;
        // 0x55e0b8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e0b4) {
            ctx->pc = 0x55E0CCu;
            goto label_55e0cc;
        }
    }
    ctx->pc = 0x55E0BCu;
    // 0x55e0bc: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55E0BCu;
    SET_GPR_U32(ctx, 31, 0x55E0C4u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55E0BCu, 0x55E0C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E0C4u;
label_55e0c4:
    // 0x55e0c4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55E0C4u;
    {
        const bool branch_taken_0x55e0c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E0C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E0C4u;
        // 0x55e0c8: 0x304300ff  andi        $v1, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e0c4) {
            ctx->pc = 0x55E0D0u;
            goto label_55e0d0;
        }
    }
    ctx->pc = 0x55E0CCu;
label_55e0cc:
    // 0x55e0cc: 0x304300ff  andi        $v1, $v0, 0xFF
    ctx->pc = 0x55e0ccu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55e0d0:
    // 0x55e0d0: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x55e0d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x55e0d4: 0x14620003  bne         $v1, $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55E0D4u;
    {
        const bool branch_taken_0x55e0d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x55E0D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E0D4u;
        // 0x55e0d8: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e0d4) {
            ctx->pc = 0x55E0E4u;
            goto label_55e0e4;
        }
    }
    ctx->pc = 0x55E0DCu;
    // 0x55e0dc: 0xc157a76  jal         func_55E9D8
    ctx->pc = 0x55E0DCu;
    SET_GPR_U32(ctx, 31, 0x55E0E4u);
    ctx->pc = 0x55E0E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E0DCu;
    // 0x55e0e0: 0x328500ff  andi        $a1, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x55E9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55E9D8u, 0x55E0DCu, 0x55E0E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E0E4u;
label_55e0e4:
    // 0x55e0e4: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55E0E4u;
    SET_GPR_U32(ctx, 31, 0x55E0ECu);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55E0E4u, 0x55E0ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E0ECu;
label_55e0ec:
    // 0x55e0ec: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55E0ECu;
    {
        const bool branch_taken_0x55e0ec = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e0ec) {
            ctx->pc = 0x55E0FCu;
            goto label_55e0fc;
        }
    }
    ctx->pc = 0x55E0F4u;
    // 0x55e0f4: 0xc12fe8c  jal         func_4BFA30
    ctx->pc = 0x55E0F4u;
    SET_GPR_U32(ctx, 31, 0x55E0FCu);
    ctx->pc = 0x4BFA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4BFA30u, 0x55E0F4u, 0x55E0FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E0FCu;
label_55e0fc:
    // 0x55e0fc: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55E0FCu;
    SET_GPR_U32(ctx, 31, 0x55E104u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55E0FCu, 0x55E104u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E104u;
label_55e104:
    // 0x55e104: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x55E104u;
    {
        const bool branch_taken_0x55e104 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E108u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E104u;
        // 0x55e108: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e104) {
            ctx->pc = 0x55E140u;
            goto label_55e140;
        }
    }
    ctx->pc = 0x55E10Cu;
    // 0x55e10c: 0x90430056  lbu         $v1, 0x56($v0)
    ctx->pc = 0x55e10cu;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 86)));
    // 0x55e110: 0x1060002e  beqz        $v1, . + 4 + (0x2E << 2)
    ctx->pc = 0x55E110u;
    {
        const bool branch_taken_0x55e110 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e110) {
            ctx->pc = 0x55E1CCu;
            goto label_55e1cc;
        }
    }
    ctx->pc = 0x55E118u;
    // 0x55e118: 0xc14d2e4  jal         func_534B90
    ctx->pc = 0x55E118u;
    SET_GPR_U32(ctx, 31, 0x55E120u);
    ctx->pc = 0x534B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x534B90u, 0x55E118u, 0x55E120u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E120u;
label_55e120:
    // 0x55e120: 0x1040001e  beqz        $v0, . + 4 + (0x1E << 2)
    ctx->pc = 0x55E120u;
    {
        const bool branch_taken_0x55e120 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e120) {
            ctx->pc = 0x55E19Cu;
            goto label_55e19c;
        }
    }
    ctx->pc = 0x55E128u;
    // 0x55e128: 0xc1727e4  jal         func_5C9F90
    ctx->pc = 0x55E128u;
    SET_GPR_U32(ctx, 31, 0x55E130u);
    ctx->pc = 0x55E12Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E128u;
    // 0x55e12c: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9F90u, 0x55E128u, 0x55E130u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E130u;
label_55e130:
    // 0x55e130: 0xc1727e4  jal         func_5C9F90
    ctx->pc = 0x55E130u;
    SET_GPR_U32(ctx, 31, 0x55E138u);
    ctx->pc = 0x55E134u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E130u;
    // 0x55e134: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9F90u, 0x55E130u, 0x55E138u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E138u;
label_55e138:
    // 0x55e138: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x55E138u;
    {
        const bool branch_taken_0x55e138 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e138) {
            ctx->pc = 0x55E1CCu;
            goto label_55e1cc;
        }
    }
    ctx->pc = 0x55E140u;
label_55e140:
    // 0x55e140: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E140u;
    SET_GPR_U32(ctx, 31, 0x55E148u);
    ctx->pc = 0x55E144u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E140u;
    // 0x55e144: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E140u, 0x55E148u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E148u;
label_55e148:
    // 0x55e148: 0x1440001c  bnez        $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x55E148u;
    {
        const bool branch_taken_0x55e148 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e148) {
            ctx->pc = 0x55E1BCu;
            goto label_55e1bc;
        }
    }
    ctx->pc = 0x55E150u;
    // 0x55e150: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E150u;
    SET_GPR_U32(ctx, 31, 0x55E158u);
    ctx->pc = 0x55E154u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E150u;
    // 0x55e154: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E150u, 0x55E158u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E158u;
label_55e158:
    // 0x55e158: 0x14400018  bnez        $v0, . + 4 + (0x18 << 2)
    ctx->pc = 0x55E158u;
    {
        const bool branch_taken_0x55e158 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E15Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E158u;
        // 0x55e15c: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e158) {
            ctx->pc = 0x55E1BCu;
            goto label_55e1bc;
        }
    }
    ctx->pc = 0x55E160u;
    // 0x55e160: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E160u;
    {
        const bool branch_taken_0x55e160 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E164u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E160u;
        // 0x55e164: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e160) {
            ctx->pc = 0x55E178u;
            goto label_55e178;
        }
    }
    ctx->pc = 0x55E168u;
    // 0x55e168: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55E168u;
    SET_GPR_U32(ctx, 31, 0x55E170u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55E168u, 0x55E170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E170u;
label_55e170:
    // 0x55e170: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55E170u;
    {
        const bool branch_taken_0x55e170 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E174u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E170u;
        // 0x55e174: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e170) {
            ctx->pc = 0x55E17Cu;
            goto label_55e17c;
        }
    }
    ctx->pc = 0x55E178u;
label_55e178:
    // 0x55e178: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55e178u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55e17c:
    // 0x55e17c: 0x1440000f  bnez        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x55E17Cu;
    {
        const bool branch_taken_0x55e17c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e17c) {
            ctx->pc = 0x55E1BCu;
            goto label_55e1bc;
        }
    }
    ctx->pc = 0x55E184u;
    // 0x55e184: 0x12c0000d  beqz        $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x55E184u;
    {
        const bool branch_taken_0x55e184 = (GPR_U64(ctx, 22) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e184) {
            ctx->pc = 0x55E1BCu;
            goto label_55e1bc;
        }
    }
    ctx->pc = 0x55E18Cu;
    // 0x55e18c: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55E18Cu;
    SET_GPR_U32(ctx, 31, 0x55E194u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55E18Cu, 0x55E194u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E194u;
label_55e194:
    // 0x55e194: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x55E194u;
    {
        const bool branch_taken_0x55e194 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e194) {
            ctx->pc = 0x55E1BCu;
            goto label_55e1bc;
        }
    }
    ctx->pc = 0x55E19Cu;
label_55e19c:
    // 0x55e19c: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x55E19Cu;
    SET_GPR_U32(ctx, 31, 0x55E1A4u);
    ctx->pc = 0x55E1A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E19Cu;
    // 0x55e1a0: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x55E19Cu, 0x55E1A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E1A4u;
label_55e1a4:
    // 0x55e1a4: 0xc172832  jal         func_5CA0C8
    ctx->pc = 0x55E1A4u;
    SET_GPR_U32(ctx, 31, 0x55E1ACu);
    ctx->pc = 0x55E1A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E1A4u;
    // 0x55e1a8: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5CA0C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5CA0C8u, 0x55E1A4u, 0x55E1ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E1ACu;
label_55e1ac:
    // 0x55e1ac: 0xc153bdc  jal         func_54EF70
    ctx->pc = 0x55E1ACu;
    SET_GPR_U32(ctx, 31, 0x55E1B4u);
    ctx->pc = 0x54EF70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54EF70u, 0x55E1ACu, 0x55E1B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E1B4u;
label_55e1b4:
    // 0x55e1b4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x55E1B4u;
    {
        const bool branch_taken_0x55e1b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e1b4) {
            ctx->pc = 0x55E1CCu;
            goto label_55e1cc;
        }
    }
    ctx->pc = 0x55E1BCu;
label_55e1bc:
    // 0x55e1bc: 0xc1727e4  jal         func_5C9F90
    ctx->pc = 0x55E1BCu;
    SET_GPR_U32(ctx, 31, 0x55E1C4u);
    ctx->pc = 0x55E1C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E1BCu;
    // 0x55e1c0: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9F90u, 0x55E1BCu, 0x55E1C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E1C4u;
label_55e1c4:
    // 0x55e1c4: 0xc1727e4  jal         func_5C9F90
    ctx->pc = 0x55E1C4u;
    SET_GPR_U32(ctx, 31, 0x55E1CCu);
    ctx->pc = 0x55E1C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E1C4u;
    // 0x55e1c8: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C9F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C9F90u, 0x55E1C4u, 0x55E1CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E1CCu;
label_55e1cc:
    // 0x55e1cc: 0xc181556  jal         func_605558
    ctx->pc = 0x55E1CCu;
    SET_GPR_U32(ctx, 31, 0x55E1D4u);
    ctx->pc = 0x55E1D0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E1CCu;
    // 0x55e1d0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605558u, 0x55E1CCu, 0x55E1D4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E1D4u;
label_55e1d4:
    // 0x55e1d4: 0xc16af9c  jal         func_5ABE70
    ctx->pc = 0x55E1D4u;
    SET_GPR_U32(ctx, 31, 0x55E1DCu);
    ctx->pc = 0x5ABE70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5ABE70u, 0x55E1D4u, 0x55E1DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E1DCu;
label_55e1dc:
    // 0x55e1dc: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x55E1DCu;
    SET_GPR_U32(ctx, 31, 0x55E1E4u);
    ctx->pc = 0x55E1E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E1DCu;
    // 0x55e1e0: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x55E1DCu, 0x55E1E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E1E4u;
label_55e1e4:
    // 0x55e1e4: 0x24040014  addiu       $a0, $zero, 0x14
    ctx->pc = 0x55e1e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x55e1e8: 0xc1c3e10  jal         func_70F840
    ctx->pc = 0x55E1E8u;
    SET_GPR_U32(ctx, 31, 0x55E1F0u);
    ctx->pc = 0x55E1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E1E8u;
    // 0x55e1ec: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x70F840u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70F840u, 0x55E1E8u, 0x55E1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E1F0u;
label_55e1f0:
    // 0x55e1f0: 0x3c040056  lui         $a0, 0x56
    ctx->pc = 0x55e1f0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)86 << 16));
    // 0x55e1f4: 0xc1547f8  jal         func_551FE0
    ctx->pc = 0x55E1F4u;
    SET_GPR_U32(ctx, 31, 0x55E1FCu);
    ctx->pc = 0x55E1F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E1F4u;
    // 0x55e1f8: 0x2484d460  addiu       $a0, $a0, -0x2BA0 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 4294956128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x551FE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x551FE0u, 0x55E1F4u, 0x55E1FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E1FCu;
label_55e1fc:
    // 0x55e1fc: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55e1fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55e200: 0x3c06ffff  lui         $a2, 0xFFFF
    ctx->pc = 0x55e200u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)65535 << 16));
    // 0x55e204: 0x34c6fff7  ori         $a2, $a2, 0xFFF7
    ctx->pc = 0x55e204u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)65527);
    // 0x55e208: 0x3c05ffff  lui         $a1, 0xFFFF
    ctx->pc = 0x55e208u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)65535 << 16));
    // 0x55e20c: 0xa0500051  sb          $s0, 0x51($v0)
    ctx->pc = 0x55e20cu;
    WRITE8(ADD32(GPR_U32(ctx, 2), 81), (uint8_t)GPR_U32(ctx, 16));
    // 0x55e210: 0x34a5ffbf  ori         $a1, $a1, 0xFFBF
    ctx->pc = 0x55e210u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)65471);
    // 0x55e214: 0x3c04ffff  lui         $a0, 0xFFFF
    ctx->pc = 0x55e214u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)65535 << 16));
    // 0x55e218: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55e218u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55e21c: 0x3484ff7f  ori         $a0, $a0, 0xFF7F
    ctx->pc = 0x55e21cu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) | (uint64_t)(uint16_t)65407);
    // 0x55e220: 0xa0600050  sb          $zero, 0x50($v1)
    ctx->pc = 0x55e220u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 80), (uint8_t)GPR_U32(ctx, 0));
    // 0x55e224: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55e224u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55e228: 0xa0400053  sb          $zero, 0x53($v0)
    ctx->pc = 0x55e228u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 83), (uint8_t)GPR_U32(ctx, 0));
    // 0x55e22c: 0x8f838ffc  lw          $v1, -0x7004($gp)
    ctx->pc = 0x55e22cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
    // 0x55e230: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x55e230u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x55e234: 0xa0600055  sb          $zero, 0x55($v1)
    ctx->pc = 0x55e234u;
    WRITE8(ADD32(GPR_U32(ctx, 3), 85), (uint8_t)GPR_U32(ctx, 0));
    // 0x55e238: 0x461024  and         $v0, $v0, $a2
    ctx->pc = 0x55e238u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 6));
    // 0x55e23c: 0x451024  and         $v0, $v0, $a1
    ctx->pc = 0x55e23cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 5));
    // 0x55e240: 0x441024  and         $v0, $v0, $a0
    ctx->pc = 0x55e240u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 4));
    // 0x55e244: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55E244u;
    SET_GPR_U32(ctx, 31, 0x55E24Cu);
    ctx->pc = 0x55E248u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E244u;
    // 0x55e248: 0xac620008  sw          $v0, 0x8($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55E244u, 0x55E24Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E24Cu;
label_55e24c:
    // 0x55e24c: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x55E24Cu;
    {
        const bool branch_taken_0x55e24c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E250u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E24Cu;
        // 0x55e250: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e24c) {
            ctx->pc = 0x55E258u;
            goto label_55e258;
        }
    }
    ctx->pc = 0x55E254u;
    // 0x55e254: 0xa0500020  sb          $s0, 0x20($v0)
    ctx->pc = 0x55e254u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 32), (uint8_t)GPR_U32(ctx, 16));
label_55e258:
    // 0x55e258: 0xc157d32  jal         func_55F4C8
    ctx->pc = 0x55E258u;
    SET_GPR_U32(ctx, 31, 0x55E260u);
    ctx->pc = 0x55F4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F4C8u, 0x55E258u, 0x55E260u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E260u;
label_55e260:
    // 0x55e260: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55E260u;
    {
        const bool branch_taken_0x55e260 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e260) {
            ctx->pc = 0x55E270u;
            goto label_55e270;
        }
    }
    ctx->pc = 0x55E268u;
    // 0x55e268: 0xc157296  jal         func_55CA58
    ctx->pc = 0x55E268u;
    SET_GPR_U32(ctx, 31, 0x55E270u);
    ctx->pc = 0x55CA58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CA58u, 0x55E268u, 0x55E270u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E270u;
label_55e270:
    // 0x55e270: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E270u;
    SET_GPR_U32(ctx, 31, 0x55E278u);
    ctx->pc = 0x55E274u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E270u;
    // 0x55e274: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E270u, 0x55E278u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E278u;
label_55e278:
    // 0x55e278: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E278u;
    {
        const bool branch_taken_0x55e278 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e278) {
            ctx->pc = 0x55E290u;
            goto label_55e290;
        }
    }
    ctx->pc = 0x55E280u;
    // 0x55e280: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E280u;
    SET_GPR_U32(ctx, 31, 0x55E288u);
    ctx->pc = 0x55E284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E280u;
    // 0x55e284: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E280u, 0x55E288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E288u;
label_55e288:
    // 0x55e288: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x55E288u;
    {
        const bool branch_taken_0x55e288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e288) {
            ctx->pc = 0x55E2ACu;
            goto label_55e2ac;
        }
    }
    ctx->pc = 0x55E290u;
label_55e290:
    // 0x55e290: 0xc19e8f8  jal         func_67A3E0
    ctx->pc = 0x55E290u;
    SET_GPR_U32(ctx, 31, 0x55E298u);
    ctx->pc = 0x67A3E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67A3E0u, 0x55E290u, 0x55E298u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E298u;
label_55e298:
    // 0x55e298: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x55E298u;
    {
        const bool branch_taken_0x55e298 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E298u;
        // 0x55e29c: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e298) {
            ctx->pc = 0x55E2BCu;
            goto label_55e2bc;
        }
    }
    ctx->pc = 0x55E2A0u;
    // 0x55e2a0: 0x90430058  lbu         $v1, 0x58($v0)
    ctx->pc = 0x55e2a0u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 88)));
    // 0x55e2a4: 0x14600005  bnez        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E2A4u;
    {
        const bool branch_taken_0x55e2a4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x55e2a4) {
            ctx->pc = 0x55E2BCu;
            goto label_55e2bc;
        }
    }
    ctx->pc = 0x55E2ACu;
label_55e2ac:
    // 0x55e2ac: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x55E2ACu;
    SET_GPR_U32(ctx, 31, 0x55E2B4u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x55E2ACu, 0x55E2B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E2B4u;
label_55e2b4:
    // 0x55e2b4: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x55E2B4u;
    {
        const bool branch_taken_0x55e2b4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e2b4) {
            ctx->pc = 0x55E388u;
            goto label_55e388;
        }
    }
    ctx->pc = 0x55E2BCu;
label_55e2bc:
    // 0x55e2bc: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E2BCu;
    SET_GPR_U32(ctx, 31, 0x55E2C4u);
    ctx->pc = 0x55E2C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E2BCu;
    // 0x55e2c0: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E2BCu, 0x55E2C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E2C4u;
label_55e2c4:
    // 0x55e2c4: 0x14400006  bnez        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x55E2C4u;
    {
        const bool branch_taken_0x55e2c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E2C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E2C4u;
        // 0x55e2c8: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e2c4) {
            ctx->pc = 0x55E2E0u;
            goto label_55e2e0;
        }
    }
    ctx->pc = 0x55E2CCu;
    // 0x55e2cc: 0x326400ff  andi        $a0, $s3, 0xFF
    ctx->pc = 0x55e2ccu;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
    // 0x55e2d0: 0x80470040  lb          $a3, 0x40($v0)
    ctx->pc = 0x55e2d0u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 64)));
    // 0x55e2d4: 0x80450038  lb          $a1, 0x38($v0)
    ctx->pc = 0x55e2d4u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 56)));
    // 0x55e2d8: 0xc16a660  jal         func_5A9980
    ctx->pc = 0x55E2D8u;
    SET_GPR_U32(ctx, 31, 0x55E2E0u);
    ctx->pc = 0x55E2DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E2D8u;
    // 0x55e2dc: 0x8046003c  lb          $a2, 0x3C($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 60)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9980u, 0x55E2D8u, 0x55E2E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E2E0u;
label_55e2e0:
    // 0x55e2e0: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E2E0u;
    SET_GPR_U32(ctx, 31, 0x55E2E8u);
    ctx->pc = 0x55E2E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E2E0u;
    // 0x55e2e4: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E2E0u, 0x55E2E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E2E8u;
label_55e2e8:
    // 0x55e2e8: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x55E2E8u;
    {
        const bool branch_taken_0x55e2e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E2E8u;
        // 0x55e2ec: 0x8f828ffc  lw          $v0, -0x7004($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e2e8) {
            ctx->pc = 0x55E308u;
            goto label_55e308;
        }
    }
    ctx->pc = 0x55E2F0u;
    // 0x55e2f0: 0x328400ff  andi        $a0, $s4, 0xFF
    ctx->pc = 0x55e2f0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
    // 0x55e2f4: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x55e2f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x55e2f8: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x55e2f8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x55e2fc: 0xc16a660  jal         func_5A9980
    ctx->pc = 0x55E2FCu;
    SET_GPR_U32(ctx, 31, 0x55E304u);
    ctx->pc = 0x55E300u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E2FCu;
    // 0x55e300: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9980u, 0x55E2FCu, 0x55E304u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E304u;
label_55e304:
    // 0x55e304: 0x8f828ffc  lw          $v0, -0x7004($gp)
    ctx->pc = 0x55e304u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938620)));
label_55e308:
    // 0x55e308: 0x90430057  lbu         $v1, 0x57($v0)
    ctx->pc = 0x55e308u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 87)));
    // 0x55e30c: 0x1060000a  beqz        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x55E30Cu;
    {
        const bool branch_taken_0x55e30c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E30Cu;
        // 0x55e310: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e30c) {
            ctx->pc = 0x55E338u;
            goto label_55e338;
        }
    }
    ctx->pc = 0x55E314u;
    // 0x55e314: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E314u;
    {
        const bool branch_taken_0x55e314 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E318u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E314u;
        // 0x55e318: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e314) {
            ctx->pc = 0x55E32Cu;
            goto label_55e32c;
        }
    }
    ctx->pc = 0x55E31Cu;
    // 0x55e31c: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x55E31Cu;
    SET_GPR_U32(ctx, 31, 0x55E324u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x55E31Cu, 0x55E324u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E324u;
label_55e324:
    // 0x55e324: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x55E324u;
    {
        const bool branch_taken_0x55e324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E324u;
        // 0x55e328: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e324) {
            ctx->pc = 0x55E330u;
            goto label_55e330;
        }
    }
    ctx->pc = 0x55E32Cu;
label_55e32c:
    // 0x55e32c: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x55e32cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_55e330:
    // 0x55e330: 0x10400011  beqz        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x55E330u;
    {
        const bool branch_taken_0x55e330 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e330) {
            ctx->pc = 0x55E378u;
            goto label_55e378;
        }
    }
    ctx->pc = 0x55E338u;
label_55e338:
    // 0x55e338: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E338u;
    SET_GPR_U32(ctx, 31, 0x55E340u);
    ctx->pc = 0x55E33Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E338u;
    // 0x55e33c: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E338u, 0x55E340u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E340u;
label_55e340:
    // 0x55e340: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E340u;
    {
        const bool branch_taken_0x55e340 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E344u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E340u;
        // 0x55e344: 0x326400ff  andi        $a0, $s3, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 19) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e340) {
            ctx->pc = 0x55E358u;
            goto label_55e358;
        }
    }
    ctx->pc = 0x55E348u;
    // 0x55e348: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x55e348u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x55e34c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x55e34cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x55e350: 0xc16a660  jal         func_5A9980
    ctx->pc = 0x55E350u;
    SET_GPR_U32(ctx, 31, 0x55E358u);
    ctx->pc = 0x55E354u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E350u;
    // 0x55e354: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9980u, 0x55E350u, 0x55E358u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E358u;
label_55e358:
    // 0x55e358: 0xc157144  jal         func_55C510
    ctx->pc = 0x55E358u;
    SET_GPR_U32(ctx, 31, 0x55E360u);
    ctx->pc = 0x55E35Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E358u;
    // 0x55e35c: 0x280202d  daddu       $a0, $s4, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C510u, 0x55E358u, 0x55E360u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E360u;
label_55e360:
    // 0x55e360: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x55E360u;
    {
        const bool branch_taken_0x55e360 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E364u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E360u;
        // 0x55e364: 0x328400ff  andi        $a0, $s4, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 4, GPR_U64(ctx, 20) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e360) {
            ctx->pc = 0x55E378u;
            goto label_55e378;
        }
    }
    ctx->pc = 0x55E368u;
    // 0x55e368: 0x2405ffff  addiu       $a1, $zero, -0x1
    ctx->pc = 0x55e368u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x55e36c: 0x2406ffff  addiu       $a2, $zero, -0x1
    ctx->pc = 0x55e36cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x55e370: 0xc16a660  jal         func_5A9980
    ctx->pc = 0x55E370u;
    SET_GPR_U32(ctx, 31, 0x55E378u);
    ctx->pc = 0x55E374u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E370u;
    // 0x55e374: 0x2407ffff  addiu       $a3, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A9980u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A9980u, 0x55E370u, 0x55E378u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E378u;
label_55e378:
    // 0x55e378: 0xc1d53c4  jal         func_754F10
    ctx->pc = 0x55E378u;
    SET_GPR_U32(ctx, 31, 0x55E380u);
    ctx->pc = 0x754F10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x754F10u, 0x55E378u, 0x55E380u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E380u;
label_55e380:
    // 0x55e380: 0xc1572e2  jal         func_55CB88
    ctx->pc = 0x55E380u;
    SET_GPR_U32(ctx, 31, 0x55E388u);
    ctx->pc = 0x55CB88u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55CB88u, 0x55E380u, 0x55E388u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E388u;
label_55e388:
    // 0x55e388: 0xc1476a0  jal         func_51DA80
    ctx->pc = 0x55E388u;
    SET_GPR_U32(ctx, 31, 0x55E390u);
    ctx->pc = 0x55E38Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E388u;
    // 0x55e38c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA80u, 0x55E388u, 0x55E390u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E390u;
label_55e390:
    // 0x55e390: 0xc1d05b8  jal         func_7416E0
    ctx->pc = 0x55E390u;
    SET_GPR_U32(ctx, 31, 0x55E398u);
    ctx->pc = 0x7416E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7416E0u, 0x55E390u, 0x55E398u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E398u;
label_55e398:
    // 0x55e398: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55E398u;
    {
        const bool branch_taken_0x55e398 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x55e398) {
            ctx->pc = 0x55E3A8u;
            goto label_55e3a8;
        }
    }
    ctx->pc = 0x55E3A0u;
    // 0x55e3a0: 0xc1d0592  jal         func_741648
    ctx->pc = 0x55E3A0u;
    SET_GPR_U32(ctx, 31, 0x55E3A8u);
    ctx->pc = 0x55E3A4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E3A0u;
    // 0x55e3a4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x741648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x741648u, 0x55E3A0u, 0x55E3A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E3A8u;
label_55e3a8:
    // 0x55e3a8: 0xc175792  jal         func_5D5E48
    ctx->pc = 0x55E3A8u;
    SET_GPR_U32(ctx, 31, 0x55E3B0u);
    ctx->pc = 0x55E3ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E3A8u;
    // 0x55e3ac: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5E48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5E48u, 0x55E3A8u, 0x55E3B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E3B0u;
label_55e3b0:
    // 0x55e3b0: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x55E3B0u;
    {
        const bool branch_taken_0x55e3b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x55E3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E3B0u;
        // 0x55e3b4: 0x7bb00130  lq          $s0, 0x130($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e3b0) {
            ctx->pc = 0x55E3D4u;
            goto label_55e3d4;
        }
    }
    ctx->pc = 0x55E3B8u;
    // 0x55e3b8: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x55E3B8u;
    SET_GPR_U32(ctx, 31, 0x55E3C0u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x55E3B8u, 0x55E3C0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E3C0u;
label_55e3c0:
    // 0x55e3c0: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x55E3C0u;
    {
        const bool branch_taken_0x55e3c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x55E3C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E3C0u;
        // 0x55e3c4: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x55e3c0) {
            ctx->pc = 0x55E3D0u;
            goto label_55e3d0;
        }
    }
    ctx->pc = 0x55E3C8u;
    // 0x55e3c8: 0xc17573c  jal         func_5D5CF0
    ctx->pc = 0x55E3C8u;
    SET_GPR_U32(ctx, 31, 0x55E3D0u);
    ctx->pc = 0x55E3CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x55E3C8u;
    // 0x55e3cc: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5D5CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5D5CF0u, 0x55E3C8u, 0x55E3D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x55E3D0u;
label_55e3d0:
    // 0x55e3d0: 0x7bb00130  lq          $s0, 0x130($sp)
    ctx->pc = 0x55e3d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 304)));
label_55e3d4:
    // 0x55e3d4: 0x7bb10120  lq          $s1, 0x120($sp)
    ctx->pc = 0x55e3d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 288)));
    // 0x55e3d8: 0x7bb20110  lq          $s2, 0x110($sp)
    ctx->pc = 0x55e3d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x55e3dc: 0x7bb30100  lq          $s3, 0x100($sp)
    ctx->pc = 0x55e3dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x55e3e0: 0x7bb400f0  lq          $s4, 0xF0($sp)
    ctx->pc = 0x55e3e0u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x55e3e4: 0x7bb500e0  lq          $s5, 0xE0($sp)
    ctx->pc = 0x55e3e4u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x55e3e8: 0x7bb600d0  lq          $s6, 0xD0($sp)
    ctx->pc = 0x55e3e8u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x55e3ec: 0xdfbf00c0  ld          $ra, 0xC0($sp)
    ctx->pc = 0x55e3ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 192)));
    // 0x55e3f0: 0x3e00008  jr          $ra
    ctx->pc = 0x55E3F0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x55E3F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x55E3F0u;
        // 0x55e3f4: 0x27bd0140  addiu       $sp, $sp, 0x140 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 320));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x55E3F0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x55E3F8u;
}
