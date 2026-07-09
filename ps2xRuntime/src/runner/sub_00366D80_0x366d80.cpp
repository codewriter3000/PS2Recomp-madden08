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

// Function: sub_00366D80
// Address: 0x366d80 - 0x366ea0
void sub_00366D80_0x366d80(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00366D80_0x366d80");
#endif

    switch (ctx->pc) {
        case 0x366d80u: goto label_366d80;
        case 0x366d84u: goto label_366d84;
        case 0x366d88u: goto label_366d88;
        case 0x366d8cu: goto label_366d8c;
        case 0x366d90u: goto label_366d90;
        case 0x366d94u: goto label_366d94;
        case 0x366d98u: goto label_366d98;
        case 0x366d9cu: goto label_366d9c;
        case 0x366da0u: goto label_366da0;
        case 0x366da4u: goto label_366da4;
        case 0x366da8u: goto label_366da8;
        case 0x366dacu: goto label_366dac;
        case 0x366db0u: goto label_366db0;
        case 0x366db4u: goto label_366db4;
        case 0x366db8u: goto label_366db8;
        case 0x366dbcu: goto label_366dbc;
        case 0x366dc0u: goto label_366dc0;
        case 0x366dc4u: goto label_366dc4;
        case 0x366dc8u: goto label_366dc8;
        case 0x366dccu: goto label_366dcc;
        case 0x366dd0u: goto label_366dd0;
        case 0x366dd4u: goto label_366dd4;
        case 0x366dd8u: goto label_366dd8;
        case 0x366ddcu: goto label_366ddc;
        case 0x366de0u: goto label_366de0;
        case 0x366de4u: goto label_366de4;
        case 0x366de8u: goto label_366de8;
        case 0x366decu: goto label_366dec;
        case 0x366df0u: goto label_366df0;
        case 0x366df4u: goto label_366df4;
        case 0x366df8u: goto label_366df8;
        case 0x366dfcu: goto label_366dfc;
        case 0x366e00u: goto label_366e00;
        case 0x366e04u: goto label_366e04;
        case 0x366e08u: goto label_366e08;
        case 0x366e0cu: goto label_366e0c;
        case 0x366e10u: goto label_366e10;
        case 0x366e14u: goto label_366e14;
        case 0x366e18u: goto label_366e18;
        case 0x366e1cu: goto label_366e1c;
        case 0x366e20u: goto label_366e20;
        case 0x366e24u: goto label_366e24;
        case 0x366e28u: goto label_366e28;
        case 0x366e2cu: goto label_366e2c;
        case 0x366e30u: goto label_366e30;
        case 0x366e34u: goto label_366e34;
        case 0x366e38u: goto label_366e38;
        case 0x366e3cu: goto label_366e3c;
        case 0x366e40u: goto label_366e40;
        case 0x366e44u: goto label_366e44;
        case 0x366e48u: goto label_366e48;
        case 0x366e4cu: goto label_366e4c;
        case 0x366e50u: goto label_366e50;
        case 0x366e54u: goto label_366e54;
        case 0x366e58u: goto label_366e58;
        case 0x366e5cu: goto label_366e5c;
        case 0x366e60u: goto label_366e60;
        case 0x366e64u: goto label_366e64;
        case 0x366e68u: goto label_366e68;
        case 0x366e6cu: goto label_366e6c;
        case 0x366e70u: goto label_366e70;
        case 0x366e74u: goto label_366e74;
        case 0x366e78u: goto label_366e78;
        case 0x366e7cu: goto label_366e7c;
        case 0x366e80u: goto label_366e80;
        case 0x366e84u: goto label_366e84;
        case 0x366e88u: goto label_366e88;
        case 0x366e8cu: goto label_366e8c;
        case 0x366e90u: goto label_366e90;
        case 0x366e94u: goto label_366e94;
        case 0x366e98u: goto label_366e98;
        case 0x366e9cu: goto label_366e9c;
        default: break;
    }

    ctx->pc = 0x366d80u;

label_366d80:
    // 0x366d80: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x366d80u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
label_366d84:
    // 0x366d84: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x366d84u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
label_366d88:
    // 0x366d88: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x366d88u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366d8c:
    // 0x366d8c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x366d8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
label_366d90:
    // 0x366d90: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x366d90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
label_366d94:
    // 0x366d94: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x366d94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_366d98:
    // 0x366d98: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366d98u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366d9c:
    // 0x366d9c: 0xc115cd0  jal         func_457340
label_366da0:
    if (ctx->pc == 0x366DA0u) {
        ctx->pc = 0x366DA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366D9Cu;
        // 0x366da0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366DA4u;
        goto label_366da4;
    }
    ctx->pc = 0x366D9Cu;
    SET_GPR_U32(ctx, 31, 0x366DA4u);
    ctx->pc = 0x366DA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366D9Cu;
    // 0x366da0: 0xa0902d  daddu       $s2, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457340u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457340u, 0x366D9Cu, 0x366DA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366DA4u;
label_366da4:
    // 0x366da4: 0xc1197a4  jal         func_465E90
label_366da8:
    if (ctx->pc == 0x366DA8u) {
        ctx->pc = 0x366DA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366DA4u;
        // 0x366da8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366DACu;
        goto label_366dac;
    }
    ctx->pc = 0x366DA4u;
    SET_GPR_U32(ctx, 31, 0x366DACu);
    ctx->pc = 0x366DA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366DA4u;
    // 0x366da8: 0x26240008  addiu       $a0, $s1, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x465E90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x465E90u, 0x366DA4u, 0x366DACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366DACu;
label_366dac:
    // 0x366dac: 0x3c03008a  lui         $v1, 0x8A
    ctx->pc = 0x366dacu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)138 << 16));
