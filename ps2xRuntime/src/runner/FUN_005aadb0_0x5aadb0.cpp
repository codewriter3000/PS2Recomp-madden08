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

// Function: FUN_005aadb0
// Address: 0x5aadb0 - 0x5aaf48
void FUN_005aadb0_0x5aadb0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005aadb0_0x5aadb0");
#endif

    switch (ctx->pc) {
        case 0x5aae28u: goto label_5aae28;
        case 0x5aae30u: goto label_5aae30;
        case 0x5aae40u: goto label_5aae40;
        case 0x5aae68u: goto label_5aae68;
        case 0x5aae78u: goto label_5aae78;
        case 0x5aae88u: goto label_5aae88;
        case 0x5aae98u: goto label_5aae98;
        case 0x5aaea8u: goto label_5aaea8;
        case 0x5aaeb8u: goto label_5aaeb8;
        case 0x5aaec8u: goto label_5aaec8;
        case 0x5aaed8u: goto label_5aaed8;
        case 0x5aaee8u: goto label_5aaee8;
        default: break;
    }

    ctx->pc = 0x5aadb0u;

    // 0x5aadb0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x5aadb0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x5aadb4: 0x3c030093  lui         $v1, 0x93
    ctx->pc = 0x5aadb4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)147 << 16));
    // 0x5aadb8: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x5aadb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x5aadbc: 0x2467d288  addiu       $a3, $v1, -0x2D78
    ctx->pc = 0x5aadbcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 4294955656));
    // 0x5aadc0: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x5aadc0u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aadc4: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x5aadc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x5aadc8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x5aadc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x5aadcc: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5aadccu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5aadd0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5aadd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5aadd4: 0xe21021  addu        $v0, $a3, $v0
    ctx->pc = 0x5aadd4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x5aadd8: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x5aadd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x5aaddc: 0x60982d  daddu       $s3, $v1, $zero
    ctx->pc = 0x5aaddcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aade0: 0x8c510028  lw          $s1, 0x28($v0)
    ctx->pc = 0x5aade0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 40)));
    // 0x5aade4: 0x1a200051  blez        $s1, . + 4 + (0x51 << 2)
    ctx->pc = 0x5AADE4u;
    {
        const bool branch_taken_0x5aade4 = (GPR_S32(ctx, 17) <= 0);
        ctx->pc = 0x5AADE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AADE4u;
        // 0x5aade8: 0x30b200ff  andi        $s2, $a1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 18, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aade4) {
            ctx->pc = 0x5AAF2Cu;
            goto label_5aaf2c;
        }
    }
    ctx->pc = 0x5AADECu;
    // 0x5aadec: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5aadecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x5aadf0: 0x112080  sll         $a0, $s1, 2
    ctx->pc = 0x5aadf0u;
    SET_GPR_S32(ctx, 4, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5aadf4: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x5aadf4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aadf8: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5aadf8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5aadfc: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x5aadfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x5aae00: 0x871821  addu        $v1, $a0, $a3
    ctx->pc = 0x5aae00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 7)));
    // 0x5aae04: 0x8c660000  lw          $a2, 0x0($v1)
    ctx->pc = 0x5aae04u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5aae08: 0x10c50005  beq         $a2, $a1, . + 4 + (0x5 << 2)
    ctx->pc = 0x5AAE08u;
    {
        const bool branch_taken_0x5aae08 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 5));
        ctx->pc = 0x5AAE0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAE08u;
        // 0x5aae0c: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aae08) {
            ctx->pc = 0x5AAE20u;
            goto label_5aae20;
        }
    }
    ctx->pc = 0x5AAE10u;
    // 0x5aae10: 0x10c2000d  beq         $a2, $v0, . + 4 + (0xD << 2)
    ctx->pc = 0x5AAE10u;
    {
        const bool branch_taken_0x5aae10 = (GPR_U64(ctx, 6) == GPR_U64(ctx, 2));
        ctx->pc = 0x5AAE14u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAE10u;
        // 0x5aae14: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aae10) {
            ctx->pc = 0x5AAE48u;
            goto label_5aae48;
        }
    }
    ctx->pc = 0x5AAE18u;
    // 0x5aae18: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x5AAE18u;
    {
        const bool branch_taken_0x5aae18 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAE18u;
        // 0x5aae1c: 0x2665d288  addiu       $a1, $s3, -0x2D78 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294955656));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aae18) {
            ctx->pc = 0x5AAEF0u;
            goto label_5aaef0;
        }
    }
    ctx->pc = 0x5AAE20u;
