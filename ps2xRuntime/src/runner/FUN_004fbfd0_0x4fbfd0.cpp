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

// Function: FUN_004fbfd0
// Address: 0x4fbfd0 - 0x4fc3c0
void FUN_004fbfd0_0x4fbfd0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_004fbfd0_0x4fbfd0");
#endif

    switch (ctx->pc) {
        case 0x4fc020u: goto label_4fc020;
        case 0x4fc030u: goto label_4fc030;
        case 0x4fc044u: goto label_4fc044;
        case 0x4fc05cu: goto label_4fc05c;
        case 0x4fc08cu: goto label_4fc08c;
        case 0x4fc0b8u: goto label_4fc0b8;
        case 0x4fc160u: goto label_4fc160;
        case 0x4fc168u: goto label_4fc168;
        case 0x4fc19cu: goto label_4fc19c;
        case 0x4fc1d0u: goto label_4fc1d0;
        case 0x4fc1dcu: goto label_4fc1dc;
        case 0x4fc1f0u: goto label_4fc1f0;
        case 0x4fc288u: goto label_4fc288;
        case 0x4fc2a8u: goto label_4fc2a8;
        case 0x4fc2ecu: goto label_4fc2ec;
        case 0x4fc37cu: goto label_4fc37c;
        default: break;
    }

    ctx->pc = 0x4fbfd0u;

    // 0x4fbfd0: 0x27bdff30  addiu       $sp, $sp, -0xD0
    ctx->pc = 0x4fbfd0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967088));
    // 0x4fbfd4: 0xe7b600b0  swc1        $f22, 0xB0($sp)
    ctx->pc = 0x4fbfd4u;
    { float f = ctx->f[22]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 176), bits); }
    // 0x4fbfd8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x4fbfd8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x4fbfdc: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x4fbfdcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4fbfe0: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x4fbfe0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbfe4: 0x7fb40050  sq          $s4, 0x50($sp)
    ctx->pc = 0x4fbfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 20));
    // 0x4fbfe8: 0x7fb50040  sq          $s5, 0x40($sp)
    ctx->pc = 0x4fbfe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 21));
    // 0x4fbfec: 0xa02d  daddu       $s4, $zero, $zero
    ctx->pc = 0x4fbfecu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fbff0: 0xe7b700b8  swc1        $f23, 0xB8($sp)
    ctx->pc = 0x4fbff0u;
    { float f = ctx->f[23]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 184), bits); }
    // 0x4fbff4: 0x26750150  addiu       $s5, $s3, 0x150
    ctx->pc = 0x4fbff4u;
    SET_GPR_S32(ctx, 21, (int32_t)ADD32(GPR_U32(ctx, 19), 336));
    // 0x4fbff8: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x4fbff8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x4fbffc: 0x4600b5c6  mov.s       $f23, $f22
    ctx->pc = 0x4fbffcu;
    ctx->f[23] = FPU_MOV_S(ctx->f[22]);
    // 0x4fc000: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x4fc000u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x4fc004: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x4fc004u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x4fc008: 0x7fb60030  sq          $s6, 0x30($sp)
    ctx->pc = 0x4fc008u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 22));
    // 0x4fc00c: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x4fc00cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x4fc010: 0xe7b800c0  swc1        $f24, 0xC0($sp)
    ctx->pc = 0x4fc010u;
    { float f = ctx->f[24]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 192), bits); }
    // 0x4fc014: 0xe7b500a8  swc1        $f21, 0xA8($sp)
    ctx->pc = 0x4fc014u;
    { float f = ctx->f[21]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 168), bits); }
    // 0x4fc018: 0xc179cb4  jal         func_5E72D0
    ctx->pc = 0x4FC018u;
    SET_GPR_U32(ctx, 31, 0x4FC020u);
    ctx->pc = 0x4FC01Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC018u;
    // 0x4fc01c: 0xe7b400a0  swc1        $f20, 0xA0($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 160), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E72D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72D0u, 0x4FC018u, 0x4FC020u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC020u;
label_4fc020:
    // 0x4fc020: 0x10400006  beqz        $v0, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FC020u;
    {
        const bool branch_taken_0x4fc020 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fc020) {
            ctx->pc = 0x4FC03Cu;
            goto label_4fc03c;
        }
    }
    ctx->pc = 0x4FC028u;
    // 0x4fc028: 0xc179d00  jal         func_5E7400
    ctx->pc = 0x4FC028u;
    SET_GPR_U32(ctx, 31, 0x4FC030u);
    ctx->pc = 0x5E7400u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E7400u, 0x4FC028u, 0x4FC030u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC030u;
label_4fc030:
    // 0x4fc030: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x4fc030u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fc034: 0x104300d3  beq         $v0, $v1, . + 4 + (0xD3 << 2)
    ctx->pc = 0x4FC034u;
    {
        const bool branch_taken_0x4fc034 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        ctx->pc = 0x4FC038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC034u;
        // 0x4fc038: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc034) {
            ctx->pc = 0x4FC384u;
            goto label_4fc384;
        }
    }
    ctx->pc = 0x4FC03Cu;
