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

// Function: FUN_0082cfb8
// Address: 0x82cfb8 - 0x82d138
void FUN_0082cfb8_0x82cfb8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0082cfb8_0x82cfb8");
#endif

    switch (ctx->pc) {
        case 0x82d048u: goto label_82d048;
        case 0x82d0a4u: goto label_82d0a4;
        case 0x82d0c8u: goto label_82d0c8;
        case 0x82d0dcu: goto label_82d0dc;
        default: break;
    }

    ctx->pc = 0x82cfb8u;

    // 0x82cfb8: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x82cfb8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x82cfbc: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82cfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82cfc0: 0xffb00000  sd          $s0, 0x0($sp)
    ctx->pc = 0x82cfc0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 16));
    // 0x82cfc4: 0x34422000  ori         $v0, $v0, 0x2000
    ctx->pc = 0x82cfc4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8192);
    // 0x82cfc8: 0xffbf0090  sd          $ra, 0x90($sp)
    ctx->pc = 0x82cfc8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 144), GPR_U64(ctx, 31));
    // 0x82cfcc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x82cfccu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cfd0: 0xffbe0080  sd          $fp, 0x80($sp)
    ctx->pc = 0x82cfd0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 128), GPR_U64(ctx, 30));
    // 0x82cfd4: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x82cfd4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82cfd8: 0xffb70070  sd          $s7, 0x70($sp)
    ctx->pc = 0x82cfd8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 112), GPR_U64(ctx, 23));
    // 0x82cfdc: 0xffb60060  sd          $s6, 0x60($sp)
    ctx->pc = 0x82cfdcu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 96), GPR_U64(ctx, 22));
    // 0x82cfe0: 0xffb50050  sd          $s5, 0x50($sp)
    ctx->pc = 0x82cfe0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 21));
    // 0x82cfe4: 0xffb40040  sd          $s4, 0x40($sp)
    ctx->pc = 0x82cfe4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 64), GPR_U64(ctx, 20));
    // 0x82cfe8: 0xffb30030  sd          $s3, 0x30($sp)
    ctx->pc = 0x82cfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 19));
    // 0x82cfec: 0xffb20020  sd          $s2, 0x20($sp)
    ctx->pc = 0x82cfecu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 18));
    // 0x82cff0: 0xffb10010  sd          $s1, 0x10($sp)
    ctx->pc = 0x82cff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 17));
    // 0x82cff4: 0xdc510000  ld          $s1, 0x0($v0)
    ctx->pc = 0x82cff4u;
    SET_GPR_U64(ctx, 17, runtime->Load64(rdram, ctx, 0x10002000u));
    // 0x82cff8: 0x6230042  bgezl       $s1, . + 4 + (0x42 << 2)
    ctx->pc = 0x82CFF8u;
    {
        const bool branch_taken_0x82cff8 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x82cff8) {
            ctx->pc = 0x82CFFCu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82CFF8u;
            // 0x82cffc: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82D104u;
            goto label_82d104;
        }
    }
    ctx->pc = 0x82D000u;
    // 0x82d000: 0x3c021000  lui         $v0, 0x1000
    ctx->pc = 0x82d000u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)4096 << 16));
    // 0x82d004: 0x34422010  ori         $v0, $v0, 0x2010
    ctx->pc = 0x82d004u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8208);
    // 0x82d008: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x82d008u;
    SET_GPR_S32(ctx, 3, (int32_t)runtime->Load32(rdram, ctx, 0x10000000u)); // MMIO: 0x10000000
    // 0x82d00c: 0x30634000  andi        $v1, $v1, 0x4000
    ctx->pc = 0x82d00cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)16384);
    // 0x82d010: 0x5460003c  bnel        $v1, $zero, . + 4 + (0x3C << 2)
    ctx->pc = 0x82D010u;
    {
        const bool branch_taken_0x82d010 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        if (branch_taken_0x82d010) {
            ctx->pc = 0x82D014u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82D010u;
            // 0x82d014: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82D104u;
            goto label_82d104;
        }
    }
    ctx->pc = 0x82D018u;
    // 0x82d018: 0x3c151000  lui         $s5, 0x1000
    ctx->pc = 0x82d018u;
    SET_GPR_S32(ctx, 21, (int32_t)((uint32_t)4096 << 16));
    // 0x82d01c: 0x3c141000  lui         $s4, 0x1000
    ctx->pc = 0x82d01cu;
    SET_GPR_S32(ctx, 20, (int32_t)((uint32_t)4096 << 16));
    // 0x82d020: 0x3c131000  lui         $s3, 0x1000
    ctx->pc = 0x82d020u;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)4096 << 16));
    // 0x82d024: 0x3c121000  lui         $s2, 0x1000
    ctx->pc = 0x82d024u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)4096 << 16));
    // 0x82d028: 0x36b52020  ori         $s5, $s5, 0x2020
    ctx->pc = 0x82d028u;
    SET_GPR_U64(ctx, 21, GPR_U64(ctx, 21) | (uint64_t)(uint16_t)8224);
    // 0x82d02c: 0x3c1e2000  lui         $fp, 0x2000
    ctx->pc = 0x82d02cu;
    SET_GPR_S32(ctx, 30, (int32_t)((uint32_t)8192 << 16));
    // 0x82d030: 0x3c173000  lui         $s7, 0x3000
    ctx->pc = 0x82d030u;
    SET_GPR_S32(ctx, 23, (int32_t)((uint32_t)12288 << 16));
    // 0x82d034: 0x3c164000  lui         $s6, 0x4000
    ctx->pc = 0x82d034u;
    SET_GPR_S32(ctx, 22, (int32_t)((uint32_t)16384 << 16));
    // 0x82d038: 0x3694b420  ori         $s4, $s4, 0xB420
    ctx->pc = 0x82d038u;
    SET_GPR_U64(ctx, 20, GPR_U64(ctx, 20) | (uint64_t)(uint16_t)46112);
    // 0x82d03c: 0x36732000  ori         $s3, $s3, 0x2000
    ctx->pc = 0x82d03cu;
    SET_GPR_U64(ctx, 19, GPR_U64(ctx, 19) | (uint64_t)(uint16_t)8192);
    // 0x82d040: 0x36522010  ori         $s2, $s2, 0x2010
    ctx->pc = 0x82d040u;
    SET_GPR_U64(ctx, 18, GPR_U64(ctx, 18) | (uint64_t)(uint16_t)8208);
    // 0x82d044: 0x0  nop
    ctx->pc = 0x82d044u;
    // NOP
