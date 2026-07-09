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

// Function: FUN_006cbe38
// Address: 0x6cbe38 - 0x6cbf98
void FUN_006cbe38_0x6cbe38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_006cbe38_0x6cbe38");
#endif

    switch (ctx->pc) {
        case 0x6cbe80u: goto label_6cbe80;
        case 0x6cbe90u: goto label_6cbe90;
        case 0x6cbea0u: goto label_6cbea0;
        case 0x6cbeb0u: goto label_6cbeb0;
        case 0x6cbec4u: goto label_6cbec4;
        case 0x6cbee0u: goto label_6cbee0;
        case 0x6cbefcu: goto label_6cbefc;
        case 0x6cbf20u: goto label_6cbf20;
        case 0x6cbf3cu: goto label_6cbf3c;
        case 0x6cbf4cu: goto label_6cbf4c;
        case 0x6cbf74u: goto label_6cbf74;
        default: break;
    }

    ctx->pc = 0x6cbe38u;

    // 0x6cbe38: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x6cbe38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x6cbe3c: 0x3c028000  lui         $v0, 0x8000
    ctx->pc = 0x6cbe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32768 << 16));
    // 0x6cbe40: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x6cbe40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x6cbe44: 0x821821  addu        $v1, $a0, $v0
    ctx->pc = 0x6cbe44u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x6cbe48: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x6cbe48u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x6cbe4c: 0xa0402d  daddu       $t0, $a1, $zero
    ctx->pc = 0x6cbe4cu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6cbe50: 0x2c62000c  sltiu       $v0, $v1, 0xC
    ctx->pc = 0x6cbe50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)12) ? 1 : 0);
    // 0x6cbe54: 0x10400049  beqz        $v0, . + 4 + (0x49 << 2)
    ctx->pc = 0x6CBE54u;
    {
        const bool branch_taken_0x6cbe54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBE54u;
        // 0x6cbe58: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbe54) {
            ctx->pc = 0x6CBF7Cu;
            goto label_6cbf7c;
        }
    }
    ctx->pc = 0x6CBE5Cu;
    // 0x6cbe5c: 0x3c02008f  lui         $v0, 0x8F
    ctx->pc = 0x6cbe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)143 << 16));
    // 0x6cbe60: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x6cbe60u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x6cbe64: 0x24428060  addiu       $v0, $v0, -0x7FA0
    ctx->pc = 0x6cbe64u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294934624));
    // 0x6cbe68: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x6cbe68u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x6cbe6c: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x6cbe6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x6cbe70: 0x800008  jr          $a0
    ctx->pc = 0x6CBE70u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x6CBE78u: goto label_6cbe78;
            case 0x6CBE88u: goto label_6cbe88;
            case 0x6CBE98u: goto label_6cbe98;
            case 0x6CBEA8u: goto label_6cbea8;
            case 0x6CBEB8u: goto label_6cbeb8;
            case 0x6CBECCu: goto label_6cbecc;
            case 0x6CBEE8u: goto label_6cbee8;
            case 0x6CBF04u: goto label_6cbf04;
            case 0x6CBF28u: goto label_6cbf28;
            case 0x6CBF44u: goto label_6cbf44;
            case 0x6CBF54u: goto label_6cbf54;
            case 0x6CBF60u: goto label_6cbf60;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CBE70u, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x6CBE78u;
label_6cbe78:
    // 0x6cbe78: 0xc1b2d48  jal         func_6CB520
    ctx->pc = 0x6CBE78u;
    SET_GPR_U32(ctx, 31, 0x6CBE80u);
    ctx->pc = 0x6CB520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB520u, 0x6CBE78u, 0x6CBE80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBE80u;
label_6cbe80:
    // 0x6cbe80: 0x10000041  b           . + 4 + (0x41 << 2)
    ctx->pc = 0x6CBE80u;
    {
        const bool branch_taken_0x6cbe80 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBE80u;
        // 0x6cbe84: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbe80) {
            ctx->pc = 0x6CBF88u;
            goto label_6cbf88;
        }
    }
    ctx->pc = 0x6CBE88u;
label_6cbe88:
    // 0x6cbe88: 0xc1b2d3e  jal         func_6CB4F8
    ctx->pc = 0x6CBE88u;
    SET_GPR_U32(ctx, 31, 0x6CBE90u);
    ctx->pc = 0x6CB4F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB4F8u, 0x6CBE88u, 0x6CBE90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBE90u;
label_6cbe90:
    // 0x6cbe90: 0x1000003c  b           . + 4 + (0x3C << 2)
    ctx->pc = 0x6CBE90u;
    {
        const bool branch_taken_0x6cbe90 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBE94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBE90u;
        // 0x6cbe94: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbe90) {
            ctx->pc = 0x6CBF84u;
            goto label_6cbf84;
        }
    }
    ctx->pc = 0x6CBE98u;