label_4fc03c:
    // 0x4fc03c: 0xc178302  jal         func_5E0C08
    ctx->pc = 0x4FC03Cu;
    SET_GPR_U32(ctx, 31, 0x4FC044u);
    ctx->pc = 0x4FC040u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC03Cu;
    // 0x4fc040: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0C08u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0C08u, 0x4FC03Cu, 0x4FC044u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC044u;
label_4fc044:
    // 0x4fc044: 0x544000ce  bnel        $v0, $zero, . + 4 + (0xCE << 2)
    ctx->pc = 0x4FC044u;
    {
        const bool branch_taken_0x4fc044 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fc044) {
            ctx->pc = 0x4FC048u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FC044u;
            // 0x4fc048: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FC380u;
            goto label_4fc380;
        }
    }
    ctx->pc = 0x4FC04Cu;
    // 0x4fc04c: 0x92700b30  lbu         $s0, 0xB30($s3)
    ctx->pc = 0x4fc04cu;
    SET_GPR_U32(ctx, 16, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2864)));
    // 0x4fc050: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x4fc050u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc054: 0xc181624  jal         func_605890
    ctx->pc = 0x4FC054u;
    SET_GPR_U32(ctx, 31, 0x4FC05Cu);
    ctx->pc = 0x4FC058u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC054u;
    // 0x4fc058: 0x92720b33  lbu         $s2, 0xB33($s3) (Delay Slot)
    SET_GPR_U32(ctx, 18, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 2867)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605890u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605890u, 0x4FC054u, 0x4FC05Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC05Cu;
label_4fc05c:
    // 0x4fc05c: 0x2c42012c  sltiu       $v0, $v0, 0x12C
    ctx->pc = 0x4fc05cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)300) ? 1 : 0);
    // 0x4fc060: 0x14400004  bnez        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x4FC060u;
    {
        const bool branch_taken_0x4fc060 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC060u;
        // 0x4fc064: 0x3c020088  lui         $v0, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc060) {
            ctx->pc = 0x4FC074u;
            goto label_4fc074;
        }
    }
    ctx->pc = 0x4FC068u;
    // 0x4fc068: 0x3a420001  xori        $v0, $s2, 0x1
    ctx->pc = 0x4fc068u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 18) ^ (uint64_t)(uint16_t)1);
    // 0x4fc06c: 0x2c510001  sltiu       $s1, $v0, 0x1
    ctx->pc = 0x4fc06cu;
    SET_GPR_U64(ctx, 17, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
    // 0x4fc070: 0x3c020088  lui         $v0, 0x88
    ctx->pc = 0x4fc070u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)136 << 16));
label_4fc074:
    // 0x4fc074: 0x2e040004  sltiu       $a0, $s0, 0x4
    ctx->pc = 0x4fc074u;
    SET_GPR_U64(ctx, 4, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)(int64_t)(int32_t)4) ? 1 : 0);
    // 0x4fc078: 0x90437d2d  lbu         $v1, 0x7D2D($v0)
    ctx->pc = 0x4fc078u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 32045)));
    // 0x4fc07c: 0x108000ba  beqz        $a0, . + 4 + (0xBA << 2)
    ctx->pc = 0x4FC07Cu;
    {
        const bool branch_taken_0x4fc07c = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC07Cu;
        // 0x4fc080: 0x3880b  movn        $s1, $zero, $v1 (Delay Slot)
        if (GPR_U64(ctx, 3) != 0) SET_GPR_VEC(ctx, 17, GPR_VEC(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc07c) {
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC084u;
    // 0x4fc084: 0xc17819c  jal         func_5E0670
    ctx->pc = 0x4FC084u;
    SET_GPR_U32(ctx, 31, 0x4FC08Cu);
    ctx->pc = 0x5E0670u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0670u, 0x4FC084u, 0x4FC08Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC08Cu;
label_4fc08c:
    // 0x4fc08c: 0x2183c  dsll32      $v1, $v0, 0
    ctx->pc = 0x4fc08cu;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 2) << (32 + 0));
    // 0x4fc090: 0x9264000d  lbu         $a0, 0xD($s3)
    ctx->pc = 0x4fc090u;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 13)));
    // 0x4fc094: 0x3183e  dsrl32      $v1, $v1, 0
    ctx->pc = 0x4fc094u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) >> (32 + 0));
    // 0x4fc098: 0x2103e  dsrl32      $v0, $v0, 0
    ctx->pc = 0x4fc098u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) >> (32 + 0));
    // 0x4fc09c: 0xafa30000  sw          $v1, 0x0($sp)
    ctx->pc = 0x4fc09cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 3));
    // 0x4fc0a0: 0x421fa  dsrl        $a0, $a0, 7
    ctx->pc = 0x4fc0a0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) >> 7);
    // 0x4fc0a4: 0xafa20004  sw          $v0, 0x4($sp)
    ctx->pc = 0x4fc0a4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 2));
    // 0x4fc0a8: 0x108000a0  beqz        $a0, . + 4 + (0xA0 << 2)
    ctx->pc = 0x4FC0A8u;
    {
        const bool branch_taken_0x4fc0a8 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC0ACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC0A8u;
        // 0x4fc0ac: 0xc7b50004  lwc1        $f21, 0x4($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc0a8) {
            ctx->pc = 0x4FC32Cu;
            goto label_4fc32c;
        }
    }
    ctx->pc = 0x4FC0B0u;
    // 0x4fc0b0: 0xc1782b6  jal         func_5E0AD8
    ctx->pc = 0x4FC0B0u;
    SET_GPR_U32(ctx, 31, 0x4FC0B8u);
    ctx->pc = 0x4FC0B4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC0B0u;
    // 0x4fc0b4: 0xc67401b0  lwc1        $f20, 0x1B0($s3) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E0AD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0AD8u, 0x4FC0B0u, 0x4FC0B8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC0B8u;
