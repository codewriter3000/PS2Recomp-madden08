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

// Function: FUN_0019cfd8
// Address: 0x19cfd8 - 0x19dea8
void FUN_0019cfd8_0x19cfd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0019cfd8_0x19cfd8");
#endif

    switch (ctx->pc) {
        case 0x19d054u: goto label_19d054;
        case 0x19d094u: goto label_19d094;
        case 0x19d0ccu: goto label_19d0cc;
        case 0x19d0e0u: goto label_19d0e0;
        case 0x19d1e8u: goto label_19d1e8;
        case 0x19d20cu: goto label_19d20c;
        case 0x19d3bcu: goto label_19d3bc;
        case 0x19d588u: goto label_19d588;
        case 0x19d880u: goto label_19d880;
        case 0x19d8a4u: goto label_19d8a4;
        case 0x19da88u: goto label_19da88;
        case 0x19dce0u: goto label_19dce0;
        case 0x19dd14u: goto label_19dd14;
        case 0x19dd6cu: goto label_19dd6c;
        case 0x19dde0u: goto label_19dde0;
        case 0x19de18u: goto label_19de18;
        case 0x19de4cu: goto label_19de4c;
        default: break;
    }

    ctx->pc = 0x19cfd8u;

    // 0x19cfd8: 0x27bdfb20  addiu       $sp, $sp, -0x4E0
    ctx->pc = 0x19cfd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294966048));
    // 0x19cfdc: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x19cfdcu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x19cfe0: 0xafa40384  sw          $a0, 0x384($sp)
    ctx->pc = 0x19cfe0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 900), GPR_U32(ctx, 4));
    // 0x19cfe4: 0x7fb004d0  sq          $s0, 0x4D0($sp)
    ctx->pc = 0x19cfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1232), GPR_VEC(ctx, 16));
    // 0x19cfe8: 0x7fb104c0  sq          $s1, 0x4C0($sp)
    ctx->pc = 0x19cfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1216), GPR_VEC(ctx, 17));
    // 0x19cfec: 0x7fb204b0  sq          $s2, 0x4B0($sp)
    ctx->pc = 0x19cfecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1200), GPR_VEC(ctx, 18));
    // 0x19cff0: 0x7fb304a0  sq          $s3, 0x4A0($sp)
    ctx->pc = 0x19cff0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1184), GPR_VEC(ctx, 19));
    // 0x19cff4: 0x7fb40490  sq          $s4, 0x490($sp)
    ctx->pc = 0x19cff4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1168), GPR_VEC(ctx, 20));
    // 0x19cff8: 0x7fb50480  sq          $s5, 0x480($sp)
    ctx->pc = 0x19cff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1152), GPR_VEC(ctx, 21));
    // 0x19cffc: 0x7fb60470  sq          $s6, 0x470($sp)
    ctx->pc = 0x19cffcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1136), GPR_VEC(ctx, 22));
    // 0x19d000: 0x7fb70460  sq          $s7, 0x460($sp)
    ctx->pc = 0x19d000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1120), GPR_VEC(ctx, 23));
    // 0x19d004: 0x7fbe0450  sq          $fp, 0x450($sp)
    ctx->pc = 0x19d004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 1104), GPR_VEC(ctx, 30));
    // 0x19d008: 0x14820006  bne         $a0, $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x19D008u;
    {
        const bool branch_taken_0x19d008 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x19D00Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D008u;
        // 0x19d00c: 0xffbf0440  sd          $ra, 0x440($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 1088), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d008) {
            ctx->pc = 0x19D024u;
            goto label_19d024;
        }
    }
    ctx->pc = 0x19D010u;
    // 0x19d010: 0xafa502c0  sw          $a1, 0x2C0($sp)
    ctx->pc = 0x19d010u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 5));
    // 0x19d014: 0xafa602c4  sw          $a2, 0x2C4($sp)
    ctx->pc = 0x19d014u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 708), GPR_U32(ctx, 6));
    // 0x19d018: 0xafa702d0  sw          $a3, 0x2D0($sp)
    ctx->pc = 0x19d018u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 7));
    // 0x19d01c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19D01Cu;
    {
        const bool branch_taken_0x19d01c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D020u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D01Cu;
        // 0x19d020: 0xafa802d4  sw          $t0, 0x2D4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 724), GPR_U32(ctx, 8));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d01c) {
            ctx->pc = 0x19D034u;
            goto label_19d034;
        }
    }
    ctx->pc = 0x19D024u;
label_19d024:
    // 0x19d024: 0xafa602c0  sw          $a2, 0x2C0($sp)
    ctx->pc = 0x19d024u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 704), GPR_U32(ctx, 6));
    // 0x19d028: 0xafa502c4  sw          $a1, 0x2C4($sp)
    ctx->pc = 0x19d028u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 708), GPR_U32(ctx, 5));
    // 0x19d02c: 0xafa802d0  sw          $t0, 0x2D0($sp)
    ctx->pc = 0x19d02cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 720), GPR_U32(ctx, 8));
    // 0x19d030: 0xafa702d4  sw          $a3, 0x2D4($sp)
    ctx->pc = 0x19d030u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 724), GPR_U32(ctx, 7));
label_19d034:
    // 0x19d034: 0x3c050012  lui         $a1, 0x12
    ctx->pc = 0x19d034u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)18 << 16));
    // 0x19d038: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d038u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d03c: 0x24a58590  addiu       $a1, $a1, -0x7A70
    ctx->pc = 0x19d03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294935952));
    // 0x19d040: 0x27a60370  addiu       $a2, $sp, 0x370
    ctx->pc = 0x19d040u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 880));
    // 0x19d044: 0x27a70374  addiu       $a3, $sp, 0x374
    ctx->pc = 0x19d044u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 884));
    // 0x19d048: 0x27a80378  addiu       $t0, $sp, 0x378
    ctx->pc = 0x19d048u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 888));
    // 0x19d04c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19D04Cu;
    SET_GPR_U32(ctx, 31, 0x19D054u);
    ctx->pc = 0x19D050u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D04Cu;
    // 0x19d050: 0x27a9037c  addiu       $t1, $sp, 0x37C (Delay Slot)
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 892));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19D04Cu, 0x19D054u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D054u;
label_19d054:
    // 0x19d054: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x19d054u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d058: 0x15a00387  bnez        $t5, . + 4 + (0x387 << 2)
    ctx->pc = 0x19D058u;
    {
        const bool branch_taken_0x19d058 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D05Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D058u;
        // 0x19d05c: 0x7bb004d0  lq          $s0, 0x4D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d058) {
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19D060u;
    // 0x19d060: 0x8fa30374  lw          $v1, 0x374($sp)
    ctx->pc = 0x19d060u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 884)));
    // 0x19d064: 0x10600384  beqz        $v1, . + 4 + (0x384 << 2)
    ctx->pc = 0x19D064u;
    {
        const bool branch_taken_0x19d064 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D068u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D064u;
        // 0x19d068: 0x24020096  addiu       $v0, $zero, 0x96 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 150));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d064) {
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19D06Cu;
    // 0x19d06c: 0x10620382  beq         $v1, $v0, . + 4 + (0x382 << 2)
    ctx->pc = 0x19D06Cu;
    {
        const bool branch_taken_0x19d06c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x19D070u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D06Cu;
        // 0x19d070: 0x3c020011  lui         $v0, 0x11 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d06c) {
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19D074u;
    // 0x19d074: 0x8fa702c0  lw          $a3, 0x2C0($sp)
    ctx->pc = 0x19d074u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x19d078: 0x24507c70  addiu       $s0, $v0, 0x7C70
    ctx->pc = 0x19d078u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 31856));
    // 0x19d07c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d07cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d080: 0x27a602b0  addiu       $a2, $sp, 0x2B0
    ctx->pc = 0x19d080u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 688));
    // 0x19d084: 0xafa002b4  sw          $zero, 0x2B4($sp)
    ctx->pc = 0x19d084u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 692), GPR_U32(ctx, 0));
    // 0x19d088: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19d088u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d08c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19D08Cu;
    SET_GPR_U32(ctx, 31, 0x19D094u);
    ctx->pc = 0x19D090u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D08Cu;
    // 0x19d090: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19D08Cu, 0x19D094u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D094u;
label_19d094:
    // 0x19d094: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x19d094u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d098: 0x27a300d0  addiu       $v1, $sp, 0xD0
    ctx->pc = 0x19d098u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
    // 0x19d09c: 0x27a201c0  addiu       $v0, $sp, 0x1C0
    ctx->pc = 0x19d09cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 448));
    // 0x19d0a0: 0x27a402a0  addiu       $a0, $sp, 0x2A0
    ctx->pc = 0x19d0a0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 672));
    // 0x19d0a4: 0xafa203bc  sw          $v0, 0x3BC($sp)
    ctx->pc = 0x19d0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 956), GPR_U32(ctx, 2));
    // 0x19d0a8: 0xafa30434  sw          $v1, 0x434($sp)
    ctx->pc = 0x19d0a8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1076), GPR_U32(ctx, 3));
    // 0x19d0ac: 0x15a00055  bnez        $t5, . + 4 + (0x55 << 2)
    ctx->pc = 0x19D0ACu;
    {
        const bool branch_taken_0x19d0ac = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D0B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D0ACu;
        // 0x19d0b0: 0xafa40438  sw          $a0, 0x438($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 1080), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d0ac) {
            ctx->pc = 0x19D204u;
            goto label_19d204;
        }
    }
    ctx->pc = 0x19D0B4u;
    // 0x19d0b4: 0x8fa702c4  lw          $a3, 0x2C4($sp)
    ctx->pc = 0x19d0b4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 708)));
    // 0x19d0b8: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x19d0b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d0bc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d0bcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d0c0: 0x27a602b4  addiu       $a2, $sp, 0x2B4
    ctx->pc = 0x19d0c0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 692));
    // 0x19d0c4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19D0C4u;
    SET_GPR_U32(ctx, 31, 0x19D0CCu);
    ctx->pc = 0x19D0C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D0C4u;
    // 0x19d0c8: 0x402d  daddu       $t0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19D0C4u, 0x19D0CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D0CCu;
label_19d0cc:
    // 0x19d0cc: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x19d0ccu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d0d0: 0x15a0004d  bnez        $t5, . + 4 + (0x4D << 2)
    ctx->pc = 0x19D0D0u;
    {
        const bool branch_taken_0x19d0d0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D0D0u;
        // 0x19d0d4: 0x8fa30434  lw          $v1, 0x434($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d0d0) {
            ctx->pc = 0x19D208u;
            goto label_19d208;
        }
    }
    ctx->pc = 0x19D0D8u;
    // 0x19d0d8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x19d0d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d0dc: 0x8fa403bc  lw          $a0, 0x3BC($sp)
    ctx->pc = 0x19d0dcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 956)));
label_19d0e0:
    // 0x19d0e0: 0x24030078  addiu       $v1, $zero, 0x78
    ctx->pc = 0x19d0e0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x19d0e4: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x19d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x19d0e8: 0x3c070012  lui         $a3, 0x12
    ctx->pc = 0x19d0e8u;
    SET_GPR_S32(ctx, 7, (int32_t)((uint32_t)18 << 16));
    // 0x19d0ec: 0x800013  mtlo        $a0
    ctx->pc = 0x19d0ecu;
    ctx->lo = GPR_U64(ctx, 4);
    // 0x19d0f0: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x19d0f0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x19d0f4: 0x73c31800  madd        $v1, $fp, $v1
    ctx->pc = 0x19d0f4u;
    { uint64_t acc = Ps2HiLoToU64(ctx->hi, ctx->lo); int64_t prod = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 3); int64_t result = acc + prod; ctx->lo = Ps2SignExt32ToU64((uint32_t)result); ctx->hi = Ps2SignExt32ToU64((uint32_t)(result >> 32)); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19d0f8: 0x244202b0  addiu       $v0, $v0, 0x2B0
    ctx->pc = 0x19d0f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 688));
    // 0x19d0fc: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x19d0fcu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d100: 0x24e585e8  addiu       $a1, $a3, -0x7A18
    ctx->pc = 0x19d100u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), 4294936040));
    // 0x19d104: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d104u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d108: 0xafa600c0  sw          $a2, 0xC0($sp)
    ctx->pc = 0x19d108u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 6));
    // 0x19d10c: 0x24790064  addiu       $t9, $v1, 0x64
    ctx->pc = 0x19d10cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 3), 100));
    // 0x19d110: 0x246e0038  addiu       $t6, $v1, 0x38
    ctx->pc = 0x19d110u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 56));
    // 0x19d114: 0xafb90098  sw          $t9, 0x98($sp)
    ctx->pc = 0x19d114u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 25));
    // 0x19d118: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x19d118u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d11c: 0x2479006c  addiu       $t9, $v1, 0x6C
    ctx->pc = 0x19d11cu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 3), 108));
    // 0x19d120: 0xafae0040  sw          $t6, 0x40($sp)
    ctx->pc = 0x19d120u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 14));
    // 0x19d124: 0xafb900a8  sw          $t9, 0xA8($sp)
    ctx->pc = 0x19d124u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 25));
    // 0x19d128: 0x2467001c  addiu       $a3, $v1, 0x1C
    ctx->pc = 0x19d128u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 3), 28));
    // 0x19d12c: 0x24680020  addiu       $t0, $v1, 0x20
    ctx->pc = 0x19d12cu;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
    // 0x19d130: 0x24690024  addiu       $t1, $v1, 0x24
    ctx->pc = 0x19d130u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 3), 36));
    // 0x19d134: 0x246a0028  addiu       $t2, $v1, 0x28
    ctx->pc = 0x19d134u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 3), 40));
    // 0x19d138: 0x246b002c  addiu       $t3, $v1, 0x2C
    ctx->pc = 0x19d138u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 3), 44));
    // 0x19d13c: 0x246d0034  addiu       $t5, $v1, 0x34
    ctx->pc = 0x19d13cu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 3), 52));
    // 0x19d140: 0x24620018  addiu       $v0, $v1, 0x18
    ctx->pc = 0x19d140u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 24));
    // 0x19d144: 0x246c0030  addiu       $t4, $v1, 0x30
    ctx->pc = 0x19d144u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 3), 48));
    // 0x19d148: 0x246f003c  addiu       $t7, $v1, 0x3C
    ctx->pc = 0x19d148u;
    SET_GPR_S32(ctx, 15, (int32_t)ADD32(GPR_U32(ctx, 3), 60));
    // 0x19d14c: 0x24700040  addiu       $s0, $v1, 0x40
    ctx->pc = 0x19d14cu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), 64));
    // 0x19d150: 0x24710044  addiu       $s1, $v1, 0x44
    ctx->pc = 0x19d150u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), 68));
    // 0x19d154: 0x24720048  addiu       $s2, $v1, 0x48
    ctx->pc = 0x19d154u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 3), 72));
    // 0x19d158: 0x2473004c  addiu       $s3, $v1, 0x4C
    ctx->pc = 0x19d158u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 3), 76));
    // 0x19d15c: 0x24740050  addiu       $s4, $v1, 0x50
    ctx->pc = 0x19d15cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 3), 80));
    // 0x19d160: 0x24750054  addiu       $s5, $v1, 0x54
    ctx->pc = 0x19d160u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 3), 84));
    // 0x19d164: 0x24760058  addiu       $s6, $v1, 0x58
    ctx->pc = 0x19d164u;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 3), 88));
    // 0x19d168: 0x2477005c  addiu       $s7, $v1, 0x5C
    ctx->pc = 0x19d168u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 3), 92));
    // 0x19d16c: 0x24780060  addiu       $t8, $v1, 0x60
    ctx->pc = 0x19d16cu;
    SET_GPR_S32(ctx, 24, (int32_t)ADD32(GPR_U32(ctx, 3), 96));
    // 0x19d170: 0x246e0068  addiu       $t6, $v1, 0x68
    ctx->pc = 0x19d170u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 3), 104));
    // 0x19d174: 0x24790070  addiu       $t9, $v1, 0x70
    ctx->pc = 0x19d174u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 3), 112));
    // 0x19d178: 0xafa70008  sw          $a3, 0x8($sp)
    ctx->pc = 0x19d178u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 7));
    // 0x19d17c: 0x24630074  addiu       $v1, $v1, 0x74
    ctx->pc = 0x19d17cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 116));
    // 0x19d180: 0xafa80010  sw          $t0, 0x10($sp)
    ctx->pc = 0x19d180u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 8));
    // 0x19d184: 0xafa90018  sw          $t1, 0x18($sp)
    ctx->pc = 0x19d184u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 9));
    // 0x19d188: 0x34c70004  ori         $a3, $a2, 0x4
    ctx->pc = 0x19d188u;
    SET_GPR_U64(ctx, 7, GPR_U64(ctx, 6) | (uint64_t)(uint16_t)4);
    // 0x19d18c: 0xafaa0020  sw          $t2, 0x20($sp)
    ctx->pc = 0x19d18cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 10));
    // 0x19d190: 0x24c80008  addiu       $t0, $a2, 0x8
    ctx->pc = 0x19d190u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 6), 8));
    // 0x19d194: 0xafab0028  sw          $t3, 0x28($sp)
    ctx->pc = 0x19d194u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 11));
    // 0x19d198: 0x24c9000c  addiu       $t1, $a2, 0xC
    ctx->pc = 0x19d198u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 6), 12));
    // 0x19d19c: 0xafad0038  sw          $t5, 0x38($sp)
    ctx->pc = 0x19d19cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 13));
    // 0x19d1a0: 0x24ca0010  addiu       $t2, $a2, 0x10
    ctx->pc = 0x19d1a0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 6), 16));
    // 0x19d1a4: 0xafb900b0  sw          $t9, 0xB0($sp)
    ctx->pc = 0x19d1a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 25));
    // 0x19d1a8: 0x24cb0014  addiu       $t3, $a2, 0x14
    ctx->pc = 0x19d1a8u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 6), 20));
    // 0x19d1ac: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x19d1acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x19d1b0: 0xafac0030  sw          $t4, 0x30($sp)
    ctx->pc = 0x19d1b0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 12));
    // 0x19d1b4: 0xafaf0048  sw          $t7, 0x48($sp)
    ctx->pc = 0x19d1b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 15));
    // 0x19d1b8: 0xafb00050  sw          $s0, 0x50($sp)
    ctx->pc = 0x19d1b8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 16));
    // 0x19d1bc: 0xafb10058  sw          $s1, 0x58($sp)
    ctx->pc = 0x19d1bcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 17));
    // 0x19d1c0: 0xafb20060  sw          $s2, 0x60($sp)
    ctx->pc = 0x19d1c0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 18));
    // 0x19d1c4: 0xafb30068  sw          $s3, 0x68($sp)
    ctx->pc = 0x19d1c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 19));
    // 0x19d1c8: 0xafb40070  sw          $s4, 0x70($sp)
    ctx->pc = 0x19d1c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 20));
    // 0x19d1cc: 0xafb50078  sw          $s5, 0x78($sp)
    ctx->pc = 0x19d1ccu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 21));
    // 0x19d1d0: 0xafb60080  sw          $s6, 0x80($sp)
    ctx->pc = 0x19d1d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 22));
    // 0x19d1d4: 0xafb70088  sw          $s7, 0x88($sp)
    ctx->pc = 0x19d1d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 23));
    // 0x19d1d8: 0xafb80090  sw          $t8, 0x90($sp)
    ctx->pc = 0x19d1d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 24));
    // 0x19d1dc: 0xafae00a0  sw          $t6, 0xA0($sp)
    ctx->pc = 0x19d1dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 14));
    // 0x19d1e0: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19D1E0u;
    SET_GPR_U32(ctx, 31, 0x19D1E8u);
    ctx->pc = 0x19D1E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D1E0u;
    // 0x19d1e4: 0xafa300b8  sw          $v1, 0xB8($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19D1E0u, 0x19D1E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D1E8u;