label_82d048:
    // 0x82d048: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x82d048u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x82d04c: 0x3c070003  lui         $a3, 0x3
    ctx->pc = 0x82d04cu;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)3 << 16));
    // 0x82d050: 0x8e05082c  lw          $a1, 0x82C($s0)
    ctx->pc = 0x82d050u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2092)));
    // 0x82d054: 0x3083ff00  andi        $v1, $a0, 0xFF00
    ctx->pc = 0x82d054u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65280);
    // 0x82d058: 0x871024  and         $v0, $a0, $a3
    ctx->pc = 0x82d058u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & GPR_U64(ctx, 7));
    // 0x82d05c: 0x21242  srl         $v0, $v0, 9
    ctx->pc = 0x82d05cu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 2), 9));
    // 0x82d060: 0x31842  srl         $v1, $v1, 1
    ctx->pc = 0x82d060u;
    SET_GPR_S32(ctx, 3, (int32_t)SRL32(GPR_U32(ctx, 3), 1));
    // 0x82d064: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x82d064u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x82d068: 0x3084007f  andi        $a0, $a0, 0x7F
    ctx->pc = 0x82d068u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)127);
    // 0x82d06c: 0x10be0005  beq         $a1, $fp, . + 4 + (0x5 << 2)
    ctx->pc = 0x82D06Cu;
    {
        const bool branch_taken_0x82d06c = (GPR_U64(ctx, 5) == GPR_U64(ctx, 30));
        ctx->pc = 0x82D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D06Cu;
        // 0x82d070: 0x641023  subu        $v0, $v1, $a0 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d06c) {
            ctx->pc = 0x82D084u;
            goto label_82d084;
        }
    }
    ctx->pc = 0x82D074u;
    // 0x82d074: 0x50b70004  beql        $a1, $s7, . + 4 + (0x4 << 2)
    ctx->pc = 0x82D074u;
    {
        const bool branch_taken_0x82d074 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 23));
        if (branch_taken_0x82d074) {
            ctx->pc = 0x82D078u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82D074u;
            // 0x82d078: 0x2c420020  sltiu       $v0, $v0, 0x20 (Delay Slot)
            SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
            ctx->in_delay_slot = false;
            ctx->pc = 0x82D088u;
            goto label_82d088;
        }
    }
    ctx->pc = 0x82D07Cu;
    // 0x82d07c: 0x54b6000d  bnel        $a1, $s6, . + 4 + (0xD << 2)
    ctx->pc = 0x82D07Cu;
    {
        const bool branch_taken_0x82d07c = (GPR_U64(ctx, 5) != GPR_U64(ctx, 22));
        if (branch_taken_0x82d07c) {
            ctx->pc = 0x82D080u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82D07Cu;
            // 0x82d080: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
            SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82D0B4u;
            goto label_82d0b4;
        }
    }
    ctx->pc = 0x82D084u;
