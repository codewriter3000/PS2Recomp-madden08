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

// Function: FUN_00478ad0
// Address: 0x478ad0 - 0x478d40
void FUN_00478ad0_0x478ad0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00478ad0_0x478ad0");
#endif

    switch (ctx->pc) {
        case 0x478b44u: goto label_478b44;
        case 0x478b4cu: goto label_478b4c;
        case 0x478b60u: goto label_478b60;
        case 0x478b7cu: goto label_478b7c;
        case 0x478b8cu: goto label_478b8c;
        case 0x478b94u: goto label_478b94;
        case 0x478ba4u: goto label_478ba4;
        case 0x478bb4u: goto label_478bb4;
        case 0x478bbcu: goto label_478bbc;
        case 0x478bc4u: goto label_478bc4;
        case 0x478bd4u: goto label_478bd4;
        case 0x478bdcu: goto label_478bdc;
        case 0x478be4u: goto label_478be4;
        case 0x478becu: goto label_478bec;
        case 0x478bf4u: goto label_478bf4;
        case 0x478bfcu: goto label_478bfc;
        case 0x478c20u: goto label_478c20;
        case 0x478c38u: goto label_478c38;
        case 0x478c48u: goto label_478c48;
        case 0x478c50u: goto label_478c50;
        case 0x478c78u: goto label_478c78;
        case 0x478c80u: goto label_478c80;
        case 0x478c88u: goto label_478c88;
        case 0x478c9cu: goto label_478c9c;
        case 0x478cb4u: goto label_478cb4;
        case 0x478cccu: goto label_478ccc;
        case 0x478cd8u: goto label_478cd8;
        case 0x478ce0u: goto label_478ce0;
        case 0x478ce8u: goto label_478ce8;
        case 0x478cf0u: goto label_478cf0;
        case 0x478cf8u: goto label_478cf8;
        case 0x478d00u: goto label_478d00;
        case 0x478d10u: goto label_478d10;
        case 0x478d28u: goto label_478d28;
        default: break;
    }

    ctx->pc = 0x478ad0u;

    // 0x478ad0: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x478ad0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x478ad4: 0x24020004  addiu       $v0, $zero, 0x4
    ctx->pc = 0x478ad4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x478ad8: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x478ad8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x478adc: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x478adcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x478ae0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x478ae0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478ae4: 0x8e031c44  lw          $v1, 0x1C44($s0)
    ctx->pc = 0x478ae4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7236)));
    // 0x478ae8: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x478AE8u;
    {
        const bool branch_taken_0x478ae8 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x478AECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478AE8u;
        // 0x478aec: 0x2404ffff  addiu       $a0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478ae8) {
            ctx->pc = 0x478B10u;
            goto label_478b10;
        }
    }
    ctx->pc = 0x478AF0u;
    // 0x478af0: 0x8e031c48  lw          $v1, 0x1C48($s0)
    ctx->pc = 0x478af0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x478af4: 0x3c020100  lui         $v0, 0x100
    ctx->pc = 0x478af4u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)256 << 16));
    // 0x478af8: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x478af8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x478afc: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x478AFCu;
    {
        const bool branch_taken_0x478afc = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x478B00u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478AFCu;
        // 0x478b00: 0x3c020080  lui         $v0, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)128 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478afc) {
            ctx->pc = 0x478B28u;
            goto label_478b28;
        }
    }
    ctx->pc = 0x478B04u;
    // 0x478b04: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x478b04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x478b08: 0x50400089  beql        $v0, $zero, . + 4 + (0x89 << 2)
    ctx->pc = 0x478B08u;
    {
        const bool branch_taken_0x478b08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478b08) {
            ctx->pc = 0x478B0Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478B08u;
            // 0x478b0c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478D30u;
            goto label_478d30;
        }
    }
    ctx->pc = 0x478B10u;
