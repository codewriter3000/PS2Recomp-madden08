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

// Function: FUN_002afab0
// Address: 0x2afab0 - 0x2afbc0
void FUN_002afab0_0x2afab0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002afab0_0x2afab0");
#endif

    switch (ctx->pc) {
        case 0x2afafcu: goto label_2afafc;
        case 0x2afb0cu: goto label_2afb0c;
        case 0x2afb1cu: goto label_2afb1c;
        case 0x2afb2cu: goto label_2afb2c;
        case 0x2afb3cu: goto label_2afb3c;
        case 0x2afb58u: goto label_2afb58;
        case 0x2afb6cu: goto label_2afb6c;
        case 0x2afb8cu: goto label_2afb8c;
        case 0x2afb9cu: goto label_2afb9c;
        default: break;
    }

    ctx->pc = 0x2afab0u;

    // 0x2afab0: 0x3c027fff  lui         $v0, 0x7FFF
    ctx->pc = 0x2afab0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)32767 << 16));
    // 0x2afab4: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2afab4u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2afab8: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x2afab8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x2afabc: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x2afabcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x2afac0: 0x822021  addu        $a0, $a0, $v0
    ctx->pc = 0x2afac0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 2)));
    // 0x2afac4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2afac4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x2afac8: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x2afac8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2afacc: 0x2c830009  sltiu       $v1, $a0, 0x9
    ctx->pc = 0x2afaccu;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)(int64_t)(int32_t)9) ? 1 : 0);
    // 0x2afad0: 0x10600034  beqz        $v1, . + 4 + (0x34 << 2)
    ctx->pc = 0x2AFAD0u;
    {
        const bool branch_taken_0x2afad0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFAD4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFAD0u;
        // 0x2afad4: 0xe0802d  daddu       $s0, $a3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afad0) {
            ctx->pc = 0x2AFBA4u;
            goto label_2afba4;
        }
    }
    ctx->pc = 0x2AFAD8u;
    // 0x2afad8: 0x3c020017  lui         $v0, 0x17
    ctx->pc = 0x2afad8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)23 << 16));
    // 0x2afadc: 0x41880  sll         $v1, $a0, 2
    ctx->pc = 0x2afadcu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
    // 0x2afae0: 0x24420d40  addiu       $v0, $v0, 0xD40
    ctx->pc = 0x2afae0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 3392));
    // 0x2afae4: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2afae4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x2afae8: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x2afae8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x2afaec: 0x800008  jr          $a0
    ctx->pc = 0x2AFAECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x2AFAF4u: goto label_2afaf4;
            case 0x2AFB04u: goto label_2afb04;
            case 0x2AFB14u: goto label_2afb14;
            case 0x2AFB24u: goto label_2afb24;
            case 0x2AFB34u: goto label_2afb34;
            case 0x2AFB44u: goto label_2afb44;
            case 0x2AFB60u: goto label_2afb60;
            case 0x2AFB74u: goto label_2afb74;
            case 0x2AFB94u: goto label_2afb94;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFAECu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x2AFAF4u;
label_2afaf4:
    // 0x2afaf4: 0xc0abd82  jal         func_2AF608
    ctx->pc = 0x2AFAF4u;
    SET_GPR_U32(ctx, 31, 0x2AFAFCu);
    ctx->pc = 0x2AF608u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF608u, 0x2AFAF4u, 0x2AFAFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFAFCu;
label_2afafc:
    // 0x2afafc: 0x1000002c  b           . + 4 + (0x2C << 2)
    ctx->pc = 0x2AFAFCu;
    {
        const bool branch_taken_0x2afafc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFB00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFAFCu;
        // 0x2afb00: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afafc) {
            ctx->pc = 0x2AFBB0u;
            goto label_2afbb0;
        }
    }
    ctx->pc = 0x2AFB04u;
label_2afb04:
    // 0x2afb04: 0xc0abd8a  jal         func_2AF628
    ctx->pc = 0x2AFB04u;
    SET_GPR_U32(ctx, 31, 0x2AFB0Cu);
    ctx->pc = 0x2AF628u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF628u, 0x2AFB04u, 0x2AFB0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFB0Cu;
label_2afb0c:
    // 0x2afb0c: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x2AFB0Cu;
    {
        const bool branch_taken_0x2afb0c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFB10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB0Cu;
        // 0x2afb10: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb0c) {
            ctx->pc = 0x2AFBB0u;
            goto label_2afbb0;
        }
    }
    ctx->pc = 0x2AFB14u;
label_2afb14:
    // 0x2afb14: 0xc0abdbe  jal         func_2AF6F8
    ctx->pc = 0x2AFB14u;
    SET_GPR_U32(ctx, 31, 0x2AFB1Cu);
    ctx->pc = 0x2AF6F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF6F8u, 0x2AFB14u, 0x2AFB1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFB1Cu;
label_2afb1c:
    // 0x2afb1c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x2AFB1Cu;
    {
        const bool branch_taken_0x2afb1c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFB20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB1Cu;
        // 0x2afb20: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb1c) {
            ctx->pc = 0x2AFBACu;
            goto label_2afbac;
        }
    }
    ctx->pc = 0x2AFB24u;
label_2afb24:
    // 0x2afb24: 0xc0abdc0  jal         func_2AF700
    ctx->pc = 0x2AFB24u;
    SET_GPR_U32(ctx, 31, 0x2AFB2Cu);
    ctx->pc = 0x2AF700u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF700u, 0x2AFB24u, 0x2AFB2Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFB2Cu;
label_2afb2c:
    // 0x2afb2c: 0x1000001f  b           . + 4 + (0x1F << 2)
    ctx->pc = 0x2AFB2Cu;
    {
        const bool branch_taken_0x2afb2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFB30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB2Cu;
        // 0x2afb30: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb2c) {
            ctx->pc = 0x2AFBACu;
            goto label_2afbac;
        }
    }
    ctx->pc = 0x2AFB34u;