label_6cbe98:
    // 0x6cbe98: 0xc1b2d32  jal         func_6CB4C8
    ctx->pc = 0x6CBE98u;
    SET_GPR_U32(ctx, 31, 0x6CBEA0u);
    ctx->pc = 0x6CB4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB4C8u, 0x6CBE98u, 0x6CBEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBEA0u;
label_6cbea0:
    // 0x6cbea0: 0x10000038  b           . + 4 + (0x38 << 2)
    ctx->pc = 0x6CBEA0u;
    {
        const bool branch_taken_0x6cbea0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBEA0u;
        // 0x6cbea4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbea0) {
            ctx->pc = 0x6CBF84u;
            goto label_6cbf84;
        }
    }
    ctx->pc = 0x6CBEA8u;
label_6cbea8:
    // 0x6cbea8: 0xc1b2d4a  jal         func_6CB528
    ctx->pc = 0x6CBEA8u;
    SET_GPR_U32(ctx, 31, 0x6CBEB0u);
    ctx->pc = 0x6CBEACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBEA8u;
    // 0x6cbeac: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB528u, 0x6CBEA8u, 0x6CBEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBEB0u;
label_6cbeb0:
    // 0x6cbeb0: 0x10000034  b           . + 4 + (0x34 << 2)
    ctx->pc = 0x6CBEB0u;
    {
        const bool branch_taken_0x6cbeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBEB0u;
        // 0x6cbeb4: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbeb0) {
            ctx->pc = 0x6CBF84u;
            goto label_6cbf84;
        }
    }
    ctx->pc = 0x6CBEB8u;
label_6cbeb8:
    // 0x6cbeb8: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6cbeb8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6cbebc: 0xc1b2e00  jal         func_6CB800
    ctx->pc = 0x6CBEBCu;
    SET_GPR_U32(ctx, 31, 0x6CBEC4u);
    ctx->pc = 0x6CBEC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBEBCu;
    // 0x6cbec0: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB800u, 0x6CBEBCu, 0x6CBEC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBEC4u;
label_6cbec4:
    // 0x6cbec4: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x6CBEC4u;
    {
        const bool branch_taken_0x6cbec4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBEC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBEC4u;
        // 0x6cbec8: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbec4) {
            ctx->pc = 0x6CBF84u;
            goto label_6cbf84;
        }
    }
    ctx->pc = 0x6CBECCu;
label_6cbecc:
    // 0x6cbecc: 0x8d020004  lw          $v0, 0x4($t0)
    ctx->pc = 0x6cbeccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6cbed0: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6cbed0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6cbed4: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x6cbed4u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6cbed8: 0xc1b2d80  jal         func_6CB600
    ctx->pc = 0x6CBED8u;
    SET_GPR_U32(ctx, 31, 0x6CBEE0u);
    ctx->pc = 0x6CBEDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBED8u;
    // 0x6cbedc: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB600u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB600u, 0x6CBED8u, 0x6CBEE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBEE0u;
label_6cbee0:
    // 0x6cbee0: 0x10000029  b           . + 4 + (0x29 << 2)
    ctx->pc = 0x6CBEE0u;
    {
        const bool branch_taken_0x6cbee0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBEE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBEE0u;
        // 0x6cbee4: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbee0) {
            ctx->pc = 0x6CBF88u;
            goto label_6cbf88;
        }
    }
    ctx->pc = 0x6CBEE8u;
label_6cbee8:
    // 0x6cbee8: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x6cbee8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6cbeec: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6cbeecu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6cbef0: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6cbef0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cbef4: 0xc1b2d88  jal         func_6CB620
    ctx->pc = 0x6CBEF4u;
    SET_GPR_U32(ctx, 31, 0x6CBEFCu);
    ctx->pc = 0x6CBEF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBEF4u;
    // 0x6cbef8: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB620u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB620u, 0x6CBEF4u, 0x6CBEFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBEFCu;
label_6cbefc:
    // 0x6cbefc: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x6CBEFCu;
    {
        const bool branch_taken_0x6cbefc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBF00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBEFCu;
        // 0x6cbf00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbefc) {
            ctx->pc = 0x6CBF88u;
            goto label_6cbf88;
        }
    }
    ctx->pc = 0x6CBF04u;
label_6cbf04:
    // 0x6cbf04: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x6cbf04u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6cbf08: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6cbf08u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6cbf0c: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x6cbf0cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x6cbf10: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6cbf10u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cbf14: 0x8d040000  lw          $a0, 0x0($t0)
    ctx->pc = 0x6cbf14u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6cbf18: 0xc1b2da2  jal         func_6CB688
    ctx->pc = 0x6CBF18u;
    SET_GPR_U32(ctx, 31, 0x6CBF20u);
    ctx->pc = 0x6CBF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBF18u;
    // 0x6cbf1c: 0x24e70001  addiu       $a3, $a3, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB688u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB688u, 0x6CBF18u, 0x6CBF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBF20u;