label_4fc0b8:
    // 0x4fc0b8: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fc0b8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fc0bc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fc0bcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc0c0: 0x40b02d  daddu       $s6, $v0, $zero
    ctx->pc = 0x4fc0c0u;
    SET_GPR_U64(ctx, 22, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc0c4: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x4fc0c4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fc0c8: 0x12420007  beq         $s2, $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FC0C8u;
    {
        const bool branch_taken_0x4fc0c8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FC0CCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC0C8u;
        // 0x4fc0cc: 0x4600ae00  add.s       $f24, $f21, $f0 (Delay Slot)
        ctx->f[24] = FPU_ADD_S(ctx->f[21], ctx->f[0]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc0c8) {
            ctx->pc = 0x4FC0E8u;
            goto label_4fc0e8;
        }
    }
    ctx->pc = 0x4FC0D0u;
    // 0x4fc0d0: 0x1240000b  beqz        $s2, . + 4 + (0xB << 2)
    ctx->pc = 0x4FC0D0u;
    {
        const bool branch_taken_0x4fc0d0 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC0D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC0D0u;
        // 0x4fc0d4: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc0d0) {
            ctx->pc = 0x4FC100u;
            goto label_4fc100;
        }
    }
    ctx->pc = 0x4FC0D8u;
    // 0x4fc0d8: 0x1242000b  beq         $s2, $v0, . + 4 + (0xB << 2)
    ctx->pc = 0x4FC0D8u;
    {
        const bool branch_taken_0x4fc0d8 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x4FC0DCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC0D8u;
        // 0x4fc0dc: 0x3c100015  lui         $s0, 0x15 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)21 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc0d8) {
            ctx->pc = 0x4FC108u;
            goto label_4fc108;
        }
    }
    ctx->pc = 0x4FC0E0u;
    // 0x4fc0e0: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x4FC0E0u;
    {
        const bool branch_taken_0x4fc0e0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC0E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC0E0u;
        // 0x4fc0e4: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc0e0) {
            ctx->pc = 0x4FC120u;
            goto label_4fc120;
        }
    }
    ctx->pc = 0x4FC0E8u;
label_4fc0e8:
    // 0x4fc0e8: 0x3c10002a  lui         $s0, 0x2A
    ctx->pc = 0x4fc0e8u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)42 << 16));
    // 0x4fc0ec: 0x46000586  mov.s       $f22, $f0
    ctx->pc = 0x4fc0ecu;
    ctx->f[22] = FPU_MOV_S(ctx->f[0]);
    // 0x4fc0f0: 0x3c014060  lui         $at, 0x4060
    ctx->pc = 0x4fc0f0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16480 << 16));
    // 0x4fc0f4: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4fc0f4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4fc0f8: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x4FC0F8u;
    {
        const bool branch_taken_0x4fc0f8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC0FCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC0F8u;
        // 0x4fc0fc: 0x3610aaaa  ori         $s0, $s0, 0xAAAA (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)43690);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc0f8) {
            ctx->pc = 0x4FC12Cu;
            goto label_4fc12c;
        }
    }
    ctx->pc = 0x4FC100u;
label_4fc100:
    // 0x4fc100: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x4FC100u;
    {
        const bool branch_taken_0x4fc100 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC104u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC100u;
        // 0x4fc104: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc100) {
            ctx->pc = 0x4FC12Cu;
            goto label_4fc12c;
        }
    }
    ctx->pc = 0x4FC108u;
label_4fc108:
    // 0x4fc108: 0x3c013fe0  lui         $at, 0x3FE0
    ctx->pc = 0x4fc108u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16352 << 16));
    // 0x4fc10c: 0x4481b800  mtc1        $at, $f23
    ctx->pc = 0x4fc10cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[23], &bits, sizeof(bits)); }
    // 0x4fc110: 0x3c014020  lui         $at, 0x4020
    ctx->pc = 0x4fc110u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16416 << 16));
    // 0x4fc114: 0x4481b000  mtc1        $at, $f22
    ctx->pc = 0x4fc114u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4fc118: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x4FC118u;
    {
        const bool branch_taken_0x4fc118 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC118u;
        // 0x4fc11c: 0x36105555  ori         $s0, $s0, 0x5555 (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) | (uint64_t)(uint16_t)21845);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc118) {
            ctx->pc = 0x4FC12Cu;
            goto label_4fc12c;
        }
    }
    ctx->pc = 0x4FC120u;
