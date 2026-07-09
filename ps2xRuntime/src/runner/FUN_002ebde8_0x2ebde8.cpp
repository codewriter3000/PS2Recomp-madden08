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

// Function: FUN_002ebde8
// Address: 0x2ebde8 - 0x2ebed0
void FUN_002ebde8_0x2ebde8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002ebde8_0x2ebde8");
#endif

    switch (ctx->pc) {
        case 0x2ebde8u: goto label_2ebde8;
        case 0x2ebdecu: goto label_2ebdec;
        case 0x2ebdf0u: goto label_2ebdf0;
        case 0x2ebdf4u: goto label_2ebdf4;
        case 0x2ebdf8u: goto label_2ebdf8;
        case 0x2ebdfcu: goto label_2ebdfc;
        case 0x2ebe00u: goto label_2ebe00;
        case 0x2ebe04u: goto label_2ebe04;
        case 0x2ebe08u: goto label_2ebe08;
        case 0x2ebe0cu: goto label_2ebe0c;
        case 0x2ebe10u: goto label_2ebe10;
        case 0x2ebe14u: goto label_2ebe14;
        case 0x2ebe18u: goto label_2ebe18;
        case 0x2ebe1cu: goto label_2ebe1c;
        case 0x2ebe20u: goto label_2ebe20;
        case 0x2ebe24u: goto label_2ebe24;
        case 0x2ebe28u: goto label_2ebe28;
        case 0x2ebe2cu: goto label_2ebe2c;
        case 0x2ebe30u: goto label_2ebe30;
        case 0x2ebe34u: goto label_2ebe34;
        case 0x2ebe38u: goto label_2ebe38;
        case 0x2ebe3cu: goto label_2ebe3c;
        case 0x2ebe40u: goto label_2ebe40;
        case 0x2ebe44u: goto label_2ebe44;
        case 0x2ebe48u: goto label_2ebe48;
        case 0x2ebe4cu: goto label_2ebe4c;
        case 0x2ebe50u: goto label_2ebe50;
        case 0x2ebe54u: goto label_2ebe54;
        case 0x2ebe58u: goto label_2ebe58;
        case 0x2ebe5cu: goto label_2ebe5c;
        case 0x2ebe60u: goto label_2ebe60;
        case 0x2ebe64u: goto label_2ebe64;
        case 0x2ebe68u: goto label_2ebe68;
        case 0x2ebe6cu: goto label_2ebe6c;
        case 0x2ebe70u: goto label_2ebe70;
        case 0x2ebe74u: goto label_2ebe74;
        case 0x2ebe78u: goto label_2ebe78;
        case 0x2ebe7cu: goto label_2ebe7c;
        case 0x2ebe80u: goto label_2ebe80;
        case 0x2ebe84u: goto label_2ebe84;
        case 0x2ebe88u: goto label_2ebe88;
        case 0x2ebe8cu: goto label_2ebe8c;
        case 0x2ebe90u: goto label_2ebe90;
        case 0x2ebe94u: goto label_2ebe94;
        case 0x2ebe98u: goto label_2ebe98;
        case 0x2ebe9cu: goto label_2ebe9c;
        case 0x2ebea0u: goto label_2ebea0;
        case 0x2ebea4u: goto label_2ebea4;
        case 0x2ebea8u: goto label_2ebea8;
        case 0x2ebeacu: goto label_2ebeac;
        case 0x2ebeb0u: goto label_2ebeb0;
        case 0x2ebeb4u: goto label_2ebeb4;
        case 0x2ebeb8u: goto label_2ebeb8;
        case 0x2ebebcu: goto label_2ebebc;
        case 0x2ebec0u: goto label_2ebec0;
        case 0x2ebec4u: goto label_2ebec4;
        case 0x2ebec8u: goto label_2ebec8;
        case 0x2ebeccu: goto label_2ebecc;
        default: break;
    }

    ctx->pc = 0x2ebde8u;

label_2ebde8:
    // 0x2ebde8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x2ebde8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
label_2ebdec:
    // 0x2ebdec: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x2ebdecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
label_2ebdf0:
    // 0x2ebdf0: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x2ebdf0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
label_2ebdf4:
    // 0x2ebdf4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x2ebdf4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
label_2ebdf8:
    // 0x2ebdf8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x2ebdf8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
label_2ebdfc:
    // 0x2ebdfc: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x2ebdfcu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
label_2ebe00:
    // 0x2ebe00: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x2ebe00u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
label_2ebe04:
    // 0x2ebe04: 0x90430000  lbu         $v1, 0x0($v0)
    ctx->pc = 0x2ebe04u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 0)));
label_2ebe08:
    // 0x2ebe08: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x2ebe08u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