label_6cbf20:
    // 0x6cbf20: 0x10000019  b           . + 4 + (0x19 << 2)
    ctx->pc = 0x6CBF20u;
    {
        const bool branch_taken_0x6cbf20 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBF24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBF20u;
        // 0x6cbf24: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbf20) {
            ctx->pc = 0x6CBF88u;
            goto label_6cbf88;
        }
    }
    ctx->pc = 0x6CBF28u;
label_6cbf28:
    // 0x6cbf28: 0x8d020008  lw          $v0, 0x8($t0)
    ctx->pc = 0x6cbf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 8)));
    // 0x6cbf2c: 0x8d050004  lw          $a1, 0x4($t0)
    ctx->pc = 0x6cbf2cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 4)));
    // 0x6cbf30: 0x8c460008  lw          $a2, 0x8($v0)
    ctx->pc = 0x6cbf30u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    // 0x6cbf34: 0xc1b2dd0  jal         func_6CB740
    ctx->pc = 0x6CBF34u;
    SET_GPR_U32(ctx, 31, 0x6CBF3Cu);
    ctx->pc = 0x6CBF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBF34u;
    // 0x6cbf38: 0x8d040000  lw          $a0, 0x0($t0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6CB740u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB740u, 0x6CBF34u, 0x6CBF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBF3Cu;
label_6cbf3c:
    // 0x6cbf3c: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x6CBF3Cu;
    {
        const bool branch_taken_0x6cbf3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBF3Cu;
        // 0x6cbf40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbf3c) {
            ctx->pc = 0x6CBF84u;
            goto label_6cbf84;
        }
    }
    ctx->pc = 0x6CBF44u;
label_6cbf44:
    // 0x6cbf44: 0xc1b2df6  jal         func_6CB7D8
    ctx->pc = 0x6CBF44u;
    SET_GPR_U32(ctx, 31, 0x6CBF4Cu);
    ctx->pc = 0x6CB7D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6CB7D8u, 0x6CBF44u, 0x6CBF4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBF4Cu;
label_6cbf4c:
    // 0x6cbf4c: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x6CBF4Cu;
    {
        const bool branch_taken_0x6cbf4c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBF4Cu;
        // 0x6cbf50: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbf4c) {
            ctx->pc = 0x6CBF88u;
            goto label_6cbf88;
        }
    }
    ctx->pc = 0x6CBF54u;
label_6cbf54:
    // 0x6cbf54: 0x91020000  lbu         $v0, 0x0($t0)
    ctx->pc = 0x6cbf54u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x6cbf58: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x6CBF58u;
    {
        const bool branch_taken_0x6cbf58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBF5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBF58u;
        // 0x6cbf5c: 0xa382bdd7  sb          $v0, -0x4229($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294950359), (uint8_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbf58) {
            ctx->pc = 0x6CBF84u;
            goto label_6cbf84;
        }
    }
    ctx->pc = 0x6CBF60u;
label_6cbf60:
    // 0x6cbf60: 0x3c050093  lui         $a1, 0x93
    ctx->pc = 0x6cbf60u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)147 << 16));
    // 0x6cbf64: 0x9786bdd4  lhu         $a2, -0x422C($gp)
    ctx->pc = 0x6cbf64u;
    SET_GPR_U32(ctx, 6, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294950356)));
    // 0x6cbf68: 0x24a547c0  addiu       $a1, $a1, 0x47C0
    ctx->pc = 0x6cbf68u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 18368));
    // 0x6cbf6c: 0xc0988da  jal         func_262368
    ctx->pc = 0x6CBF6Cu;
    SET_GPR_U32(ctx, 31, 0x6CBF74u);
    ctx->pc = 0x6CBF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6CBF6Cu;
    // 0x6cbf70: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x262368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x262368u, 0x6CBF6Cu, 0x6CBF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6CBF74u;
label_6cbf74:
    // 0x6cbf74: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x6CBF74u;
    {
        const bool branch_taken_0x6cbf74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBF78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBF74u;
        // 0x6cbf78: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbf74) {
            ctx->pc = 0x6CBF88u;
            goto label_6cbf88;
        }
    }
    ctx->pc = 0x6CBF7Cu;
label_6cbf7c:
    // 0x6cbf7c: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x6CBF7Cu;
    {
        const bool branch_taken_0x6cbf7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x6CBF80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBF7Cu;
        // 0x6cbf80: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x6cbf7c) {
            ctx->pc = 0x6CBF88u;
            goto label_6cbf88;
        }
    }
    ctx->pc = 0x6CBF84u;
label_6cbf84:
    // 0x6cbf84: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x6cbf84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_6cbf88:
    // 0x6cbf88: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x6cbf88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6cbf8c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x6cbf8cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x6cbf90: 0x3e00008  jr          $ra
    ctx->pc = 0x6CBF90u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x6CBF94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x6CBF90u;
        // 0x6cbf94: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x6CBF90u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x6CBF98u;
}