label_4fc120:
    // 0x4fc120: 0x4480b000  mtc1        $zero, $f22
    ctx->pc = 0x4fc120u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[22], &bits, sizeof(bits)); }
    // 0x4fc124: 0x0  nop
    ctx->pc = 0x4fc124u;
    // NOP
    // 0x4fc128: 0x4600b5c6  mov.s       $f23, $f22
    ctx->pc = 0x4fc128u;
    ctx->f[23] = FPU_MOV_S(ctx->f[22]);
label_4fc12c:
    // 0x4fc12c: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4fc12cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4fc130: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fc130u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc134: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4fc134u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc138: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x4fc138u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4fc13c: 0x46170001  sub.s       $f0, $f0, $f23
    ctx->pc = 0x4fc13cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[23]);
    // 0x4fc140: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fc140u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc144: 0x0  nop
    ctx->pc = 0x4fc144u;
    // NOP
    // 0x4fc148: 0x45010003  bc1t        . + 4 + (0x3 << 2)
    ctx->pc = 0x4FC148u;
    {
        const bool branch_taken_0x4fc148 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fc148) {
            ctx->pc = 0x4FC158u;
            goto label_4fc158;
        }
    }
    ctx->pc = 0x4FC150u;
    // 0x4fc150: 0x12200085  beqz        $s1, . + 4 + (0x85 << 2)
    ctx->pc = 0x4FC150u;
    {
        const bool branch_taken_0x4fc150 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fc150) {
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC158u;
label_4fc158:
    // 0x4fc158: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x4FC158u;
    SET_GPR_U32(ctx, 31, 0x4FC160u);
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x4FC158u, 0x4FC160u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC160u;
label_4fc160:
    // 0x4fc160: 0xc15c600  jal         func_571800
    ctx->pc = 0x4FC160u;
    SET_GPR_U32(ctx, 31, 0x4FC168u);
    ctx->pc = 0x4FC164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC160u;
    // 0x4fc164: 0x40882d  daddu       $s1, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x571800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x571800u, 0x4FC160u, 0x4FC168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC168u;
label_4fc168:
    // 0x4fc168: 0x40182d  daddu       $v1, $v0, $zero
    ctx->pc = 0x4fc168u;
    SET_GPR_U64(ctx, 3, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc16c: 0x4600033  bltz        $v1, . + 4 + (0x33 << 2)
    ctx->pc = 0x4FC16Cu;
    {
        const bool branch_taken_0x4fc16c = (GPR_S32(ctx, 3) < 0);
        ctx->pc = 0x4FC170u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC16Cu;
        // 0x4fc170: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc16c) {
            ctx->pc = 0x4FC23Cu;
            goto label_4fc23c;
        }
    }
    ctx->pc = 0x4FC174u;
    // 0x4fc174: 0x14400032  bnez        $v0, . + 4 + (0x32 << 2)
    ctx->pc = 0x4FC174u;
    {
        const bool branch_taken_0x4fc174 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC178u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC174u;
        // 0x4fc178: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc174) {
            ctx->pc = 0x4FC240u;
            goto label_4fc240;
        }
    }
    ctx->pc = 0x4FC17Cu;
    // 0x4fc17c: 0x24020002  addiu       $v0, $zero, 0x2
    ctx->pc = 0x4fc17cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x4fc180: 0x1462002f  bne         $v1, $v0, . + 4 + (0x2F << 2)
    ctx->pc = 0x4FC180u;
    {
        const bool branch_taken_0x4fc180 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FC184u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC180u;
        // 0x4fc184: 0x2622ffff  addiu       $v0, $s1, -0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc180) {
            ctx->pc = 0x4FC240u;
            goto label_4fc240;
        }
    }
    ctx->pc = 0x4FC188u;
    // 0x4fc188: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4fc188u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4fc18c: 0x16220076  bne         $s1, $v0, . + 4 + (0x76 << 2)
    ctx->pc = 0x4FC18Cu;
    {
        const bool branch_taken_0x4fc18c = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fc18c) {
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC194u;
    // 0x4fc194: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4FC194u;
    SET_GPR_U32(ctx, 31, 0x4FC19Cu);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4FC194u, 0x4FC19Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC19Cu;
label_4fc19c:
    // 0x4fc19c: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x4fc19cu;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x4fc1a0: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fc1a0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fc1a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fc1a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fc1a8: 0x0  nop
    ctx->pc = 0x4fc1a8u;
    // NOP
    // 0x4fc1ac: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fc1acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc1b0: 0x0  nop
    ctx->pc = 0x4fc1b0u;
    // NOP
    // 0x4fc1b4: 0x4500006c  bc1f        . + 4 + (0x6C << 2)
    ctx->pc = 0x4FC1B4u;
    {
        const bool branch_taken_0x4fc1b4 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FC1B8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC1B4u;
        // 0x4fc1b8: 0x802d  daddu       $s0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc1b4) {
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC1BCu;
    // 0x4fc1bc: 0x4480a800  mtc1        $zero, $f21
    ctx->pc = 0x4fc1bcu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[21], &bits, sizeof(bits)); }
    // 0x4fc1c0: 0x24140001  addiu       $s4, $zero, 0x1
    ctx->pc = 0x4fc1c0u;
    SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x4fc1c4: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x4FC1C4u;
    {
        const bool branch_taken_0x4fc1c4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC1C8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC1C4u;
        // 0x4fc1c8: 0x24110002  addiu       $s1, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc1c4) {
            ctx->pc = 0x4FC1DCu;
            goto label_4fc1dc;
        }
    }
    ctx->pc = 0x4FC1CCu;
    // 0x4fc1cc: 0x0  nop
    ctx->pc = 0x4fc1ccu;
    // NOP