label_366db0:
    // 0x366db0: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x366db0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
label_366db4:
    // 0x366db4: 0x2463a9c0  addiu       $v1, $v1, -0x5640
    ctx->pc = 0x366db4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294945216));
label_366db8:
    // 0x366db8: 0x2442a9f0  addiu       $v0, $v0, -0x5610
    ctx->pc = 0x366db8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294945264));
label_366dbc:
    // 0x366dbc: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x366dbcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_366dc0:
    // 0x366dc0: 0xae230008  sw          $v1, 0x8($s1)
    ctx->pc = 0x366dc0u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 3));
label_366dc4:
    // 0x366dc4: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x366dc4u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
label_366dc8:
    // 0x366dc8: 0xae30000c  sw          $s0, 0xC($s1)
    ctx->pc = 0x366dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 16));
label_366dcc:
    // 0x366dcc: 0xae240010  sw          $a0, 0x10($s1)
    ctx->pc = 0x366dccu;
    WRITE32(ADD32(GPR_U32(ctx, 17), 16), GPR_U32(ctx, 4));
label_366dd0:
    // 0x366dd0: 0x12400003  beqz        $s2, . + 4 + (0x3 << 2)
label_366dd4:
    if (ctx->pc == 0x366DD4u) {
        ctx->pc = 0x366DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366DD0u;
        // 0x366dd4: 0xae320014  sw          $s2, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366DD8u;
        goto label_366dd8;
    }
    ctx->pc = 0x366DD0u;
    {
        const bool branch_taken_0x366dd0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x366DD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366DD0u;
        // 0x366dd4: 0xae320014  sw          $s2, 0x14($s1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 17), 20), GPR_U32(ctx, 18));
        ctx->in_delay_slot = false;
        if (branch_taken_0x366dd0) {
            ctx->pc = 0x366DE0u;
            goto label_366de0;
        }
    }
    ctx->pc = 0x366DD8u;
label_366dd8:
    // 0x366dd8: 0xc115d28  jal         func_4574A0
