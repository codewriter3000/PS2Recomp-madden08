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

// Function: sub_0047ECC0
// Address: 0x47ecc0 - 0x47f028
void sub_0047ECC0_0x47ecc0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047ECC0_0x47ecc0");
#endif

    switch (ctx->pc) {
        case 0x47ece8u: goto label_47ece8;
        case 0x47ecf0u: goto label_47ecf0;
        case 0x47ecf8u: goto label_47ecf8;
        case 0x47ed1cu: goto label_47ed1c;
        case 0x47ed24u: goto label_47ed24;
        case 0x47ed84u: goto label_47ed84;
        case 0x47ed94u: goto label_47ed94;
        case 0x47eda4u: goto label_47eda4;
        case 0x47eda8u: goto label_47eda8;
        case 0x47edb0u: goto label_47edb0;
        case 0x47edd4u: goto label_47edd4;
        case 0x47eddcu: goto label_47eddc;
        case 0x47edf4u: goto label_47edf4;
        case 0x47ee00u: goto label_47ee00;
        case 0x47ee08u: goto label_47ee08;
        case 0x47ee10u: goto label_47ee10;
        case 0x47ee48u: goto label_47ee48;
        case 0x47ee60u: goto label_47ee60;
        case 0x47ee68u: goto label_47ee68;
        case 0x47eea0u: goto label_47eea0;
        case 0x47eeb8u: goto label_47eeb8;
        case 0x47eec0u: goto label_47eec0;
        case 0x47eef8u: goto label_47eef8;
        case 0x47ef10u: goto label_47ef10;
        case 0x47ef18u: goto label_47ef18;
        case 0x47ef28u: goto label_47ef28;
        case 0x47ef30u: goto label_47ef30;
        case 0x47ef6cu: goto label_47ef6c;
        case 0x47ef78u: goto label_47ef78;
        case 0x47ef84u: goto label_47ef84;
        case 0x47ef90u: goto label_47ef90;
        case 0x47ef9cu: goto label_47ef9c;
        case 0x47efa8u: goto label_47efa8;
        case 0x47efb4u: goto label_47efb4;
        case 0x47efc0u: goto label_47efc0;
        case 0x47efc8u: goto label_47efc8;
        case 0x47efd8u: goto label_47efd8;
        case 0x47eff0u: goto label_47eff0;
        case 0x47f00cu: goto label_47f00c;
        default: break;
    }

    ctx->pc = 0x47ecc0u;

    // 0x47ecc0: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x47ecc0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x47ecc4: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x47ecc4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x47ecc8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x47ecc8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x47eccc: 0x309100ff  andi        $s1, $a0, 0xFF
    ctx->pc = 0x47ecccu;
    SET_GPR_U64(ctx, 17, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x47ecd0: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x47ecd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x47ecd4: 0x12200017  beqz        $s1, . + 4 + (0x17 << 2)
    ctx->pc = 0x47ECD4u;
    {
        const bool branch_taken_0x47ecd4 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ECD8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ECD4u;
        // 0x47ecd8: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ecd4) {
            ctx->pc = 0x47ED34u;
            goto label_47ed34;
        }
    }
    ctx->pc = 0x47ECDCu;
    // 0x47ecdc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x47ecdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ece0: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x47ECE0u;
    SET_GPR_U32(ctx, 31, 0x47ECE8u);
    ctx->pc = 0x47ECE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47ECE0u;
    // 0x47ece4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x47ECE0u, 0x47ECE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47ECE8u;
label_47ece8:
    // 0x47ece8: 0x2412fffd  addiu       $s2, $zero, -0x3
    ctx->pc = 0x47ece8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x47ecec: 0x0  nop
    ctx->pc = 0x47ececu;
    // NOP
label_47ecf0:
    // 0x47ecf0: 0xc162962  jal         func_58A588
    ctx->pc = 0x47ECF0u;
    SET_GPR_U32(ctx, 31, 0x47ECF8u);
    ctx->pc = 0x47ECF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47ECF0u;
    // 0x47ecf4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x47ECF0u, 0x47ECF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47ECF8u;
