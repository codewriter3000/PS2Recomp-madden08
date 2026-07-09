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

// Function: sub_0025FDF8
// Address: 0x25fdf8 - 0x25ff48
void sub_0025FDF8_0x25fdf8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0025FDF8_0x25fdf8");
#endif

    switch (ctx->pc) {
        case 0x25fe40u: goto label_25fe40;
        case 0x25fe50u: goto label_25fe50;
        case 0x25fe60u: goto label_25fe60;
        case 0x25fe70u: goto label_25fe70;
        case 0x25fe88u: goto label_25fe88;
        case 0x25fea4u: goto label_25fea4;
        case 0x25feb4u: goto label_25feb4;
        case 0x25fec4u: goto label_25fec4;
        case 0x25fed4u: goto label_25fed4;
        case 0x25fee4u: goto label_25fee4;
        case 0x25fef4u: goto label_25fef4;
        case 0x25ff04u: goto label_25ff04;
        case 0x25ff20u: goto label_25ff20;
        default: break;
    }

    ctx->pc = 0x25fdf8u;

    // 0x25fdf8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x25fdf8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x25fdfc: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x25fdfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x25fe00: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x25fe00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x25fe04: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x25fe04u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x25fe08: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x25fe08u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x25fe0c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x25fe0cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25fe10: 0x2c62000d  sltiu       $v0, $v1, 0xD
    ctx->pc = 0x25fe10u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)13) ? 1 : 0);
    // 0x25fe14: 0x10400044  beqz        $v0, . + 4 + (0x44 << 2)
    ctx->pc = 0x25FE14u;
    {
        const bool branch_taken_0x25fe14 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FE18u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE14u;
        // 0x25fe18: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fe14) {
            ctx->pc = 0x25FF28u;
            goto label_25ff28;
        }
    }
    ctx->pc = 0x25FE1Cu;
    // 0x25fe1c: 0x3c020016  lui         $v0, 0x16
    ctx->pc = 0x25fe1cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)22 << 16));
    // 0x25fe20: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x25fe20u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x25fe24: 0x24428480  addiu       $v0, $v0, -0x7B80
    ctx->pc = 0x25fe24u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294935680));
    // 0x25fe28: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x25fe28u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x25fe2c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x25fe2cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x25fe30: 0x800008  jr          $a0
    ctx->pc = 0x25FE30u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x25FE38u: goto label_25fe38;
            case 0x25FE48u: goto label_25fe48;
            case 0x25FE58u: goto label_25fe58;
            case 0x25FE68u: goto label_25fe68;
            case 0x25FE78u: goto label_25fe78;
            case 0x25FE90u: goto label_25fe90;
            case 0x25FEACu: goto label_25feac;
            case 0x25FEBCu: goto label_25febc;
            case 0x25FECCu: goto label_25fecc;
            case 0x25FEDCu: goto label_25fedc;
            case 0x25FEECu: goto label_25feec;
            case 0x25FEFCu: goto label_25fefc;
            case 0x25FF0Cu: goto label_25ff0c;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FE30u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x25FE38u;
label_25fe38:
    // 0x25fe38: 0xc097e8c  jal         func_25FA30
    ctx->pc = 0x25FE38u;
    SET_GPR_U32(ctx, 31, 0x25FE40u);
    ctx->pc = 0x25FA30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA30u, 0x25FE38u, 0x25FE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE40u;
label_25fe40:
    // 0x25fe40: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x25FE40u;
    {
        const bool branch_taken_0x25fe40 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FE44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE40u;
        // 0x25fe44: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fe40) {
            ctx->pc = 0x25FF34u;
            goto label_25ff34;
        }
    }
    ctx->pc = 0x25FE48u;
label_25fe48:
    // 0x25fe48: 0xc097e5a  jal         func_25F968
    ctx->pc = 0x25FE48u;
    SET_GPR_U32(ctx, 31, 0x25FE50u);
    ctx->pc = 0x25F968u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25F968u, 0x25FE48u, 0x25FE50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE50u;
label_25fe50:
    // 0x25fe50: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x25FE50u;
    {
        const bool branch_taken_0x25fe50 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FE54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE50u;
        // 0x25fe54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fe50) {
            ctx->pc = 0x25FF34u;
            goto label_25ff34;
        }
    }
    ctx->pc = 0x25FE58u;