label_4fc1d0:
    // 0x4fc1d0: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x4fc1d0u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc1d4: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4FC1D4u;
    {
        const bool branch_taken_0x4fc1d4 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fc1d4) {
            ctx->pc = 0x4FC218u;
            goto label_4fc218;
        }
    }
    ctx->pc = 0x4FC1DCu;
label_4fc1dc:
    // 0x4fc1dc: 0x2a02000b  slti        $v0, $s0, 0xB
    ctx->pc = 0x4fc1dcu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 16) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x4fc1e0: 0x10400061  beqz        $v0, . + 4 + (0x61 << 2)
    ctx->pc = 0x4FC1E0u;
    {
        const bool branch_taken_0x4fc1e0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC1E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC1E0u;
        // 0x4fc1e4: 0x2c0202d  daddu       $a0, $s6, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc1e0) {
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC1E8u;
    // 0x4fc1e8: 0xc14fc3c  jal         func_53F0F0
    ctx->pc = 0x4FC1E8u;
    SET_GPR_U32(ctx, 31, 0x4FC1F0u);
    ctx->pc = 0x4FC1ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC1E8u;
    // 0x4fc1ec: 0x3205ffff  andi        $a1, $s0, 0xFFFF (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)65535);
    ctx->in_delay_slot = false;
    ctx->pc = 0x53F0F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53F0F0u, 0x4FC1E8u, 0x4FC1F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC1F0u;
label_4fc1f0:
    // 0x4fc1f0: 0xc44001b4  lwc1        $f0, 0x1B4($v0)
    ctx->pc = 0x4fc1f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fc1f4: 0x46180034  c.lt.s      $f0, $f24
    ctx->pc = 0x4fc1f4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[24])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc1f8: 0x0  nop
    ctx->pc = 0x4fc1f8u;
    // NOP
    // 0x4fc1fc: 0x4502fff7  bc1fl       . + 4 + (-0x9 << 2)
    ctx->pc = 0x4FC1FCu;
    {
        const bool branch_taken_0x4fc1fc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fc1fc) {
            ctx->pc = 0x4FC200u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FC1FCu;
            // 0x4fc200: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FC1DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fc1dc;
        }
    }
    ctx->pc = 0x4FC204u;
    // 0x4fc204: 0x4614a834  c.lt.s      $f21, $f20
    ctx->pc = 0x4fc204u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[21], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc208: 0x0  nop
    ctx->pc = 0x4fc208u;
    // NOP
    // 0x4fc20c: 0x4500fff0  bc1f        . + 4 + (-0x10 << 2)
    ctx->pc = 0x4FC20Cu;
    {
        const bool branch_taken_0x4fc20c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FC210u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC20Cu;
        // 0x4fc210: 0xc44001b0  lwc1        $f0, 0x1B0($v0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 432)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc20c) {
            ctx->pc = 0x4FC1D0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fc1d0;
        }
    }
    ctx->pc = 0x4FC214u;
    // 0x4fc214: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x4fc214u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