label_47ecf8:
    // 0x47ecf8: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x47ecf8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x47ecfc: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x47ecfcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x47ed00: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x47ed00u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x47ed04: 0x721824  and         $v1, $v1, $s2
    ctx->pc = 0x47ed04u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 18));
    // 0x47ed08: 0x2e050016  sltiu       $a1, $s0, 0x16
    ctx->pc = 0x47ed08u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x47ed0c: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x47ED0Cu;
    {
        const bool branch_taken_0x47ed0c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x47ED10u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ED0Cu;
        // 0x47ed10: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ed0c) {
            ctx->pc = 0x47ECF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47ecf0;
        }
    }
    ctx->pc = 0x47ED14u;
    // 0x47ed14: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47ED14u;
    SET_GPR_U32(ctx, 31, 0x47ED1Cu);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47ED14u, 0x47ED1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47ED1Cu;
label_47ed1c:
    // 0x47ed1c: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47ED1Cu;
    SET_GPR_U32(ctx, 31, 0x47ED24u);
    ctx->pc = 0x47ED20u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47ED1Cu;
    // 0x47ed20: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47ED1Cu, 0x47ED24u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47ED24u;
label_47ed24:
    // 0x47ed24: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x47ed24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x47ed28: 0x2404fffd  addiu       $a0, $zero, -0x3
    ctx->pc = 0x47ed28u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967293));
    // 0x47ed2c: 0x1000002d  b           . + 4 + (0x2D << 2)
    ctx->pc = 0x47ED2Cu;
    {
        const bool branch_taken_0x47ed2c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ED30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ED2Cu;
        // 0x47ed30: 0x641824  and         $v1, $v1, $a0 (Delay Slot)
        SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ed2c) {
            ctx->pc = 0x47EDE4u;
            goto label_47ede4;
        }
    }
    ctx->pc = 0x47ED34u;
label_47ed34:
    // 0x47ed34: 0x8f828378  lw          $v0, -0x7C88($gp)
    ctx->pc = 0x47ed34u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935416)));
    // 0x47ed38: 0x34038000  ori         $v1, $zero, 0x8000
    ctx->pc = 0x47ed38u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)32768);
    // 0x47ed3c: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x47ed3cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x47ed40: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x47ed40u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x47ed44: 0x90437d7e  lbu         $v1, 0x7D7E($v0)
    ctx->pc = 0x47ed44u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32126)));
    // 0x47ed48: 0x10640010  beq         $v1, $a0, . + 4 + (0x10 << 2)
    ctx->pc = 0x47ED48u;
    {
        const bool branch_taken_0x47ed48 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x47ED4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ED48u;
        // 0x47ed4c: 0x28620003  slti        $v0, $v1, 0x3 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)3) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ed48) {
            ctx->pc = 0x47ED8Cu;
            goto label_47ed8c;
        }
    }
    ctx->pc = 0x47ED50u;
    // 0x47ed50: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47ED50u;
    {
        const bool branch_taken_0x47ed50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ED54u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ED50u;
        // 0x47ed54: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ed50) {
            ctx->pc = 0x47ED68u;
            goto label_47ed68;
        }
    }
    ctx->pc = 0x47ED58u;
    // 0x47ed58: 0x10620008  beq         $v1, $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47ED58u;
    {
        const bool branch_taken_0x47ed58 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47ED5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ED58u;
        // 0x47ed5c: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ed58) {
            ctx->pc = 0x47ED7Cu;
            goto label_47ed7c;
        }
    }
    ctx->pc = 0x47ED60u;
    // 0x47ed60: 0x10000011  b           . + 4 + (0x11 << 2)
    ctx->pc = 0x47ED60u;
    {
        const bool branch_taken_0x47ed60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47ed60) {
            ctx->pc = 0x47EDA8u;
            goto label_47eda8;
        }
    }
    ctx->pc = 0x47ED68u;