label_478b10:
    // 0x478b10: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x478b10u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x478b14: 0x3c030100  lui         $v1, 0x100
    ctx->pc = 0x478b14u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)256 << 16));
    // 0x478b18: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x478b18u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x478b1c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x478B1Cu;
    {
        const bool branch_taken_0x478b1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478b1c) {
            ctx->pc = 0x478B3Cu;
            goto label_478b3c;
        }
    }
    ctx->pc = 0x478B24u;
    // 0x478b24: 0x8e031c48  lw          $v1, 0x1C48($s0)
    ctx->pc = 0x478b24u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
label_478b28:
    // 0x478b28: 0x3c02ff7f  lui         $v0, 0xFF7F
    ctx->pc = 0x478b28u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65407 << 16));
    // 0x478b2c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x478b2cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x478b30: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x478b30u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x478b34: 0x10000046  b           . + 4 + (0x46 << 2)
    ctx->pc = 0x478B34u;
    {
        const bool branch_taken_0x478b34 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x478B38u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478B34u;
        // 0x478b38: 0xae031c48  sw          $v1, 0x1C48($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478b34) {
            ctx->pc = 0x478C50u;
            goto label_478c50;
        }
    }
    ctx->pc = 0x478B3Cu;
label_478b3c:
    // 0x478b3c: 0xc11dd86  jal         func_477618
    ctx->pc = 0x478B3Cu;
    SET_GPR_U32(ctx, 31, 0x478B44u);
    ctx->pc = 0x478B40u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478B3Cu;
    // 0x478b40: 0x26040e14  addiu       $a0, $s0, 0xE14 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 3604));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477618u, 0x478B3Cu, 0x478B44u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478B44u;
label_478b44:
    // 0x478b44: 0xc187750  jal         func_61DD40
    ctx->pc = 0x478B44u;
    SET_GPR_U32(ctx, 31, 0x478B4Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x478B44u, 0x478B4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478B4Cu;
label_478b4c:
    // 0x478b4c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x478b4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x478b50: 0x50430004  beql        $v0, $v1, . + 4 + (0x4 << 2)
    ctx->pc = 0x478B50u;
    {
        const bool branch_taken_0x478b50 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x478b50) {
            ctx->pc = 0x478B54u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478B50u;
            // 0x478b54: 0x8e021c48  lw          $v0, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478B64u;
            goto label_478b64;
        }
    }
    ctx->pc = 0x478B58u;
    // 0x478b58: 0xc1667e8  jal         func_599FA0
    ctx->pc = 0x478B58u;
    SET_GPR_U32(ctx, 31, 0x478B60u);
    ctx->pc = 0x599FA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x599FA0u, 0x478B58u, 0x478B60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478B60u;
label_478b60:
    // 0x478b60: 0x8e021c48  lw          $v0, 0x1C48($s0)
    ctx->pc = 0x478b60u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
label_478b64:
    // 0x478b64: 0x3c030200  lui         $v1, 0x200
    ctx->pc = 0x478b64u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)512 << 16));
    // 0x478b68: 0x431024  and         $v0, $v0, $v1
    ctx->pc = 0x478b68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & GPR_U64(ctx, 3));
    // 0x478b6c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x478B6Cu;
    {
        const bool branch_taken_0x478b6c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478b6c) {
            ctx->pc = 0x478B8Cu;
            goto label_478b8c;
        }
    }
    ctx->pc = 0x478B74u;
    // 0x478b74: 0xc178354  jal         func_5E0D50
    ctx->pc = 0x478B74u;
    SET_GPR_U32(ctx, 31, 0x478B7Cu);
    ctx->pc = 0x5E0D50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0D50u, 0x478B74u, 0x478B7Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478B7Cu;
label_478b7c:
    // 0x478b7c: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x478B7Cu;
    {
        const bool branch_taken_0x478b7c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478b7c) {
            ctx->pc = 0x478B8Cu;
            goto label_478b8c;
        }
    }
    ctx->pc = 0x478B84u;
    // 0x478b84: 0xc14af8e  jal         func_52BE38
    ctx->pc = 0x478B84u;
    SET_GPR_U32(ctx, 31, 0x478B8Cu);
    ctx->pc = 0x52BE38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x52BE38u, 0x478B84u, 0x478B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478B8Cu;