label_82d084:
    // 0x82d084: 0x2c420020  sltiu       $v0, $v0, 0x20
    ctx->pc = 0x82d084u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)32) ? 1 : 0);
label_82d088:
    // 0x82d088: 0x1040000a  beqz        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x82D088u;
    {
        const bool branch_taken_0x82d088 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x82D08Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D088u;
        // 0x82d08c: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d088) {
            ctx->pc = 0x82D0B4u;
            goto label_82d0b4;
        }
    }
    ctx->pc = 0x82D090u;
    // 0x82d090: 0x8e820000  lw          $v0, 0x0($s4)
    ctx->pc = 0x82d090u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 20), 0)));
    // 0x82d094: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x82D094u;
    {
        const bool branch_taken_0x82d094 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D098u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D094u;
        // 0x82d098: 0xc0102d  daddu       $v0, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d094) {
            ctx->pc = 0x82D0B4u;
            goto label_82d0b4;
        }
    }
    ctx->pc = 0x82D09Cu;
    // 0x82d09c: 0xc20a48a  jal         func_829228
    ctx->pc = 0x82D09Cu;
    SET_GPR_U32(ctx, 31, 0x82D0A4u);
    ctx->pc = 0x82D0A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82D09Cu;
    // 0x82d0a0: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829228u, 0x82D09Cu, 0x82D0A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82D0A4u;
label_82d0a4:
    // 0x82d0a4: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x82d0a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x82d0a8: 0x1460000a  bnez        $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x82D0A8u;
    {
        const bool branch_taken_0x82d0a8 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D0A8u;
        // 0x82d0ac: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d0a8) {
            ctx->pc = 0x82D0D4u;
            goto label_82d0d4;
        }
    }
    ctx->pc = 0x82D0B0u;
    // 0x82d0b0: 0xc0102d  daddu       $v0, $a2, $zero
    ctx->pc = 0x82d0b0u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
label_82d0b4:
    // 0x82d0b4: 0x284201f5  slti        $v0, $v0, 0x1F5
    ctx->pc = 0x82d0b4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)501) ? 1 : 0);
    // 0x82d0b8: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x82D0B8u;
    {
        const bool branch_taken_0x82d0b8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x82D0BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D0B8u;
        // 0x82d0bc: 0x24c60001  addiu       $a2, $a2, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d0b8) {
            ctx->pc = 0x82D0E4u;
            goto label_82d0e4;
        }
    }
    ctx->pc = 0x82D0C0u;
    // 0x82d0c0: 0xc20a48a  jal         func_829228
    ctx->pc = 0x82D0C0u;
    SET_GPR_U32(ctx, 31, 0x82D0C8u);
    ctx->pc = 0x82D0C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x82D0C0u;
    // 0x82d0c4: 0x8e040868  lw          $a0, 0x868($s0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2152)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x829228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x829228u, 0x82D0C0u, 0x82D0C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82D0C8u;
label_82d0c8:
    // 0x82d0c8: 0x8e030878  lw          $v1, 0x878($s0)
    ctx->pc = 0x82d0c8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 2168)));
    // 0x82d0cc: 0x10600005  beqz        $v1, . + 4 + (0x5 << 2)
    ctx->pc = 0x82D0CCu;
    {
        const bool branch_taken_0x82d0cc = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x82D0D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D0CCu;
        // 0x82d0d0: 0x302d  daddu       $a2, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d0cc) {
            ctx->pc = 0x82D0E4u;
            goto label_82d0e4;
        }
    }
    ctx->pc = 0x82D0D4u;