label_47ed68:
    // 0x47ed68: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x47ed68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47ed6c: 0x1062000b  beq         $v1, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x47ED6Cu;
    {
        const bool branch_taken_0x47ed6c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x47ED70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ED6Cu;
        // 0x47ed70: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ed6c) {
            ctx->pc = 0x47ED9Cu;
            goto label_47ed9c;
        }
    }
    ctx->pc = 0x47ED74u;
    // 0x47ed74: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x47ED74u;
    {
        const bool branch_taken_0x47ed74 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47ed74) {
            ctx->pc = 0x47EDA8u;
            goto label_47eda8;
        }
    }
    ctx->pc = 0x47ED7Cu;
label_47ed7c:
    // 0x47ed7c: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x47ED7Cu;
    SET_GPR_U32(ctx, 31, 0x47ED84u);
    ctx->pc = 0x47ED80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47ED7Cu;
    // 0x47ed80: 0x240400ff  addiu       $a0, $zero, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x47ED7Cu, 0x47ED84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47ED84u;
label_47ed84:
    // 0x47ed84: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x47ED84u;
    {
        const bool branch_taken_0x47ed84 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ED88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ED84u;
        // 0x47ed88: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ed84) {
            ctx->pc = 0x47EDA8u;
            goto label_47eda8;
        }
    }
    ctx->pc = 0x47ED8Cu;
label_47ed8c:
    // 0x47ed8c: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x47ED8Cu;
    SET_GPR_U32(ctx, 31, 0x47ED94u);
    ctx->pc = 0x47ED90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47ED8Cu;
    // 0x47ed90: 0x3404ff00  ori         $a0, $zero, 0xFF00 (Delay Slot)
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65280);
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x47ED8Cu, 0x47ED94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47ED94u;
label_47ed94:
    // 0x47ed94: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x47ED94u;
    {
        const bool branch_taken_0x47ed94 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47ED98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47ED94u;
        // 0x47ed98: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ed94) {
            ctx->pc = 0x47EDA8u;
            goto label_47eda8;
        }
    }
    ctx->pc = 0x47ED9Cu;
label_47ed9c:
    // 0x47ed9c: 0xc1efd48  jal         func_7BF520
    ctx->pc = 0x47ED9Cu;
    SET_GPR_U32(ctx, 31, 0x47EDA4u);
    ctx->pc = 0x47EDA0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47ED9Cu;
    // 0x47eda0: 0x3c0400ff  lui         $a0, 0xFF (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)255 << 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7BF520u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7BF520u, 0x47ED9Cu, 0x47EDA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EDA4u;
label_47eda4:
    // 0x47eda4: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47eda4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_47eda8:
    // 0x47eda8: 0xc162962  jal         func_58A588
    ctx->pc = 0x47EDA8u;
    SET_GPR_U32(ctx, 31, 0x47EDB0u);
    ctx->pc = 0x47EDACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EDA8u;
    // 0x47edac: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58A588u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58A588u, 0x47EDA8u, 0x47EDB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EDB0u;
label_47edb0:
    // 0x47edb0: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x47edb0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x47edb4: 0x26040001  addiu       $a0, $s0, 0x1
    ctx->pc = 0x47edb4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x47edb8: 0x309000ff  andi        $s0, $a0, 0xFF
    ctx->pc = 0x47edb8u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x47edbc: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x47edbcu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
    // 0x47edc0: 0x2e050016  sltiu       $a1, $s0, 0x16
    ctx->pc = 0x47edc0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)22) ? 1 : 0);
    // 0x47edc4: 0x14a0fff8  bnez        $a1, . + 4 + (-0x8 << 2)
    ctx->pc = 0x47EDC4u;
    {
        const bool branch_taken_0x47edc4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 0));
        ctx->pc = 0x47EDC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EDC4u;
        // 0x47edc8: 0xac430014  sw          $v1, 0x14($v0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47edc4) {
            ctx->pc = 0x47EDA8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47eda8;
        }
    }
    ctx->pc = 0x47EDCCu;
    // 0x47edcc: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x47EDCCu;
    SET_GPR_U32(ctx, 31, 0x47EDD4u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x47EDCCu, 0x47EDD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EDD4u;
label_47edd4:
    // 0x47edd4: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47EDD4u;
    SET_GPR_U32(ctx, 31, 0x47EDDCu);
    ctx->pc = 0x47EDD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EDD4u;
    // 0x47edd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47EDD4u, 0x47EDDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EDDCu;
label_47eddc:
    // 0x47eddc: 0x8c430014  lw          $v1, 0x14($v0)
    ctx->pc = 0x47eddcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 20)));
    // 0x47ede0: 0x34630002  ori         $v1, $v1, 0x2
    ctx->pc = 0x47ede0u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) | (uint64_t)(uint16_t)2);