label_478b8c:
    // 0x478b8c: 0xc1c0f02  jal         func_703C08
    ctx->pc = 0x478B8Cu;
    SET_GPR_U32(ctx, 31, 0x478B94u);
    ctx->pc = 0x703C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703C08u, 0x478B8Cu, 0x478B94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478B94u;
label_478b94:
    // 0x478b94: 0x14400009  bnez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x478B94u;
    {
        const bool branch_taken_0x478b94 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478b94) {
            ctx->pc = 0x478BBCu;
            goto label_478bbc;
        }
    }
    ctx->pc = 0x478B9Cu;
    // 0x478b9c: 0xc1bae0c  jal         func_6EB830
    ctx->pc = 0x478B9Cu;
    SET_GPR_U32(ctx, 31, 0x478BA4u);
    ctx->pc = 0x6EB830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB830u, 0x478B9Cu, 0x478BA4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478BA4u;
label_478ba4:
    // 0x478ba4: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x478BA4u;
    {
        const bool branch_taken_0x478ba4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478ba4) {
            ctx->pc = 0x478BBCu;
            goto label_478bbc;
        }
    }
    ctx->pc = 0x478BACu;
    // 0x478bac: 0xc150aca  jal         func_542B28
    ctx->pc = 0x478BACu;
    SET_GPR_U32(ctx, 31, 0x478BB4u);
    ctx->pc = 0x478BB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478BACu;
    // 0x478bb0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542B28u, 0x478BACu, 0x478BB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478BB4u;
label_478bb4:
    // 0x478bb4: 0xc150aca  jal         func_542B28
    ctx->pc = 0x478BB4u;
    SET_GPR_U32(ctx, 31, 0x478BBCu);
    ctx->pc = 0x478BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478BB4u;
    // 0x478bb8: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x542B28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x542B28u, 0x478BB4u, 0x478BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478BBCu;
label_478bbc:
    // 0x478bbc: 0xc14769c  jal         func_51DA70
    ctx->pc = 0x478BBCu;
    SET_GPR_U32(ctx, 31, 0x478BC4u);
    ctx->pc = 0x51DA70u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51DA70u, 0x478BBCu, 0x478BC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478BC4u;
label_478bc4:
    // 0x478bc4: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x478BC4u;
    {
        const bool branch_taken_0x478bc4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478bc4) {
            ctx->pc = 0x478BD4u;
            goto label_478bd4;
        }
    }
    ctx->pc = 0x478BCCu;
    // 0x478bcc: 0xc1473d6  jal         func_51CF58
    ctx->pc = 0x478BCCu;
    SET_GPR_U32(ctx, 31, 0x478BD4u);
    ctx->pc = 0x478BD0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478BCCu;
    // 0x478bd0: 0xc78cc884  lwc1        $f12, -0x377C($gp) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 28), 4294953092)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x51CF58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CF58u, 0x478BCCu, 0x478BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478BD4u;
label_478bd4:
    // 0x478bd4: 0xc14fec0  jal         func_53FB00
    ctx->pc = 0x478BD4u;
    SET_GPR_U32(ctx, 31, 0x478BDCu);
    ctx->pc = 0x53FB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53FB00u, 0x478BD4u, 0x478BDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478BDCu;
label_478bdc:
    // 0x478bdc: 0xc150090  jal         func_540240
    ctx->pc = 0x478BDCu;
    SET_GPR_U32(ctx, 31, 0x478BE4u);
    ctx->pc = 0x540240u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x540240u, 0x478BDCu, 0x478BE4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478BE4u;
label_478be4:
    // 0x478be4: 0xc152d3a  jal         func_54B4E8
    ctx->pc = 0x478BE4u;
    SET_GPR_U32(ctx, 31, 0x478BECu);
    ctx->pc = 0x54B4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54B4E8u, 0x478BE4u, 0x478BECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478BECu;
label_478bec:
    // 0x478bec: 0xc166dd6  jal         func_59B758
    ctx->pc = 0x478BECu;
    SET_GPR_U32(ctx, 31, 0x478BF4u);
    ctx->pc = 0x478BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478BECu;
    // 0x478bf0: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x59B758u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x59B758u, 0x478BECu, 0x478BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478BF4u;