label_19d1e8:
    // 0x19d1e8: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x19d1e8u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d1ec: 0x15a00005  bnez        $t5, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D1ECu;
    {
        const bool branch_taken_0x19d1ec = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D1F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1ECu;
        // 0x19d1f0: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d1ec) {
            ctx->pc = 0x19D204u;
            goto label_19d204;
        }
    }
    ctx->pc = 0x19D1F4u;
    // 0x19d1f4: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x19d1f4u;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d1f8: 0x2fc30002  sltiu       $v1, $fp, 0x2
    ctx->pc = 0x19d1f8u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x19d1fc: 0x1460ffb8  bnez        $v1, . + 4 + (-0x48 << 2)
    ctx->pc = 0x19D1FCu;
    {
        const bool branch_taken_0x19d1fc = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D200u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D1FCu;
        // 0x19d200: 0x8fa403bc  lw          $a0, 0x3BC($sp) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 956)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d1fc) {
            ctx->pc = 0x19D0E0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19d0e0;
        }
    }
    ctx->pc = 0x19D204u;
label_19d204:
    // 0x19d204: 0x8fa30434  lw          $v1, 0x434($sp)
    ctx->pc = 0x19d204u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
label_19d208:
    // 0x19d208: 0x8fa203bc  lw          $v0, 0x3BC($sp)
    ctx->pc = 0x19d208u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 956)));
label_19d20c:
    // 0x19d20c: 0x78440000  lq          $a0, 0x0($v0)
    ctx->pc = 0x19d20cu;
    SET_GPR_VEC(ctx, 4, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d210: 0x78450010  lq          $a1, 0x10($v0)
    ctx->pc = 0x19d210u;
    SET_GPR_VEC(ctx, 5, READ128(ADD32(GPR_U32(ctx, 2), 16)));
    // 0x19d214: 0x7c640000  sq          $a0, 0x0($v1)
    ctx->pc = 0x19d214u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 4));
    // 0x19d218: 0x7c650010  sq          $a1, 0x10($v1)
    ctx->pc = 0x19d218u;
    WRITE128(ADD32(GPR_U32(ctx, 3), 16), GPR_VEC(ctx, 5));
    // 0x19d21c: 0x24420020  addiu       $v0, $v0, 0x20
    ctx->pc = 0x19d21cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32));
    // 0x19d220: 0x8fa80438  lw          $t0, 0x438($sp)
    ctx->pc = 0x19d220u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1080)));
    // 0x19d224: 0x1448fff9  bne         $v0, $t0, . + 4 + (-0x7 << 2)
    ctx->pc = 0x19D224u;
    {
        const bool branch_taken_0x19d224 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 8));
        ctx->pc = 0x19D228u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D224u;
        // 0x19d228: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d224) {
            ctx->pc = 0x19D20Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19d20c;
        }
    }
    ctx->pc = 0x19D22Cu;
    // 0x19d22c: 0x78490000  lq          $t1, 0x0($v0)
    ctx->pc = 0x19d22cu;
    SET_GPR_VEC(ctx, 9, READ128(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d230: 0x15a00310  bnez        $t5, . + 4 + (0x310 << 2)
    ctx->pc = 0x19D230u;
    {
        const bool branch_taken_0x19d230 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D234u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D230u;
        // 0x19d234: 0x7c690000  sq          $t1, 0x0($v1) (Delay Slot)
        WRITE128(ADD32(GPR_U32(ctx, 3), 0), GPR_VEC(ctx, 9));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d230) {
            ctx->pc = 0x19DE74u;
            goto label_19de74;
        }
    }
    ctx->pc = 0x19D238u;
    // 0x19d238: 0x8fa902d0  lw          $t1, 0x2D0($sp)
    ctx->pc = 0x19d238u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x19d23c: 0x240c0004  addiu       $t4, $zero, 0x4
    ctx->pc = 0x19d23cu;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
    // 0x19d240: 0x8fa302d4  lw          $v1, 0x2D4($sp)
    ctx->pc = 0x19d240u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 724)));
    // 0x19d244: 0x8fa701f8  lw          $a3, 0x1F8($sp)
    ctx->pc = 0x19d244u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 504)));
    // 0x19d248: 0x8faa0218  lw          $t2, 0x218($sp)
    ctx->pc = 0x19d248u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 536)));
    // 0x19d24c: 0x8fab01fc  lw          $t3, 0x1FC($sp)
    ctx->pc = 0x19d24cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 508)));
    // 0x19d250: 0xe93821  addu        $a3, $a3, $t1
    ctx->pc = 0x19d250u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 9)));
    // 0x19d254: 0x8fa8021c  lw          $t0, 0x21C($sp)
    ctx->pc = 0x19d254u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 540)));
    // 0x19d258: 0x1495021  addu        $t2, $t2, $t1
    ctx->pc = 0x19d258u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 9)));
    // 0x19d25c: 0x8fa60270  lw          $a2, 0x270($sp)
    ctx->pc = 0x19d25cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 624)));
    // 0x19d260: 0x1635821  addu        $t3, $t3, $v1
    ctx->pc = 0x19d260u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 3)));
    // 0x19d264: 0x8fa50290  lw          $a1, 0x290($sp)
    ctx->pc = 0x19d264u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 656)));
    // 0x19d268: 0x1034021  addu        $t0, $t0, $v1
    ctx->pc = 0x19d268u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 3)));
    // 0x19d26c: 0x8fa40274  lw          $a0, 0x274($sp)
    ctx->pc = 0x19d26cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 628)));
    // 0x19d270: 0xc33021  addu        $a2, $a2, $v1
    ctx->pc = 0x19d270u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x19d274: 0x8fa20294  lw          $v0, 0x294($sp)
    ctx->pc = 0x19d274u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 660)));
    // 0x19d278: 0xa32821  addu        $a1, $a1, $v1
    ctx->pc = 0x19d278u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 3)));
    // 0x19d27c: 0x892021  addu        $a0, $a0, $t1
    ctx->pc = 0x19d27cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), GPR_U32(ctx, 9)));
    // 0x19d280: 0x8fae0384  lw          $t6, 0x384($sp)
    ctx->pc = 0x19d280u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 900)));
    // 0x19d284: 0x491021  addu        $v0, $v0, $t1
    ctx->pc = 0x19d284u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 9)));
    // 0x19d288: 0xafa701f8  sw          $a3, 0x1F8($sp)
    ctx->pc = 0x19d288u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 504), GPR_U32(ctx, 7));
    // 0x19d28c: 0xafaa0218  sw          $t2, 0x218($sp)
    ctx->pc = 0x19d28cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 536), GPR_U32(ctx, 10));
    // 0x19d290: 0xafab01fc  sw          $t3, 0x1FC($sp)
    ctx->pc = 0x19d290u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 508), GPR_U32(ctx, 11));
    // 0x19d294: 0xafa8021c  sw          $t0, 0x21C($sp)
    ctx->pc = 0x19d294u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 540), GPR_U32(ctx, 8));
    // 0x19d298: 0xafa60270  sw          $a2, 0x270($sp)
    ctx->pc = 0x19d298u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 624), GPR_U32(ctx, 6));
    // 0x19d29c: 0xafa50290  sw          $a1, 0x290($sp)
    ctx->pc = 0x19d29cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 656), GPR_U32(ctx, 5));
    // 0x19d2a0: 0xafa40274  sw          $a0, 0x274($sp)
    ctx->pc = 0x19d2a0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 628), GPR_U32(ctx, 4));
    // 0x19d2a4: 0x15cc0012  bne         $t6, $t4, . + 4 + (0x12 << 2)
    ctx->pc = 0x19D2A4u;
    {
        const bool branch_taken_0x19d2a4 = (GPR_U64(ctx, 14) != GPR_U64(ctx, 12));
        ctx->pc = 0x19D2A8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D2A4u;
        // 0x19d2a8: 0xafa20294  sw          $v0, 0x294($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 660), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d2a4) {
            ctx->pc = 0x19D2F0u;
            goto label_19d2f0;
        }
    }
    ctx->pc = 0x19D2ACu;
    // 0x19d2ac: 0x8fa201e4  lw          $v0, 0x1E4($sp)
    ctx->pc = 0x19d2acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 484)));
    // 0x19d2b0: 0x8fa4025c  lw          $a0, 0x25C($sp)
    ctx->pc = 0x19d2b0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 604)));
    // 0x19d2b4: 0x8fa50208  lw          $a1, 0x208($sp)
    ctx->pc = 0x19d2b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 520)));
    // 0x19d2b8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19d2b8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19d2bc: 0x8fa30280  lw          $v1, 0x280($sp)
    ctx->pc = 0x19d2bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 640)));
    // 0x19d2c0: 0x24840001  addiu       $a0, $a0, 0x1
    ctx->pc = 0x19d2c0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
    // 0x19d2c4: 0x24a50001  addiu       $a1, $a1, 0x1
    ctx->pc = 0x19d2c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 1));
    // 0x19d2c8: 0xafa201e4  sw          $v0, 0x1E4($sp)
    ctx->pc = 0x19d2c8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 484), GPR_U32(ctx, 2));
    // 0x19d2cc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d2ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d2d0: 0xafa4025c  sw          $a0, 0x25C($sp)
    ctx->pc = 0x19d2d0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 604), GPR_U32(ctx, 4));
    // 0x19d2d4: 0xafa50208  sw          $a1, 0x208($sp)
    ctx->pc = 0x19d2d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 520), GPR_U32(ctx, 5));
    // 0x19d2d8: 0xafa30280  sw          $v1, 0x280($sp)
    ctx->pc = 0x19d2d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 640), GPR_U32(ctx, 3));
    // 0x19d2dc: 0xafa001f0  sw          $zero, 0x1F0($sp)
    ctx->pc = 0x19d2dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 0));
    // 0x19d2e0: 0xafa00268  sw          $zero, 0x268($sp)
    ctx->pc = 0x19d2e0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 0));
    // 0x19d2e4: 0xafa001c4  sw          $zero, 0x1C4($sp)
    ctx->pc = 0x19d2e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 0));
    // 0x19d2e8: 0x1000014f  b           . + 4 + (0x14F << 2)
    ctx->pc = 0x19D2E8u;
    {
        const bool branch_taken_0x19d2e8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D2ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D2E8u;
        // 0x19d2ec: 0xafa0023c  sw          $zero, 0x23C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d2e8) {
            ctx->pc = 0x19D828u;
            goto label_19d828;
        }
    }
    ctx->pc = 0x19D2F0u;
label_19d2f0:
    // 0x19d2f0: 0x8fa201dc  lw          $v0, 0x1DC($sp)
    ctx->pc = 0x19d2f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 476)));
    // 0x19d2f4: 0x8fa30200  lw          $v1, 0x200($sp)
    ctx->pc = 0x19d2f4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 512)));
    // 0x19d2f8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19d2f8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19d2fc: 0x8fa401f0  lw          $a0, 0x1F0($sp)
    ctx->pc = 0x19d2fcu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x19d300: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d300u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d304: 0xafa201dc  sw          $v0, 0x1DC($sp)
    ctx->pc = 0x19d304u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 476), GPR_U32(ctx, 2));
    // 0x19d308: 0xafa30200  sw          $v1, 0x200($sp)
    ctx->pc = 0x19d308u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 512), GPR_U32(ctx, 3));
    // 0x19d30c: 0x4800002  bltz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19D30Cu;
    {
        const bool branch_taken_0x19d30c = (GPR_S32(ctx, 4) < 0);
        ctx->pc = 0x19D310u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D30Cu;
        // 0x19d310: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d30c) {
            ctx->pc = 0x19D318u;
            goto label_19d318;
        }
    }
    ctx->pc = 0x19D314u;
    // 0x19d314: 0x24820001  addiu       $v0, $a0, 0x1
    ctx->pc = 0x19d314u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 1));
label_19d318:
    // 0x19d318: 0xafa201f0  sw          $v0, 0x1F0($sp)
    ctx->pc = 0x19d318u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 496), GPR_U32(ctx, 2));
    // 0x19d31c: 0x8fa301f0  lw          $v1, 0x1F0($sp)
    ctx->pc = 0x19d31cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x19d320: 0x8fa201f4  lw          $v0, 0x1F4($sp)
    ctx->pc = 0x19d320u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 500)));
    // 0x19d324: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x19d324u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19d328: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19D328u;
    {
        const bool branch_taken_0x19d328 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d328) {
            ctx->pc = 0x19D32Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D328u;
            // 0x19d32c: 0xafa301f4  sw          $v1, 0x1F4($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 500), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D330u;
            goto label_19d330;
        }
    }
    ctx->pc = 0x19D330u;
label_19d330:
    // 0x19d330: 0x8fa301f0  lw          $v1, 0x1F0($sp)
    ctx->pc = 0x19d330u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 496)));
    // 0x19d334: 0x8fa20214  lw          $v0, 0x214($sp)
    ctx->pc = 0x19d334u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 532)));
    // 0x19d338: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x19d338u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19d33c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19D33Cu;
    {
        const bool branch_taken_0x19d33c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d33c) {
            ctx->pc = 0x19D340u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D33Cu;
            // 0x19d340: 0xafa30214  sw          $v1, 0x214($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 532), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D344u;
            goto label_19d344;
        }
    }
    ctx->pc = 0x19D344u;
label_19d344:
    // 0x19d344: 0x8fa402d0  lw          $a0, 0x2D0($sp)
    ctx->pc = 0x19d344u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x19d348: 0x8fa302d4  lw          $v1, 0x2D4($sp)
    ctx->pc = 0x19d348u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 724)));
    // 0x19d34c: 0x8fa201e8  lw          $v0, 0x1E8($sp)
    ctx->pc = 0x19d34cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x19d350: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x19d350u;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x19d354: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x19d354u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x19d358: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19D358u;
    {
        const bool branch_taken_0x19d358 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d358) {
            ctx->pc = 0x19D35Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D358u;
            // 0x19d35c: 0xafa401e8  sw          $a0, 0x1E8($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 488), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D360u;
            goto label_19d360;
        }
    }
    ctx->pc = 0x19D360u;
label_19d360:
    // 0x19d360: 0x8fa301e8  lw          $v1, 0x1E8($sp)
    ctx->pc = 0x19d360u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 488)));
    // 0x19d364: 0x8fa2020c  lw          $v0, 0x20C($sp)
    ctx->pc = 0x19d364u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 524)));
    // 0x19d368: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x19d368u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19d36c: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19D36Cu;
    {
        const bool branch_taken_0x19d36c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d36c) {
            ctx->pc = 0x19D370u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D36Cu;
            // 0x19d370: 0xafa3020c  sw          $v1, 0x20C($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 524), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D374u;
            goto label_19d374;
        }
    }
    ctx->pc = 0x19D374u;
label_19d374:
    // 0x19d374: 0x8fa60374  lw          $a2, 0x374($sp)
    ctx->pc = 0x19d374u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 884)));
    // 0x19d378: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x19D378u;
    {
        const bool branch_taken_0x19d378 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D37Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D378u;
        // 0x19d37c: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d378) {
            ctx->pc = 0x19D394u;
            goto label_19d394;
        }
    }
    ctx->pc = 0x19D380u;
    // 0x19d380: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x19d380u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x19d384: 0x4410023  bgez        $v0, . + 4 + (0x23 << 2)
    ctx->pc = 0x19D384u;
    {
        const bool branch_taken_0x19d384 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x19D388u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D384u;
        // 0x19d388: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d384) {
            ctx->pc = 0x19D414u;
            goto label_19d414;
        }
    }
    ctx->pc = 0x19D38Cu;
    // 0x19d38c: 0x10000053  b           . + 4 + (0x53 << 2)
    ctx->pc = 0x19D38Cu;
    {
        const bool branch_taken_0x19d38c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D390u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D38Cu;
        // 0x19d390: 0xafb001c4  sw          $s0, 0x1C4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d38c) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D394u;
label_19d394:
    // 0x19d394: 0x38c20019  xori        $v0, $a2, 0x19
    ctx->pc = 0x19d394u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)25);
    // 0x19d398: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d398u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d39c: 0x1450001f  bne         $v0, $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x19D39Cu;
    {
        const bool branch_taken_0x19d39c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x19D3A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D39Cu;
        // 0x19d3a0: 0x24c2ffce  addiu       $v0, $a2, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d39c) {
            ctx->pc = 0x19D41Cu;
            goto label_19d41c;
        }
    }
    ctx->pc = 0x19D3A4u;
    // 0x19d3a4: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19d3a4u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19d3a8: 0x8fa702c0  lw          $a3, 0x2C0($sp)
    ctx->pc = 0x19d3a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 704)));
    // 0x19d3ac: 0x24a573f8  addiu       $a1, $a1, 0x73F8
    ctx->pc = 0x19d3acu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29688));
    // 0x19d3b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d3b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d3b4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19D3B4u;
    SET_GPR_U32(ctx, 31, 0x19D3BCu);
    ctx->pc = 0x19D3B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D3B4u;
    // 0x19d3b8: 0x27a60380  addiu       $a2, $sp, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19D3B4u, 0x19D3BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D3BCu;
