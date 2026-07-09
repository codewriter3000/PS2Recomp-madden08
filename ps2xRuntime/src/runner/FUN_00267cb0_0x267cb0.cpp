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

// Function: FUN_00267cb0
// Address: 0x267cb0 - 0x267df0
void FUN_00267cb0_0x267cb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00267cb0_0x267cb0");
#endif

    switch (ctx->pc) {
        case 0x267cd4u: goto label_267cd4;
        case 0x267cfcu: goto label_267cfc;
        case 0x267d04u: goto label_267d04;
        case 0x267d10u: goto label_267d10;
        case 0x267d34u: goto label_267d34;
        case 0x267d3cu: goto label_267d3c;
        case 0x267d50u: goto label_267d50;
        case 0x267d60u: goto label_267d60;
        case 0x267d74u: goto label_267d74;
        case 0x267d7cu: goto label_267d7c;
        case 0x267d98u: goto label_267d98;
        case 0x267da0u: goto label_267da0;
        case 0x267da8u: goto label_267da8;
        case 0x267db0u: goto label_267db0;
        case 0x267dbcu: goto label_267dbc;
        case 0x267dc4u: goto label_267dc4;
        case 0x267dd4u: goto label_267dd4;
        case 0x267ddcu: goto label_267ddc;
        default: break;
    }

    ctx->pc = 0x267cb0u;

    // 0x267cb0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x267cb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x267cb4: 0x24040018  addiu       $a0, $zero, 0x18
    ctx->pc = 0x267cb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 24));
    // 0x267cb8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x267cb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x267cbc: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x267cbcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267cc0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x267cc0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x267cc4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x267cc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267cc8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x267cc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x267ccc: 0xc1f1cc4  jal         func_7C7310
    ctx->pc = 0x267CCCu;
    SET_GPR_U32(ctx, 31, 0x267CD4u);
    ctx->pc = 0x267CD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267CCCu;
    // 0x267cd0: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C7310u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C7310u, 0x267CCCu, 0x267CD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267CD4u;
label_267cd4:
    // 0x267cd4: 0xaf82ee28  sw          $v0, -0x11D8($gp)
    ctx->pc = 0x267cd4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294962728), GPR_U32(ctx, 2));
    // 0x267cd8: 0xa0400012  sb          $zero, 0x12($v0)
    ctx->pc = 0x267cd8u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x267cdc: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x267cdcu;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x267ce0: 0x8f83ee28  lw          $v1, -0x11D8($gp)
    ctx->pc = 0x267ce0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267ce4: 0xac500008  sw          $s0, 0x8($v0)
    ctx->pc = 0x267ce4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 8), GPR_U32(ctx, 16));
    // 0x267ce8: 0xac400004  sw          $zero, 0x4($v0)
    ctx->pc = 0x267ce8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 4), GPR_U32(ctx, 0));
    // 0x267cec: 0xa4400010  sh          $zero, 0x10($v0)
    ctx->pc = 0x267cecu;
    WRITE16(ADD32(GPR_U32(ctx, 2), 16), (uint16_t)GPR_U32(ctx, 0));
    // 0x267cf0: 0xac40000c  sw          $zero, 0xC($v0)
    ctx->pc = 0x267cf0u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 12), GPR_U32(ctx, 0));
    // 0x267cf4: 0xc1fe512  jal         func_7F9448
    ctx->pc = 0x267CF4u;
    SET_GPR_U32(ctx, 31, 0x267CFCu);
    ctx->pc = 0x267CF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267CF4u;
    // 0x267cf8: 0xa0600013  sb          $zero, 0x13($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 19), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F9448u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F9448u, 0x267CF4u, 0x267CFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267CFCu;
label_267cfc:
    // 0x267cfc: 0xc0865a0  jal         func_219680
    ctx->pc = 0x267CFCu;
    SET_GPR_U32(ctx, 31, 0x267D04u);
    ctx->pc = 0x267D00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267CFCu;
    // 0x267d00: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x219680u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x219680u, 0x267CFCu, 0x267D04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D04u;