label_478bf4:
    // 0x478bf4: 0xc187e20  jal         func_61F880
    ctx->pc = 0x478BF4u;
    SET_GPR_U32(ctx, 31, 0x478BFCu);
    ctx->pc = 0x61F880u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61F880u, 0x478BF4u, 0x478BFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478BFCu;
label_478bfc:
    // 0x478bfc: 0x8e031c48  lw          $v1, 0x1C48($s0)
    ctx->pc = 0x478bfcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
    // 0x478c00: 0x2405efff  addiu       $a1, $zero, -0x1001
    ctx->pc = 0x478c00u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294963199));
    // 0x478c04: 0x3c02fffe  lui         $v0, 0xFFFE
    ctx->pc = 0x478c04u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65534 << 16));
    // 0x478c08: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x478c08u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478c0c: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x478c0cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x478c10: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x478c10u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x478c14: 0x621824  and         $v1, $v1, $v0
    ctx->pc = 0x478c14u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x478c18: 0xc11f2a4  jal         func_47CA90
    ctx->pc = 0x478C18u;
    SET_GPR_U32(ctx, 31, 0x478C20u);
    ctx->pc = 0x478C1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478C18u;
    // 0x478c1c: 0xae031c48  sw          $v1, 0x1C48($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47CA90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47CA90u, 0x478C18u, 0x478C20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478C20u;
label_478c20:
    // 0x478c20: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x478c20u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x478c24: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x478c24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x478c28: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x478c28u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x478c2c: 0xae031c44  sw          $v1, 0x1C44($s0)
    ctx->pc = 0x478c2cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7236), GPR_U32(ctx, 3));
    // 0x478c30: 0xc157d56  jal         func_55F558
    ctx->pc = 0x478C30u;
    SET_GPR_U32(ctx, 31, 0x478C38u);
    ctx->pc = 0x478C34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478C30u;
    // 0x478c34: 0xae021c40  sw          $v0, 0x1C40($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7232), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55F558u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55F558u, 0x478C30u, 0x478C38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478C38u;
label_478c38:
    // 0x478c38: 0x54400006  bnel        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x478C38u;
    {
        const bool branch_taken_0x478c38 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x478c38) {
            ctx->pc = 0x478C3Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478C38u;
            // 0x478c3c: 0x8e031c48  lw          $v1, 0x1C48($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478C54u;
            goto label_478c54;
        }
    }
    ctx->pc = 0x478C40u;
    // 0x478c40: 0xc1c0e8a  jal         func_703A28
    ctx->pc = 0x478C40u;
    SET_GPR_U32(ctx, 31, 0x478C48u);
    ctx->pc = 0x703A28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703A28u, 0x478C40u, 0x478C48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478C48u;
label_478c48:
    // 0x478c48: 0xc1bae00  jal         func_6EB800
    ctx->pc = 0x478C48u;
    SET_GPR_U32(ctx, 31, 0x478C50u);
    ctx->pc = 0x6EB800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6EB800u, 0x478C48u, 0x478C50u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478C50u;
label_478c50:
    // 0x478c50: 0x8e031c48  lw          $v1, 0x1C48($s0)
    ctx->pc = 0x478c50u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7240)));
label_478c54:
    // 0x478c54: 0x3c020200  lui         $v0, 0x200
    ctx->pc = 0x478c54u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)512 << 16));
    // 0x478c58: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x478c58u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x478c5c: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x478C5Cu;
    {
        const bool branch_taken_0x478c5c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478c5c) {
            ctx->pc = 0x478C78u;
            goto label_478c78;
        }
    }
    ctx->pc = 0x478C64u;
    // 0x478c64: 0x3c02fdff  lui         $v0, 0xFDFF
    ctx->pc = 0x478c64u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65023 << 16));
    // 0x478c68: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x478c68u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x478c6c: 0x621024  and         $v0, $v1, $v0
    ctx->pc = 0x478c6cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & GPR_U64(ctx, 2));
    // 0x478c70: 0xc120466  jal         func_481198
    ctx->pc = 0x478C70u;
    SET_GPR_U32(ctx, 31, 0x478C78u);
    ctx->pc = 0x478C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478C70u;
    // 0x478c74: 0xae021c48  sw          $v0, 0x1C48($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 7240), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x481198u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x481198u, 0x478C70u, 0x478C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478C78u;