label_19d3bc:
    // 0x19d3bc: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x19d3bcu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d3c0: 0x55a002ad  bnel        $t5, $zero, . + 4 + (0x2AD << 2)
    ctx->pc = 0x19D3C0u;
    {
        const bool branch_taken_0x19d3c0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d3c0) {
            ctx->pc = 0x19D3C4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D3C0u;
            // 0x19d3c4: 0x7bb004d0  lq          $s0, 0x4D0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19D3C8u;
    // 0x19d3c8: 0x8fa20378  lw          $v0, 0x378($sp)
    ctx->pc = 0x19d3c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x19d3cc: 0x8fa30370  lw          $v1, 0x370($sp)
    ctx->pc = 0x19d3ccu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x19d3d0: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19d3d0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19d3d4: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19D3D4u;
    {
        const bool branch_taken_0x19d3d4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19D3D8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D3D4u;
        // 0x19d3d8: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d3d4) {
            ctx->pc = 0x19D400u;
            goto label_19d400;
        }
    }
    ctx->pc = 0x19D3DCu;
    // 0x19d3dc: 0x8fa20380  lw          $v0, 0x380($sp)
    ctx->pc = 0x19d3dcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x19d3e0: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x19d3e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x19d3e4: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x19d3e4u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x19d3e8: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D3E8u;
    {
        const bool branch_taken_0x19d3e8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x19D3ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D3E8u;
        // 0x19d3ec: 0x8fa201c4  lw          $v0, 0x1C4($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d3e8) {
            ctx->pc = 0x19D400u;
            goto label_19d400;
        }
    }
    ctx->pc = 0x19D3F0u;
    // 0x19d3f0: 0x8fa20220  lw          $v0, 0x220($sp)
    ctx->pc = 0x19d3f0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 544)));
    // 0x19d3f4: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19d3f4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19d3f8: 0xafa20220  sw          $v0, 0x220($sp)
    ctx->pc = 0x19d3f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 544), GPR_U32(ctx, 2));
    // 0x19d3fc: 0x8fa201c4  lw          $v0, 0x1C4($sp)
    ctx->pc = 0x19d3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 452)));
label_19d400:
    // 0x19d400: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D400u;
    {
        const bool branch_taken_0x19d400 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x19D404u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D400u;
        // 0x19d404: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d400) {
            ctx->pc = 0x19D414u;
            goto label_19d414;
        }
    }
    ctx->pc = 0x19D408u;
    // 0x19d408: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19d408u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d40c: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x19D40Cu;
    {
        const bool branch_taken_0x19d40c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D410u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D40Cu;
        // 0x19d410: 0xafa201c4  sw          $v0, 0x1C4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d40c) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D414u;
label_19d414:
    // 0x19d414: 0x10000031  b           . + 4 + (0x31 << 2)
    ctx->pc = 0x19D414u;
    {
        const bool branch_taken_0x19d414 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D418u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D414u;
        // 0x19d418: 0xafa201c4  sw          $v0, 0x1C4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 452), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d414) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D41Cu;
label_19d41c:
    // 0x19d41c: 0x2c44004c  sltiu       $a0, $v0, 0x4C
    ctx->pc = 0x19d41cu;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x19d420: 0x1490002e  bne         $a0, $s0, . + 4 + (0x2E << 2)
    ctx->pc = 0x19D420u;
    {
        const bool branch_taken_0x19d420 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 16));
        ctx->pc = 0x19D424u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D420u;
        // 0x19d424: 0x8fa30224  lw          $v1, 0x224($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 548)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d420) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D428u;
    // 0x19d428: 0xc0282d  daddu       $a1, $a2, $zero
    ctx->pc = 0x19d428u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d42c: 0x38a20032  xori        $v0, $a1, 0x32
    ctx->pc = 0x19d42cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)50);
    // 0x19d430: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d430u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d434: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d434u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d438: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19D438u;
    {
        const bool branch_taken_0x19d438 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x19D43Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D438u;
        // 0x19d43c: 0xafa30224  sw          $v1, 0x224($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 548), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d438) {
            ctx->pc = 0x19D45Cu;
            goto label_19d45c;
        }
    }
    ctx->pc = 0x19D440u;
    // 0x19d440: 0x8fa201c8  lw          $v0, 0x1C8($sp)
    ctx->pc = 0x19d440u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x19d444: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D444u;
    {
        const bool branch_taken_0x19d444 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x19D448u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D444u;
        // 0x19d448: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d444) {
            ctx->pc = 0x19D454u;
            goto label_19d454;
        }
    }
    ctx->pc = 0x19D44Cu;
    // 0x19d44c: 0x10000023  b           . + 4 + (0x23 << 2)
    ctx->pc = 0x19D44Cu;
    {
        const bool branch_taken_0x19d44c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D44Cu;
        // 0x19d450: 0xafa401c8  sw          $a0, 0x1C8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d44c) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D454u;
label_19d454:
    // 0x19d454: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x19D454u;
    {
        const bool branch_taken_0x19d454 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D458u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D454u;
        // 0x19d458: 0xafa201c8  sw          $v0, 0x1C8($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 456), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d454) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D45Cu;
label_19d45c:
    // 0x19d45c: 0x38a2004b  xori        $v0, $a1, 0x4B
    ctx->pc = 0x19d45cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)75);
    // 0x19d460: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d460u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d464: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19D464u;
    {
        const bool branch_taken_0x19d464 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x19D468u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D464u;
        // 0x19d468: 0x38a20064  xori        $v0, $a1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)100);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d464) {
            ctx->pc = 0x19D488u;
            goto label_19d488;
        }
    }
    ctx->pc = 0x19D46Cu;
    // 0x19d46c: 0x8fa201cc  lw          $v0, 0x1CC($sp)
    ctx->pc = 0x19d46cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x19d470: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D470u;
    {
        const bool branch_taken_0x19d470 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x19D474u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D470u;
        // 0x19d474: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d470) {
            ctx->pc = 0x19D480u;
            goto label_19d480;
        }
    }
    ctx->pc = 0x19D478u;
    // 0x19d478: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x19D478u;
    {
        const bool branch_taken_0x19d478 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D47Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D478u;
        // 0x19d47c: 0xafa401cc  sw          $a0, 0x1CC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d478) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D480u;
label_19d480:
    // 0x19d480: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x19D480u;
    {
        const bool branch_taken_0x19d480 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D484u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D480u;
        // 0x19d484: 0xafa201cc  sw          $v0, 0x1CC($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 460), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d480) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D488u;
label_19d488:
    // 0x19d488: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d488u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d48c: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19D48Cu;
    {
        const bool branch_taken_0x19d48c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x19D490u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D48Cu;
        // 0x19d490: 0x38c2007d  xori        $v0, $a2, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)125);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d48c) {
            ctx->pc = 0x19D4B0u;
            goto label_19d4b0;
        }
    }
    ctx->pc = 0x19D494u;
    // 0x19d494: 0x8fa201d0  lw          $v0, 0x1D0($sp)
    ctx->pc = 0x19d494u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x19d498: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D498u;
    {
        const bool branch_taken_0x19d498 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x19D49Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D498u;
        // 0x19d49c: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d498) {
            ctx->pc = 0x19D4A8u;
            goto label_19d4a8;
        }
    }
    ctx->pc = 0x19D4A0u;
    // 0x19d4a0: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x19D4A0u;
    {
        const bool branch_taken_0x19d4a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D4A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4A0u;
        // 0x19d4a4: 0xafa401d0  sw          $a0, 0x1D0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4a0) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D4A8u;
label_19d4a8:
    // 0x19d4a8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x19D4A8u;
    {
        const bool branch_taken_0x19d4a8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D4ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4A8u;
        // 0x19d4ac: 0xafa201d0  sw          $v0, 0x1D0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 464), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4a8) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D4B0u;
label_19d4b0:
    // 0x19d4b0: 0x2c450001  sltiu       $a1, $v0, 0x1
    ctx->pc = 0x19d4b0u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d4b4: 0x14a40009  bne         $a1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19D4B4u;
    {
        const bool branch_taken_0x19d4b4 = (GPR_U64(ctx, 5) != GPR_U64(ctx, 4));
        ctx->pc = 0x19D4B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4B4u;
        // 0x19d4b8: 0x8fa2022c  lw          $v0, 0x22C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 556)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4b4) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D4BCu;
    // 0x19d4bc: 0x8fa301d4  lw          $v1, 0x1D4($sp)
    ctx->pc = 0x19d4bcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x19d4c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19d4c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19d4c4: 0x4610003  bgez        $v1, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D4C4u;
    {
        const bool branch_taken_0x19d4c4 = (GPR_S32(ctx, 3) >= 0);
        ctx->pc = 0x19D4C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4C4u;
        // 0x19d4c8: 0xafa2022c  sw          $v0, 0x22C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 556), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4c4) {
            ctx->pc = 0x19D4D4u;
            goto label_19d4d4;
        }
    }
    ctx->pc = 0x19D4CCu;
    // 0x19d4cc: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19D4CCu;
    {
        const bool branch_taken_0x19d4cc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D4D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4CCu;
        // 0x19d4d0: 0xafa501d4  sw          $a1, 0x1D4($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 5));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4cc) {
            ctx->pc = 0x19D4DCu;
            goto label_19d4dc;
        }
    }
    ctx->pc = 0x19D4D4u;
label_19d4d4:
    // 0x19d4d4: 0x24620001  addiu       $v0, $v1, 0x1
    ctx->pc = 0x19d4d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d4d8: 0xafa201d4  sw          $v0, 0x1D4($sp)
    ctx->pc = 0x19d4d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 468), GPR_U32(ctx, 2));
label_19d4dc:
    // 0x19d4dc: 0x15a00266  bnez        $t5, . + 4 + (0x266 << 2)
    ctx->pc = 0x19D4DCu;
    {
        const bool branch_taken_0x19d4dc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D4E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D4DCu;
        // 0x19d4e0: 0x7bb004d0  lq          $s0, 0x4D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d4dc) {
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19D4E4u;
    // 0x19d4e4: 0x8fa20258  lw          $v0, 0x258($sp)
    ctx->pc = 0x19d4e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 600)));
    // 0x19d4e8: 0x8fa3027c  lw          $v1, 0x27C($sp)
    ctx->pc = 0x19d4e8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 636)));
    // 0x19d4ec: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19d4ecu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19d4f0: 0x8fa40268  lw          $a0, 0x268($sp)
    ctx->pc = 0x19d4f0u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 616)));
    // 0x19d4f4: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d4f4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d4f8: 0xafa20258  sw          $v0, 0x258($sp)
    ctx->pc = 0x19d4f8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 600), GPR_U32(ctx, 2));
    // 0x19d4fc: 0xafa3027c  sw          $v1, 0x27C($sp)
    ctx->pc = 0x19d4fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 636), GPR_U32(ctx, 3));
    // 0x19d500: 0x1c800002  bgtz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19D500u;
    {
        const bool branch_taken_0x19d500 = (GPR_S32(ctx, 4) > 0);
        ctx->pc = 0x19D504u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D500u;
        // 0x19d504: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d500) {
            ctx->pc = 0x19D50Cu;
            goto label_19d50c;
        }
    }
    ctx->pc = 0x19D508u;
    // 0x19d508: 0x2482ffff  addiu       $v0, $a0, -0x1
    ctx->pc = 0x19d508u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 4294967295));
label_19d50c:
    // 0x19d50c: 0xafa20268  sw          $v0, 0x268($sp)
    ctx->pc = 0x19d50cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 616), GPR_U32(ctx, 2));
    // 0x19d510: 0x8fa402d0  lw          $a0, 0x2D0($sp)
    ctx->pc = 0x19d510u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 720)));
    // 0x19d514: 0x8fa302d4  lw          $v1, 0x2D4($sp)
    ctx->pc = 0x19d514u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 724)));
    // 0x19d518: 0x8fa20264  lw          $v0, 0x264($sp)
    ctx->pc = 0x19d518u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
    // 0x19d51c: 0x832023  subu        $a0, $a0, $v1
    ctx->pc = 0x19d51cu;
    SET_GPR_S32(ctx, 4, (int32_t)SUB32(GPR_U32(ctx, 4), GPR_U32(ctx, 3)));
    // 0x19d520: 0x44102a  slt         $v0, $v0, $a0
    ctx->pc = 0x19d520u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x19d524: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19D524u;
    {
        const bool branch_taken_0x19d524 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d524) {
            ctx->pc = 0x19D528u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D524u;
            // 0x19d528: 0xafa40264  sw          $a0, 0x264($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 612), GPR_U32(ctx, 4));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D52Cu;
            goto label_19d52c;
        }
    }
    ctx->pc = 0x19D52Cu;
label_19d52c:
    // 0x19d52c: 0x8fa30264  lw          $v1, 0x264($sp)
    ctx->pc = 0x19d52cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 612)));
    // 0x19d530: 0x8fa20288  lw          $v0, 0x288($sp)
    ctx->pc = 0x19d530u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 648)));
    // 0x19d534: 0x43102a  slt         $v0, $v0, $v1
    ctx->pc = 0x19d534u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19d538: 0x54400001  bnel        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x19D538u;
    {
        const bool branch_taken_0x19d538 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d538) {
            ctx->pc = 0x19D53Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D538u;
            // 0x19d53c: 0xafa30288  sw          $v1, 0x288($sp) (Delay Slot)
            WRITE32(ADD32(GPR_U32(ctx, 29), 648), GPR_U32(ctx, 3));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D540u;
            goto label_19d540;
        }
    }
    ctx->pc = 0x19D540u;
label_19d540:
    // 0x19d540: 0x8fa60374  lw          $a2, 0x374($sp)
    ctx->pc = 0x19d540u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 884)));
    // 0x19d544: 0x14c00006  bnez        $a2, . + 4 + (0x6 << 2)
    ctx->pc = 0x19D544u;
    {
        const bool branch_taken_0x19d544 = (GPR_U64(ctx, 6) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D548u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D544u;
        // 0x19d548: 0x24100001  addiu       $s0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d544) {
            ctx->pc = 0x19D560u;
            goto label_19d560;
        }
    }
    ctx->pc = 0x19D54Cu;
    // 0x19d54c: 0x8fa2023c  lw          $v0, 0x23C($sp)
    ctx->pc = 0x19d54cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
    // 0x19d550: 0x5c400021  bgtzl       $v0, . + 4 + (0x21 << 2)
    ctx->pc = 0x19D550u;
    {
        const bool branch_taken_0x19d550 = (GPR_S32(ctx, 2) > 0);
        if (branch_taken_0x19d550) {
            ctx->pc = 0x19D554u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D550u;
            // 0x19d554: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19D5D8u;
            goto label_19d5d8;
        }
    }
    ctx->pc = 0x19D558u;
    // 0x19d558: 0x10000021  b           . + 4 + (0x21 << 2)
    ctx->pc = 0x19D558u;
    {
        const bool branch_taken_0x19d558 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D55Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D558u;
        // 0x19d55c: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d558) {
            ctx->pc = 0x19D5E0u;
            goto label_19d5e0;
        }
    }
    ctx->pc = 0x19D560u;
label_19d560:
    // 0x19d560: 0x38c20019  xori        $v0, $a2, 0x19
    ctx->pc = 0x19d560u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)25);
    // 0x19d564: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d564u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d568: 0x1450001f  bne         $v0, $s0, . + 4 + (0x1F << 2)
    ctx->pc = 0x19D568u;
    {
        const bool branch_taken_0x19d568 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x19D56Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D568u;
        // 0x19d56c: 0x24c2ffce  addiu       $v0, $a2, -0x32 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 6), 4294967246));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d568) {
            ctx->pc = 0x19D5E8u;
            goto label_19d5e8;
        }
    }
    ctx->pc = 0x19D570u;
    // 0x19d570: 0x3c050011  lui         $a1, 0x11
    ctx->pc = 0x19d570u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)17 << 16));
    // 0x19d574: 0x8fa702c4  lw          $a3, 0x2C4($sp)
    ctx->pc = 0x19d574u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 708)));
    // 0x19d578: 0x24a573f8  addiu       $a1, $a1, 0x73F8
    ctx->pc = 0x19d578u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 29688));
    // 0x19d57c: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d57cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d580: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19D580u;
    SET_GPR_U32(ctx, 31, 0x19D588u);
    ctx->pc = 0x19D584u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D580u;
    // 0x19d584: 0x27a60380  addiu       $a2, $sp, 0x380 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 896));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19D580u, 0x19D588u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D588u;