label_267d04:
    // 0x267d04: 0x8f83ee28  lw          $v1, -0x11D8($gp)
    ctx->pc = 0x267d04u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267d08: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x267D08u;
    SET_GPR_U32(ctx, 31, 0x267D10u);
    ctx->pc = 0x267D0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D08u;
    // 0x267d0c: 0xa0700012  sb          $s0, 0x12($v1) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 3), 18), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x267D08u, 0x267D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D10u;
label_267d10:
    // 0x267d10: 0x3c074554  lui         $a3, 0x4554
    ctx->pc = 0x267d10u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)17748 << 16));
    // 0x267d14: 0x3c0807f8  lui         $t0, 0x7F8
    ctx->pc = 0x267d14u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)2040 << 16));
    // 0x267d18: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x267d18u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d1c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x267d1cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d20: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x267d20u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d24: 0x34e75845  ori         $a3, $a3, 0x5845
    ctx->pc = 0x267d24u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 7) | (uint64_t)(uint16_t)22597);
    // 0x267d28: 0x3508007f  ori         $t0, $t0, 0x7F
    ctx->pc = 0x267d28u;
    SET_GPR_U64(ctx, 8, GPR_U64(ctx, 8) | (uint64_t)(uint16_t)127);
    // 0x267d2c: 0xc18dbfa  jal         func_636FE8
    ctx->pc = 0x267D2Cu;
    SET_GPR_U32(ctx, 31, 0x267D34u);
    ctx->pc = 0x267D30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D2Cu;
    // 0x267d30: 0x482d  daddu       $t1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x636FE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x636FE8u, 0x267D2Cu, 0x267D34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D34u;
label_267d34:
    // 0x267d34: 0xc09aa5c  jal         func_26A970
    ctx->pc = 0x267D34u;
    SET_GPR_U32(ctx, 31, 0x267D3Cu);
    ctx->pc = 0x26A970u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A970u, 0x267D34u, 0x267D3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D3Cu;
label_267d3c:
    // 0x267d3c: 0x240303fc  addiu       $v1, $zero, 0x3FC
    ctx->pc = 0x267d3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
    // 0x267d40: 0x14430005  bne         $v0, $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x267D40u;
    {
        const bool branch_taken_0x267d40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x267D44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267D40u;
        // 0x267d44: 0x8f82ee28  lw          $v0, -0x11D8($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x267d40) {
            ctx->pc = 0x267D58u;
            goto label_267d58;
        }
    }
    ctx->pc = 0x267D48u;
    // 0x267d48: 0xc099ee4  jal         func_267B90
    ctx->pc = 0x267D48u;
    SET_GPR_U32(ctx, 31, 0x267D50u);
    ctx->pc = 0x267D4Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D48u;
    // 0x267d4c: 0xa0500013  sb          $s0, 0x13($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267B90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B90u, 0x267D48u, 0x267D50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D50u;
label_267d50:
    // 0x267d50: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x267D50u;
    {
        const bool branch_taken_0x267d50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x267d50) {
            ctx->pc = 0x267DBCu;
            goto label_267dbc;
        }
    }
    ctx->pc = 0x267D58u;
label_267d58:
    // 0x267d58: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x267D58u;
    SET_GPR_U32(ctx, 31, 0x267D60u);
    ctx->pc = 0x267D5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D58u;
    // 0x267d5c: 0x3c100016  lui         $s0, 0x16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)22 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x267D58u, 0x267D60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D60u;
label_267d60:
    // 0x267d60: 0x3c060200  lui         $a2, 0x200
    ctx->pc = 0x267d60u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)512 << 16));
    // 0x267d64: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x267d64u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d68: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x267d68u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d6c: 0xc18dc2c  jal         func_6370B0
    ctx->pc = 0x267D6Cu;
    SET_GPR_U32(ctx, 31, 0x267D74u);
    ctx->pc = 0x267D70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D6Cu;
    // 0x267d70: 0x34c60010  ori         $a2, $a2, 0x10 (Delay Slot)
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)16);
    ctx->in_delay_slot = false;
    ctx->pc = 0x6370B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6370B0u, 0x267D6Cu, 0x267D74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D74u;