label_4fc218:
    // 0x4fc218: 0x0  nop
    ctx->pc = 0x4fc218u;
    // NOP
    // 0x4fc21c: 0x4502ffef  bc1fl       . + 4 + (-0x11 << 2)
    ctx->pc = 0x4FC21Cu;
    {
        const bool branch_taken_0x4fc21c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fc21c) {
            ctx->pc = 0x4FC220u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FC21Cu;
            // 0x4fc220: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FC1DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fc1dc;
        }
    }
    ctx->pc = 0x4FC224u;
    // 0x4fc224: 0x52400050  beql        $s2, $zero, . + 4 + (0x50 << 2)
    ctx->pc = 0x4FC224u;
    {
        const bool branch_taken_0x4fc224 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fc224) {
            ctx->pc = 0x4FC228u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FC224u;
            // 0x4fc228: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
            SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC22Cu;
    // 0x4fc22c: 0x1651ffeb  bne         $s2, $s1, . + 4 + (-0x15 << 2)
    ctx->pc = 0x4FC22Cu;
    {
        const bool branch_taken_0x4fc22c = (GPR_U64(ctx, 18) != GPR_U64(ctx, 17));
        ctx->pc = 0x4FC230u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC22Cu;
        // 0x4fc230: 0x26100001  addiu       $s0, $s0, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc22c) {
            ctx->pc = 0x4FC1DCu;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_4fc1dc;
        }
    }
    ctx->pc = 0x4FC234u;
    // 0x4fc234: 0x1000004c  b           . + 4 + (0x4C << 2)
    ctx->pc = 0x4FC234u;
    {
        const bool branch_taken_0x4fc234 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC238u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC234u;
        // 0x4fc238: 0xa02d  daddu       $s4, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc234) {
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC23Cu;
label_4fc23c:
    // 0x4fc23c: 0x2622ffff  addiu       $v0, $s1, -0x1
    ctx->pc = 0x4fc23cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 17), 4294967295));
label_4fc240:
    // 0x4fc240: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x4fc240u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x4fc244: 0x54400007  bnel        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x4FC244u;
    {
        const bool branch_taken_0x4fc244 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x4fc244) {
            ctx->pc = 0x4FC248u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FC244u;
            // 0x4fc248: 0x92650001  lbu         $a1, 0x1($s3) (Delay Slot)
            SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FC264u;
            goto label_4fc264;
        }
    }
    ctx->pc = 0x4FC24Cu;
    // 0x4fc24c: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x4fc24cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x4fc250: 0x16220013  bne         $s1, $v0, . + 4 + (0x13 << 2)
    ctx->pc = 0x4FC250u;
    {
        const bool branch_taken_0x4fc250 = (GPR_U64(ctx, 17) != GPR_U64(ctx, 2));
        ctx->pc = 0x4FC254u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC250u;
        // 0x4fc254: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc250) {
            ctx->pc = 0x4FC2A0u;
            goto label_4fc2a0;
        }
    }
    ctx->pc = 0x4FC258u;
    // 0x4fc258: 0x16420011  bne         $s2, $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x4FC258u;
    {
        const bool branch_taken_0x4fc258 = (GPR_U64(ctx, 18) != GPR_U64(ctx, 2));
        if (branch_taken_0x4fc258) {
            ctx->pc = 0x4FC2A0u;
            goto label_4fc2a0;
        }
    }
    ctx->pc = 0x4FC260u;
    // 0x4fc260: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x4fc260u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
label_4fc264:
    // 0x4fc264: 0x3c080060  lui         $t0, 0x60
    ctx->pc = 0x4fc264u;
    SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)96 << 16));
    // 0x4fc268: 0x1104023  subu        $t0, $t0, $s0
    ctx->pc = 0x4fc268u;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x4fc26c: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fc26cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc270: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x4fc270u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x4fc274: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fc274u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc278: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4fc278u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4fc27c: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x4fc27cu;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4fc280: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4FC280u;
    SET_GPR_U32(ctx, 31, 0x4FC288u);
    ctx->pc = 0x4FC284u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC280u;
    // 0x4fc284: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4FC280u, 0x4FC288u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC288u;
label_4fc288:
    // 0x4fc288: 0x10400026  beqz        $v0, . + 4 + (0x26 << 2)
    ctx->pc = 0x4FC288u;
    {
        const bool branch_taken_0x4fc288 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC28Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC288u;
        // 0x4fc28c: 0xc7a10010  lwc1        $f1, 0x10($sp) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc288) {
            ctx->pc = 0x4FC324u;
            goto label_4fc324;
        }
    }
    ctx->pc = 0x4FC290u;
    // 0x4fc290: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4fc290u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4fc294: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fc294u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc298: 0x1000001e  b           . + 4 + (0x1E << 2)
    ctx->pc = 0x4FC298u;
    {
        const bool branch_taken_0x4fc298 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC29Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC298u;
        // 0x4fc29c: 0x46160001  sub.s       $f0, $f0, $f22 (Delay Slot)
        ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc298) {
            ctx->pc = 0x4FC314u;
            goto label_4fc314;
        }
    }
    ctx->pc = 0x4FC2A0u;
label_4fc2a0:
    // 0x4fc2a0: 0xc17829e  jal         func_5E0A78
    ctx->pc = 0x4FC2A0u;
    SET_GPR_U32(ctx, 31, 0x4FC2A8u);
    ctx->pc = 0x5E0A78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E0A78u, 0x4FC2A0u, 0x4FC2A8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC2A8u;