label_19d588:
    // 0x19d588: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x19d588u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d58c: 0x55a0023a  bnel        $t5, $zero, . + 4 + (0x23A << 2)
    ctx->pc = 0x19D58Cu;
    {
        const bool branch_taken_0x19d58c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        if (branch_taken_0x19d58c) {
            ctx->pc = 0x19D590u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x19D58Cu;
            // 0x19d590: 0x7bb004d0  lq          $s0, 0x4D0($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19D594u;
    // 0x19d594: 0x8fa20378  lw          $v0, 0x378($sp)
    ctx->pc = 0x19d594u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x19d598: 0x8fa30370  lw          $v1, 0x370($sp)
    ctx->pc = 0x19d598u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x19d59c: 0x2442ffff  addiu       $v0, $v0, -0x1
    ctx->pc = 0x19d59cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
    // 0x19d5a0: 0x1462000a  bne         $v1, $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x19D5A0u;
    {
        const bool branch_taken_0x19d5a0 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x19D5A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5A0u;
        // 0x19d5a4: 0x8fa2023c  lw          $v0, 0x23C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d5a0) {
            ctx->pc = 0x19D5CCu;
            goto label_19d5cc;
        }
    }
    ctx->pc = 0x19D5A8u;
    // 0x19d5a8: 0x8fa20380  lw          $v0, 0x380($sp)
    ctx->pc = 0x19d5a8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 896)));
    // 0x19d5ac: 0x2442fffe  addiu       $v0, $v0, -0x2
    ctx->pc = 0x19d5acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967294));
    // 0x19d5b0: 0x2c420003  sltiu       $v0, $v0, 0x3
    ctx->pc = 0x19d5b0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)3) ? 1 : 0);
    // 0x19d5b4: 0x14500005  bne         $v0, $s0, . + 4 + (0x5 << 2)
    ctx->pc = 0x19D5B4u;
    {
        const bool branch_taken_0x19d5b4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 16));
        ctx->pc = 0x19D5B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5B4u;
        // 0x19d5b8: 0x8fa2023c  lw          $v0, 0x23C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d5b4) {
            ctx->pc = 0x19D5CCu;
            goto label_19d5cc;
        }
    }
    ctx->pc = 0x19D5BCu;
    // 0x19d5bc: 0x8fa20298  lw          $v0, 0x298($sp)
    ctx->pc = 0x19d5bcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 664)));
    // 0x19d5c0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19d5c0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19d5c4: 0xafa20298  sw          $v0, 0x298($sp)
    ctx->pc = 0x19d5c4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 664), GPR_U32(ctx, 2));
    // 0x19d5c8: 0x8fa2023c  lw          $v0, 0x23C($sp)
    ctx->pc = 0x19d5c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 572)));
label_19d5cc:
    // 0x19d5cc: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D5CCu;
    {
        const bool branch_taken_0x19d5cc = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x19D5D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5CCu;
        // 0x19d5d0: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d5cc) {
            ctx->pc = 0x19D5E0u;
            goto label_19d5e0;
        }
    }
    ctx->pc = 0x19D5D4u;
    // 0x19d5d4: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19d5d4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
label_19d5d8:
    // 0x19d5d8: 0x10000035  b           . + 4 + (0x35 << 2)
    ctx->pc = 0x19D5D8u;
    {
        const bool branch_taken_0x19d5d8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D5DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5D8u;
        // 0x19d5dc: 0xafa2023c  sw          $v0, 0x23C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d5d8) {
            ctx->pc = 0x19D6B0u;
            goto label_19d6b0;
        }
    }
    ctx->pc = 0x19D5E0u;
label_19d5e0:
    // 0x19d5e0: 0x10000033  b           . + 4 + (0x33 << 2)
    ctx->pc = 0x19D5E0u;
    {
        const bool branch_taken_0x19d5e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D5E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5E0u;
        // 0x19d5e4: 0xafa2023c  sw          $v0, 0x23C($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 572), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d5e0) {
            ctx->pc = 0x19D6B0u;
            goto label_19d6b0;
        }
    }
    ctx->pc = 0x19D5E8u;
label_19d5e8:
    // 0x19d5e8: 0x2c45004c  sltiu       $a1, $v0, 0x4C
    ctx->pc = 0x19d5e8u;
    SET_GPR_U64(ctx, 5, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)76) ? 1 : 0);
    // 0x19d5ec: 0x14b00030  bne         $a1, $s0, . + 4 + (0x30 << 2)
    ctx->pc = 0x19D5ECu;
    {
        const bool branch_taken_0x19d5ec = (GPR_U64(ctx, 5) != GPR_U64(ctx, 16));
        ctx->pc = 0x19D5F0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D5ECu;
        // 0x19d5f0: 0x8fa302a0  lw          $v1, 0x2A0($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 672)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d5ec) {
            ctx->pc = 0x19D6B0u;
            goto label_19d6b0;
        }
    }
    ctx->pc = 0x19D5F4u;
    // 0x19d5f4: 0xc0202d  daddu       $a0, $a2, $zero
    ctx->pc = 0x19d5f4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d5f8: 0x38820032  xori        $v0, $a0, 0x32
    ctx->pc = 0x19d5f8u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)50);
    // 0x19d5fc: 0x24630001  addiu       $v1, $v1, 0x1
    ctx->pc = 0x19d5fcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 1));
    // 0x19d600: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d600u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d604: 0x14450009  bne         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x19D604u;
    {
        const bool branch_taken_0x19d604 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19D608u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D604u;
        // 0x19d608: 0xafa302a0  sw          $v1, 0x2A0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 672), GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d604) {
            ctx->pc = 0x19D62Cu;
            goto label_19d62c;
        }
    }
    ctx->pc = 0x19D60Cu;
    // 0x19d60c: 0x8fa20240  lw          $v0, 0x240($sp)
    ctx->pc = 0x19d60cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x19d610: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D610u;
    {
        const bool branch_taken_0x19d610 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x19D614u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D610u;
        // 0x19d614: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d610) {
            ctx->pc = 0x19D624u;
            goto label_19d624;
        }
    }
    ctx->pc = 0x19D618u;
    // 0x19d618: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19d618u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19d61c: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x19D61Cu;
    {
        const bool branch_taken_0x19d61c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D620u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D61Cu;
        // 0x19d620: 0xafa20240  sw          $v0, 0x240($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d61c) {
            ctx->pc = 0x19D6B0u;
            goto label_19d6b0;
        }
    }
    ctx->pc = 0x19D624u;
label_19d624:
    // 0x19d624: 0x10000022  b           . + 4 + (0x22 << 2)
    ctx->pc = 0x19D624u;
    {
        const bool branch_taken_0x19d624 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D628u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D624u;
        // 0x19d628: 0xafa20240  sw          $v0, 0x240($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 576), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d624) {
            ctx->pc = 0x19D6B0u;
            goto label_19d6b0;
        }
    }
    ctx->pc = 0x19D62Cu;
label_19d62c:
    // 0x19d62c: 0x3882004b  xori        $v0, $a0, 0x4B
    ctx->pc = 0x19d62cu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)75);
    // 0x19d630: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d630u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d634: 0x14450009  bne         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x19D634u;
    {
        const bool branch_taken_0x19d634 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19D638u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D634u;
        // 0x19d638: 0x38820064  xori        $v0, $a0, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) ^ (uint64_t)(uint16_t)100);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d634) {
            ctx->pc = 0x19D65Cu;
            goto label_19d65c;
        }
    }
    ctx->pc = 0x19D63Cu;
    // 0x19d63c: 0x8fa20244  lw          $v0, 0x244($sp)
    ctx->pc = 0x19d63cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x19d640: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D640u;
    {
        const bool branch_taken_0x19d640 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x19D644u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D640u;
        // 0x19d644: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d640) {
            ctx->pc = 0x19D654u;
            goto label_19d654;
        }
    }
    ctx->pc = 0x19D648u;
    // 0x19d648: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19d648u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19d64c: 0x10000018  b           . + 4 + (0x18 << 2)
    ctx->pc = 0x19D64Cu;
    {
        const bool branch_taken_0x19d64c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D650u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D64Cu;
        // 0x19d650: 0xafa20244  sw          $v0, 0x244($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d64c) {
            ctx->pc = 0x19D6B0u;
            goto label_19d6b0;
        }
    }
    ctx->pc = 0x19D654u;
label_19d654:
    // 0x19d654: 0x10000016  b           . + 4 + (0x16 << 2)
    ctx->pc = 0x19D654u;
    {
        const bool branch_taken_0x19d654 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D658u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D654u;
        // 0x19d658: 0xafa20244  sw          $v0, 0x244($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 580), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d654) {
            ctx->pc = 0x19D6B0u;
            goto label_19d6b0;
        }
    }
    ctx->pc = 0x19D65Cu;
label_19d65c:
    // 0x19d65c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d65cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d660: 0x14450009  bne         $v0, $a1, . + 4 + (0x9 << 2)
    ctx->pc = 0x19D660u;
    {
        const bool branch_taken_0x19d660 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19D664u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D660u;
        // 0x19d664: 0x38c2007d  xori        $v0, $a2, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 6) ^ (uint64_t)(uint16_t)125);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d660) {
            ctx->pc = 0x19D688u;
            goto label_19d688;
        }
    }
    ctx->pc = 0x19D668u;
    // 0x19d668: 0x8fa20248  lw          $v0, 0x248($sp)
    ctx->pc = 0x19d668u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x19d66c: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D66Cu;
    {
        const bool branch_taken_0x19d66c = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x19D670u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D66Cu;
        // 0x19d670: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d66c) {
            ctx->pc = 0x19D680u;
            goto label_19d680;
        }
    }
    ctx->pc = 0x19D674u;
    // 0x19d674: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19d674u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19d678: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19D678u;
    {
        const bool branch_taken_0x19d678 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D67Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D678u;
        // 0x19d67c: 0xafa20248  sw          $v0, 0x248($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d678) {
            ctx->pc = 0x19D6B0u;
            goto label_19d6b0;
        }
    }
    ctx->pc = 0x19D680u;
label_19d680:
    // 0x19d680: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x19D680u;
    {
        const bool branch_taken_0x19d680 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D684u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D680u;
        // 0x19d684: 0xafa20248  sw          $v0, 0x248($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 584), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d680) {
            ctx->pc = 0x19D6B0u;
            goto label_19d6b0;
        }
    }
    ctx->pc = 0x19D688u;
label_19d688:
    // 0x19d688: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d688u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d68c: 0x14450008  bne         $v0, $a1, . + 4 + (0x8 << 2)
    ctx->pc = 0x19D68Cu;
    {
        const bool branch_taken_0x19d68c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 5));
        ctx->pc = 0x19D690u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D68Cu;
        // 0x19d690: 0x8fa202a8  lw          $v0, 0x2A8($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 680)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d68c) {
            ctx->pc = 0x19D6B0u;
            goto label_19d6b0;
        }
    }
    ctx->pc = 0x19D694u;
    // 0x19d694: 0x8fa3024c  lw          $v1, 0x24C($sp)
    ctx->pc = 0x19d694u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x19d698: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19d698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19d69c: 0xafa202a8  sw          $v0, 0x2A8($sp)
    ctx->pc = 0x19d69cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 680), GPR_U32(ctx, 2));
    // 0x19d6a0: 0x1c600002  bgtz        $v1, . + 4 + (0x2 << 2)
    ctx->pc = 0x19D6A0u;
    {
        const bool branch_taken_0x19d6a0 = (GPR_S32(ctx, 3) > 0);
        ctx->pc = 0x19D6A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6A0u;
        // 0x19d6a4: 0x2402ffff  addiu       $v0, $zero, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6a0) {
            ctx->pc = 0x19D6ACu;
            goto label_19d6ac;
        }
    }
    ctx->pc = 0x19D6A8u;
    // 0x19d6a8: 0x2462ffff  addiu       $v0, $v1, -0x1
    ctx->pc = 0x19d6a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294967295));
label_19d6ac:
    // 0x19d6ac: 0xafa2024c  sw          $v0, 0x24C($sp)
    ctx->pc = 0x19d6acu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 588), GPR_U32(ctx, 2));
label_19d6b0:
    // 0x19d6b0: 0x15a001f1  bnez        $t5, . + 4 + (0x1F1 << 2)
    ctx->pc = 0x19D6B0u;
    {
        const bool branch_taken_0x19d6b0 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D6B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6B0u;
        // 0x19d6b4: 0x7bb004d0  lq          $s0, 0x4D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6b0) {
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19D6B8u;
    // 0x19d6b8: 0x8fa20374  lw          $v0, 0x374($sp)
    ctx->pc = 0x19d6b8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 884)));
    // 0x19d6bc: 0x10400047  beqz        $v0, . + 4 + (0x47 << 2)
    ctx->pc = 0x19D6BCu;
    {
        const bool branch_taken_0x19d6bc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6BCu;
        // 0x19d6c0: 0x38420019  xori        $v0, $v0, 0x19 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6bc) {
            ctx->pc = 0x19D7DCu;
            goto label_19d7dc;
        }
    }
    ctx->pc = 0x19D6C4u;
    // 0x19d6c4: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x19D6C4u;
    {
        const bool branch_taken_0x19d6c4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D6C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D6C4u;
        // 0x19d6c8: 0x240b0001  addiu       $t3, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d6c4) {
            ctx->pc = 0x19D71Cu;
            goto label_19d71c;
        }
    }
    ctx->pc = 0x19D6CCu;
    // 0x19d6cc: 0x83a601c4  lb          $a2, 0x1C4($sp)
    ctx->pc = 0x19d6ccu;
    SET_GPR_S32(ctx, 6, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 452)));
    // 0x19d6d0: 0x3c040094  lui         $a0, 0x94
    ctx->pc = 0x19d6d0u;
    SET_GPR_S32(ctx, 4, (int32_t)((uint32_t)148 << 16));
    // 0x19d6d4: 0x8387d6fa  lb          $a3, -0x2906($gp)
    ctx->pc = 0x19d6d4u;
    SET_GPR_S32(ctx, 7, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956794)));
    // 0x19d6d8: 0x2489efe8  addiu       $t1, $a0, -0x1018
    ctx->pc = 0x19d6d8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 4), 4294963176));
    // 0x19d6dc: 0x83a3023c  lb          $v1, 0x23C($sp)
    ctx->pc = 0x19d6dcu;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 29), 572)));
    // 0x19d6e0: 0x8388d6fb  lb          $t0, -0x2905($gp)
    ctx->pc = 0x19d6e0u;
    SET_GPR_S32(ctx, 8, (int8_t)READ8(ADD32(GPR_U32(ctx, 28), 4294956795)));
    // 0x19d6e4: 0xe6102a  slt         $v0, $a3, $a2
    ctx->pc = 0x19d6e4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 7) < (int64_t)GPR_S64(ctx, 6)) ? 1 : 0);
    // 0x19d6e8: 0x8085efe8  lb          $a1, -0x1018($a0)
    ctx->pc = 0x19d6e8u;
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 4), 4294963176)));
    // 0x19d6ec: 0xe2300b  movn        $a2, $a3, $v0
    ctx->pc = 0x19d6ecu;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 7));
    // 0x19d6f0: 0x81240001  lb          $a0, 0x1($t1)
    ctx->pc = 0x19d6f0u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 9), 1)));
    // 0x19d6f4: 0x103102a  slt         $v0, $t0, $v1
    ctx->pc = 0x19d6f4u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 8) < (int64_t)GPR_S64(ctx, 3)) ? 1 : 0);
    // 0x19d6f8: 0x102180b  movn        $v1, $t0, $v0
    ctx->pc = 0x19d6f8u;
    if (GPR_U64(ctx, 2) != 0) SET_GPR_VEC(ctx, 3, GPR_VEC(ctx, 8));
    // 0x19d6fc: 0xa62818  mult        $a1, $a1, $a2
    ctx->pc = 0x19d6fcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 5) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 5, (int32_t)result); }
    // 0x19d700: 0x832018  mult        $a0, $a0, $v1
    ctx->pc = 0x19d700u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x19d704: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x19d704u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x19d708: 0x8fa30238  lw          $v1, 0x238($sp)
    ctx->pc = 0x19d708u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x19d70c: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x19d70cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x19d710: 0x641823  subu        $v1, $v1, $a0
    ctx->pc = 0x19d710u;
    SET_GPR_S32(ctx, 3, (int32_t)SUB32(GPR_U32(ctx, 3), GPR_U32(ctx, 4)));
    // 0x19d714: 0xafa201c0  sw          $v0, 0x1C0($sp)
    ctx->pc = 0x19d714u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 2));
    // 0x19d718: 0xafa30238  sw          $v1, 0x238($sp)
    ctx->pc = 0x19d718u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 3));
label_19d71c:
    // 0x19d71c: 0x8fa30374  lw          $v1, 0x374($sp)
    ctx->pc = 0x19d71cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 884)));
    // 0x19d720: 0x38620032  xori        $v0, $v1, 0x32
    ctx->pc = 0x19d720u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)50);
    // 0x19d724: 0x14400008  bnez        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19D724u;
    {
        const bool branch_taken_0x19d724 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D728u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D724u;
        // 0x19d728: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d724) {
            ctx->pc = 0x19D748u;
            goto label_19d748;
        }
    }
    ctx->pc = 0x19D72Cu;
    // 0x19d72c: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x19d72cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x19d730: 0x8fa701c8  lw          $a3, 0x1C8($sp)
    ctx->pc = 0x19d730u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 456)));
    // 0x19d734: 0x2442efe8  addiu       $v0, $v0, -0x1018
    ctx->pc = 0x19d734u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963176));
    // 0x19d738: 0x8fa60240  lw          $a2, 0x240($sp)
    ctx->pc = 0x19d738u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 576)));
    // 0x19d73c: 0x80430003  lb          $v1, 0x3($v0)
    ctx->pc = 0x19d73cu;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x93EFEBu));
    // 0x19d740: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x19D740u;
    {
        const bool branch_taken_0x19d740 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D744u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D740u;
        // 0x19d744: 0x80440002  lb          $a0, 0x2($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 2)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d740) {
            ctx->pc = 0x19D7BCu;
            goto label_19d7bc;
        }
    }
    ctx->pc = 0x19D748u;
label_19d748:
    // 0x19d748: 0x3862004b  xori        $v0, $v1, 0x4B
    ctx->pc = 0x19d748u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)75);
    // 0x19d74c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d74cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d750: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19D750u;
    {
        const bool branch_taken_0x19d750 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x19D754u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D750u;
        // 0x19d754: 0x38620064  xori        $v0, $v1, 0x64 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)100);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d750) {
            ctx->pc = 0x19D774u;
            goto label_19d774;
        }
    }
    ctx->pc = 0x19D758u;
    // 0x19d758: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x19d758u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x19d75c: 0x8fa701cc  lw          $a3, 0x1CC($sp)
    ctx->pc = 0x19d75cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 460)));
    // 0x19d760: 0x2442efe8  addiu       $v0, $v0, -0x1018
    ctx->pc = 0x19d760u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963176));
    // 0x19d764: 0x8fa60244  lw          $a2, 0x244($sp)
    ctx->pc = 0x19d764u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 580)));
    // 0x19d768: 0x80430005  lb          $v1, 0x5($v0)
    ctx->pc = 0x19d768u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x93EFEDu));
    // 0x19d76c: 0x10000013  b           . + 4 + (0x13 << 2)
    ctx->pc = 0x19D76Cu;
    {
        const bool branch_taken_0x19d76c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D770u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D76Cu;
        // 0x19d770: 0x80440004  lb          $a0, 0x4($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 4)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d76c) {
            ctx->pc = 0x19D7BCu;
            goto label_19d7bc;
        }
    }
    ctx->pc = 0x19D774u;