label_5aae20:
    // 0x5aae20: 0xc16a0fa  jal         func_5A83E8
    ctx->pc = 0x5AAE20u;
    SET_GPR_U32(ctx, 31, 0x5AAE28u);
    ctx->pc = 0x5AAE24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAE20u;
    // 0x5aae24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A83E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A83E8u, 0x5AAE20u, 0x5AAE28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAE28u;
label_5aae28:
    // 0x5aae28: 0xc16a132  jal         func_5A84C8
    ctx->pc = 0x5AAE28u;
    SET_GPR_U32(ctx, 31, 0x5AAE30u);
    ctx->pc = 0x5AAE2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAE28u;
    // 0x5aae2c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A84C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A84C8u, 0x5AAE28u, 0x5AAE30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAE30u;
label_5aae30:
    // 0x5aae30: 0x1240002d  beqz        $s2, . + 4 + (0x2D << 2)
    ctx->pc = 0x5AAE30u;
    {
        const bool branch_taken_0x5aae30 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAE34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAE30u;
        // 0x5aae34: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aae30) {
            ctx->pc = 0x5AAEE8u;
            goto label_5aaee8;
        }
    }
    ctx->pc = 0x5AAE38u;
    // 0x5aae38: 0xc169dc2  jal         func_5A7708
    ctx->pc = 0x5AAE38u;
    SET_GPR_U32(ctx, 31, 0x5AAE40u);
    ctx->pc = 0x5AAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAE38u;
    // 0x5aae3c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A7708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A7708u, 0x5AAE38u, 0x5AAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAE40u;
label_5aae40:
    // 0x5aae40: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x5AAE40u;
    {
        const bool branch_taken_0x5aae40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AAE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAE40u;
        // 0x5aae44: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aae40) {
            ctx->pc = 0x5AAEECu;
            goto label_5aaeec;
        }
    }
    ctx->pc = 0x5AAE48u;
label_5aae48:
    // 0x5aae48: 0xe41021  addu        $v0, $a3, $a0
    ctx->pc = 0x5aae48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 4)));
    // 0x5aae4c: 0x8c430030  lw          $v1, 0x30($v0)
    ctx->pc = 0x5aae4cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 48)));
    // 0x5aae50: 0x14c30026  bne         $a2, $v1, . + 4 + (0x26 << 2)
    ctx->pc = 0x5AAE50u;
    {
        const bool branch_taken_0x5aae50 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 3));
        ctx->pc = 0x5AAE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAE50u;
        // 0x5aae54: 0x24020014  addiu       $v0, $zero, 0x14 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aae50) {
            ctx->pc = 0x5AAEECu;
            goto label_5aaeec;
        }
    }
    ctx->pc = 0x5AAE58u;
    // 0x5aae58: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aae58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aae5c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5aae5cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aae60: 0xc16a1e0  jal         func_5A8780
    ctx->pc = 0x5AAE60u;
    SET_GPR_U32(ctx, 31, 0x5AAE68u);
    ctx->pc = 0x5AAE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAE60u;
    // 0x5aae64: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8780u, 0x5AAE60u, 0x5AAE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAE68u;
label_5aae68:
    // 0x5aae68: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aae68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aae6c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5aae6cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aae70: 0xc16a1e0  jal         func_5A8780
    ctx->pc = 0x5AAE70u;
    SET_GPR_U32(ctx, 31, 0x5AAE78u);
    ctx->pc = 0x5AAE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAE70u;
    // 0x5aae74: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8780u, 0x5AAE70u, 0x5AAE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAE78u;
label_5aae78:
    // 0x5aae78: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aae78u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aae7c: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x5aae7cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aae80: 0xc16a1e0  jal         func_5A8780
    ctx->pc = 0x5AAE80u;
    SET_GPR_U32(ctx, 31, 0x5AAE88u);
    ctx->pc = 0x5AAE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAE80u;
    // 0x5aae84: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8780u, 0x5AAE80u, 0x5AAE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAE88u;
label_5aae88:
    // 0x5aae88: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aae88u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aae8c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5aae8cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5aae90: 0xc16a1e0  jal         func_5A8780
    ctx->pc = 0x5AAE90u;
    SET_GPR_U32(ctx, 31, 0x5AAE98u);
    ctx->pc = 0x5AAE94u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAE90u;
    // 0x5aae94: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8780u, 0x5AAE90u, 0x5AAE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAE98u;