label_267d74:
    // 0x267d74: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x267D74u;
    SET_GPR_U32(ctx, 31, 0x267D7Cu);
    ctx->pc = 0x267D78u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D74u;
    // 0x267d78: 0x2610b1f0  addiu       $s0, $s0, -0x4E10 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4294947312));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x267D74u, 0x267D7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D7Cu;
label_267d7c:
    // 0x267d7c: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x267d7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d80: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x267d80u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d84: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x267d84u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d88: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x267d88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x267d8c: 0x240803fc  addiu       $t0, $zero, 0x3FC
    ctx->pc = 0x267d8cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
    // 0x267d90: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x267D90u;
    SET_GPR_U32(ctx, 31, 0x267D98u);
    ctx->pc = 0x267D94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267D90u;
    // 0x267d94: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x267D90u, 0x267D98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267D98u;
label_267d98:
    // 0x267d98: 0xc1b133c  jal         func_6C4CF0
    ctx->pc = 0x267D98u;
    SET_GPR_U32(ctx, 31, 0x267DA0u);
    ctx->pc = 0x6C4CF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6C4CF0u, 0x267D98u, 0x267DA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267DA0u;
label_267da0:
    // 0x267da0: 0xc18ef70  jal         func_63BDC0
    ctx->pc = 0x267DA0u;
    SET_GPR_U32(ctx, 31, 0x267DA8u);
    ctx->pc = 0x267DA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267DA0u;
    // 0x267da4: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x63BDC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x63BDC0u, 0x267DA0u, 0x267DA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267DA8u;
label_267da8:
    // 0x267da8: 0xc09a980  jal         func_26A600
    ctx->pc = 0x267DA8u;
    SET_GPR_U32(ctx, 31, 0x267DB0u);
    ctx->pc = 0x267DACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267DA8u;
    // 0x267dac: 0x240403fc  addiu       $a0, $zero, 0x3FC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1020));
    ctx->in_delay_slot = false;
    ctx->pc = 0x26A600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x26A600u, 0x267DA8u, 0x267DB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267DB0u;
label_267db0:
    // 0x267db0: 0x8f82ee28  lw          $v0, -0x11D8($gp)
    ctx->pc = 0x267db0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267db4: 0xc099eda  jal         func_267B68
    ctx->pc = 0x267DB4u;
    SET_GPR_U32(ctx, 31, 0x267DBCu);
    ctx->pc = 0x267DB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267DB4u;
    // 0x267db8: 0xa0400013  sb          $zero, 0x13($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 19), (uint8_t)GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x267B68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x267B68u, 0x267DB4u, 0x267DBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267DBCu;
label_267dbc:
    // 0x267dbc: 0xc0a0cfc  jal         func_2833F0
    ctx->pc = 0x267DBCu;
    SET_GPR_U32(ctx, 31, 0x267DC4u);
    ctx->pc = 0x2833F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2833F0u, 0x267DBCu, 0x267DC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267DC4u;
label_267dc4:
    // 0x267dc4: 0x8f83ee28  lw          $v1, -0x11D8($gp)
    ctx->pc = 0x267dc4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294962728)));
    // 0x267dc8: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x267dc8u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x267dcc: 0xc0a0c96  jal         func_283258
    ctx->pc = 0x267DCCu;
    SET_GPR_U32(ctx, 31, 0x267DD4u);
    ctx->pc = 0x267DD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x267DCCu;
    // 0x267dd0: 0xac600004  sw          $zero, 0x4($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x283258u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x283258u, 0x267DCCu, 0x267DD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267DD4u;
label_267dd4:
    // 0x267dd4: 0xc0a0bcc  jal         func_282F30
    ctx->pc = 0x267DD4u;
    SET_GPR_U32(ctx, 31, 0x267DDCu);
    ctx->pc = 0x282F30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x282F30u, 0x267DD4u, 0x267DDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x267DDCu;
label_267ddc:
    // 0x267ddc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x267ddcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x267de0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x267de0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x267de4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x267de4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x267de8: 0x3e00008  jr          $ra
    ctx->pc = 0x267DE8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x267DECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x267DE8u;
        // 0x267dec: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x267DE8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x267DF0u;
}