label_19d774:
    // 0x19d774: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d774u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d778: 0x14440008  bne         $v0, $a0, . + 4 + (0x8 << 2)
    ctx->pc = 0x19D778u;
    {
        const bool branch_taken_0x19d778 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 4));
        ctx->pc = 0x19D77Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D778u;
        // 0x19d77c: 0x3862007d  xori        $v0, $v1, 0x7D (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) ^ (uint64_t)(uint16_t)125);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d778) {
            ctx->pc = 0x19D79Cu;
            goto label_19d79c;
        }
    }
    ctx->pc = 0x19D780u;
    // 0x19d780: 0x3c020094  lui         $v0, 0x94
    ctx->pc = 0x19d780u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
    // 0x19d784: 0x8fa701d0  lw          $a3, 0x1D0($sp)
    ctx->pc = 0x19d784u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 464)));
    // 0x19d788: 0x2442efe8  addiu       $v0, $v0, -0x1018
    ctx->pc = 0x19d788u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963176));
    // 0x19d78c: 0x8fa60248  lw          $a2, 0x248($sp)
    ctx->pc = 0x19d78cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 584)));
    // 0x19d790: 0x80430007  lb          $v1, 0x7($v0)
    ctx->pc = 0x19d790u;
    SET_GPR_S32(ctx, 3, (int8_t)FAST_READ8(0x93EFEFu));
    // 0x19d794: 0x10000009  b           . + 4 + (0x9 << 2)
    ctx->pc = 0x19D794u;
    {
        const bool branch_taken_0x19d794 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D798u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D794u;
        // 0x19d798: 0x80440006  lb          $a0, 0x6($v0) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 6)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d794) {
            ctx->pc = 0x19D7BCu;
            goto label_19d7bc;
        }
    }
    ctx->pc = 0x19D79Cu;
label_19d79c:
    // 0x19d79c: 0x2c420001  sltiu       $v0, $v0, 0x1
    ctx->pc = 0x19d79cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x19d7a0: 0x144b000e  bne         $v0, $t3, . + 4 + (0xE << 2)
    ctx->pc = 0x19D7A0u;
    {
        const bool branch_taken_0x19d7a0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 11));
        ctx->pc = 0x19D7A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7A0u;
        // 0x19d7a4: 0x3c020094  lui         $v0, 0x94 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)148 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d7a0) {
            ctx->pc = 0x19D7DCu;
            goto label_19d7dc;
        }
    }
    ctx->pc = 0x19D7A8u;
    // 0x19d7a8: 0x8fa701d4  lw          $a3, 0x1D4($sp)
    ctx->pc = 0x19d7a8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 468)));
    // 0x19d7ac: 0x2442efe8  addiu       $v0, $v0, -0x1018
    ctx->pc = 0x19d7acu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294963176));
    // 0x19d7b0: 0x8fa6024c  lw          $a2, 0x24C($sp)
    ctx->pc = 0x19d7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 588)));
    // 0x19d7b4: 0x80430009  lb          $v1, 0x9($v0)
    ctx->pc = 0x19d7b4u;
    SET_GPR_S32(ctx, 3, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 9)));
    // 0x19d7b8: 0x80440008  lb          $a0, 0x8($v0)
    ctx->pc = 0x19d7b8u;
    SET_GPR_S32(ctx, 4, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 8)));
label_19d7bc:
    // 0x19d7bc: 0x661818  mult        $v1, $v1, $a2
    ctx->pc = 0x19d7bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 6); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19d7c0: 0x8fa501c0  lw          $a1, 0x1C0($sp)
    ctx->pc = 0x19d7c0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x19d7c4: 0x872018  mult        $a0, $a0, $a3
    ctx->pc = 0x19d7c4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 4, (int32_t)result); }
    // 0x19d7c8: 0x8fa20238  lw          $v0, 0x238($sp)
    ctx->pc = 0x19d7c8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
    // 0x19d7cc: 0x431023  subu        $v0, $v0, $v1
    ctx->pc = 0x19d7ccu;
    SET_GPR_S32(ctx, 2, (int32_t)SUB32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x19d7d0: 0xa42821  addu        $a1, $a1, $a0
    ctx->pc = 0x19d7d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x19d7d4: 0xafa20238  sw          $v0, 0x238($sp)
    ctx->pc = 0x19d7d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 2));
    // 0x19d7d8: 0xafa501c0  sw          $a1, 0x1C0($sp)
    ctx->pc = 0x19d7d8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 5));
label_19d7dc:
    // 0x19d7dc: 0x15a001a6  bnez        $t5, . + 4 + (0x1A6 << 2)
    ctx->pc = 0x19D7DCu;
    {
        const bool branch_taken_0x19d7dc = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D7E0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7DCu;
        // 0x19d7e0: 0x7bb004d0  lq          $s0, 0x4D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d7dc) {
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19D7E4u;
    // 0x19d7e4: 0x8fa201c0  lw          $v0, 0x1C0($sp)
    ctx->pc = 0x19d7e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 448)));
    // 0x19d7e8: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D7E8u;
    {
        const bool branch_taken_0x19d7e8 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x19D7ECu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7E8u;
        // 0x19d7ec: 0x28420065  slti        $v0, $v0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d7e8) {
            ctx->pc = 0x19D7F8u;
            goto label_19d7f8;
        }
    }
    ctx->pc = 0x19D7F0u;
    // 0x19d7f0: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19D7F0u;
    {
        const bool branch_taken_0x19d7f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D7F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7F0u;
        // 0x19d7f4: 0xafa001c0  sw          $zero, 0x1C0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d7f0) {
            ctx->pc = 0x19D808u;
            goto label_19d808;
        }
    }
    ctx->pc = 0x19D7F8u;
label_19d7f8:
    // 0x19d7f8: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D7F8u;
    {
        const bool branch_taken_0x19d7f8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D7FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D7F8u;
        // 0x19d7fc: 0x8fa20238  lw          $v0, 0x238($sp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d7f8) {
            ctx->pc = 0x19D80Cu;
            goto label_19d80c;
        }
    }
    ctx->pc = 0x19D800u;
    // 0x19d800: 0x24020064  addiu       $v0, $zero, 0x64
    ctx->pc = 0x19d800u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
    // 0x19d804: 0xafa201c0  sw          $v0, 0x1C0($sp)
    ctx->pc = 0x19d804u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 448), GPR_U32(ctx, 2));
label_19d808:
    // 0x19d808: 0x8fa20238  lw          $v0, 0x238($sp)
    ctx->pc = 0x19d808u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 568)));
label_19d80c:
    // 0x19d80c: 0x4410003  bgez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x19D80Cu;
    {
        const bool branch_taken_0x19d80c = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x19D810u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D80Cu;
        // 0x19d810: 0x28420065  slti        $v0, $v0, 0x65 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 2) < (int64_t)(int32_t)101) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d80c) {
            ctx->pc = 0x19D81Cu;
            goto label_19d81c;
        }
    }
    ctx->pc = 0x19D814u;
    // 0x19d814: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x19D814u;
    {
        const bool branch_taken_0x19d814 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D818u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D814u;
        // 0x19d818: 0xafa00238  sw          $zero, 0x238($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d814) {
            ctx->pc = 0x19D828u;
            goto label_19d828;
        }
    }
    ctx->pc = 0x19D81Cu;
label_19d81c:
    // 0x19d81c: 0x14400002  bnez        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x19D81Cu;
    {
        const bool branch_taken_0x19d81c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D820u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D81Cu;
        // 0x19d820: 0x24020064  addiu       $v0, $zero, 0x64 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 100));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d81c) {
            ctx->pc = 0x19D828u;
            goto label_19d828;
        }
    }
    ctx->pc = 0x19D824u;
    // 0x19d824: 0xafa20238  sw          $v0, 0x238($sp)
    ctx->pc = 0x19d824u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 568), GPR_U32(ctx, 2));
label_19d828:
    // 0x19d828: 0x15a00193  bnez        $t5, . + 4 + (0x193 << 2)
    ctx->pc = 0x19D828u;
    {
        const bool branch_taken_0x19d828 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D82Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D828u;
        // 0x19d82c: 0x7bb004d0  lq          $s0, 0x4D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d828) {
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19D830u;
    // 0x19d830: 0x8fa20374  lw          $v0, 0x374($sp)
    ctx->pc = 0x19d830u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 884)));
    // 0x19d834: 0x38420019  xori        $v0, $v0, 0x19
    ctx->pc = 0x19d834u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) ^ (uint64_t)(uint16_t)25);
    // 0x19d838: 0x14400054  bnez        $v0, . + 4 + (0x54 << 2)
    ctx->pc = 0x19D838u;
    {
        const bool branch_taken_0x19d838 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D83Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D838u;
        // 0x19d83c: 0x8fa50378  lw          $a1, 0x378($sp) (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d838) {
            ctx->pc = 0x19D98Cu;
            goto label_19d98c;
        }
    }
    ctx->pc = 0x19D840u;
    // 0x19d840: 0x8fa4037c  lw          $a0, 0x37C($sp)
    ctx->pc = 0x19d840u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 892)));
    // 0x19d844: 0x8fa20370  lw          $v0, 0x370($sp)
    ctx->pc = 0x19d844u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 880)));
    // 0x19d848: 0xa42823  subu        $a1, $a1, $a0
    ctx->pc = 0x19d848u;
    SET_GPR_S32(ctx, 5, (int32_t)SUB32(GPR_U32(ctx, 5), GPR_U32(ctx, 4)));
    // 0x19d84c: 0x24a3ffff  addiu       $v1, $a1, -0x1
    ctx->pc = 0x19d84cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 5), 4294967295));
    // 0x19d850: 0x43102b  sltu        $v0, $v0, $v1
    ctx->pc = 0x19d850u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x19d854: 0x1440004d  bnez        $v0, . + 4 + (0x4D << 2)
    ctx->pc = 0x19D854u;
    {
        const bool branch_taken_0x19d854 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D858u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D854u;
        // 0x19d858: 0x30a20001  andi        $v0, $a1, 0x1 (Delay Slot)
        SET_GPR_U64(ctx, 2, GPR_U64(ctx, 5) & (uint64_t)(uint16_t)1);
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d854) {
            ctx->pc = 0x19D98Cu;
            goto label_19d98c;
        }
    }
    ctx->pc = 0x19D85Cu;
    // 0x19d85c: 0x58842  srl         $s1, $a1, 1
    ctx->pc = 0x19d85cu;
    SET_GPR_S32(ctx, 17, (int32_t)SRL32(GPR_U32(ctx, 5), 1));
    // 0x19d860: 0x2228821  addu        $s1, $s1, $v0
    ctx->pc = 0x19d860u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    // 0x19d864: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x19d864u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d868: 0x27a202c0  addiu       $v0, $sp, 0x2C0
    ctx->pc = 0x19d868u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
    // 0x19d86c: 0x3c130012  lui         $s3, 0x12
    ctx->pc = 0x19d86cu;
    SET_GPR_S32(ctx, 19, (int32_t)((uint32_t)18 << 16));
    // 0x19d870: 0xafa2043c  sw          $v0, 0x43C($sp)
    ctx->pc = 0x19d870u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 2));
    // 0x19d874: 0x27b202e0  addiu       $s2, $sp, 0x2E0
    ctx->pc = 0x19d874u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 29), 736));
    // 0x19d878: 0x27b001d8  addiu       $s0, $sp, 0x1D8
    ctx->pc = 0x19d878u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x19d87c: 0x8fa3043c  lw          $v1, 0x43C($sp)
    ctx->pc = 0x19d87cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
label_19d880:
    // 0x19d880: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x19d880u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x19d884: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19d884u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d888: 0x26658828  addiu       $a1, $s3, -0x77D8
    ctx->pc = 0x19d888u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 19), 4294936616));
    // 0x19d88c: 0x621021  addu        $v0, $v1, $v0
    ctx->pc = 0x19d88cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19d890: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x19d890u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d894: 0x8c480000  lw          $t0, 0x0($v0)
    ctx->pc = 0x19d894u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x19d898: 0x24070001  addiu       $a3, $zero, 0x1
    ctx->pc = 0x19d898u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d89c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19D89Cu;
    SET_GPR_U32(ctx, 31, 0x19D8A4u);
    ctx->pc = 0x19D8A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19D89Cu;
    // 0x19d8a0: 0x100482d  daddu       $t1, $t0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 8) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19D89Cu, 0x19D8A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19D8A4u;
label_19d8a4:
    // 0x19d8a4: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x19d8a4u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d8a8: 0x15a00172  bnez        $t5, . + 4 + (0x172 << 2)
    ctx->pc = 0x19D8A8u;
    {
        const bool branch_taken_0x19d8a8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D8ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8A8u;
        // 0x19d8ac: 0x97a202e0  lhu         $v0, 0x2E0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 736)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d8a8) {
            ctx->pc = 0x19DE74u;
            goto label_19de74;
        }
    }
    ctx->pc = 0x19D8B0u;
    // 0x19d8b0: 0x14400030  bnez        $v0, . + 4 + (0x30 << 2)
    ctx->pc = 0x19D8B0u;
    {
        const bool branch_taken_0x19d8b0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D8B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8B0u;
        // 0x19d8b4: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d8b0) {
            ctx->pc = 0x19D974u;
            goto label_19d974;
        }
    }
    ctx->pc = 0x19D8B8u;
    // 0x19d8b8: 0x8fa60378  lw          $a2, 0x378($sp)
    ctx->pc = 0x19d8b8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 888)));
    // 0x19d8bc: 0x3c23818  mult        $a3, $fp, $v0
    ctx->pc = 0x19d8bcu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x19d8c0: 0x27a301dc  addiu       $v1, $sp, 0x1DC
    ctx->pc = 0x19d8c0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 476));
    // 0x19d8c4: 0x8fa2037c  lw          $v0, 0x37C($sp)
    ctx->pc = 0x19d8c4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 892)));
    // 0x19d8c8: 0xc23023  subu        $a2, $a2, $v0
    ctx->pc = 0x19d8c8u;
    SET_GPR_S32(ctx, 6, (int32_t)SUB32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x19d8cc: 0x3a71021  addu        $v0, $sp, $a3
    ctx->pc = 0x19d8ccu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), GPR_U32(ctx, 7)));
    // 0x19d8d0: 0x674021  addu        $t0, $v1, $a3
    ctx->pc = 0x19d8d0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x19d8d4: 0x944501e0  lhu         $a1, 0x1E0($v0)
    ctx->pc = 0x19d8d4u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 2), 480)));
    // 0x19d8d8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x19d8d8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d8dc: 0x95020000  lhu         $v0, 0x0($t0)
    ctx->pc = 0x19d8dcu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x19d8e0: 0x948301e4  lhu         $v1, 0x1E4($a0)
    ctx->pc = 0x19d8e0u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 484)));
    // 0x19d8e4: 0x451021  addu        $v0, $v0, $a1
    ctx->pc = 0x19d8e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 5)));
    // 0x19d8e8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19d8e8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19d8ec: 0x3062ffff  andi        $v0, $v1, 0xFFFF
    ctx->pc = 0x19d8ecu;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)65535);
    // 0x19d8f0: 0x46102b  sltu        $v0, $v0, $a2
    ctx->pc = 0x19d8f0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)GPR_U64(ctx, 6)) ? 1 : 0);
    // 0x19d8f4: 0x1440001f  bnez        $v0, . + 4 + (0x1F << 2)
    ctx->pc = 0x19D8F4u;
    {
        const bool branch_taken_0x19d8f4 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D8F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D8F4u;
        // 0x19d8f8: 0xa7a302e0  sh          $v1, 0x2E0($sp) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 29), 736), (uint16_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d8f4) {
            ctx->pc = 0x19D974u;
            goto label_19d974;
        }
    }
    ctx->pc = 0x19D8FCu;
    // 0x19d8fc: 0x8d030000  lw          $v1, 0x0($t0)
    ctx->pc = 0x19d8fcu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x19d900: 0x223102b  sltu        $v0, $s1, $v1
    ctx->pc = 0x19d900u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 17) < (uint64_t)GPR_U64(ctx, 3)) ? 1 : 0);
    // 0x19d904: 0x1040000e  beqz        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x19D904u;
    {
        const bool branch_taken_0x19d904 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D904u;
        // 0x19d908: 0x2072021  addu        $a0, $s0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d904) {
            ctx->pc = 0x19D940u;
            goto label_19d940;
        }
    }
    ctx->pc = 0x19D90Cu;
    // 0x19d90c: 0x27a30234  addiu       $v1, $sp, 0x234
    ctx->pc = 0x19d90cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 564));
    // 0x19d910: 0x671821  addu        $v1, $v1, $a3
    ctx->pc = 0x19d910u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x19d914: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19d914u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19d918: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x19d918u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x19d91c: 0xac620000  sw          $v0, 0x0($v1)
    ctx->pc = 0x19d91cu;
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    // 0x19d920: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x19d920u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19d924: 0x4410004  bgez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D924u;
    {
        const bool branch_taken_0x19d924 = (GPR_S32(ctx, 2) >= 0);
        ctx->pc = 0x19D928u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D924u;
        // 0x19d928: 0x24420001  addiu       $v0, $v0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d924) {
            ctx->pc = 0x19D938u;
            goto label_19d938;
        }
    }
    ctx->pc = 0x19D92Cu;
    // 0x19d92c: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x19d92cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19d930: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x19D930u;
    {
        const bool branch_taken_0x19d930 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D934u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D930u;
        // 0x19d934: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d930) {
            ctx->pc = 0x19D974u;
            goto label_19d974;
        }
    }
    ctx->pc = 0x19D938u;
label_19d938:
    // 0x19d938: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x19D938u;
    {
        const bool branch_taken_0x19d938 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D93Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D938u;
        // 0x19d93c: 0xac820000  sw          $v0, 0x0($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d938) {
            ctx->pc = 0x19D974u;
            goto label_19d974;
        }
    }
    ctx->pc = 0x19D940u;