label_47ede4:
    // 0x47ede4: 0xac430014  sw          $v1, 0x14($v0)
    ctx->pc = 0x47ede4u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 20), GPR_U32(ctx, 3));
    // 0x47ede8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x47ede8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47edec: 0xc2062d2  jal         func_818B48
    ctx->pc = 0x47EDECu;
    SET_GPR_U32(ctx, 31, 0x47EDF4u);
    ctx->pc = 0x47EDF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EDECu;
    // 0x47edf0: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x818B48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x818B48u, 0x47EDECu, 0x47EDF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EDF4u;
label_47edf4:
    // 0x47edf4: 0x2412fffe  addiu       $s2, $zero, -0x2
    ctx->pc = 0x47edf4u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x47edf8: 0xc15f312  jal         func_57CC48
    ctx->pc = 0x47EDF8u;
    SET_GPR_U32(ctx, 31, 0x47EE00u);
    ctx->pc = 0x47EDFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EDF8u;
    // 0x47edfc: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x57CC48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x57CC48u, 0x47EDF8u, 0x47EE00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EE00u;
label_47ee00:
    // 0x47ee00: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x47EE00u;
    {
        const bool branch_taken_0x47ee00 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x47ee00) {
            ctx->pc = 0x47EE40u;
            goto label_47ee40;
        }
    }
    ctx->pc = 0x47EE08u;
label_47ee08:
    // 0x47ee08: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x47EE08u;
    SET_GPR_U32(ctx, 31, 0x47EE10u);
    ctx->pc = 0x47EE0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EE08u;
    // 0x47ee0c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x47EE08u, 0x47EE10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EE10u;
label_47ee10:
    // 0x47ee10: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x47EE10u;
    {
        const bool branch_taken_0x47ee10 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47ee10) {
            ctx->pc = 0x47EE14u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47EE10u;
            // 0x47ee14: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47EE3Cu;
            goto label_47ee3c;
        }
    }
    ctx->pc = 0x47EE18u;
    // 0x47ee18: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x47EE18u;
    {
        const bool branch_taken_0x47ee18 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EE1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EE18u;
        // 0x47ee1c: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ee18) {
            ctx->pc = 0x47EE2Cu;
            goto label_47ee2c;
        }
    }
    ctx->pc = 0x47EE20u;
    // 0x47ee20: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47ee20u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47ee24: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47EE24u;
    {
        const bool branch_taken_0x47ee24 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EE28u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EE24u;
        // 0x47ee28: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ee24) {
            ctx->pc = 0x47EE34u;
            goto label_47ee34;
        }
    }
    ctx->pc = 0x47EE2Cu;
label_47ee2c:
    // 0x47ee2c: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47ee2cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47ee30: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x47ee30u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
label_47ee34:
    // 0x47ee34: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x47ee34u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x47ee38: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x47ee38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_47ee3c:
    // 0x47ee3c: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x47ee3cu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_47ee40:
    // 0x47ee40: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x47EE40u;
    SET_GPR_U32(ctx, 31, 0x47EE48u);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x47EE40u, 0x47EE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EE48u;