label_25fe58:
    // 0x25fe58: 0xc097e9a  jal         func_25FA68
    ctx->pc = 0x25FE58u;
    SET_GPR_U32(ctx, 31, 0x25FE60u);
    ctx->pc = 0x25FA68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA68u, 0x25FE58u, 0x25FE60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE60u;
label_25fe60:
    // 0x25fe60: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x25FE60u;
    {
        const bool branch_taken_0x25fe60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE60u;
        // 0x25fe64: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fe60) {
            ctx->pc = 0x25FF30u;
            goto label_25ff30;
        }
    }
    ctx->pc = 0x25FE68u;
label_25fe68:
    // 0x25fe68: 0xc097e98  jal         func_25FA60
    ctx->pc = 0x25FE68u;
    SET_GPR_U32(ctx, 31, 0x25FE70u);
    ctx->pc = 0x25FA60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA60u, 0x25FE68u, 0x25FE70u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE70u;
label_25fe70:
    // 0x25fe70: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x25FE70u;
    {
        const bool branch_taken_0x25fe70 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE70u;
        // 0x25fe74: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fe70) {
            ctx->pc = 0x25FF30u;
            goto label_25ff30;
        }
    }
    ctx->pc = 0x25FE78u;
label_25fe78:
    // 0x25fe78: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x25fe78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25fe7c: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x25fe7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x25fe80: 0xc097e9c  jal         func_25FA70
    ctx->pc = 0x25FE80u;
    SET_GPR_U32(ctx, 31, 0x25FE88u);
    ctx->pc = 0x25FE84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE80u;
    // 0x25fe84: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FA70u, 0x25FE80u, 0x25FE88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FE88u;
label_25fe88:
    // 0x25fe88: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x25FE88u;
    {
        const bool branch_taken_0x25fe88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FE88u;
        // 0x25fe8c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fe88) {
            ctx->pc = 0x25FF34u;
            goto label_25ff34;
        }
    }
    ctx->pc = 0x25FE90u;
label_25fe90:
    // 0x25fe90: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x25fe90u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x25fe94: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x25fe94u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x25fe98: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x25fe98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x25fe9c: 0xc097ecc  jal         func_25FB30
    ctx->pc = 0x25FE9Cu;
    SET_GPR_U32(ctx, 31, 0x25FEA4u);
    ctx->pc = 0x25FEA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FE9Cu;
    // 0x25fea0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FB30u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FB30u, 0x25FE9Cu, 0x25FEA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FEA4u;
label_25fea4:
    // 0x25fea4: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x25FEA4u;
    {
        const bool branch_taken_0x25fea4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FEA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FEA4u;
        // 0x25fea8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fea4) {
            ctx->pc = 0x25FF34u;
            goto label_25ff34;
        }
    }
    ctx->pc = 0x25FEACu;
label_25feac:
    // 0x25feac: 0xc097f0e  jal         func_25FC38
    ctx->pc = 0x25FEACu;
    SET_GPR_U32(ctx, 31, 0x25FEB4u);
    ctx->pc = 0x25FEB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FEACu;
    // 0x25feb0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FC38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FC38u, 0x25FEACu, 0x25FEB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FEB4u;
label_25feb4:
    // 0x25feb4: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x25FEB4u;
    {
        const bool branch_taken_0x25feb4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FEB8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FEB4u;
        // 0x25feb8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25feb4) {
            ctx->pc = 0x25FF30u;
            goto label_25ff30;
        }
    }
    ctx->pc = 0x25FEBCu;
label_25febc:
    // 0x25febc: 0xc097ea8  jal         func_25FAA0
    ctx->pc = 0x25FEBCu;
    SET_GPR_U32(ctx, 31, 0x25FEC4u);
    ctx->pc = 0x25FEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FEBCu;
    // 0x25fec0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FAA0u, 0x25FEBCu, 0x25FEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FEC4u;
label_25fec4:
    // 0x25fec4: 0x1000001a  b           . + 4 + (0x1A << 2)
    ctx->pc = 0x25FEC4u;
    {
        const bool branch_taken_0x25fec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FEC4u;
        // 0x25fec8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fec4) {
            ctx->pc = 0x25FF30u;
            goto label_25ff30;
        }
    }
    ctx->pc = 0x25FECCu;
label_25fecc:
    // 0x25fecc: 0xc097ec4  jal         func_25FB10
    ctx->pc = 0x25FECCu;
    SET_GPR_U32(ctx, 31, 0x25FED4u);
    ctx->pc = 0x25FB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FB10u, 0x25FECCu, 0x25FED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FED4u;