label_19d940:
    // 0x19d940: 0x71102b  sltu        $v0, $v1, $s1
    ctx->pc = 0x19d940u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)GPR_U64(ctx, 17)) ? 1 : 0);
    // 0x19d944: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x19D944u;
    {
        const bool branch_taken_0x19d944 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D948u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D944u;
        // 0x19d948: 0x2071821  addu        $v1, $s0, $a3 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d944) {
            ctx->pc = 0x19D96Cu;
            goto label_19d96c;
        }
    }
    ctx->pc = 0x19D94Cu;
    // 0x19d94c: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x19d94cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19d950: 0x18400004  blez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19D950u;
    {
        const bool branch_taken_0x19d950 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x19D954u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D950u;
        // 0x19d954: 0x2442ffff  addiu       $v0, $v0, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d950) {
            ctx->pc = 0x19D964u;
            goto label_19d964;
        }
    }
    ctx->pc = 0x19D958u;
    // 0x19d958: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x19d958u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x19d95c: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x19D95Cu;
    {
        const bool branch_taken_0x19d95c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D960u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D95Cu;
        // 0x19d960: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d95c) {
            ctx->pc = 0x19D974u;
            goto label_19d974;
        }
    }
    ctx->pc = 0x19D964u;
label_19d964:
    // 0x19d964: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x19D964u;
    {
        const bool branch_taken_0x19d964 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x19D968u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D964u;
        // 0x19d968: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d964) {
            ctx->pc = 0x19D974u;
            goto label_19d974;
        }
    }
    ctx->pc = 0x19D96Cu;
label_19d96c:
    // 0x19d96c: 0x2071021  addu        $v0, $s0, $a3
    ctx->pc = 0x19d96cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 7)));
    // 0x19d970: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x19d970u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
label_19d974:
    // 0x19d974: 0x15a0013f  bnez        $t5, . + 4 + (0x13F << 2)
    ctx->pc = 0x19D974u;
    {
        const bool branch_taken_0x19d974 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D978u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D974u;
        // 0x19d978: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d974) {
            ctx->pc = 0x19DE74u;
            goto label_19de74;
        }
    }
    ctx->pc = 0x19D97Cu;
    // 0x19d97c: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x19d97cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19d980: 0x2fc30002  sltiu       $v1, $fp, 0x2
    ctx->pc = 0x19d980u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x19d984: 0x1460ffbe  bnez        $v1, . + 4 + (-0x42 << 2)
    ctx->pc = 0x19D984u;
    {
        const bool branch_taken_0x19d984 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D988u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D984u;
        // 0x19d988: 0x8fa3043c  lw          $v1, 0x43C($sp) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d984) {
            ctx->pc = 0x19D880u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19d880;
        }
    }
    ctx->pc = 0x19D98Cu;
label_19d98c:
    // 0x19d98c: 0x15a0013a  bnez        $t5, . + 4 + (0x13A << 2)
    ctx->pc = 0x19D98Cu;
    {
        const bool branch_taken_0x19d98c = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19D990u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19D98Cu;
        // 0x19d990: 0x7bb004d0  lq          $s0, 0x4D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19d98c) {
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19D994u;
    // 0x19d994: 0x27a401dc  addiu       $a0, $sp, 0x1DC
    ctx->pc = 0x19d994u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 476));
    // 0x19d998: 0x27a501e0  addiu       $a1, $sp, 0x1E0
    ctx->pc = 0x19d998u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 480));
    // 0x19d99c: 0xafa403d8  sw          $a0, 0x3D8($sp)
    ctx->pc = 0x19d99cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 984), GPR_U32(ctx, 4));
    // 0x19d9a0: 0x27a601e4  addiu       $a2, $sp, 0x1E4
    ctx->pc = 0x19d9a0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 484));
    // 0x19d9a4: 0x27a70234  addiu       $a3, $sp, 0x234
    ctx->pc = 0x19d9a4u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 564));
    // 0x19d9a8: 0x27a801d8  addiu       $t0, $sp, 0x1D8
    ctx->pc = 0x19d9a8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 472));
    // 0x19d9ac: 0x27a901c4  addiu       $t1, $sp, 0x1C4
    ctx->pc = 0x19d9acu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 452));
    // 0x19d9b0: 0x27aa01c8  addiu       $t2, $sp, 0x1C8
    ctx->pc = 0x19d9b0u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 456));
    // 0x19d9b4: 0x27ab01cc  addiu       $t3, $sp, 0x1CC
    ctx->pc = 0x19d9b4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 460));
    // 0x19d9b8: 0x27ac01d0  addiu       $t4, $sp, 0x1D0
    ctx->pc = 0x19d9b8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 464));
    // 0x19d9bc: 0x27ad01d4  addiu       $t5, $sp, 0x1D4
    ctx->pc = 0x19d9bcu;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 468));
    // 0x19d9c0: 0x27ae01e8  addiu       $t6, $sp, 0x1E8
    ctx->pc = 0x19d9c0u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 488));
    // 0x19d9c4: 0x27b901ec  addiu       $t9, $sp, 0x1EC
    ctx->pc = 0x19d9c4u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 492));
    // 0x19d9c8: 0x27a201f0  addiu       $v0, $sp, 0x1F0
    ctx->pc = 0x19d9c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 496));
    // 0x19d9cc: 0x27a301f4  addiu       $v1, $sp, 0x1F4
    ctx->pc = 0x19d9ccu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 500));
    // 0x19d9d0: 0x27a401f8  addiu       $a0, $sp, 0x1F8
    ctx->pc = 0x19d9d0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 504));
    // 0x19d9d4: 0xafa503dc  sw          $a1, 0x3DC($sp)
    ctx->pc = 0x19d9d4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 988), GPR_U32(ctx, 5));
    // 0x19d9d8: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x19d9d8u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19d9dc: 0xafa603e0  sw          $a2, 0x3E0($sp)
    ctx->pc = 0x19d9dcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 992), GPR_U32(ctx, 6));
    // 0x19d9e0: 0x27a501fc  addiu       $a1, $sp, 0x1FC
    ctx->pc = 0x19d9e0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 29), 508));
    // 0x19d9e4: 0xafa70430  sw          $a3, 0x430($sp)
    ctx->pc = 0x19d9e4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1072), GPR_U32(ctx, 7));
    // 0x19d9e8: 0x27a60200  addiu       $a2, $sp, 0x200
    ctx->pc = 0x19d9e8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 512));
    // 0x19d9ec: 0xafa803d4  sw          $t0, 0x3D4($sp)
    ctx->pc = 0x19d9ecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 980), GPR_U32(ctx, 8));
    // 0x19d9f0: 0x27a70204  addiu       $a3, $sp, 0x204
    ctx->pc = 0x19d9f0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 516));
    // 0x19d9f4: 0xafa903c0  sw          $t1, 0x3C0($sp)
    ctx->pc = 0x19d9f4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 960), GPR_U32(ctx, 9));
    // 0x19d9f8: 0x27a80208  addiu       $t0, $sp, 0x208
    ctx->pc = 0x19d9f8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 520));
    // 0x19d9fc: 0xafaa03c4  sw          $t2, 0x3C4($sp)
    ctx->pc = 0x19d9fcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 964), GPR_U32(ctx, 10));
    // 0x19da00: 0x27a9020c  addiu       $t1, $sp, 0x20C
    ctx->pc = 0x19da00u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 524));
    // 0x19da04: 0xafab03c8  sw          $t3, 0x3C8($sp)
    ctx->pc = 0x19da04u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 968), GPR_U32(ctx, 11));
    // 0x19da08: 0x27aa0210  addiu       $t2, $sp, 0x210
    ctx->pc = 0x19da08u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 528));
    // 0x19da0c: 0xafac03cc  sw          $t4, 0x3CC($sp)
    ctx->pc = 0x19da0cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 972), GPR_U32(ctx, 12));
    // 0x19da10: 0x27ab0214  addiu       $t3, $sp, 0x214
    ctx->pc = 0x19da10u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 29), 532));
    // 0x19da14: 0xafad03d0  sw          $t5, 0x3D0($sp)
    ctx->pc = 0x19da14u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 976), GPR_U32(ctx, 13));
    // 0x19da18: 0x27ac0218  addiu       $t4, $sp, 0x218
    ctx->pc = 0x19da18u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 29), 536));
    // 0x19da1c: 0xafae03e4  sw          $t6, 0x3E4($sp)
    ctx->pc = 0x19da1cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 996), GPR_U32(ctx, 14));
    // 0x19da20: 0x27ad021c  addiu       $t5, $sp, 0x21C
    ctx->pc = 0x19da20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 29), 540));
    // 0x19da24: 0xafb903e8  sw          $t9, 0x3E8($sp)
    ctx->pc = 0x19da24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1000), GPR_U32(ctx, 25));
    // 0x19da28: 0x27ae0220  addiu       $t6, $sp, 0x220
    ctx->pc = 0x19da28u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 29), 544));
    // 0x19da2c: 0xafa203ec  sw          $v0, 0x3EC($sp)
    ctx->pc = 0x19da2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1004), GPR_U32(ctx, 2));
    // 0x19da30: 0x27b90224  addiu       $t9, $sp, 0x224
    ctx->pc = 0x19da30u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 29), 548));
    // 0x19da34: 0xafa303f0  sw          $v1, 0x3F0($sp)
    ctx->pc = 0x19da34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1008), GPR_U32(ctx, 3));
    // 0x19da38: 0x27a20228  addiu       $v0, $sp, 0x228
    ctx->pc = 0x19da38u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 29), 552));
    // 0x19da3c: 0xafa403f4  sw          $a0, 0x3F4($sp)
    ctx->pc = 0x19da3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1012), GPR_U32(ctx, 4));
    // 0x19da40: 0x27a3022c  addiu       $v1, $sp, 0x22C
    ctx->pc = 0x19da40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 556));
    // 0x19da44: 0x27a40230  addiu       $a0, $sp, 0x230
    ctx->pc = 0x19da44u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 560));
    // 0x19da48: 0xafa503f8  sw          $a1, 0x3F8($sp)
    ctx->pc = 0x19da48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1016), GPR_U32(ctx, 5));
    // 0x19da4c: 0xafa603fc  sw          $a2, 0x3FC($sp)
    ctx->pc = 0x19da4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1020), GPR_U32(ctx, 6));
    // 0x19da50: 0xafa70400  sw          $a3, 0x400($sp)
    ctx->pc = 0x19da50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1024), GPR_U32(ctx, 7));
    // 0x19da54: 0xafa80404  sw          $t0, 0x404($sp)
    ctx->pc = 0x19da54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1028), GPR_U32(ctx, 8));
    // 0x19da58: 0xafa90408  sw          $t1, 0x408($sp)
    ctx->pc = 0x19da58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1032), GPR_U32(ctx, 9));
    // 0x19da5c: 0xafaa040c  sw          $t2, 0x40C($sp)
    ctx->pc = 0x19da5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1036), GPR_U32(ctx, 10));
    // 0x19da60: 0xafab0410  sw          $t3, 0x410($sp)
    ctx->pc = 0x19da60u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1040), GPR_U32(ctx, 11));
    // 0x19da64: 0xafac0414  sw          $t4, 0x414($sp)
    ctx->pc = 0x19da64u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1044), GPR_U32(ctx, 12));
    // 0x19da68: 0xafad0418  sw          $t5, 0x418($sp)
    ctx->pc = 0x19da68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1048), GPR_U32(ctx, 13));
    // 0x19da6c: 0xafae041c  sw          $t6, 0x41C($sp)
    ctx->pc = 0x19da6cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1052), GPR_U32(ctx, 14));
    // 0x19da70: 0xafb90420  sw          $t9, 0x420($sp)
    ctx->pc = 0x19da70u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1056), GPR_U32(ctx, 25));
    // 0x19da74: 0xafa20424  sw          $v0, 0x424($sp)
    ctx->pc = 0x19da74u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1060), GPR_U32(ctx, 2));
    // 0x19da78: 0xafa30428  sw          $v1, 0x428($sp)
    ctx->pc = 0x19da78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1064), GPR_U32(ctx, 3));
    // 0x19da7c: 0xafa4042c  sw          $a0, 0x42C($sp)
    ctx->pc = 0x19da7cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1068), GPR_U32(ctx, 4));
    // 0x19da80: 0x24020078  addiu       $v0, $zero, 0x78
    ctx->pc = 0x19da80u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
    // 0x19da84: 0x0  nop
    ctx->pc = 0x19da84u;
    // NOP