label_82d0d4:
    // 0x82d0d4: 0xc20aa2e  jal         func_82A8B8
    ctx->pc = 0x82D0D4u;
    SET_GPR_U32(ctx, 31, 0x82D0DCu);
    ctx->pc = 0x82A8B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x82A8B8u, 0x82D0D4u, 0x82D0DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x82D0DCu;
label_82d0dc:
    // 0x82d0dc: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x82D0DCu;
    {
        const bool branch_taken_0x82d0dc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x82D0E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D0DCu;
        // 0x82d0e0: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x82d0dc) {
            ctx->pc = 0x82D104u;
            goto label_82d104;
        }
    }
    ctx->pc = 0x82D0E4u;
label_82d0e4:
    // 0x82d0e4: 0xde710000  ld          $s1, 0x0($s3)
    ctx->pc = 0x82d0e4u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x82d0e8: 0x6230006  bgezl       $s1, . + 4 + (0x6 << 2)
    ctx->pc = 0x82D0E8u;
    {
        const bool branch_taken_0x82d0e8 = (GPR_S32(ctx, 17) >= 0);
        if (branch_taken_0x82d0e8) {
            ctx->pc = 0x82D0ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x82D0E8u;
            // 0x82d0ec: 0xae00082c  sw          $zero, 0x82C($s0) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x82D104u;
            goto label_82d104;
        }
    }
    ctx->pc = 0x82D0F0u;
    // 0x82d0f0: 0x8e420000  lw          $v0, 0x0($s2)
    ctx->pc = 0x82d0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x82d0f4: 0x30424000  andi        $v0, $v0, 0x4000
    ctx->pc = 0x82d0f4u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)16384);
    // 0x82d0f8: 0x1040ffd3  beqz        $v0, . + 4 + (-0x2D << 2)
    ctx->pc = 0x82D0F8u;
    {
        const bool branch_taken_0x82d0f8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x82d0f8) {
            ctx->pc = 0x82D048u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_82d048;
        }
    }
    ctx->pc = 0x82D100u;
    // 0x82d100: 0xae00082c  sw          $zero, 0x82C($s0)
    ctx->pc = 0x82d100u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 2092), GPR_U32(ctx, 0));
label_82d104:
    // 0x82d104: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x82d104u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x82d108: 0xdfbf0090  ld          $ra, 0x90($sp)
    ctx->pc = 0x82d108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x82d10c: 0xdfbe0080  ld          $fp, 0x80($sp)
    ctx->pc = 0x82d10cu;
    SET_GPR_U64(ctx, 30, READ64(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x82d110: 0xdfb70070  ld          $s7, 0x70($sp)
    ctx->pc = 0x82d110u;
    SET_GPR_U64(ctx, 23, READ64(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x82d114: 0xdfb60060  ld          $s6, 0x60($sp)
    ctx->pc = 0x82d114u;
    SET_GPR_U64(ctx, 22, READ64(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x82d118: 0xdfb50050  ld          $s5, 0x50($sp)
    ctx->pc = 0x82d118u;
    SET_GPR_U64(ctx, 21, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x82d11c: 0xdfb40040  ld          $s4, 0x40($sp)
    ctx->pc = 0x82d11cu;
    SET_GPR_U64(ctx, 20, READ64(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x82d120: 0xdfb30030  ld          $s3, 0x30($sp)
    ctx->pc = 0x82d120u;
    SET_GPR_U64(ctx, 19, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x82d124: 0xdfb20020  ld          $s2, 0x20($sp)
    ctx->pc = 0x82d124u;
    SET_GPR_U64(ctx, 18, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x82d128: 0xdfb10010  ld          $s1, 0x10($sp)
    ctx->pc = 0x82d128u;
    SET_GPR_U64(ctx, 17, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x82d12c: 0xdfb00000  ld          $s0, 0x0($sp)
    ctx->pc = 0x82d12cu;
    SET_GPR_U64(ctx, 16, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x82d130: 0x3e00008  jr          $ra
    ctx->pc = 0x82D130u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x82D134u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x82D130u;
        // 0x82d134: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x82D130u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x82D138u;
}