label_47ee48:
    // 0x47ee48: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x47ee48u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x47ee4c: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x47EE4Cu;
    {
        const bool branch_taken_0x47ee4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47ee4c) {
            ctx->pc = 0x47EE08u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47ee08;
        }
    }
    ctx->pc = 0x47EE54u;
    // 0x47ee54: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47ee54u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ee58: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x47EE58u;
    {
        const bool branch_taken_0x47ee58 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EE5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EE58u;
        // 0x47ee5c: 0x2412fffe  addiu       $s2, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ee58) {
            ctx->pc = 0x47EE98u;
            goto label_47ee98;
        }
    }
    ctx->pc = 0x47EE60u;
label_47ee60:
    // 0x47ee60: 0xc152bd8  jal         func_54AF60
    ctx->pc = 0x47EE60u;
    SET_GPR_U32(ctx, 31, 0x47EE68u);
    ctx->pc = 0x47EE64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EE60u;
    // 0x47ee64: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF60u, 0x47EE60u, 0x47EE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EE68u;
label_47ee68:
    // 0x47ee68: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x47EE68u;
    {
        const bool branch_taken_0x47ee68 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47ee68) {
            ctx->pc = 0x47EE6Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47EE68u;
            // 0x47ee6c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47EE94u;
            goto label_47ee94;
        }
    }
    ctx->pc = 0x47EE70u;
    // 0x47ee70: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x47EE70u;
    {
        const bool branch_taken_0x47ee70 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EE74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EE70u;
        // 0x47ee74: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ee70) {
            ctx->pc = 0x47EE84u;
            goto label_47ee84;
        }
    }
    ctx->pc = 0x47EE78u;
    // 0x47ee78: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47ee78u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47ee7c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47EE7Cu;
    {
        const bool branch_taken_0x47ee7c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EE80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EE7Cu;
        // 0x47ee80: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ee7c) {
            ctx->pc = 0x47EE8Cu;
            goto label_47ee8c;
        }
    }
    ctx->pc = 0x47EE84u;
label_47ee84:
    // 0x47ee84: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47ee84u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47ee88: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x47ee88u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
label_47ee8c:
    // 0x47ee8c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x47ee8cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x47ee90: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x47ee90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_47ee94:
    // 0x47ee94: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x47ee94u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_47ee98:
    // 0x47ee98: 0xc152be0  jal         func_54AF80
    ctx->pc = 0x47EE98u;
    SET_GPR_U32(ctx, 31, 0x47EEA0u);
    ctx->pc = 0x54AF80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54AF80u, 0x47EE98u, 0x47EEA0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EEA0u;
label_47eea0:
    // 0x47eea0: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x47eea0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x47eea4: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x47EEA4u;
    {
        const bool branch_taken_0x47eea4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47eea4) {
            ctx->pc = 0x47EE60u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47ee60;
        }
    }
    ctx->pc = 0x47EEACu;
    // 0x47eeac: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47eeacu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47eeb0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x47EEB0u;
    {
        const bool branch_taken_0x47eeb0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EEB4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EEB0u;
        // 0x47eeb4: 0x2412fffe  addiu       $s2, $zero, -0x2 (Delay Slot)
        SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eeb0) {
            ctx->pc = 0x47EEF0u;
            goto label_47eef0;
        }
    }
    ctx->pc = 0x47EEB8u;
label_47eeb8:
    // 0x47eeb8: 0xc14e90c  jal         func_53A430
    ctx->pc = 0x47EEB8u;
    SET_GPR_U32(ctx, 31, 0x47EEC0u);
    ctx->pc = 0x47EEBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EEB8u;
    // 0x47eebc: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A430u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A430u, 0x47EEB8u, 0x47EEC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EEC0u;
label_47eec0:
    // 0x47eec0: 0x5040000a  beql        $v0, $zero, . + 4 + (0xA << 2)
    ctx->pc = 0x47EEC0u;
    {
        const bool branch_taken_0x47eec0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47eec0) {
            ctx->pc = 0x47EEC4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47EEC0u;
            // 0x47eec4: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47EEECu;
            goto label_47eeec;
        }
    }
    ctx->pc = 0x47EEC8u;
    // 0x47eec8: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x47EEC8u;
    {
        const bool branch_taken_0x47eec8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EECCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EEC8u;
        // 0x47eecc: 0x8c430004  lw          $v1, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eec8) {
            ctx->pc = 0x47EEDCu;
            goto label_47eedc;
        }
    }
    ctx->pc = 0x47EED0u;
    // 0x47eed0: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47eed0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47eed4: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47EED4u;
    {
        const bool branch_taken_0x47eed4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EED4u;
        // 0x47eed8: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eed4) {
            ctx->pc = 0x47EEE4u;
            goto label_47eee4;
        }
    }
    ctx->pc = 0x47EEDCu;