label_19da88:
    // 0x19da88: 0x8fa703d4  lw          $a3, 0x3D4($sp)
    ctx->pc = 0x19da88u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 980)));
    // 0x19da8c: 0x3c21018  mult        $v0, $fp, $v0
    ctx->pc = 0x19da8cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x19da90: 0x8fa803d8  lw          $t0, 0x3D8($sp)
    ctx->pc = 0x19da90u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 984)));
    // 0x19da94: 0x3c060012  lui         $a2, 0x12
    ctx->pc = 0x19da94u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)18 << 16));
    // 0x19da98: 0x8fa903dc  lw          $t1, 0x3DC($sp)
    ctx->pc = 0x19da98u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 988)));
    // 0x19da9c: 0x8faa03e0  lw          $t2, 0x3E0($sp)
    ctx->pc = 0x19da9cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 992)));
    // 0x19daa0: 0x24c58888  addiu       $a1, $a2, -0x7778
    ctx->pc = 0x19daa0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), 4294936712));
    // 0x19daa4: 0x8fab03e4  lw          $t3, 0x3E4($sp)
    ctx->pc = 0x19daa4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 996)));
    // 0x19daa8: 0x1e9080  sll         $s2, $fp, 2
    ctx->pc = 0x19daa8u;
    SET_GPR_S32(ctx, 18, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x19daac: 0xe21821  addu        $v1, $a3, $v0
    ctx->pc = 0x19daacu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x19dab0: 0x1023021  addu        $a2, $t0, $v0
    ctx->pc = 0x19dab0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x19dab4: 0x8fac03e8  lw          $t4, 0x3E8($sp)
    ctx->pc = 0x19dab4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1000)));
    // 0x19dab8: 0x1424021  addu        $t0, $t2, $v0
    ctx->pc = 0x19dab8u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x19dabc: 0x1223821  addu        $a3, $t1, $v0
    ctx->pc = 0x19dabcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x19dac0: 0x8fad03ec  lw          $t5, 0x3EC($sp)
    ctx->pc = 0x19dac0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1004)));
    // 0x19dac4: 0x8fae03f0  lw          $t6, 0x3F0($sp)
    ctx->pc = 0x19dac4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1008)));
    // 0x19dac8: 0x1624821  addu        $t1, $t3, $v0
    ctx->pc = 0x19dac8u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x19dacc: 0x1825021  addu        $t2, $t4, $v0
    ctx->pc = 0x19daccu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x19dad0: 0x8fb903f4  lw          $t9, 0x3F4($sp)
    ctx->pc = 0x19dad0u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1012)));
    // 0x19dad4: 0x1a25821  addu        $t3, $t5, $v0
    ctx->pc = 0x19dad4u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x19dad8: 0x1c26021  addu        $t4, $t6, $v0
    ctx->pc = 0x19dad8u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x19dadc: 0x322c821  addu        $t9, $t9, $v0
    ctx->pc = 0x19dadcu;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x19dae0: 0x8fad03f8  lw          $t5, 0x3F8($sp)
    ctx->pc = 0x19dae0u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1016)));
    // 0x19dae4: 0x8fae03fc  lw          $t6, 0x3FC($sp)
    ctx->pc = 0x19dae4u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1020)));
    // 0x19dae8: 0x25d9021  addu        $s2, $s2, $sp
    ctx->pc = 0x19dae8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), GPR_U32(ctx, 29)));
    // 0x19daec: 0xafb90390  sw          $t9, 0x390($sp)
    ctx->pc = 0x19daecu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 912), GPR_U32(ctx, 25));
    // 0x19daf0: 0x1a28021  addu        $s0, $t5, $v0
    ctx->pc = 0x19daf0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x19daf4: 0x1c29821  addu        $s3, $t6, $v0
    ctx->pc = 0x19daf4u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x19daf8: 0x8fb90400  lw          $t9, 0x400($sp)
    ctx->pc = 0x19daf8u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1024)));
    // 0x19dafc: 0x8fad0404  lw          $t5, 0x404($sp)
    ctx->pc = 0x19dafcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1028)));
    // 0x19db00: 0x265202b0  addiu       $s2, $s2, 0x2B0
    ctx->pc = 0x19db00u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 688));
    // 0x19db04: 0x8fae0408  lw          $t6, 0x408($sp)
    ctx->pc = 0x19db04u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1032)));
    // 0x19db08: 0x322a821  addu        $s5, $t9, $v0
    ctx->pc = 0x19db08u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x19db0c: 0x1a2b821  addu        $s7, $t5, $v0
    ctx->pc = 0x19db0cu;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x19db10: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x19db10u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19db14: 0x1c2c821  addu        $t9, $t6, $v0
    ctx->pc = 0x19db14u;
    SET_GPR_S32(ctx, 25, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x19db18: 0x8fad040c  lw          $t5, 0x40C($sp)
    ctx->pc = 0x19db18u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1036)));
    // 0x19db1c: 0x8fae0410  lw          $t6, 0x410($sp)
    ctx->pc = 0x19db1cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1040)));
    // 0x19db20: 0x1a26821  addu        $t5, $t5, $v0
    ctx->pc = 0x19db20u;
    SET_GPR_S32(ctx, 13, (int32_t)ADD32(GPR_U32(ctx, 13), GPR_U32(ctx, 2)));
    // 0x19db24: 0x1c27021  addu        $t6, $t6, $v0
    ctx->pc = 0x19db24u;
    SET_GPR_S32(ctx, 14, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x19db28: 0xafad0394  sw          $t5, 0x394($sp)
    ctx->pc = 0x19db28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 916), GPR_U32(ctx, 13));
    // 0x19db2c: 0xafae0398  sw          $t6, 0x398($sp)
    ctx->pc = 0x19db2cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 920), GPR_U32(ctx, 14));
    // 0x19db30: 0x8c630000  lw          $v1, 0x0($v1)
    ctx->pc = 0x19db30u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x19db34: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x19db34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x19db38: 0x8fa30414  lw          $v1, 0x414($sp)
    ctx->pc = 0x19db38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1044)));
    // 0x19db3c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19db3cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19db40: 0xafa3039c  sw          $v1, 0x39C($sp)
    ctx->pc = 0x19db40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 924), GPR_U32(ctx, 3));
    // 0x19db44: 0x8cc60000  lw          $a2, 0x0($a2)
    ctx->pc = 0x19db44u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19db48: 0xafa60008  sw          $a2, 0x8($sp)
    ctx->pc = 0x19db48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 8), GPR_U32(ctx, 6));
    // 0x19db4c: 0x8fa60430  lw          $a2, 0x430($sp)
    ctx->pc = 0x19db4cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1072)));
    // 0x19db50: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x19db50u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x19db54: 0xafa603b8  sw          $a2, 0x3B8($sp)
    ctx->pc = 0x19db54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 952), GPR_U32(ctx, 6));
    // 0x19db58: 0x8ce70000  lw          $a3, 0x0($a3)
    ctx->pc = 0x19db58u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x19db5c: 0xafa70010  sw          $a3, 0x10($sp)
    ctx->pc = 0x19db5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 7));
    // 0x19db60: 0x8fa70418  lw          $a3, 0x418($sp)
    ctx->pc = 0x19db60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1048)));
    // 0x19db64: 0xe23821  addu        $a3, $a3, $v0
    ctx->pc = 0x19db64u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x19db68: 0xafa703a0  sw          $a3, 0x3A0($sp)
    ctx->pc = 0x19db68u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 928), GPR_U32(ctx, 7));
    // 0x19db6c: 0x8d180000  lw          $t8, 0x0($t0)
    ctx->pc = 0x19db6cu;
    SET_GPR_S32(ctx, 24, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x19db70: 0x8fa8041c  lw          $t0, 0x41C($sp)
    ctx->pc = 0x19db70u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1052)));
    // 0x19db74: 0x1024021  addu        $t0, $t0, $v0
    ctx->pc = 0x19db74u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x19db78: 0xafa803a4  sw          $t0, 0x3A4($sp)
    ctx->pc = 0x19db78u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 932), GPR_U32(ctx, 8));
    // 0x19db7c: 0x8d360000  lw          $s6, 0x0($t1)
    ctx->pc = 0x19db7cu;
    SET_GPR_S32(ctx, 22, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x19db80: 0x8fa90420  lw          $t1, 0x420($sp)
    ctx->pc = 0x19db80u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1056)));
    // 0x19db84: 0x8fae0390  lw          $t6, 0x390($sp)
    ctx->pc = 0x19db84u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 912)));
    // 0x19db88: 0x1224821  addu        $t1, $t1, $v0
    ctx->pc = 0x19db88u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 9), GPR_U32(ctx, 2)));
    // 0x19db8c: 0x8fa303bc  lw          $v1, 0x3BC($sp)
    ctx->pc = 0x19db8cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 956)));
    // 0x19db90: 0xafa903a8  sw          $t1, 0x3A8($sp)
    ctx->pc = 0x19db90u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 936), GPR_U32(ctx, 9));
    // 0x19db94: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x19db94u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x19db98: 0x8fa603c0  lw          $a2, 0x3C0($sp)
    ctx->pc = 0x19db98u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 960)));
    // 0x19db9c: 0x8d540000  lw          $s4, 0x0($t2)
    ctx->pc = 0x19db9cu;
    SET_GPR_S32(ctx, 20, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x19dba0: 0x8faa0424  lw          $t2, 0x424($sp)
    ctx->pc = 0x19dba0u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1060)));
    // 0x19dba4: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x19dba4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x19dba8: 0x8fa703c4  lw          $a3, 0x3C4($sp)
    ctx->pc = 0x19dba8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 964)));
    // 0x19dbac: 0x1425021  addu        $t2, $t2, $v0
    ctx->pc = 0x19dbacu;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 10), GPR_U32(ctx, 2)));
    // 0x19dbb0: 0x8fa803c8  lw          $t0, 0x3C8($sp)
    ctx->pc = 0x19dbb0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 968)));
    // 0x19dbb4: 0xafaa03ac  sw          $t2, 0x3AC($sp)
    ctx->pc = 0x19dbb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 940), GPR_U32(ctx, 10));
    // 0x19dbb8: 0x8d710000  lw          $s1, 0x0($t3)
    ctx->pc = 0x19dbb8u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x19dbbc: 0x8fab0428  lw          $t3, 0x428($sp)
    ctx->pc = 0x19dbbcu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1064)));
    // 0x19dbc0: 0x1625821  addu        $t3, $t3, $v0
    ctx->pc = 0x19dbc0u;
    SET_GPR_S32(ctx, 11, (int32_t)ADD32(GPR_U32(ctx, 11), GPR_U32(ctx, 2)));
    // 0x19dbc4: 0xafab03b0  sw          $t3, 0x3B0($sp)
    ctx->pc = 0x19dbc4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 944), GPR_U32(ctx, 11));
    // 0x19dbc8: 0x8d8f0000  lw          $t7, 0x0($t4)
    ctx->pc = 0x19dbc8u;
    SET_GPR_S32(ctx, 15, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x19dbcc: 0x8fac042c  lw          $t4, 0x42C($sp)
    ctx->pc = 0x19dbccu;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1068)));
    // 0x19dbd0: 0x1826021  addu        $t4, $t4, $v0
    ctx->pc = 0x19dbd0u;
    SET_GPR_S32(ctx, 12, (int32_t)ADD32(GPR_U32(ctx, 12), GPR_U32(ctx, 2)));
    // 0x19dbd4: 0xafac03b4  sw          $t4, 0x3B4($sp)
    ctx->pc = 0x19dbd4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 948), GPR_U32(ctx, 12));
    // 0x19dbd8: 0x8dcd0000  lw          $t5, 0x0($t6)
    ctx->pc = 0x19dbd8u;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x19dbdc: 0xafa30388  sw          $v1, 0x388($sp)
    ctx->pc = 0x19dbdcu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 904), GPR_U32(ctx, 3));
    // 0x19dbe0: 0x8fae03cc  lw          $t6, 0x3CC($sp)
    ctx->pc = 0x19dbe0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 972)));
    // 0x19dbe4: 0x8e0c0000  lw          $t4, 0x0($s0)
    ctx->pc = 0x19dbe4u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19dbe8: 0xafa6038c  sw          $a2, 0x38C($sp)
    ctx->pc = 0x19dbe8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 908), GPR_U32(ctx, 6));
    // 0x19dbec: 0x1028021  addu        $s0, $t0, $v0
    ctx->pc = 0x19dbecu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x19dbf0: 0x8fa60394  lw          $a2, 0x394($sp)
    ctx->pc = 0x19dbf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 916)));
    // 0x19dbf4: 0x8e6b0000  lw          $t3, 0x0($s3)
    ctx->pc = 0x19dbf4u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19dbf8: 0x8eaa0000  lw          $t2, 0x0($s5)
    ctx->pc = 0x19dbf8u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x19dbfc: 0xe29821  addu        $s3, $a3, $v0
    ctx->pc = 0x19dbfcu;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 2)));
    // 0x19dc00: 0x1c2a821  addu        $s5, $t6, $v0
    ctx->pc = 0x19dc00u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 14), GPR_U32(ctx, 2)));
    // 0x19dc04: 0x8fa70398  lw          $a3, 0x398($sp)
    ctx->pc = 0x19dc04u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 920)));
    // 0x19dc08: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x19dc08u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x19dc0c: 0x8fae039c  lw          $t6, 0x39C($sp)
    ctx->pc = 0x19dc0cu;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 924)));
    // 0x19dc10: 0x8f280000  lw          $t0, 0x0($t9)
    ctx->pc = 0x19dc10u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x19dc14: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x19dc14u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x19dc18: 0x8ee90000  lw          $t1, 0x0($s7)
    ctx->pc = 0x19dc18u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 23), 0)));
    // 0x19dc1c: 0x8dc70000  lw          $a3, 0x0($t6)
    ctx->pc = 0x19dc1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x19dc20: 0x8fb903d0  lw          $t9, 0x3D0($sp)
    ctx->pc = 0x19dc20u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 976)));
    // 0x19dc24: 0xafb80018  sw          $t8, 0x18($sp)
    ctx->pc = 0x19dc24u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 24));
    // 0x19dc28: 0xafad0040  sw          $t5, 0x40($sp)
    ctx->pc = 0x19dc28u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 13));
    // 0x19dc2c: 0x3221021  addu        $v0, $t9, $v0
    ctx->pc = 0x19dc2cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 25), GPR_U32(ctx, 2)));
    // 0x19dc30: 0xafac0048  sw          $t4, 0x48($sp)
    ctx->pc = 0x19dc30u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 72), GPR_U32(ctx, 12));
    // 0x19dc34: 0xafab0050  sw          $t3, 0x50($sp)
    ctx->pc = 0x19dc34u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 80), GPR_U32(ctx, 11));
    // 0x19dc38: 0xafaa0058  sw          $t2, 0x58($sp)
    ctx->pc = 0x19dc38u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 88), GPR_U32(ctx, 10));
    // 0x19dc3c: 0xafa90060  sw          $t1, 0x60($sp)
    ctx->pc = 0x19dc3cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 96), GPR_U32(ctx, 9));
    // 0x19dc40: 0xafa80068  sw          $t0, 0x68($sp)
    ctx->pc = 0x19dc40u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 104), GPR_U32(ctx, 8));
    // 0x19dc44: 0xafb60020  sw          $s6, 0x20($sp)
    ctx->pc = 0x19dc44u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 32), GPR_U32(ctx, 22));
    // 0x19dc48: 0xafb40028  sw          $s4, 0x28($sp)
    ctx->pc = 0x19dc48u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 40), GPR_U32(ctx, 20));
    // 0x19dc4c: 0xafb10030  sw          $s1, 0x30($sp)
    ctx->pc = 0x19dc4cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 48), GPR_U32(ctx, 17));
    // 0x19dc50: 0xafaf0038  sw          $t7, 0x38($sp)
    ctx->pc = 0x19dc50u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 56), GPR_U32(ctx, 15));
    // 0x19dc54: 0xafa30070  sw          $v1, 0x70($sp)
    ctx->pc = 0x19dc54u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 112), GPR_U32(ctx, 3));
    // 0x19dc58: 0xafa60078  sw          $a2, 0x78($sp)
    ctx->pc = 0x19dc58u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 120), GPR_U32(ctx, 6));
    // 0x19dc5c: 0xafa70080  sw          $a3, 0x80($sp)
    ctx->pc = 0x19dc5cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 128), GPR_U32(ctx, 7));
    // 0x19dc60: 0x8fa703a4  lw          $a3, 0x3A4($sp)
    ctx->pc = 0x19dc60u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 932)));
    // 0x19dc64: 0x8fa803a8  lw          $t0, 0x3A8($sp)
    ctx->pc = 0x19dc64u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 936)));
    // 0x19dc68: 0x8ce60000  lw          $a2, 0x0($a3)
    ctx->pc = 0x19dc68u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 7), 0)));
    // 0x19dc6c: 0x8fa903ac  lw          $t1, 0x3AC($sp)
    ctx->pc = 0x19dc6cu;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 940)));
    // 0x19dc70: 0x8d070000  lw          $a3, 0x0($t0)
    ctx->pc = 0x19dc70u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 8), 0)));
    // 0x19dc74: 0x8faa03b0  lw          $t2, 0x3B0($sp)
    ctx->pc = 0x19dc74u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 944)));
    // 0x19dc78: 0x8d280000  lw          $t0, 0x0($t1)
    ctx->pc = 0x19dc78u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 9), 0)));
    // 0x19dc7c: 0x8fab03b4  lw          $t3, 0x3B4($sp)
    ctx->pc = 0x19dc7cu;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 948)));
    // 0x19dc80: 0x8d490000  lw          $t1, 0x0($t2)
    ctx->pc = 0x19dc80u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 10), 0)));
    // 0x19dc84: 0x8fac03b8  lw          $t4, 0x3B8($sp)
    ctx->pc = 0x19dc84u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 952)));
    // 0x19dc88: 0x8fb903a0  lw          $t9, 0x3A0($sp)
    ctx->pc = 0x19dc88u;
    SET_GPR_S32(ctx, 25, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 928)));
    // 0x19dc8c: 0x8d6a0000  lw          $t2, 0x0($t3)
    ctx->pc = 0x19dc8cu;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 11), 0)));
    // 0x19dc90: 0x8d8b0000  lw          $t3, 0x0($t4)
    ctx->pc = 0x19dc90u;
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 12), 0)));
    // 0x19dc94: 0x8f230000  lw          $v1, 0x0($t9)
    ctx->pc = 0x19dc94u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 25), 0)));
    // 0x19dc98: 0x8e4c0000  lw          $t4, 0x0($s2)
    ctx->pc = 0x19dc98u;
    SET_GPR_S32(ctx, 12, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 0)));
    // 0x19dc9c: 0xafa70098  sw          $a3, 0x98($sp)
    ctx->pc = 0x19dc9cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 152), GPR_U32(ctx, 7));
    // 0x19dca0: 0xafa800a0  sw          $t0, 0xA0($sp)
    ctx->pc = 0x19dca0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 160), GPR_U32(ctx, 8));
    // 0x19dca4: 0xafa900a8  sw          $t1, 0xA8($sp)
    ctx->pc = 0x19dca4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 168), GPR_U32(ctx, 9));
    // 0x19dca8: 0xafa30088  sw          $v1, 0x88($sp)
    ctx->pc = 0x19dca8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 136), GPR_U32(ctx, 3));
    // 0x19dcac: 0xafa60090  sw          $a2, 0x90($sp)
    ctx->pc = 0x19dcacu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 144), GPR_U32(ctx, 6));
    // 0x19dcb0: 0xafaa00b0  sw          $t2, 0xB0($sp)
    ctx->pc = 0x19dcb0u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 176), GPR_U32(ctx, 10));
    // 0x19dcb4: 0xafab00b8  sw          $t3, 0xB8($sp)
    ctx->pc = 0x19dcb4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 184), GPR_U32(ctx, 11));
    // 0x19dcb8: 0xafac00c0  sw          $t4, 0xC0($sp)
    ctx->pc = 0x19dcb8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 192), GPR_U32(ctx, 12));
    // 0x19dcbc: 0x8fad038c  lw          $t5, 0x38C($sp)
    ctx->pc = 0x19dcbcu;
    SET_GPR_S32(ctx, 13, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 908)));
    // 0x19dcc0: 0x8fae0388  lw          $t6, 0x388($sp)
    ctx->pc = 0x19dcc0u;
    SET_GPR_S32(ctx, 14, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 904)));
    // 0x19dcc4: 0x8da70000  lw          $a3, 0x0($t5)
    ctx->pc = 0x19dcc4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 13), 0)));
    // 0x19dcc8: 0x8dc60000  lw          $a2, 0x0($t6)
    ctx->pc = 0x19dcc8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 14), 0)));
    // 0x19dccc: 0x8e680000  lw          $t0, 0x0($s3)
    ctx->pc = 0x19dcccu;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19dcd0: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x19dcd0u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19dcd4: 0x8eaa0000  lw          $t2, 0x0($s5)
    ctx->pc = 0x19dcd4u;
    SET_GPR_S32(ctx, 10, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x19dcd8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x19DCD8u;
    SET_GPR_U32(ctx, 31, 0x19DCE0u);
    ctx->pc = 0x19DCDCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DCD8u;
    // 0x19dcdc: 0x8c4b0000  lw          $t3, 0x0($v0) (Delay Slot)
    SET_GPR_S32(ctx, 11, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x19DCD8u, 0x19DCE0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DCE0u;
label_19dce0:
    // 0x19dce0: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x19dce0u;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19dce4: 0x15a00063  bnez        $t5, . + 4 + (0x63 << 2)
    ctx->pc = 0x19DCE4u;
    {
        const bool branch_taken_0x19dce4 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DCE8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DCE4u;
        // 0x19dce8: 0x27c20001  addiu       $v0, $fp, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dce4) {
            ctx->pc = 0x19DE74u;
            goto label_19de74;
        }
    }
    ctx->pc = 0x19DCECu;
    // 0x19dcec: 0x305e00ff  andi        $fp, $v0, 0xFF
    ctx->pc = 0x19dcecu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x19dcf0: 0x2fc30002  sltiu       $v1, $fp, 0x2
    ctx->pc = 0x19dcf0u;
    SET_GPR_U64(ctx, 3, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x19dcf4: 0x1460ff64  bnez        $v1, . + 4 + (-0x9C << 2)
    ctx->pc = 0x19DCF4u;
    {
        const bool branch_taken_0x19dcf4 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DCF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DCF4u;
        // 0x19dcf8: 0x24020078  addiu       $v0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dcf4) {
            ctx->pc = 0x19DA88u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19da88;
        }
    }
    ctx->pc = 0x19DCFCu;
    // 0x19dcfc: 0x3c020012  lui         $v0, 0x12
    ctx->pc = 0x19dcfcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)18 << 16));
    // 0x19dd00: 0x24448a70  addiu       $a0, $v0, -0x7590
    ctx->pc = 0x19dd00u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937200));
    // 0x19dd04: 0x30820007  andi        $v0, $a0, 0x7
    ctx->pc = 0x19dd04u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)7);
    // 0x19dd08: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x19DD08u;
    {
        const bool branch_taken_0x19dd08 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DD0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD08u;
        // 0x19dd0c: 0x27a302f0  addiu       $v1, $sp, 0x2F0 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dd08) {
            ctx->pc = 0x19DD68u;
            goto label_19dd68;
        }
    }
    ctx->pc = 0x19DD10u;
    // 0x19dd10: 0x24820060  addiu       $v0, $a0, 0x60
    ctx->pc = 0x19dd10u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_19dd14:
    // 0x19dd14: 0x68990007  ldl         $t9, 0x7($a0)
    ctx->pc = 0x19dd14u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem << shift)); }
    // 0x19dd18: 0x6c990000  ldr         $t9, 0x0($a0)
    ctx->pc = 0x19dd18u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
    // 0x19dd1c: 0x6885000f  ldl         $a1, 0xF($a0)
    ctx->pc = 0x19dd1cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem << shift)); }
    // 0x19dd20: 0x6c850008  ldr         $a1, 0x8($a0)
    ctx->pc = 0x19dd20u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 5, (GPR_U64(ctx, 5) & keepMask) | (mem >> shift)); }
    // 0x19dd24: 0x68860017  ldl         $a2, 0x17($a0)
    ctx->pc = 0x19dd24u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem << shift)); }
    // 0x19dd28: 0x6c860010  ldr         $a2, 0x10($a0)
    ctx->pc = 0x19dd28u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 6, (GPR_U64(ctx, 6) & keepMask) | (mem >> shift)); }
    // 0x19dd2c: 0x6887001f  ldl         $a3, 0x1F($a0)
    ctx->pc = 0x19dd2cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem << shift)); }
    // 0x19dd30: 0x6c870018  ldr         $a3, 0x18($a0)
    ctx->pc = 0x19dd30u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 7, (GPR_U64(ctx, 7) & keepMask) | (mem >> shift)); }
    // 0x19dd34: 0xb0790007  sdl         $t9, 0x7($v1)
    ctx->pc = 0x19dd34u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 25); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19dd38: 0xb4790000  sdr         $t9, 0x0($v1)
    ctx->pc = 0x19dd38u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 25); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19dd3c: 0xb065000f  sdl         $a1, 0xF($v1)
    ctx->pc = 0x19dd3cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19dd40: 0xb4650008  sdr         $a1, 0x8($v1)
    ctx->pc = 0x19dd40u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 5); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19dd44: 0xb0660017  sdl         $a2, 0x17($v1)
    ctx->pc = 0x19dd44u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19dd48: 0xb4660010  sdr         $a2, 0x10($v1)
    ctx->pc = 0x19dd48u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 6); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19dd4c: 0xb067001f  sdl         $a3, 0x1F($v1)
    ctx->pc = 0x19dd4cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 31); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19dd50: 0xb4670018  sdr         $a3, 0x18($v1)
    ctx->pc = 0x19dd50u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 24); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 7); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19dd54: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x19dd54u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x19dd58: 0x1482ffee  bne         $a0, $v0, . + 4 + (-0x12 << 2)
    ctx->pc = 0x19DD58u;
    {
        const bool branch_taken_0x19dd58 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x19DD5Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD58u;
        // 0x19dd5c: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dd58) {
            ctx->pc = 0x19DD14u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19dd14;
        }
    }
    ctx->pc = 0x19DD60u;
    // 0x19dd60: 0x1000000d  b           . + 4 + (0xD << 2)
    ctx->pc = 0x19DD60u;
    {
        const bool branch_taken_0x19dd60 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x19dd60) {
            ctx->pc = 0x19DD98u;
            goto label_19dd98;
        }
    }
    ctx->pc = 0x19DD68u;