label_478c78:
    // 0x478c78: 0xc11e3f4  jal         func_478FD0
    ctx->pc = 0x478C78u;
    SET_GPR_U32(ctx, 31, 0x478C80u);
    ctx->pc = 0x478C7Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478C78u;
    // 0x478c7c: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x478FD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x478FD0u, 0x478C78u, 0x478C80u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478C80u;
label_478c80:
    // 0x478c80: 0xc11f060  jal         func_47C180
    ctx->pc = 0x478C80u;
    SET_GPR_U32(ctx, 31, 0x478C88u);
    ctx->pc = 0x478C84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478C80u;
    // 0x478c84: 0x8e041c54  lw          $a0, 0x1C54($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7252)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C180u, 0x478C80u, 0x478C88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478C88u;
label_478c88:
    // 0x478c88: 0x92021ff6  lbu         $v0, 0x1FF6($s0)
    ctx->pc = 0x478c88u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8182)));
    // 0x478c8c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x478C8Cu;
    {
        const bool branch_taken_0x478c8c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x478C90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478C8Cu;
        // 0x478c90: 0xae001c54  sw          $zero, 0x1C54($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 7252), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478c8c) {
            ctx->pc = 0x478CA0u;
            goto label_478ca0;
        }
    }
    ctx->pc = 0x478C94u;
    // 0x478c94: 0xc11dc5c  jal         func_477170
    ctx->pc = 0x478C94u;
    SET_GPR_U32(ctx, 31, 0x478C9Cu);
    ctx->pc = 0x478C98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478C94u;
    // 0x478c98: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477170u, 0x478C94u, 0x478C9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478C9Cu;
label_478c9c:
    // 0x478c9c: 0xa2001ff6  sb          $zero, 0x1FF6($s0)
    ctx->pc = 0x478c9cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8182), (uint8_t)GPR_U32(ctx, 0));
label_478ca0:
    // 0x478ca0: 0x92021ff7  lbu         $v0, 0x1FF7($s0)
    ctx->pc = 0x478ca0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 8183)));
    // 0x478ca4: 0x50400005  beql        $v0, $zero, . + 4 + (0x5 << 2)
    ctx->pc = 0x478CA4u;
    {
        const bool branch_taken_0x478ca4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x478ca4) {
            ctx->pc = 0x478CA8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x478CA4u;
            // 0x478ca8: 0x8e041c58  lw          $a0, 0x1C58($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7256)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x478CBCu;
            goto label_478cbc;
        }
    }
    ctx->pc = 0x478CACu;
    // 0x478cac: 0xc11dc9a  jal         func_477268
    ctx->pc = 0x478CACu;
    SET_GPR_U32(ctx, 31, 0x478CB4u);
    ctx->pc = 0x478CB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478CACu;
    // 0x478cb0: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x477268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x477268u, 0x478CACu, 0x478CB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478CB4u;
label_478cb4:
    // 0x478cb4: 0xa2001ff7  sb          $zero, 0x1FF7($s0)
    ctx->pc = 0x478cb4u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 8183), (uint8_t)GPR_U32(ctx, 0));
    // 0x478cb8: 0x8e041c58  lw          $a0, 0x1C58($s0)
    ctx->pc = 0x478cb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 7256)));
label_478cbc:
    // 0x478cbc: 0x10800004  beqz        $a0, . + 4 + (0x4 << 2)
    ctx->pc = 0x478CBCu;
    {
        const bool branch_taken_0x478cbc = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        if (branch_taken_0x478cbc) {
            ctx->pc = 0x478CD0u;
            goto label_478cd0;
        }
    }
    ctx->pc = 0x478CC4u;
    // 0x478cc4: 0xc11f060  jal         func_47C180
    ctx->pc = 0x478CC4u;
    SET_GPR_U32(ctx, 31, 0x478CCCu);
    ctx->pc = 0x47C180u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C180u, 0x478CC4u, 0x478CCCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478CCCu;