label_2ebe0c:
    // 0x2ebe0c: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x2ebe0cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
label_2ebe10:
    // 0x2ebe10: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x2ebe10u;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
label_2ebe14:
    // 0x2ebe14: 0x8e220038  lw          $v0, 0x38($s1)
    ctx->pc = 0x2ebe14u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 56)));
label_2ebe18:
    // 0x2ebe18: 0x8e240000  lw          $a0, 0x0($s1)
    ctx->pc = 0x2ebe18u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebe1c:
    // 0x2ebe1c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x2ebe1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
label_2ebe20:
    // 0x2ebe20: 0x8e260008  lw          $a2, 0x8($s1)
    ctx->pc = 0x2ebe20u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ebe24:
    // 0x2ebe24: 0x8c650000  lw          $a1, 0x0($v1)
    ctx->pc = 0x2ebe24u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
label_2ebe28:
    // 0x2ebe28: 0x41080  sll         $v0, $a0, 2
    ctx->pc = 0x2ebe28u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 4), 2));
label_2ebe2c:
    // 0x2ebe2c: 0x461021  addu        $v0, $v0, $a2
    ctx->pc = 0x2ebe2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 6)));
label_2ebe30:
    // 0x2ebe30: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x2ebe30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_2ebe34:
    // 0x2ebe34: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x2ebe34u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
label_2ebe38:
    // 0x2ebe38: 0xae240000  sw          $a0, 0x0($s1)
    ctx->pc = 0x2ebe38u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 4));
label_2ebe3c:
    // 0x2ebe3c: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x2ebe3cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
label_2ebe40:
    // 0x2ebe40: 0x84440008  lh          $a0, 0x8($v0)
    ctx->pc = 0x2ebe40u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 2), 8)));
label_2ebe44:
    // 0x2ebe44: 0x8c43000c  lw          $v1, 0xC($v0)
    ctx->pc = 0x2ebe44u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 12)));
label_2ebe48:
    // 0x2ebe48: 0x60f809  jalr        $v1
label_2ebe4c:
    if (ctx->pc == 0x2EBE4Cu) {
        ctx->pc = 0x2EBE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBE48u;
        // 0x2ebe4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBE50u;
        goto label_2ebe50;
    }
    ctx->pc = 0x2EBE48u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 3);
        SET_GPR_U32(ctx, 31, 0x2EBE50u);
        ctx->pc = 0x2EBE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBE48u;
        // 0x2ebe4c: 0xa42021  addu        $a0, $a1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBE48u, 0x2EBE50u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBE50u;
label_2ebe50:
    // 0x2ebe50: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x2ebe50u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
label_2ebe54:
    // 0x2ebe54: 0xc0b9cc8  jal         func_2E7320
label_2ebe58:
    if (ctx->pc == 0x2EBE58u) {
        ctx->pc = 0x2EBE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBE54u;
        // 0x2ebe58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBE5Cu;
        goto label_2ebe5c;
    }
    ctx->pc = 0x2EBE54u;
    SET_GPR_U32(ctx, 31, 0x2EBE5Cu);
    ctx->pc = 0x2EBE58u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2EBE54u;
    // 0x2ebe58: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2E7320u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2E7320u, 0x2EBE54u, 0x2EBE5Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBE5Cu;
label_2ebe5c:
    // 0x2ebe5c: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ebe5cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebe60:
    // 0x2ebe60: 0x1840000c  blez        $v0, . + 4 + (0xC << 2)
label_2ebe64:
    if (ctx->pc == 0x2EBE64u) {
        ctx->pc = 0x2EBE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBE60u;
        // 0x2ebe64: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBE68u;
        goto label_2ebe68;
    }
    ctx->pc = 0x2EBE60u;
    {
        const bool branch_taken_0x2ebe60 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x2EBE64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBE60u;
        // 0x2ebe64: 0x21080  sll         $v0, $v0, 2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebe60) {
            ctx->pc = 0x2EBE94u;
            goto label_2ebe94;
        }
    }
    ctx->pc = 0x2EBE68u;
label_2ebe68:
    // 0x2ebe68: 0x8e230008  lw          $v1, 0x8($s1)
    ctx->pc = 0x2ebe68u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 8)));
label_2ebe6c:
    // 0x2ebe6c: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x2ebe6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
label_2ebe70:
    // 0x2ebe70: 0x8c46fffc  lw          $a2, -0x4($v0)
    ctx->pc = 0x2ebe70u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4294967292)));
label_2ebe74:
    // 0x2ebe74: 0x8cc30004  lw          $v1, 0x4($a2)
    ctx->pc = 0x2ebe74u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 4)));