label_2afb34:
    // 0x2afb34: 0xc0abdce  jal         func_2AF738
    ctx->pc = 0x2AFB34u;
    SET_GPR_U32(ctx, 31, 0x2AFB3Cu);
    ctx->pc = 0x2AFB38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFB34u;
    // 0x2afb38: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF738u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF738u, 0x2AFB34u, 0x2AFB3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFB3Cu;
label_2afb3c:
    // 0x2afb3c: 0x1000001b  b           . + 4 + (0x1B << 2)
    ctx->pc = 0x2AFB3Cu;
    {
        const bool branch_taken_0x2afb3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFB40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB3Cu;
        // 0x2afb40: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb3c) {
            ctx->pc = 0x2AFBACu;
            goto label_2afbac;
        }
    }
    ctx->pc = 0x2AFB44u;
label_2afb44:
    // 0x2afb44: 0x8cc20004  lw          $v0, 0x4($a2)
    ctx->pc = 0x2afb44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2afb48: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2afb48u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2afb4c: 0x8c460004  lw          $a2, 0x4($v0)
    ctx->pc = 0x2afb4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2afb50: 0xc0abddc  jal         func_2AF770
    ctx->pc = 0x2AFB50u;
    SET_GPR_U32(ctx, 31, 0x2AFB58u);
    ctx->pc = 0x2AFB54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFB50u;
    // 0x2afb54: 0x8c450008  lw          $a1, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF770u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF770u, 0x2AFB50u, 0x2AFB58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFB58u;
label_2afb58:
    // 0x2afb58: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x2AFB58u;
    {
        const bool branch_taken_0x2afb58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFB5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB58u;
        // 0x2afb5c: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb58) {
            ctx->pc = 0x2AFBB0u;
            goto label_2afbb0;
        }
    }
    ctx->pc = 0x2AFB60u;
label_2afb60:
    // 0x2afb60: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2afb60u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2afb64: 0xc0abdf4  jal         func_2AF7D0
    ctx->pc = 0x2AFB64u;
    SET_GPR_U32(ctx, 31, 0x2AFB6Cu);
    ctx->pc = 0x2AFB68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFB64u;
    // 0x2afb68: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF7D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF7D0u, 0x2AFB64u, 0x2AFB6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFB6Cu;
label_2afb6c:
    // 0x2afb6c: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x2AFB6Cu;
    {
        const bool branch_taken_0x2afb6c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFB70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB6Cu;
        // 0x2afb70: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb6c) {
            ctx->pc = 0x2AFBB0u;
            goto label_2afbb0;
        }
    }
    ctx->pc = 0x2AFB74u;
label_2afb74:
    // 0x2afb74: 0x8cc20008  lw          $v0, 0x8($a2)
    ctx->pc = 0x2afb74u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 8)));
    // 0x2afb78: 0x8cc50004  lw          $a1, 0x4($a2)
    ctx->pc = 0x2afb78u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
    // 0x2afb7c: 0x8cc40000  lw          $a0, 0x0($a2)
    ctx->pc = 0x2afb7cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x2afb80: 0x8c470004  lw          $a3, 0x4($v0)
    ctx->pc = 0x2afb80u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x2afb84: 0xc0abe46  jal         func_2AF918
    ctx->pc = 0x2AFB84u;
    SET_GPR_U32(ctx, 31, 0x2AFB8Cu);
    ctx->pc = 0x2AFB88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFB84u;
    // 0x2afb88: 0x8c460008  lw          $a2, 0x8($v0) (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 8)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AF918u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AF918u, 0x2AFB84u, 0x2AFB8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFB8Cu;
label_2afb8c:
    // 0x2afb8c: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x2AFB8Cu;
    {
        const bool branch_taken_0x2afb8c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFB90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB8Cu;
        // 0x2afb90: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb8c) {
            ctx->pc = 0x2AFBB0u;
            goto label_2afbb0;
        }
    }
    ctx->pc = 0x2AFB94u;
label_2afb94:
    // 0x2afb94: 0xc0abe9e  jal         func_2AFA78
    ctx->pc = 0x2AFB94u;
    SET_GPR_U32(ctx, 31, 0x2AFB9Cu);
    ctx->pc = 0x2AFB98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2AFB94u;
    // 0x2afb98: 0x8cc40000  lw          $a0, 0x0($a2) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2AFA78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2AFA78u, 0x2AFB94u, 0x2AFB9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2AFB9Cu;
label_2afb9c:
    // 0x2afb9c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x2AFB9Cu;
    {
        const bool branch_taken_0x2afb9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFBA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFB9Cu;
        // 0x2afba0: 0xae020000  sw          $v0, 0x0($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afb9c) {
            ctx->pc = 0x2AFBACu;
            goto label_2afbac;
        }
    }
    ctx->pc = 0x2AFBA4u;
label_2afba4:
    // 0x2afba4: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x2AFBA4u;
    {
        const bool branch_taken_0x2afba4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x2AFBA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFBA4u;
        // 0x2afba8: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2afba4) {
            ctx->pc = 0x2AFBB0u;
            goto label_2afbb0;
        }
    }
    ctx->pc = 0x2AFBACu;
label_2afbac:
    // 0x2afbac: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2afbacu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2afbb0:
    // 0x2afbb0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x2afbb0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2afbb4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2afbb4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2afbb8: 0x3e00008  jr          $ra
    ctx->pc = 0x2AFBB8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2AFBBCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2AFBB8u;
        // 0x2afbbc: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2AFBB8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2AFBC0u;
}