label_4fc2a8:
    // 0x4fc2a8: 0x46150001  sub.s       $f0, $f0, $f21
    ctx->pc = 0x4fc2a8u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[21]);
    // 0x4fc2ac: 0x3c0140a0  lui         $at, 0x40A0
    ctx->pc = 0x4fc2acu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16544 << 16));
    // 0x4fc2b0: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x4fc2b0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x4fc2b4: 0x0  nop
    ctx->pc = 0x4fc2b4u;
    // NOP
    // 0x4fc2b8: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fc2b8u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc2bc: 0x0  nop
    ctx->pc = 0x4fc2bcu;
    // NOP
    // 0x4fc2c0: 0x45000029  bc1f        . + 4 + (0x29 << 2)
    ctx->pc = 0x4FC2C0u;
    {
        const bool branch_taken_0x4fc2c0 = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x4FC2C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC2C0u;
        // 0x4fc2c4: 0x3c080060  lui         $t0, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 8, (int32_t)((uint32_t)96 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc2c0) {
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC2C8u;
    // 0x4fc2c8: 0x92650001  lbu         $a1, 0x1($s3)
    ctx->pc = 0x4fc2c8u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 19), 1)));
    // 0x4fc2cc: 0x1104023  subu        $t0, $t0, $s0
    ctx->pc = 0x4fc2ccu;
    SET_GPR_S32(ctx, 8, (int32_t)SUB32(GPR_U32(ctx, 8), GPR_U32(ctx, 16)));
    // 0x4fc2d0: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fc2d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc2d4: 0x38a50001  xori        $a1, $a1, 0x1
    ctx->pc = 0x4fc2d4u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) ^ (uint64_t)(uint16_t)1);
    // 0x4fc2d8: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x4fc2d8u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc2dc: 0x2407000b  addiu       $a3, $zero, 0xB
    ctx->pc = 0x4fc2dcu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x4fc2e0: 0x27a90010  addiu       $t1, $sp, 0x10
    ctx->pc = 0x4fc2e0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x4fc2e4: 0xc18bb68  jal         func_62EDA0
    ctx->pc = 0x4FC2E4u;
    SET_GPR_U32(ctx, 31, 0x4FC2ECu);
    ctx->pc = 0x4FC2E8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC2E4u;
    // 0x4fc2e8: 0x502d  daddu       $t2, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x62EDA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x62EDA0u, 0x4FC2E4u, 0x4FC2ECu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC2ECu;
label_4fc2ec:
    // 0x4fc2ec: 0xc66001b4  lwc1        $f0, 0x1B4($s3)
    ctx->pc = 0x4fc2ecu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4fc2f0: 0xc7a10010  lwc1        $f1, 0x10($sp)
    ctx->pc = 0x4fc2f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 16)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc2f4: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x4fc2f4u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4fc2f8: 0x46000841  sub.s       $f1, $f1, $f0
    ctx->pc = 0x4fc2f8u;
    ctx->f[1] = FPU_SUB_S(ctx->f[1], ctx->f[0]);
    // 0x4fc2fc: 0x10400009  beqz        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FC2FCu;
    {
        const bool branch_taken_0x4fc2fc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC300u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC2FCu;
        // 0x4fc300: 0xe7a10010  swc1        $f1, 0x10($sp) (Delay Slot)
        { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 16), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc2fc) {
            ctx->pc = 0x4FC324u;
            goto label_4fc324;
        }
    }
    ctx->pc = 0x4FC304u;
    // 0x4fc304: 0x3c014120  lui         $at, 0x4120
    ctx->pc = 0x4fc304u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16672 << 16));
    // 0x4fc308: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fc308u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc30c: 0x0  nop
    ctx->pc = 0x4fc30cu;
    // NOP
    // 0x4fc310: 0x46160001  sub.s       $f0, $f0, $f22
    ctx->pc = 0x4fc310u;
    ctx->f[0] = FPU_SUB_S(ctx->f[0], ctx->f[22]);
