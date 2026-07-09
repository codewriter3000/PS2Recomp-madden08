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

// Function: sub_0081AFC8
// Address: 0x81afc8 - 0x81b0f0
void sub_0081AFC8_0x81afc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0081AFC8_0x81afc8");
#endif

    switch (ctx->pc) {
        case 0x81aff0u: goto label_81aff0;
        case 0x81b004u: goto label_81b004;
        case 0x81b050u: goto label_81b050;
        case 0x81b0bcu: goto label_81b0bc;
        case 0x81b0c0u: goto label_81b0c0;
        case 0x81b0c8u: goto label_81b0c8;
        default: break;
    }

    ctx->pc = 0x81afc8u;

    // 0x81afc8: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x81afc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x81afcc: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x81afccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x81afd0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x81afd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x81afd4: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x81afd4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81afd8: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x81afd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x81afdc: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x81afdcu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81afe0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x81afe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x81afe4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x81afe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x81afe8: 0xc206ae8  jal         func_81ABA0
    ctx->pc = 0x81AFE8u;
    SET_GPR_U32(ctx, 31, 0x81AFF0u);
    ctx->pc = 0x81AFECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AFE8u;
    // 0x81afec: 0x100982d  daddu       $s3, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81ABA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81ABA0u, 0x81AFE8u, 0x81AFF0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81AFF0u;
label_81aff0:
    // 0x81aff0: 0x4400007  bltz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x81AFF0u;
    {
        const bool branch_taken_0x81aff0 = (GPR_S32(ctx, 2) < 0);
        ctx->pc = 0x81AFF4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81AFF0u;
        // 0x81aff4: 0x3c020096  lui         $v0, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81aff0) {
            ctx->pc = 0x81B010u;
            goto label_81b010;
        }
    }
    ctx->pc = 0x81AFF8u;
    // 0x81aff8: 0x2450e548  addiu       $s0, $v0, -0x1AB8
    ctx->pc = 0x81aff8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960456));
    // 0x81affc: 0xc20c4ea  jal         func_8313A8
    ctx->pc = 0x81AFFCu;
    SET_GPR_U32(ctx, 31, 0x81B004u);
    ctx->pc = 0x81B000u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81AFFCu;
    // 0x81b000: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x8313A8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x8313A8u, 0x81AFFCu, 0x81B004u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B004u;
label_81b004:
    // 0x81b004: 0x2403ffff  addiu       $v1, $zero, -0x1
    ctx->pc = 0x81b004u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x81b008: 0x14430003  bne         $v0, $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x81B008u;
    {
        const bool branch_taken_0x81b008 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x81B00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B008u;
        // 0x81b00c: 0x2604ff70  addiu       $a0, $s0, -0x90 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967152));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b008) {
            ctx->pc = 0x81B018u;
            goto label_81b018;
        }
    }
    ctx->pc = 0x81B010u;
label_81b010:
    // 0x81b010: 0x1000002f  b           . + 4 + (0x2F << 2)
    ctx->pc = 0x81B010u;
    {
        const bool branch_taken_0x81b010 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x81B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B010u;
        // 0x81b014: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b010) {
            ctx->pc = 0x81B0D0u;
            goto label_81b0d0;
        }
    }
    ctx->pc = 0x81B018u;
label_81b018:
    // 0x81b018: 0x8c820090  lw          $v0, 0x90($a0)
    ctx->pc = 0x81b018u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
    // 0x81b01c: 0x28420009  slti        $v0, $v0, 0x9
    ctx->pc = 0x81b01cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)9) ? 1 : 0);
    // 0x81b020: 0x54400004  bnel        $v0, $zero, . + 4 + (0x4 << 2)
    ctx->pc = 0x81B020u;
    {
        const bool branch_taken_0x81b020 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x81b020) {
            ctx->pc = 0x81B024u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x81B020u;
            // 0x81b024: 0x8c820090  lw          $v0, 0x90($a0) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x81B034u;
            goto label_81b034;
        }
    }
    ctx->pc = 0x81B028u;
    // 0x81b028: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x81b028u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x81b02c: 0xac820090  sw          $v0, 0x90($a0)
    ctx->pc = 0x81b02cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 144), GPR_U32(ctx, 2));
    // 0x81b030: 0x8c820090  lw          $v0, 0x90($a0)
    ctx->pc = 0x81b030u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 144)));