label_478ccc:
    // 0x478ccc: 0xae001c58  sw          $zero, 0x1C58($s0)
    ctx->pc = 0x478cccu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 7256), GPR_U32(ctx, 0));
label_478cd0:
    // 0x478cd0: 0xc1a0076  jal         func_6801D8
    ctx->pc = 0x478CD0u;
    SET_GPR_U32(ctx, 31, 0x478CD8u);
    ctx->pc = 0x478CD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478CD0u;
    // 0x478cd4: 0x93848354  lbu         $a0, -0x7CAC($gp) (Delay Slot)
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294935380)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6801D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6801D8u, 0x478CD0u, 0x478CD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478CD8u;
label_478cd8:
    // 0x478cd8: 0xc16375e  jal         func_58DD78
    ctx->pc = 0x478CD8u;
    SET_GPR_U32(ctx, 31, 0x478CE0u);
    ctx->pc = 0x478CDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478CD8u;
    // 0x478cdc: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x58DD78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x58DD78u, 0x478CD8u, 0x478CE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478CE0u;
label_478ce0:
    // 0x478ce0: 0xc11b32e  jal         func_46CCB8
    ctx->pc = 0x478CE0u;
    SET_GPR_U32(ctx, 31, 0x478CE8u);
    ctx->pc = 0x478CE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478CE0u;
    // 0x478ce4: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x46CCB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x46CCB8u, 0x478CE0u, 0x478CE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478CE8u;
label_478ce8:
    // 0x478ce8: 0xc1f0106  jal         func_7C0418
    ctx->pc = 0x478CE8u;
    SET_GPR_U32(ctx, 31, 0x478CF0u);
    ctx->pc = 0x478CECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478CE8u;
    // 0x478cec: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C0418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C0418u, 0x478CE8u, 0x478CF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478CF0u;
label_478cf0:
    // 0x478cf0: 0xc1c3612  jal         func_70D848
    ctx->pc = 0x478CF0u;
    SET_GPR_U32(ctx, 31, 0x478CF8u);
    ctx->pc = 0x70D848u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x70D848u, 0x478CF0u, 0x478CF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478CF8u;
label_478cf8:
    // 0x478cf8: 0xc1c0ef0  jal         func_703BC0
    ctx->pc = 0x478CF8u;
    SET_GPR_U32(ctx, 31, 0x478D00u);
    ctx->pc = 0x703BC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x703BC0u, 0x478CF8u, 0x478D00u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478D00u;
label_478d00:
    // 0x478d00: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x478D00u;
    {
        const bool branch_taken_0x478d00 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x478D04u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478D00u;
        // 0x478d04: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x478d00) {
            ctx->pc = 0x478D2Cu;
            goto label_478d2c;
        }
    }
    ctx->pc = 0x478D08u;
    // 0x478d08: 0xc1ba5fa  jal         func_6E97E8
    ctx->pc = 0x478D08u;
    SET_GPR_U32(ctx, 31, 0x478D10u);
    ctx->pc = 0x6E97E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E8u, 0x478D08u, 0x478D10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478D10u;
label_478d10:
    // 0x478d10: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x478d10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478d14: 0x2405000b  addiu       $a1, $zero, 0xB
    ctx->pc = 0x478d14u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x478d18: 0x24060001  addiu       $a2, $zero, 0x1
    ctx->pc = 0x478d18u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x478d1c: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x478d1cu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478d20: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x478D20u;
    SET_GPR_U32(ctx, 31, 0x478D28u);
    ctx->pc = 0x478D24u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x478D20u;
    // 0x478d24: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x478D20u, 0x478D28u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x478D28u;
label_478d28:
    // 0x478d28: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x478d28u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_478d2c:
    // 0x478d2c: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x478d2cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_478d30:
    // 0x478d30: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x478d30u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x478d34: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x478d34u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x478d38: 0x3e00008  jr          $ra
    ctx->pc = 0x478D38u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x478D3Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x478D38u;
        // 0x478d3c: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x478D38u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x478D40u;
}