label_5aae98:
    // 0x5aae98: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aae98u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aae9c: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5aae9cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5aaea0: 0xc16a1e0  jal         func_5A8780
    ctx->pc = 0x5AAEA0u;
    SET_GPR_U32(ctx, 31, 0x5AAEA8u);
    ctx->pc = 0x5AAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAEA0u;
    // 0x5aaea4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8780u, 0x5AAEA0u, 0x5AAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAEA8u;
label_5aaea8:
    // 0x5aaea8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aaea8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaeac: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x5aaeacu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x5aaeb0: 0xc16a1e0  jal         func_5A8780
    ctx->pc = 0x5AAEB0u;
    SET_GPR_U32(ctx, 31, 0x5AAEB8u);
    ctx->pc = 0x5AAEB4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAEB0u;
    // 0x5aaeb4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8780u, 0x5AAEB0u, 0x5AAEB8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAEB8u;
label_5aaeb8:
    // 0x5aaeb8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aaeb8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaebc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5aaebcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5aaec0: 0xc16a1e0  jal         func_5A8780
    ctx->pc = 0x5AAEC0u;
    SET_GPR_U32(ctx, 31, 0x5AAEC8u);
    ctx->pc = 0x5AAEC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAEC0u;
    // 0x5aaec4: 0x2406ffff  addiu       $a2, $zero, -0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8780u, 0x5AAEC0u, 0x5AAEC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAEC8u;
label_5aaec8:
    // 0x5aaec8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aaec8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaecc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5aaeccu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5aaed0: 0xc16a1e0  jal         func_5A8780
    ctx->pc = 0x5AAED0u;
    SET_GPR_U32(ctx, 31, 0x5AAED8u);
    ctx->pc = 0x5AAED4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAED0u;
    // 0x5aaed4: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8780u, 0x5AAED0u, 0x5AAED8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAED8u;
label_5aaed8:
    // 0x5aaed8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5aaed8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aaedc: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x5aaedcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x5aaee0: 0xc16a1e0  jal         func_5A8780
    ctx->pc = 0x5AAEE0u;
    SET_GPR_U32(ctx, 31, 0x5AAEE8u);
    ctx->pc = 0x5AAEE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AAEE0u;
    // 0x5aaee4: 0x24060001  addiu       $a2, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5A8780u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5A8780u, 0x5AAEE0u, 0x5AAEE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AAEE8u;
label_5aaee8:
    // 0x5aaee8: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x5aaee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
label_5aaeec:
    // 0x5aaeec: 0x2665d288  addiu       $a1, $s3, -0x2D78
    ctx->pc = 0x5aaeecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294955656));
label_5aaef0:
    // 0x5aaef0: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x5aaef0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aaef4: 0x111880  sll         $v1, $s1, 2
    ctx->pc = 0x5aaef4u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x5aaef8: 0x24a40030  addiu       $a0, $a1, 0x30
    ctx->pc = 0x5aaef8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 48));
    // 0x5aaefc: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x5aaefcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x5aaf00: 0x641821  addu        $v1, $v1, $a0
    ctx->pc = 0x5aaf00u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x5aaf04: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5aaf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5aaf08: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x5aaf08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x5aaf0c: 0x4410007  bgez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x5AAF0Cu;
    {
        const bool branch_taken_0x5aaf0c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x5AAF10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAF0Cu;
        // 0x5aaf10: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aaf0c) {
            ctx->pc = 0x5AAF2Cu;
            goto label_5aaf2c;
        }
    }
    ctx->pc = 0x5AAF14u;
    // 0x5aaf14: 0x101080  sll         $v0, $s0, 2
    ctx->pc = 0x5aaf14u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x5aaf18: 0x24a40028  addiu       $a0, $a1, 0x28
    ctx->pc = 0x5aaf18u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), 40));
    // 0x5aaf1c: 0x441021  addu        $v0, $v0, $a0
    ctx->pc = 0x5aaf1cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 4)));
    // 0x5aaf20: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5aaf20u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5aaf24: 0x2463ffff  addiu       $v1, $v1, -0x1
    ctx->pc = 0x5aaf24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
    // 0x5aaf28: 0xac430000  sw          $v1, 0x0($v0)
    ctx->pc = 0x5aaf28u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 3));
label_5aaf2c:
    // 0x5aaf2c: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x5aaf2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x5aaf30: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x5aaf30u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5aaf34: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x5aaf34u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5aaf38: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x5aaf38u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5aaf3c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5aaf3cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aaf40: 0x3e00008  jr          $ra
    ctx->pc = 0x5AAF40u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AAF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AAF40u;
        // 0x5aaf44: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AAF40u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AAF48u;
}