label_47eedc:
    // 0x47eedc: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47eedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47eee0: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x47eee0u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
label_47eee4:
    // 0x47eee4: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x47eee4u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x47eee8: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x47eee8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_47eeec:
    // 0x47eeec: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x47eeecu;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_47eef0:
    // 0x47eef0: 0xc14e918  jal         func_53A460
    ctx->pc = 0x47EEF0u;
    SET_GPR_U32(ctx, 31, 0x47EEF8u);
    ctx->pc = 0x53A460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A460u, 0x47EEF0u, 0x47EEF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EEF8u;
label_47eef8:
    // 0x47eef8: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x47eef8u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x47eefc: 0x1440ffee  bnez        $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x47EEFCu;
    {
        const bool branch_taken_0x47eefc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x47eefc) {
            ctx->pc = 0x47EEB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47eeb8;
        }
    }
    ctx->pc = 0x47EF04u;
    // 0x47ef04: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x47ef04u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47ef08: 0x2412fffe  addiu       $s2, $zero, -0x2
    ctx->pc = 0x47ef08u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967294));
    // 0x47ef0c: 0x0  nop
    ctx->pc = 0x47ef0cu;
    // NOP
label_47ef10:
    // 0x47ef10: 0xc1472e4  jal         func_51CB90
    ctx->pc = 0x47EF10u;
    SET_GPR_U32(ctx, 31, 0x47EF18u);
    ctx->pc = 0x51CB90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB90u, 0x47EF10u, 0x47EF18u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EF18u;
label_47ef18:
    // 0x47ef18: 0x1202000e  beq         $s0, $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x47EF18u;
    {
        const bool branch_taken_0x47ef18 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 2));
        ctx->pc = 0x47EF1Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EF18u;
        // 0x47ef1c: 0x26020001  addiu       $v0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ef18) {
            ctx->pc = 0x47EF54u;
            goto label_47ef54;
        }
    }
    ctx->pc = 0x47EF20u;
    // 0x47ef20: 0xc14745a  jal         func_51D168
    ctx->pc = 0x47EF20u;
    SET_GPR_U32(ctx, 31, 0x47EF28u);
    ctx->pc = 0x47EF24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EF20u;
    // 0x47ef24: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D168u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D168u, 0x47EF20u, 0x47EF28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EF28u;
label_47ef28:
    // 0x47ef28: 0xc147638  jal         func_51D8E0
    ctx->pc = 0x47EF28u;
    SET_GPR_U32(ctx, 31, 0x47EF30u);
    ctx->pc = 0x47EF2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EF28u;
    // 0x47ef2c: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51D8E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51D8E0u, 0x47EF28u, 0x47EF30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EF30u;
label_47ef30:
    // 0x47ef30: 0x12200004  beqz        $s1, . + 4 + (0x4 << 2)
    ctx->pc = 0x47EF30u;
    {
        const bool branch_taken_0x47ef30 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EF34u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EF30u;
        // 0x47ef34: 0x40182d  daddu       $v1, $v0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ef30) {
            ctx->pc = 0x47EF44u;
            goto label_47ef44;
        }
    }
    ctx->pc = 0x47EF38u;
    // 0x47ef38: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47ef38u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47ef3c: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x47EF3Cu;
    {
        const bool branch_taken_0x47ef3c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EF3Cu;
        // 0x47ef40: 0x34420001  ori         $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ef3c) {
            ctx->pc = 0x47EF4Cu;
            goto label_47ef4c;
        }
    }
    ctx->pc = 0x47EF44u;