label_4fc314:
    // 0x4fc314: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fc314u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc318: 0x0  nop
    ctx->pc = 0x4fc318u;
    // NOP
    // 0x4fc31c: 0x45000012  bc1f        . + 4 + (0x12 << 2)
    ctx->pc = 0x4FC31Cu;
    {
        const bool branch_taken_0x4fc31c = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fc31c) {
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC324u;
label_4fc324:
    // 0x4fc324: 0x10000010  b           . + 4 + (0x10 << 2)
    ctx->pc = 0x4FC324u;
    {
        const bool branch_taken_0x4fc324 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x4FC328u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC324u;
        // 0x4fc328: 0x24140001  addiu       $s4, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 20, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc324) {
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC32Cu;
label_4fc32c:
    // 0x4fc32c: 0x82a20054  lb          $v0, 0x54($s5)
    ctx->pc = 0x4fc32cu;
    SET_GPR_S32(ctx, 2, (int8_t)READ8(ADD32(GPR_U32(ctx, 21), 84)));
    // 0x4fc330: 0x4410009  bgez        $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x4FC330u;
    {
        const bool branch_taken_0x4fc330 = (GPR_S32(ctx, 2) >= 0);
        if (branch_taken_0x4fc330) {
            ctx->pc = 0x4FC358u;
            goto label_4fc358;
        }
    }
    ctx->pc = 0x4FC338u;
    // 0x4fc338: 0x3c013fc0  lui         $at, 0x3FC0
    ctx->pc = 0x4fc338u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16320 << 16));
    // 0x4fc33c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4fc33cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4fc340: 0xc66101b4  lwc1        $f1, 0x1B4($s3)
    ctx->pc = 0x4fc340u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 19), 436)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4fc344: 0x4600a801  sub.s       $f0, $f21, $f0
    ctx->pc = 0x4fc344u;
    ctx->f[0] = FPU_SUB_S(ctx->f[21], ctx->f[0]);
    // 0x4fc348: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x4fc348u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x4fc34c: 0x0  nop
    ctx->pc = 0x4fc34cu;
    // NOP
    // 0x4fc350: 0x45030004  bc1tl       . + 4 + (0x4 << 2)
    ctx->pc = 0x4FC350u;
    {
        const bool branch_taken_0x4fc350 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x4fc350) {
            ctx->pc = 0x4FC354u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x4FC350u;
            // 0x4fc354: 0x92a20056  lbu         $v0, 0x56($s5) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 86)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x4FC364u;
            goto label_4fc364;
        }
    }
    ctx->pc = 0x4FC358u;
label_4fc358:
    // 0x4fc358: 0x12200003  beqz        $s1, . + 4 + (0x3 << 2)
    ctx->pc = 0x4FC358u;
    {
        const bool branch_taken_0x4fc358 = (GPR_U64(ctx, 17) == GPR_U64(ctx, 0));
        if (branch_taken_0x4fc358) {
            ctx->pc = 0x4FC368u;
            goto label_4fc368;
        }
    }
    ctx->pc = 0x4FC360u;
    // 0x4fc360: 0x92a20056  lbu         $v0, 0x56($s5)
    ctx->pc = 0x4fc360u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 21), 86)));
label_4fc364:
    // 0x4fc364: 0x2c540001  sltiu       $s4, $v0, 0x1
    ctx->pc = 0x4fc364u;
    SET_GPR_U64(ctx, 20, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)1) ? 1 : 0);
label_4fc368:
    // 0x4fc368: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x4FC368u;
    {
        const bool branch_taken_0x4fc368 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x4FC36Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC368u;
        // 0x4fc36c: 0x280102d  daddu       $v0, $s4, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x4fc368) {
            ctx->pc = 0x4FC384u;
            goto label_4fc384;
        }
    }
    ctx->pc = 0x4FC370u;
    // 0x4fc370: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x4fc370u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4fc374: 0xc13ef32  jal         func_4FBCC8
    ctx->pc = 0x4FC374u;
    SET_GPR_U32(ctx, 31, 0x4FC37Cu);
    ctx->pc = 0x4FC378u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4FC374u;
    // 0x4fc378: 0x2a0282d  daddu       $a1, $s5, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 21) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4FBCC8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4FBCC8u, 0x4FC374u, 0x4FC37Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4FC37Cu;
label_4fc37c:
    // 0x4fc37c: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x4fc37cu;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_4fc380:
    // 0x4fc380: 0x280102d  daddu       $v0, $s4, $zero
    ctx->pc = 0x4fc380u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
label_4fc384:
    // 0x4fc384: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x4fc384u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x4fc388: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x4fc388u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x4fc38c: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x4fc38cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x4fc390: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x4fc390u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x4fc394: 0x7bb40050  lq          $s4, 0x50($sp)
    ctx->pc = 0x4fc394u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x4fc398: 0x7bb50040  lq          $s5, 0x40($sp)
    ctx->pc = 0x4fc398u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x4fc39c: 0x7bb60030  lq          $s6, 0x30($sp)
    ctx->pc = 0x4fc39cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4fc3a0: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x4fc3a0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4fc3a4: 0xc7b800c0  lwc1        $f24, 0xC0($sp)
    ctx->pc = 0x4fc3a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 192)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[24] = f; }
    // 0x4fc3a8: 0xc7b700b8  lwc1        $f23, 0xB8($sp)
    ctx->pc = 0x4fc3a8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 184)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[23] = f; }
    // 0x4fc3ac: 0xc7b600b0  lwc1        $f22, 0xB0($sp)
    ctx->pc = 0x4fc3acu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 176)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[22] = f; }
    // 0x4fc3b0: 0xc7b500a8  lwc1        $f21, 0xA8($sp)
    ctx->pc = 0x4fc3b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 168)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[21] = f; }
    // 0x4fc3b4: 0xc7b400a0  lwc1        $f20, 0xA0($sp)
    ctx->pc = 0x4fc3b4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 160)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4fc3b8: 0x3e00008  jr          $ra
    ctx->pc = 0x4FC3B8u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4FC3BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4FC3B8u;
        // 0x4fc3bc: 0x27bd00d0  addiu       $sp, $sp, 0xD0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 208));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4FC3B8u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4FC3C0u;
}