label_366ddc:
    if (ctx->pc == 0x366DDCu) {
        ctx->pc = 0x366DDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366DD8u;
        // 0x366ddc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366DE0u;
        goto label_366de0;
    }
    ctx->pc = 0x366DD8u;
    SET_GPR_U32(ctx, 31, 0x366DE0u);
    ctx->pc = 0x366DDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366DD8u;
    // 0x366ddc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x366DD8u, 0x366DE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366DE0u;
label_366de0:
    // 0x366de0: 0xc115d28  jal         func_4574A0
label_366de4:
    if (ctx->pc == 0x366DE4u) {
        ctx->pc = 0x366DE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366DE0u;
        // 0x366de4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366DE8u;
        goto label_366de8;
    }
    ctx->pc = 0x366DE0u;
    SET_GPR_U32(ctx, 31, 0x366DE8u);
    ctx->pc = 0x366DE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366DE0u;
    // 0x366de4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574A0u, 0x366DE0u, 0x366DE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366DE8u;
label_366de8:
    // 0x366de8: 0x8f8220f0  lw          $v0, 0x20F0($gp)
    ctx->pc = 0x366de8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_366dec:
    // 0x366dec: 0x8e450004  lw          $a1, 0x4($s2)
    ctx->pc = 0x366decu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_366df0:
    // 0x366df0: 0x8c430018  lw          $v1, 0x18($v0)
    ctx->pc = 0x366df0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 24)));
label_366df4:
    // 0x366df4: 0x84a400a0  lh          $a0, 0xA0($a1)
    ctx->pc = 0x366df4u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 5), 160)));
label_366df8:
    // 0x366df8: 0x8c660030  lw          $a2, 0x30($v1)
    ctx->pc = 0x366df8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 48)));
label_366dfc:
    // 0x366dfc: 0x8ca200a4  lw          $v0, 0xA4($a1)
    ctx->pc = 0x366dfcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 164)));
label_366e00:
    // 0x366e00: 0x2442021  addu        $a0, $s2, $a0
    ctx->pc = 0x366e00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
label_366e04:
    // 0x366e04: 0x40f809  jalr        $v0
label_366e08:
    if (ctx->pc == 0x366E08u) {
        ctx->pc = 0x366E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E04u;
        // 0x366e08: 0x8cd000ac  lw          $s0, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366E0Cu;
        goto label_366e0c;
    }
    ctx->pc = 0x366E04u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366E0Cu);
        ctx->pc = 0x366E08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E04u;
        // 0x366e08: 0x8cd000ac  lw          $s0, 0xAC($a2) (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366E04u, 0x366E0Cu, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366E0Cu;
label_366e0c:
    // 0x366e0c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x366e0cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_366e10:
    // 0x366e10: 0xae22001c  sw          $v0, 0x1C($s1)
    ctx->pc = 0x366e10u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 28), GPR_U32(ctx, 2));
label_366e14:
    // 0x366e14: 0x8e430004  lw          $v1, 0x4($s2)
    ctx->pc = 0x366e14u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 4)));
label_366e18:
    // 0x366e18: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x366e18u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_366e1c:
    // 0x366e1c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x366e1cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_366e20:
    // 0x366e20: 0x40f809  jalr        $v0
label_366e24:
    if (ctx->pc == 0x366E24u) {
        ctx->pc = 0x366E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E20u;
        // 0x366e24: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366E28u;
        goto label_366e28;
    }
    ctx->pc = 0x366E20u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 2);
        SET_GPR_U32(ctx, 31, 0x366E28u);
        ctx->pc = 0x366E24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E20u;
        // 0x366e24: 0x2442021  addu        $a0, $s2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366E20u, 0x366E28u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x366E28u;
label_366e28:
    // 0x366e28: 0x3c060036  lui         $a2, 0x36
    ctx->pc = 0x366e28u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)54 << 16));
label_366e2c:
    // 0x366e2c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x366e2cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_366e30:
    // 0x366e30: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x366e30u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366e34:
    // 0x366e34: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x366e34u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_366e38:
    // 0x366e38: 0xc0fa80c  jal         func_3EA030