label_81b034:
    // 0x81b034: 0x182d  daddu       $v1, $zero, $zero
    ctx->pc = 0x81b034u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b038: 0x1840000e  blez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x81B038u;
    {
        const bool branch_taken_0x81b038 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x81B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B038u;
        // 0x81b03c: 0xac9100a8  sw          $s1, 0xA8($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 168), GPR_U32(ctx, 17));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b038) {
            ctx->pc = 0x81B074u;
            goto label_81b074;
        }
    }
    ctx->pc = 0x81B040u;
    // 0x81b040: 0x80282d  daddu       $a1, $a0, $zero
    ctx->pc = 0x81b040u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b044: 0x26260088  addiu       $a2, $s1, 0x88
    ctx->pc = 0x81b044u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 17), 136));
    // 0x81b048: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x81b048u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x81b04c: 0x0  nop
    ctx->pc = 0x81b04cu;
    // NOP
label_81b050:
    // 0x81b050: 0xa080ff7c  sb          $zero, -0x84($a0)
    ctx->pc = 0x81b050u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 4294967164), (uint8_t)GPR_U32(ctx, 0));
    // 0x81b054: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x81b054u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x81b058: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x81b058u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x81b05c: 0xa0c00000  sb          $zero, 0x0($a2)
    ctx->pc = 0x81b05cu;
    WRITE8(ADD32(GPR_U32(ctx, 6), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x81b060: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x81b060u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x81b064: 0x8ca20090  lw          $v0, 0x90($a1)
    ctx->pc = 0x81b064u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 144)));
    // 0x81b068: 0x62102a  slt         $v0, $v1, $v0
    ctx->pc = 0x81b068u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)GPR_S64(ctx, 2)) ? 1 : 0);
    // 0x81b06c: 0x1440fff8  bnez        $v0, . + 4 + (-0x8 << 2)
    ctx->pc = 0x81B06Cu;
    {
        const bool branch_taken_0x81b06c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81B070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B06Cu;
        // 0x81b070: 0x24c6008c  addiu       $a2, $a2, 0x8C (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 140));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b06c) {
            ctx->pc = 0x81B050u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81b050;
        }
    }
    ctx->pc = 0x81B074u;
label_81b074:
    // 0x81b074: 0x3c020096  lui         $v0, 0x96
    ctx->pc = 0x81b074u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)150 << 16));
    // 0x81b078: 0x2403003c  addiu       $v1, $zero, 0x3C
    ctx->pc = 0x81b078u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 60));
    // 0x81b07c: 0x2444e4b8  addiu       $a0, $v0, -0x1B48
    ctx->pc = 0x81b07cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294960312));
    // 0x81b080: 0x240382d  daddu       $a3, $s2, $zero
    ctx->pc = 0x81b080u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b084: 0xac8300b4  sw          $v1, 0xB4($a0)
    ctx->pc = 0x81b084u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x95E56Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95E56Cu, _value); } while (0);
    // 0x81b088: 0xac8000a4  sw          $zero, 0xA4($a0)
    ctx->pc = 0x81b088u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x95E55Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95E55Cu, _value); } while (0);
    // 0x81b08c: 0xac8300b8  sw          $v1, 0xB8($a0)
    ctx->pc = 0x81b08cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 3)); ps2TraceGuestWrite(rdram, 0x95E570u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x95E570u, _value); } while (0);
    // 0x81b090: 0x14e00003  bnez        $a3, . + 4 + (0x3 << 2)
    ctx->pc = 0x81B090u;
    {
        const bool branch_taken_0x81b090 = (GPR_U64(ctx, 7) != GPR_U64(ctx, 0));
        ctx->pc = 0x81B094u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B090u;
        // 0x81b094: 0xa08000a0  sb          $zero, 0xA0($a0) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 4), 160), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b090) {
            ctx->pc = 0x81B0A0u;
            goto label_81b0a0;
        }
    }
    ctx->pc = 0x81B098u;
    // 0x81b098: 0x3c020082  lui         $v0, 0x82
    ctx->pc = 0x81b098u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)130 << 16));
    // 0x81b09c: 0x2447b150  addiu       $a3, $v0, -0x4EB0
    ctx->pc = 0x81b09cu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 2), 4294947152));