label_25fed4:
    // 0x25fed4: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x25FED4u;
    {
        const bool branch_taken_0x25fed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FED4u;
        // 0x25fed8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fed4) {
            ctx->pc = 0x25FF30u;
            goto label_25ff30;
        }
    }
    ctx->pc = 0x25FEDCu;
label_25fedc:
    // 0x25fedc: 0xc097ec6  jal         func_25FB18
    ctx->pc = 0x25FEDCu;
    SET_GPR_U32(ctx, 31, 0x25FEE4u);
    ctx->pc = 0x25FB18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FB18u, 0x25FEDCu, 0x25FEE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FEE4u;
label_25fee4:
    // 0x25fee4: 0x10000012  b           . + 4 + (0x12 << 2)
    ctx->pc = 0x25FEE4u;
    {
        const bool branch_taken_0x25fee4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FEE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FEE4u;
        // 0x25fee8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fee4) {
            ctx->pc = 0x25FF30u;
            goto label_25ff30;
        }
    }
    ctx->pc = 0x25FEECu;
label_25feec:
    // 0x25feec: 0xc097f20  jal         func_25FC80
    ctx->pc = 0x25FEECu;
    SET_GPR_U32(ctx, 31, 0x25FEF4u);
    ctx->pc = 0x25FEF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FEECu;
    // 0x25fef0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FC80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FC80u, 0x25FEECu, 0x25FEF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FEF4u;
label_25fef4:
    // 0x25fef4: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x25FEF4u;
    {
        const bool branch_taken_0x25fef4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FEF4u;
        // 0x25fef8: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25fef4) {
            ctx->pc = 0x25FF34u;
            goto label_25ff34;
        }
    }
    ctx->pc = 0x25FEFCu;
label_25fefc:
    // 0x25fefc: 0xc097f2e  jal         func_25FCB8
    ctx->pc = 0x25FEFCu;
    SET_GPR_U32(ctx, 31, 0x25FF04u);
    ctx->pc = 0x25FF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FEFCu;
    // 0x25ff00: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x25FCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x25FCB8u, 0x25FEFCu, 0x25FF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FF04u;
label_25ff04:
    // 0x25ff04: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x25FF04u;
    {
        const bool branch_taken_0x25ff04 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FF08u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF04u;
        // 0x25ff08: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff04) {
            ctx->pc = 0x25FF30u;
            goto label_25ff30;
        }
    }
    ctx->pc = 0x25FF0Cu;
label_25ff0c:
    // 0x25ff0c: 0x3c040088  lui         $a0, 0x88
    ctx->pc = 0x25ff0cu;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)136 << 16));
    // 0x25ff10: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x25ff10u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25ff14: 0x24845280  addiu       $a0, $a0, 0x5280
    ctx->pc = 0x25ff14u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 21120));
    // 0x25ff18: 0xc0988da  jal         func_262368
    ctx->pc = 0x25FF18u;
    SET_GPR_U32(ctx, 31, 0x25FF20u);
    ctx->pc = 0x25FF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x25FF18u;
    // 0x25ff1c: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x25FF18u, 0x25FF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25FF20u;
label_25ff20:
    // 0x25ff20: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x25FF20u;
    {
        const bool branch_taken_0x25ff20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF20u;
        // 0x25ff24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff20) {
            ctx->pc = 0x25FF34u;
            goto label_25ff34;
        }
    }
    ctx->pc = 0x25FF28u;
label_25ff28:
    // 0x25ff28: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x25FF28u;
    {
        const bool branch_taken_0x25ff28 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x25FF2Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF28u;
        // 0x25ff2c: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x25ff28) {
            ctx->pc = 0x25FF34u;
            goto label_25ff34;
        }
    }
    ctx->pc = 0x25FF30u;
label_25ff30:
    // 0x25ff30: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x25ff30u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_25ff34:
    // 0x25ff34: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x25ff34u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x25ff38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x25ff38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x25ff3c: 0x3e00008  jr          $ra
    ctx->pc = 0x25FF3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x25FF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x25FF3Cu;
        // 0x25ff40: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x25FF3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x25FF44u;
    // 0x25ff44: 0x0  nop
    ctx->pc = 0x25ff44u;
    // NOP
}