label_47ef44:
    // 0x47ef44: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47ef44u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47ef48: 0x521024  and         $v0, $v0, $s2
    ctx->pc = 0x47ef48u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 18));
label_47ef4c:
    // 0x47ef4c: 0xac620014  sw          $v0, 0x14($v1)
    ctx->pc = 0x47ef4cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 20), GPR_U32(ctx, 2));
    // 0x47ef50: 0x26020001  addiu       $v0, $s0, 0x1
    ctx->pc = 0x47ef50u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
label_47ef54:
    // 0x47ef54: 0x305000ff  andi        $s0, $v0, 0xFF
    ctx->pc = 0x47ef54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x47ef58: 0x2e030003  sltiu       $v1, $s0, 0x3
    ctx->pc = 0x47ef58u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x47ef5c: 0x1460ffec  bnez        $v1, . + 4 + (-0x14 << 2)
    ctx->pc = 0x47EF5Cu;
    {
        const bool branch_taken_0x47ef5c = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x47EF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EF5Cu;
        // 0x47ef60: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47ef5c) {
            ctx->pc = 0x47EF10u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_47ef10;
        }
    }
    ctx->pc = 0x47EF64u;
    // 0x47ef64: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47EF64u;
    SET_GPR_U32(ctx, 31, 0x47EF6Cu);
    ctx->pc = 0x47EF68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EF64u;
    // 0x47ef68: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47EF64u, 0x47EF6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EF6Cu;
label_47ef6c:
    // 0x47ef6c: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x47ef6cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47ef70: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47EF70u;
    SET_GPR_U32(ctx, 31, 0x47EF78u);
    ctx->pc = 0x47EF74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EF70u;
    // 0x47ef74: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47EF70u, 0x47EF78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EF78u;
label_47ef78:
    // 0x47ef78: 0x24040002  addiu       $a0, $zero, 0x2
    ctx->pc = 0x47ef78u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x47ef7c: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47EF7Cu;
    SET_GPR_U32(ctx, 31, 0x47EF84u);
    ctx->pc = 0x47EF80u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EF7Cu;
    // 0x47ef80: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47EF7Cu, 0x47EF84u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EF84u;
label_47ef84:
    // 0x47ef84: 0x24040003  addiu       $a0, $zero, 0x3
    ctx->pc = 0x47ef84u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x47ef88: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47EF88u;
    SET_GPR_U32(ctx, 31, 0x47EF90u);
    ctx->pc = 0x47EF8Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EF88u;
    // 0x47ef8c: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47EF88u, 0x47EF90u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EF90u;
label_47ef90:
    // 0x47ef90: 0x24040004  addiu       $a0, $zero, 0x4
    ctx->pc = 0x47ef90u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x47ef94: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47EF94u;
    SET_GPR_U32(ctx, 31, 0x47EF9Cu);
    ctx->pc = 0x47EF98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EF94u;
    // 0x47ef98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47EF94u, 0x47EF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EF9Cu;
label_47ef9c:
    // 0x47ef9c: 0x24040005  addiu       $a0, $zero, 0x5
    ctx->pc = 0x47ef9cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 5));
    // 0x47efa0: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47EFA0u;
    SET_GPR_U32(ctx, 31, 0x47EFA8u);
    ctx->pc = 0x47EFA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EFA0u;
    // 0x47efa4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47EFA0u, 0x47EFA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EFA8u;
label_47efa8:
    // 0x47efa8: 0x24040006  addiu       $a0, $zero, 0x6
    ctx->pc = 0x47efa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x47efac: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47EFACu;
    SET_GPR_U32(ctx, 31, 0x47EFB4u);
    ctx->pc = 0x47EFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EFACu;
    // 0x47efb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47EFACu, 0x47EFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EFB4u;
label_47efb4:
    // 0x47efb4: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x47efb4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47efb8: 0xc1244d2  jal         func_491348
    ctx->pc = 0x47EFB8u;
    SET_GPR_U32(ctx, 31, 0x47EFC0u);
    ctx->pc = 0x47EFBCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EFB8u;
    // 0x47efbc: 0x24040008  addiu       $a0, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x491348u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x491348u, 0x47EFB8u, 0x47EFC0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EFC0u;