label_366e3c:
    if (ctx->pc == 0x366E3Cu) {
        ctx->pc = 0x366E3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E38u;
        // 0x366e3c: 0x24c66ea0  addiu       $a2, $a2, 0x6EA0 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28320));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366E40u;
        goto label_366e40;
    }
    ctx->pc = 0x366E38u;
    SET_GPR_U32(ctx, 31, 0x366E40u);
    ctx->pc = 0x366E3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366E38u;
    // 0x366e3c: 0x24c66ea0  addiu       $a2, $a2, 0x6EA0 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 28320));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3EA030u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3EA030u, 0x366E38u, 0x366E40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366E40u;
label_366e40:
    // 0x366e40: 0xae220018  sw          $v0, 0x18($s1)
    ctx->pc = 0x366e40u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 24), GPR_U32(ctx, 2));
label_366e44:
    // 0x366e44: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x366e44u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
label_366e48:
    // 0x366e48: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x366e48u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_366e4c:
    // 0x366e4c: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x366e4cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_366e50:
    // 0x366e50: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x366e50u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366e54:
    // 0x366e54: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366e54u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366e58:
    // 0x366e58: 0x3e00008  jr          $ra
label_366e5c:
    if (ctx->pc == 0x366E5Cu) {
        ctx->pc = 0x366E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E58u;
        // 0x366e5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366E60u;
        goto label_366e60;
    }
    ctx->pc = 0x366E58u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366E5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E58u;
        // 0x366e5c: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366E58u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366E60u;
label_366e60:
    // 0x366e60: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x366e60u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
label_366e64:
    // 0x366e64: 0x8f8520f0  lw          $a1, 0x20F0($gp)
    ctx->pc = 0x366e64u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 8432)));
label_366e68:
    // 0x366e68: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x366e68u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
label_366e6c:
    // 0x366e6c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x366e6cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_366e70:
    // 0x366e70: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x366e70u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_366e74:
    // 0x366e74: 0x8ca20018  lw          $v0, 0x18($a1)
    ctx->pc = 0x366e74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 24)));
label_366e78:
    // 0x366e78: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x366e78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
label_366e7c:
    // 0x366e7c: 0xc0fa544  jal         func_3E9510
label_366e80:
    if (ctx->pc == 0x366E80u) {
        ctx->pc = 0x366E80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E7Cu;
        // 0x366e80: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366E84u;
        goto label_366e84;
    }
    ctx->pc = 0x366E7Cu;
    SET_GPR_U32(ctx, 31, 0x366E84u);
    ctx->pc = 0x366E80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366E7Cu;
    // 0x366e80: 0x8c6400ac  lw          $a0, 0xAC($v1) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 172)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E9510u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E9510u, 0x366E7Cu, 0x366E84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366E84u;
label_366e84:
    // 0x366e84: 0xc115d3c  jal         func_4574F0
label_366e88:
    if (ctx->pc == 0x366E88u) {
        ctx->pc = 0x366E88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E84u;
        // 0x366e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366E8Cu;
        goto label_366e8c;
    }
    ctx->pc = 0x366E84u;
    SET_GPR_U32(ctx, 31, 0x366E8Cu);
    ctx->pc = 0x366E88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x366E84u;
    // 0x366e88: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4574F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4574F0u, 0x366E84u, 0x366E8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x366E8Cu;
label_366e8c:
    // 0x366e8c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x366e8cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_366e90:
    // 0x366e90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x366e90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_366e94:
    // 0x366e94: 0x3e00008  jr          $ra
label_366e98:
    if (ctx->pc == 0x366E98u) {
        ctx->pc = 0x366E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E94u;
        // 0x366e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = 0x366E9Cu;
        goto label_366e9c;
    }
    ctx->pc = 0x366E94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x366E98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x366E94u;
        // 0x366e98: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x366E94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x366E9Cu;
label_366e9c:
    // 0x366e9c: 0x0  nop
    ctx->pc = 0x366e9cu;
    // NOP
}