label_81b0a0:
    // 0x81b0a0: 0x260402d  daddu       $t0, $s3, $zero
    ctx->pc = 0x81b0a0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x81b0a4: 0x15000003  bnez        $t0, . + 4 + (0x3 << 2)
    ctx->pc = 0x81B0A4u;
    {
        const bool branch_taken_0x81b0a4 = (GPR_U64(ctx, 8) != GPR_U64(ctx, 0));
        ctx->pc = 0x81B0A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B0A4u;
        // 0x81b0a8: 0xac8700bc  sw          $a3, 0xBC($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 188), GPR_U32(ctx, 7));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b0a4) {
            ctx->pc = 0x81B0B4u;
            goto label_81b0b4;
        }
    }
    ctx->pc = 0x81B0ACu;
    // 0x81b0ac: 0x3c020082  lui         $v0, 0x82
    ctx->pc = 0x81b0acu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)130 << 16));
    // 0x81b0b0: 0x2448afc0  addiu       $t0, $v0, -0x5040
    ctx->pc = 0x81b0b0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 2), 4294946752));
label_81b0b4:
    // 0x81b0b4: 0xc206b40  jal         func_81AD00
    ctx->pc = 0x81B0B4u;
    SET_GPR_U32(ctx, 31, 0x81B0BCu);
    ctx->pc = 0x81B0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x81B0B4u;
    // 0x81b0b8: 0xac8800c0  sw          $t0, 0xC0($a0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 4), 192), GPR_U32(ctx, 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x81AD00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AD00u, 0x81B0B4u, 0x81B0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B0BCu;
label_81b0bc:
    // 0x81b0bc: 0x0  nop
    ctx->pc = 0x81b0bcu;
    // NOP
label_81b0c0:
    // 0x81b0c0: 0xc206b60  jal         func_81AD80
    ctx->pc = 0x81B0C0u;
    SET_GPR_U32(ctx, 31, 0x81B0C8u);
    ctx->pc = 0x81AD80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x81AD80u, 0x81B0C0u, 0x81B0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x81B0C8u;
label_81b0c8:
    // 0x81b0c8: 0x1440fffd  bnez        $v0, . + 4 + (-0x3 << 2)
    ctx->pc = 0x81B0C8u;
    {
        const bool branch_taken_0x81b0c8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x81B0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B0C8u;
        // 0x81b0cc: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x81b0c8) {
            ctx->pc = 0x81B0C0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_81b0c0;
        }
    }
    ctx->pc = 0x81B0D0u;
label_81b0d0:
    // 0x81b0d0: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x81b0d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x81b0d4: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x81b0d4u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x81b0d8: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x81b0d8u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x81b0dc: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x81b0dcu;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x81b0e0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x81b0e0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x81b0e4: 0x3e00008  jr          $ra
    ctx->pc = 0x81B0E4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x81B0E8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x81B0E4u;
        // 0x81b0e8: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x81B0E4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x81B0ECu;
    // 0x81b0ec: 0x0  nop
    ctx->pc = 0x81b0ecu;
    // NOP
}