label_19dd68:
    // 0x19dd68: 0x24820060  addiu       $v0, $a0, 0x60
    ctx->pc = 0x19dd68u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 4), 96));
label_19dd6c:
    // 0x19dd6c: 0xdc880000  ld          $t0, 0x0($a0)
    ctx->pc = 0x19dd6cu;
    SET_GPR_U64(ctx, 8, READ64(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x19dd70: 0xdc890008  ld          $t1, 0x8($a0)
    ctx->pc = 0x19dd70u;
    SET_GPR_U64(ctx, 9, READ64(ADD32(GPR_U32(ctx, 4), 8)));
    // 0x19dd74: 0xdc8a0010  ld          $t2, 0x10($a0)
    ctx->pc = 0x19dd74u;
    SET_GPR_U64(ctx, 10, READ64(ADD32(GPR_U32(ctx, 4), 16)));
    // 0x19dd78: 0xdc8b0018  ld          $t3, 0x18($a0)
    ctx->pc = 0x19dd78u;
    SET_GPR_U64(ctx, 11, READ64(ADD32(GPR_U32(ctx, 4), 24)));
    // 0x19dd7c: 0xfc680000  sd          $t0, 0x0($v1)
    ctx->pc = 0x19dd7cu;
    WRITE64(ADD32(GPR_U32(ctx, 3), 0), GPR_U64(ctx, 8));
    // 0x19dd80: 0xfc690008  sd          $t1, 0x8($v1)
    ctx->pc = 0x19dd80u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 8), GPR_U64(ctx, 9));
    // 0x19dd84: 0xfc6a0010  sd          $t2, 0x10($v1)
    ctx->pc = 0x19dd84u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 16), GPR_U64(ctx, 10));
    // 0x19dd88: 0xfc6b0018  sd          $t3, 0x18($v1)
    ctx->pc = 0x19dd88u;
    WRITE64(ADD32(GPR_U32(ctx, 3), 24), GPR_U64(ctx, 11));
    // 0x19dd8c: 0x24840020  addiu       $a0, $a0, 0x20
    ctx->pc = 0x19dd8cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 4), 32));
    // 0x19dd90: 0x1482fff6  bne         $a0, $v0, . + 4 + (-0xA << 2)
    ctx->pc = 0x19DD90u;
    {
        const bool branch_taken_0x19dd90 = (GPR_U64(ctx, 4) != GPR_U64(ctx, 2));
        ctx->pc = 0x19DD94u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DD90u;
        // 0x19dd94: 0x24630020  addiu       $v1, $v1, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 32));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19dd90) {
            ctx->pc = 0x19DD6Cu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19dd6c;
        }
    }
    ctx->pc = 0x19DD98u;
label_19dd98:
    // 0x19dd98: 0x688c0007  ldl         $t4, 0x7($a0)
    ctx->pc = 0x19dd98u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem << shift)); }
    // 0x19dd9c: 0x6c8c0000  ldr         $t4, 0x0($a0)
    ctx->pc = 0x19dd9cu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 12, (GPR_U64(ctx, 12) & keepMask) | (mem >> shift)); }
    // 0x19dda0: 0x688e000f  ldl         $t6, 0xF($a0)
    ctx->pc = 0x19dda0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem << shift)); }
    // 0x19dda4: 0x6c8e0008  ldr         $t6, 0x8($a0)
    ctx->pc = 0x19dda4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 14, (GPR_U64(ctx, 14) & keepMask) | (mem >> shift)); }
    // 0x19dda8: 0x68990017  ldl         $t9, 0x17($a0)
    ctx->pc = 0x19dda8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = (7u - offset) << 3; uint64_t keepMask = (shift == 0) ? 0ull : ((1ull << shift) - 1ull); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem << shift)); }
    // 0x19ddac: 0x6c990010  ldr         $t9, 0x10($a0)
    ctx->pc = 0x19ddacu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 4), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint64_t mem = READ64(aligned_addr); uint32_t shift = offset << 3; uint64_t keepMask = (offset == 0) ? 0ull : (0xFFFFFFFFFFFFFFFFull << ((8u - offset) << 3)); SET_GPR_U64(ctx, 25, (GPR_U64(ctx, 25) & keepMask) | (mem >> shift)); }
    // 0x19ddb0: 0xb06c0007  sdl         $t4, 0x7($v1)
    ctx->pc = 0x19ddb0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 7); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19ddb4: 0xb46c0000  sdr         $t4, 0x0($v1)
    ctx->pc = 0x19ddb4u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 0); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 12); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19ddb8: 0xb06e000f  sdl         $t6, 0xF($v1)
    ctx->pc = 0x19ddb8u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 15); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19ddbc: 0xb46e0008  sdr         $t6, 0x8($v1)
    ctx->pc = 0x19ddbcu;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 8); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 14); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19ddc0: 0xb0790017  sdl         $t9, 0x17($v1)
    ctx->pc = 0x19ddc0u;
    { uint32_t addr = ADD32(GPR_U32(ctx, 3), 23); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = (7u - offset) << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull >> shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 25); uint64_t new_data = (old_data & ~mask) | ((val >> shift) & mask); WRITE64(aligned_addr, new_data); }
    // 0x19ddc4: 0xf02d  daddu       $fp, $zero, $zero
    ctx->pc = 0x19ddc4u;
    SET_GPR_U64(ctx, 30, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19ddc8: 0x15a0002a  bnez        $t5, . + 4 + (0x2A << 2)
    ctx->pc = 0x19DDC8u;
    {
        const bool branch_taken_0x19ddc8 = (GPR_U64(ctx, 13) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DDCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DDC8u;
        // 0x19ddcc: 0xb4790010  sdr         $t9, 0x10($v1) (Delay Slot)
        { uint32_t addr = ADD32(GPR_U32(ctx, 3), 16); uint32_t aligned_addr = addr & ~7u; uint32_t offset = addr & 7u; uint32_t shift = offset << 3; uint64_t mask = 0xFFFFFFFFFFFFFFFFull << shift; uint64_t old_data = READ64(aligned_addr); uint64_t val = GPR_U64(ctx, 25); uint64_t new_data = (old_data & ~mask) | ((val << shift) & mask); WRITE64(aligned_addr, new_data); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x19ddc8) {
            ctx->pc = 0x19DE74u;
            goto label_19de74;
        }
    }
    ctx->pc = 0x19DDD0u;
    // 0x19ddd0: 0x27a302c0  addiu       $v1, $sp, 0x2C0
    ctx->pc = 0x19ddd0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 29), 704));
    // 0x19ddd4: 0x2417000f  addiu       $s7, $zero, 0xF
    ctx->pc = 0x19ddd4u;
    SET_GPR_S32(ctx, 23, (int32_t)ADD32(GPR_U32(ctx, 0), 15));
    // 0x19ddd8: 0xafa3043c  sw          $v1, 0x43C($sp)
    ctx->pc = 0x19ddd8u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 1084), GPR_U32(ctx, 3));
    // 0x19dddc: 0x24040078  addiu       $a0, $zero, 0x78
    ctx->pc = 0x19dddcu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
label_19dde0:
    // 0x19dde0: 0x8fa5043c  lw          $a1, 0x43C($sp)
    ctx->pc = 0x19dde0u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1084)));
    // 0x19dde4: 0x3c41818  mult        $v1, $fp, $a0
    ctx->pc = 0x19dde4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 30) * (int64_t)GPR_S32(ctx, 4); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x19dde8: 0x1e1080  sll         $v0, $fp, 2
    ctx->pc = 0x19dde8u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 30), 2));
    // 0x19ddec: 0xa2b021  addu        $s6, $a1, $v0
    ctx->pc = 0x19ddecu;
    SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 5), GPR_U32(ctx, 2)));
    // 0x19ddf0: 0x8fa60434  lw          $a2, 0x434($sp)
    ctx->pc = 0x19ddf0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 1076)));
    // 0x19ddf4: 0x8fa703bc  lw          $a3, 0x3BC($sp)
    ctx->pc = 0x19ddf4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 956)));
    // 0x19ddf8: 0x5d1021  addu        $v0, $v0, $sp
    ctx->pc = 0x19ddf8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 29)));
    // 0x19ddfc: 0x245502b0  addiu       $s5, $v0, 0x2B0
    ctx->pc = 0x19ddfcu;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 2), 688));
    // 0x19de00: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x19de00u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de04: 0x27d20001  addiu       $s2, $fp, 0x1
    ctx->pc = 0x19de04u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 30), 1));
    // 0x19de08: 0x27b302f0  addiu       $s3, $sp, 0x2F0
    ctx->pc = 0x19de08u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 29), 752));
    // 0x19de0c: 0x668821  addu        $s1, $v1, $a2
    ctx->pc = 0x19de0cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x19de10: 0x678021  addu        $s0, $v1, $a3
    ctx->pc = 0x19de10u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 7)));
    // 0x19de14: 0x0  nop
    ctx->pc = 0x19de14u;
    // NOP
label_19de18:
    // 0x19de18: 0x2f4102b  sltu        $v0, $s7, $s4
    ctx->pc = 0x19de18u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 23) < (uint64_t)GPR_U64(ctx, 20)) ? 1 : 0);
    // 0x19de1c: 0x8e670000  lw          $a3, 0x0($s3)
    ctx->pc = 0x19de1cu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 19), 0)));
    // 0x19de20: 0x8e280000  lw          $t0, 0x0($s1)
    ctx->pc = 0x19de20u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 0)));
    // 0x19de24: 0x240a0001  addiu       $t2, $zero, 0x1
    ctx->pc = 0x19de24u;
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x19de28: 0x8e090000  lw          $t1, 0x0($s0)
    ctx->pc = 0x19de28u;
    SET_GPR_S32(ctx, 9, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x19de2c: 0x24060002  addiu       $a2, $zero, 0x2
    ctx->pc = 0x19de2cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x19de30: 0x8ea40000  lw          $a0, 0x0($s5)
    ctx->pc = 0x19de30u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 21), 0)));
    // 0x19de34: 0x142300a  movz        $a2, $t2, $v0
    ctx->pc = 0x19de34u;
    if (GPR_U64(ctx, 2) == 0) SET_GPR_VEC(ctx, 6, GPR_VEC(ctx, 10));
    // 0x19de38: 0x8ec50000  lw          $a1, 0x0($s6)
    ctx->pc = 0x19de38u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 22), 0)));
    // 0x19de3c: 0x26940001  addiu       $s4, $s4, 0x1
    ctx->pc = 0x19de3cu;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 20), 1));
    // 0x19de40: 0x26100004  addiu       $s0, $s0, 0x4
    ctx->pc = 0x19de40u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x19de44: 0xc066b58  jal         func_19AD60
    ctx->pc = 0x19DE44u;
    SET_GPR_U32(ctx, 31, 0x19DE4Cu);
    ctx->pc = 0x19DE48u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x19DE44u;
    // 0x19de48: 0x26310004  addiu       $s1, $s1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x19AD60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x19AD60u, 0x19DE44u, 0x19DE4Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x19DE4Cu;
label_19de4c:
    // 0x19de4c: 0x40682d  daddu       $t5, $v0, $zero
    ctx->pc = 0x19de4cu;
    SET_GPR_U64(ctx, 13, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de50: 0x2e82001e  sltiu       $v0, $s4, 0x1E
    ctx->pc = 0x19de50u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 20) < (uint64_t)(int64_t)(int32_t)30) ? 1 : 0);
    // 0x19de54: 0x1440fff0  bnez        $v0, . + 4 + (-0x10 << 2)
    ctx->pc = 0x19DE54u;
    {
        const bool branch_taken_0x19de54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x19DE58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE54u;
        // 0x19de58: 0x26730004  addiu       $s3, $s3, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 19), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de54) {
            ctx->pc = 0x19DE18u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19de18;
        }
    }
    ctx->pc = 0x19DE5Cu;
    // 0x19de5c: 0x325e00ff  andi        $fp, $s2, 0xFF
    ctx->pc = 0x19de5cu;
    SET_GPR_U64(ctx, 30, GPR_U64(ctx, 18) & (uint64_t)(uint16_t)255);
    // 0x19de60: 0x2fc20002  sltiu       $v0, $fp, 0x2
    ctx->pc = 0x19de60u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 30) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x19de64: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x19DE64u;
    {
        const bool branch_taken_0x19de64 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DE68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE64u;
        // 0x19de68: 0x7bb004d0  lq          $s0, 0x4D0($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de64) {
            ctx->pc = 0x19DE78u;
            goto label_19de78;
        }
    }
    ctx->pc = 0x19DE6Cu;
    // 0x19de6c: 0x11a0ffdc  beqz        $t5, . + 4 + (-0x24 << 2)
    ctx->pc = 0x19DE6Cu;
    {
        const bool branch_taken_0x19de6c = (GPR_U64(ctx, 13) == GPR_U64(ctx, 0));
        ctx->pc = 0x19DE70u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DE6Cu;
        // 0x19de70: 0x24040078  addiu       $a0, $zero, 0x78 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 120));
        ctx->in_delay_slot = false;
        if (branch_taken_0x19de6c) {
            ctx->pc = 0x19DDE0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_19dde0;
        }
    }
    ctx->pc = 0x19DE74u;
label_19de74:
    // 0x19de74: 0x7bb004d0  lq          $s0, 0x4D0($sp)
    ctx->pc = 0x19de74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 1232)));
label_19de78:
    // 0x19de78: 0x1a0102d  daddu       $v0, $t5, $zero
    ctx->pc = 0x19de78u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 13) + (uint64_t)GPR_U64(ctx, 0));
    // 0x19de7c: 0x7bb104c0  lq          $s1, 0x4C0($sp)
    ctx->pc = 0x19de7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 1216)));
    // 0x19de80: 0x7bb204b0  lq          $s2, 0x4B0($sp)
    ctx->pc = 0x19de80u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 1200)));
    // 0x19de84: 0x7bb304a0  lq          $s3, 0x4A0($sp)
    ctx->pc = 0x19de84u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 1184)));
    // 0x19de88: 0x7bb40490  lq          $s4, 0x490($sp)
    ctx->pc = 0x19de88u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 1168)));
    // 0x19de8c: 0x7bb50480  lq          $s5, 0x480($sp)
    ctx->pc = 0x19de8cu;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 1152)));
    // 0x19de90: 0x7bb60470  lq          $s6, 0x470($sp)
    ctx->pc = 0x19de90u;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 1136)));
    // 0x19de94: 0x7bb70460  lq          $s7, 0x460($sp)
    ctx->pc = 0x19de94u;
    SET_GPR_VEC(ctx, 23, READ128(ADD32(GPR_U32(ctx, 29), 1120)));
    // 0x19de98: 0x7bbe0450  lq          $fp, 0x450($sp)
    ctx->pc = 0x19de98u;
    SET_GPR_VEC(ctx, 30, READ128(ADD32(GPR_U32(ctx, 29), 1104)));
    // 0x19de9c: 0xdfbf0440  ld          $ra, 0x440($sp)
    ctx->pc = 0x19de9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 1088)));
    // 0x19dea0: 0x3e00008  jr          $ra
    ctx->pc = 0x19DEA0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x19DEA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x19DEA0u;
        // 0x19dea4: 0x27bd04e0  addiu       $sp, $sp, 0x4E0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 1248));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x19DEA0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x19DEA8u;
}