label_2ebe78:
    // 0x2ebe78: 0x84640010  lh          $a0, 0x10($v1)
    ctx->pc = 0x2ebe78u;
    SET_GPR_S32(ctx, 4, (int16_t)READ16(ADD32(GPR_U32(ctx, 3), 16)));
label_2ebe7c:
    // 0x2ebe7c: 0x8c650014  lw          $a1, 0x14($v1)
    ctx->pc = 0x2ebe7cu;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
label_2ebe80:
    // 0x2ebe80: 0xa0f809  jalr        $a1
label_2ebe84:
    if (ctx->pc == 0x2EBE84u) {
        ctx->pc = 0x2EBE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBE80u;
        // 0x2ebe84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBE88u;
        goto label_2ebe88;
    }
    ctx->pc = 0x2EBE80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 5);
        SET_GPR_U32(ctx, 31, 0x2EBE88u);
        ctx->pc = 0x2EBE84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBE80u;
        // 0x2ebe84: 0xc42021  addu        $a0, $a2, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBE80u, 0x2EBE88u, PS2Runtime::GuestBranchKind::IndirectCall, "JALR")) {
            return;
        }
    }
    ctx->pc = 0x2EBE88u;
label_2ebe88:
    // 0x2ebe88: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ebe88u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebe8c:
    // 0x2ebe8c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x2ebe8cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
label_2ebe90:
    // 0x2ebe90: 0xae220000  sw          $v0, 0x0($s1)
    ctx->pc = 0x2ebe90u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 2));
label_2ebe94:
    // 0x2ebe94: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x2ebe94u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
label_2ebe98:
    // 0x2ebe98: 0x8c441634  lw          $a0, 0x1634($v0)
    ctx->pc = 0x2ebe98u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 5684)));
label_2ebe9c:
    // 0x2ebe9c: 0x8c830004  lw          $v1, 0x4($a0)
    ctx->pc = 0x2ebe9cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 4)));
label_2ebea0:
    // 0x2ebea0: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
label_2ebea4:
    if (ctx->pc == 0x2EBEA4u) {
        ctx->pc = 0x2EBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBEA0u;
        // 0x2ebea4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBEA8u;
        goto label_2ebea8;
    }
    ctx->pc = 0x2EBEA0u;
    {
        const bool branch_taken_0x2ebea0 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x2EBEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBEA0u;
        // 0x2ebea4: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebea0) {
            ctx->pc = 0x2EBEC0u;
            goto label_2ebec0;
        }
    }
    ctx->pc = 0x2EBEA8u;
label_2ebea8:
    // 0x2ebea8: 0x8e220000  lw          $v0, 0x0($s1)
    ctx->pc = 0x2ebea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
label_2ebeac:
    // 0x2ebeac: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
label_2ebeb0:
    if (ctx->pc == 0x2EBEB0u) {
        ctx->pc = 0x2EBEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBEACu;
        // 0x2ebeb0: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBEB4u;
        goto label_2ebeb4;
    }
    ctx->pc = 0x2EBEACu;
    {
        const bool branch_taken_0x2ebeac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2EBEB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBEACu;
        // 0x2ebeb0: 0x7bb10010  lq          $s1, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2ebeac) {
            ctx->pc = 0x2EBEC4u;
            goto label_2ebec4;
        }
    }
    ctx->pc = 0x2EBEB4u;
label_2ebeb4:
    // 0x2ebeb4: 0xc0c7b1e  jal         func_31EC78
label_2ebeb8:
    if (ctx->pc == 0x2EBEB8u) {
        ctx->pc = 0x2EBEBCu;
        goto label_2ebebc;
    }
    ctx->pc = 0x2EBEB4u;
    SET_GPR_U32(ctx, 31, 0x2EBEBCu);
    ctx->pc = 0x31EC78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x31EC78u, 0x2EBEB4u, 0x2EBEBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2EBEBCu;
label_2ebebc:
    // 0x2ebebc: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x2ebebcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_2ebec0:
    // 0x2ebec0: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x2ebec0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_2ebec4:
    // 0x2ebec4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x2ebec4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
label_2ebec8:
    // 0x2ebec8: 0x3e00008  jr          $ra
label_2ebecc:
    if (ctx->pc == 0x2EBECCu) {
        ctx->pc = 0x2EBECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBEC8u;
        // 0x2ebecc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = 0x2EBED0u;
        goto label_fallthrough_0x2ebec8;
    }
    ctx->pc = 0x2EBEC8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2EBECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2EBEC8u;
        // 0x2ebecc: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2EBEC8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
label_fallthrough_0x2ebec8:
    ctx->pc = 0x2EBED0u;
}