label_47efc0:
    // 0x47efc0: 0xc1dabb2  jal         func_76AEC8
    ctx->pc = 0x47EFC0u;
    SET_GPR_U32(ctx, 31, 0x47EFC8u);
    ctx->pc = 0x47EFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EFC0u;
    // 0x47efc4: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x76AEC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x76AEC8u, 0x47EFC0u, 0x47EFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EFC8u;
label_47efc8:
    // 0x47efc8: 0x3c040091  lui         $a0, 0x91
    ctx->pc = 0x47efc8u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)145 << 16));
    // 0x47efcc: 0x8c842694  lw          $a0, 0x2694($a0)
    ctx->pc = 0x47efccu;
    SET_GPR_S32(ctx, 4, (int32_t)FAST_READ32(0x912694u));
    // 0x47efd0: 0xc1527ae  jal         func_549EB8
    ctx->pc = 0x47EFD0u;
    SET_GPR_U32(ctx, 31, 0x47EFD8u);
    ctx->pc = 0x47EFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47EFD0u;
    // 0x47efd4: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x549EB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x549EB8u, 0x47EFD0u, 0x47EFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EFD8u;
label_47efd8:
    // 0x47efd8: 0x1220000c  beqz        $s1, . + 4 + (0xC << 2)
    ctx->pc = 0x47EFD8u;
    {
        const bool branch_taken_0x47efd8 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EFD8u;
        // 0x47efdc: 0x8f8208f0  lw          $v0, 0x8F0($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47efd8) {
            ctx->pc = 0x47F00Cu;
            goto label_47f00c;
        }
    }
    ctx->pc = 0x47EFE0u;
    // 0x47efe0: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x47EFE0u;
    {
        const bool branch_taken_0x47efe0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EFE4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EFE0u;
        // 0x47efe4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47efe0) {
            ctx->pc = 0x47EFF8u;
            goto label_47eff8;
        }
    }
    ctx->pc = 0x47EFE8u;
    // 0x47efe8: 0xc1037c6  jal         func_40DF18
    ctx->pc = 0x47EFE8u;
    SET_GPR_U32(ctx, 31, 0x47EFF0u);
    ctx->pc = 0x40DF18u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DF18u, 0x47EFE8u, 0x47EFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47EFF0u;
label_47eff0:
    // 0x47eff0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x47EFF0u;
    {
        const bool branch_taken_0x47eff0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x47EFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EFF0u;
        // 0x47eff4: 0x304200ff  andi        $v0, $v0, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x47eff0) {
            ctx->pc = 0x47EFFCu;
            goto label_47effc;
        }
    }
    ctx->pc = 0x47EFF8u;
label_47eff8:
    // 0x47eff8: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x47eff8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
label_47effc:
    // 0x47effc: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x47EFFCu;
    {
        const bool branch_taken_0x47effc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47F000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47EFFCu;
        // 0x47f000: 0x7bb00030  lq          $s0, 0x30($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47effc) {
            ctx->pc = 0x47F010u;
            goto label_47f010;
        }
    }
    ctx->pc = 0x47F004u;
    // 0x47f004: 0xc103778  jal         func_40DDE0
    ctx->pc = 0x47F004u;
    SET_GPR_U32(ctx, 31, 0x47F00Cu);
    ctx->pc = 0x40DDE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x40DDE0u, 0x47F004u, 0x47F00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47F00Cu;
label_47f00c:
    // 0x47f00c: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x47f00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
label_47f010:
    // 0x47f010: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x47f010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x47f014: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x47f014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x47f018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47f018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47f01c: 0x3e00008  jr          $ra
    ctx->pc = 0x47F01Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47F020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47F01Cu;
        // 0x47f020: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47F01Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47F024u;
    // 0x47f024: 0x0  nop
    ctx->pc = 0x47f024u;
    // NOP
}
