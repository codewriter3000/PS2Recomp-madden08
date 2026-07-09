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

// Function: sub_0056CFC8
// Address: 0x56cfc8 - 0x56d1a8
void sub_0056CFC8_0x56cfc8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0056CFC8_0x56cfc8");
#endif

    switch (ctx->pc) {
        case 0x56cff4u: goto label_56cff4;
        case 0x56d000u: goto label_56d000;
        case 0x56d050u: goto label_56d050;
        case 0x56d0bcu: goto label_56d0bc;
        case 0x56d0f0u: goto label_56d0f0;
        case 0x56d12cu: goto label_56d12c;
        case 0x56d144u: goto label_56d144;
        case 0x56d168u: goto label_56d168;
        case 0x56d170u: goto label_56d170;
        case 0x56d17cu: goto label_56d17c;
        case 0x56d184u: goto label_56d184;
        default: break;
    }

    ctx->pc = 0x56cfc8u;

    // 0x56cfc8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x56cfc8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x56cfcc: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x56cfccu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x56cfd0: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x56cfd0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x56cfd4: 0x80982d  daddu       $s3, $a0, $zero
    ctx->pc = 0x56cfd4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56cfd8: 0xe7b40050  swc1        $f20, 0x50($sp)
    ctx->pc = 0x56cfd8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    // 0x56cfdc: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x56cfdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x56cfe0: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x56cfe0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56cfe4: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x56cfe4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x56cfe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x56cfe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x56cfec: 0xc151478  jal         func_5451E0
    ctx->pc = 0x56CFECu;
    SET_GPR_U32(ctx, 31, 0x56CFF4u);
    ctx->pc = 0x56CFF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CFECu;
    // 0x56cff0: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451E0u, 0x56CFECu, 0x56CFF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56CFF4u;
label_56cff4:
    // 0x56cff4: 0x40902d  daddu       $s2, $v0, $zero
    ctx->pc = 0x56cff4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56cff8: 0xc15146e  jal         func_5451B8
    ctx->pc = 0x56CFF8u;
    SET_GPR_U32(ctx, 31, 0x56D000u);
    ctx->pc = 0x56CFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56CFF8u;
    // 0x56cffc: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5451B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5451B8u, 0x56CFF8u, 0x56D000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D000u;
label_56d000:
    // 0x56d000: 0x54530061  bnel        $v0, $s3, . + 4 + (0x61 << 2)
    ctx->pc = 0x56D000u;
    {
        const bool branch_taken_0x56d000 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x56d000) {
            ctx->pc = 0x56D004u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x56D000u;
            // 0x56d004: 0x7bb00040  lq          $s0, 0x40($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x56D188u;
            goto label_56d188;
        }
    }
    ctx->pc = 0x56D008u;
    // 0x56d008: 0x2603ff81  addiu       $v1, $s0, -0x7F
    ctx->pc = 0x56d008u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 4294967169));
    // 0x56d00c: 0x2c620012  sltiu       $v0, $v1, 0x12
    ctx->pc = 0x56d00cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)18) ? 1 : 0);
    // 0x56d010: 0x10400039  beqz        $v0, . + 4 + (0x39 << 2)
    ctx->pc = 0x56D010u;
    {
        const bool branch_taken_0x56d010 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x56D014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D010u;
        // 0x56d014: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d010) {
            ctx->pc = 0x56D0F8u;
            goto label_56d0f8;
        }
    }
    ctx->pc = 0x56D018u;
    // 0x56d018: 0x3c02008b  lui         $v0, 0x8B
    ctx->pc = 0x56d018u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)139 << 16));
    // 0x56d01c: 0x31880  sll         $v1, $v1, 2
    ctx->pc = 0x56d01cu;
    SET_GPR_S32(ctx, 3, (int32_t)SLL32(GPR_U32(ctx, 3), 2));
    // 0x56d020: 0x24426a80  addiu       $v0, $v0, 0x6A80
    ctx->pc = 0x56d020u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27264));
    // 0x56d024: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x56d024u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x56d028: 0x8c640000  lw          $a0, 0x0($v1)
    ctx->pc = 0x56d028u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x56d02c: 0x800008  jr          $a0
    ctx->pc = 0x56D02Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 4);
        ctx->pc = jumpTarget;
        switch (jumpTarget) {
            case 0x56D034u: goto label_56d034;
            case 0x56D040u: goto label_56d040;
            case 0x56D050u: goto label_56d050;
            case 0x56D058u: goto label_56d058;
            case 0x56D064u: goto label_56d064;
            case 0x56D0ACu: goto label_56d0ac;
            case 0x56D0C4u: goto label_56d0c4;
            case 0x56D0E4u: goto label_56d0e4;
            case 0x56D0F8u: goto label_56d0f8;
            default: break;
        }
        if (!runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56D02Cu, 0x0u, PS2Runtime::GuestBranchKind::IndirectJump, "JR")) {
            return;
        }
    }
    ctx->pc = 0x56D034u;
label_56d034:
    // 0x56d034: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56d034u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56d038: 0x10000003  b           . + 4 + (0x3 << 2)
    ctx->pc = 0x56D038u;
    {
        const bool branch_taken_0x56d038 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56D03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D038u;
        // 0x56d03c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d038) {
            ctx->pc = 0x56D048u;
            goto label_56d048;
        }
    }
    ctx->pc = 0x56D040u;
label_56d040:
    // 0x56d040: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56d040u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56d044: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x56d044u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_56d048:
    // 0x56d048: 0xc1721c2  jal         func_5C8708
    ctx->pc = 0x56D048u;
    SET_GPR_U32(ctx, 31, 0x56D050u);
    ctx->pc = 0x56D04Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D048u;
    // 0x56d04c: 0x8c440264  lw          $a0, 0x264($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C8708u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C8708u, 0x56D048u, 0x56D050u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D050u;
label_56d050:
    // 0x56d050: 0x1000002a  b           . + 4 + (0x2A << 2)
    ctx->pc = 0x56D050u;
    {
        const bool branch_taken_0x56d050 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56D054u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D050u;
        // 0x56d054: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d050) {
            ctx->pc = 0x56D0FCu;
            goto label_56d0fc;
        }
    }
    ctx->pc = 0x56D058u;
label_56d058:
    // 0x56d058: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56d058u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56d05c: 0x10000015  b           . + 4 + (0x15 << 2)
    ctx->pc = 0x56D05Cu;
    {
        const bool branch_taken_0x56d05c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56D060u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D05Cu;
        // 0x56d060: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d05c) {
            ctx->pc = 0x56D0B4u;
            goto label_56d0b4;
        }
    }
    ctx->pc = 0x56D064u;
label_56d064:
    // 0x56d064: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56d064u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56d068: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56d068u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56d06c: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56d06cu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56d070: 0x0  nop
    ctx->pc = 0x56d070u;
    // NOP
    // 0x56d074: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56d074u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56d078: 0x0  nop
    ctx->pc = 0x56d078u;
    // NOP
    // 0x56d07c: 0x45000003  bc1f        . + 4 + (0x3 << 2)
    ctx->pc = 0x56D07Cu;
    {
        const bool branch_taken_0x56d07c = (!(ctx->fcr31 & 0x800000));
        ctx->pc = 0x56D080u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D07Cu;
        // 0x56d080: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d07c) {
            ctx->pc = 0x56D08Cu;
            goto label_56d08c;
        }
    }
    ctx->pc = 0x56D084u;
    // 0x56d084: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x56D084u;
    {
        const bool branch_taken_0x56d084 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56D088u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D084u;
        // 0x56d088: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d084) {
            ctx->pc = 0x56D0B4u;
            goto label_56d0b4;
        }
    }
    ctx->pc = 0x56D08Cu;
label_56d08c:
    // 0x56d08c: 0x3c01bf7f  lui         $at, 0xBF7F
    ctx->pc = 0x56d08cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49023 << 16));
    // 0x56d090: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56d090u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56d094: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56d094u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56d098: 0x0  nop
    ctx->pc = 0x56d098u;
    // NOP
    // 0x56d09c: 0x4600a034  c.lt.s      $f20, $f0
    ctx->pc = 0x56d09cu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[20], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56d0a0: 0x0  nop
    ctx->pc = 0x56d0a0u;
    // NOP
    // 0x56d0a4: 0x45000015  bc1f        . + 4 + (0x15 << 2)
    ctx->pc = 0x56D0A4u;
    {
        const bool branch_taken_0x56d0a4 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56d0a4) {
            ctx->pc = 0x56D0FCu;
            goto label_56d0fc;
        }
    }
    ctx->pc = 0x56D0ACu;
label_56d0ac:
    // 0x56d0ac: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56d0acu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56d0b0: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x56d0b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56d0b4:
    // 0x56d0b4: 0xc18435a  jal         func_610D68
    ctx->pc = 0x56D0B4u;
    SET_GPR_U32(ctx, 31, 0x56D0BCu);
    ctx->pc = 0x56D0B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D0B4u;
    // 0x56d0b8: 0x90450264  lbu         $a1, 0x264($v0) (Delay Slot)
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x610D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x610D68u, 0x56D0B4u, 0x56D0BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D0BCu;
label_56d0bc:
    // 0x56d0bc: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x56D0BCu;
    {
        const bool branch_taken_0x56d0bc = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56D0C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D0BCu;
        // 0x56d0c0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d0bc) {
            ctx->pc = 0x56D0FCu;
            goto label_56d0fc;
        }
    }
    ctx->pc = 0x56D0C4u;
label_56d0c4:
    // 0x56d0c4: 0x3c013f7f  lui         $at, 0x3F7F
    ctx->pc = 0x56d0c4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16255 << 16));
    // 0x56d0c8: 0x3421fffe  ori         $at, $at, 0xFFFE
    ctx->pc = 0x56d0c8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)65534);
    // 0x56d0cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x56d0ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x56d0d0: 0x0  nop
    ctx->pc = 0x56d0d0u;
    // NOP
    // 0x56d0d4: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x56d0d4u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x56d0d8: 0x0  nop
    ctx->pc = 0x56d0d8u;
    // NOP
    // 0x56d0dc: 0x45000007  bc1f        . + 4 + (0x7 << 2)
    ctx->pc = 0x56D0DCu;
    {
        const bool branch_taken_0x56d0dc = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x56d0dc) {
            ctx->pc = 0x56D0FCu;
            goto label_56d0fc;
        }
    }
    ctx->pc = 0x56D0E4u;
label_56d0e4:
    // 0x56d0e4: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56d0e4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56d0e8: 0xc17213e  jal         func_5C84F8
    ctx->pc = 0x56D0E8u;
    SET_GPR_U32(ctx, 31, 0x56D0F0u);
    ctx->pc = 0x56D0ECu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D0E8u;
    // 0x56d0ec: 0x8c440264  lw          $a0, 0x264($v0) (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 612)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5C84F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5C84F8u, 0x56D0E8u, 0x56D0F0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D0F0u;
label_56d0f0:
    // 0x56d0f0: 0x10000002  b           . + 4 + (0x2 << 2)
    ctx->pc = 0x56D0F0u;
    {
        const bool branch_taken_0x56d0f0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x56D0F4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D0F0u;
        // 0x56d0f4: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d0f0) {
            ctx->pc = 0x56D0FCu;
            goto label_56d0fc;
        }
    }
    ctx->pc = 0x56D0F8u;
label_56d0f8:
    // 0x56d0f8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56d0f8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
label_56d0fc:
    // 0x56d0fc: 0x10a00021  beqz        $a1, . + 4 + (0x21 << 2)
    ctx->pc = 0x56D0FCu;
    {
        const bool branch_taken_0x56d0fc = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x56D100u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D0FCu;
        // 0x56d100: 0x2403002c  addiu       $v1, $zero, 0x2C (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d0fc) {
            ctx->pc = 0x56D184u;
            goto label_56d184;
        }
    }
    ctx->pc = 0x56D104u;
    // 0x56d104: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56d104u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
    // 0x56d108: 0x2438018  mult        $s0, $s2, $v1
    ctx->pc = 0x56d108u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x56d10c: 0x24110008  addiu       $s1, $zero, 0x8
    ctx->pc = 0x56d10cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x56d110: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56d110u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56d114: 0x8c430104  lw          $v1, 0x104($v0)
    ctx->pc = 0x56d114u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 260)));
    // 0x56d118: 0x10710005  beq         $v1, $s1, . + 4 + (0x5 << 2)
    ctx->pc = 0x56D118u;
    {
        const bool branch_taken_0x56d118 = (GPR_U64(ctx, 3) == GPR_U64(ctx, 17));
        ctx->pc = 0x56D11Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D118u;
        // 0x56d11c: 0x8f8291b4  lw          $v0, -0x6E4C($gp) (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x56d118) {
            ctx->pc = 0x56D130u;
            goto label_56d130;
        }
    }
    ctx->pc = 0x56D120u;
    // 0x56d120: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56d120u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56d124: 0xc1597a6  jal         func_565E98
    ctx->pc = 0x56D124u;
    SET_GPR_U32(ctx, 31, 0x56D12Cu);
    ctx->pc = 0x56D128u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D124u;
    // 0x56d128: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x565E98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x565E98u, 0x56D124u, 0x56D12Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D12Cu;
label_56d12c:
    // 0x56d12c: 0x8f8291b4  lw          $v0, -0x6E4C($gp)
    ctx->pc = 0x56d12cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294939060)));
label_56d130:
    // 0x56d130: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x56d130u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56d134: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x56d134u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56d138: 0x501021  addu        $v0, $v0, $s0
    ctx->pc = 0x56d138u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 16)));
    // 0x56d13c: 0xc123e88  jal         func_48FA20
    ctx->pc = 0x56D13Cu;
    SET_GPR_U32(ctx, 31, 0x56D144u);
    ctx->pc = 0x56D140u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D13Cu;
    // 0x56d140: 0xac510104  sw          $s1, 0x104($v0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 2), 260), GPR_U32(ctx, 17));
    ctx->in_delay_slot = false;
    ctx->pc = 0x48FA20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x48FA20u, 0x56D13Cu, 0x56D144u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D144u;
label_56d144:
    // 0x56d144: 0x304200ff  andi        $v0, $v0, 0xFF
    ctx->pc = 0x56d144u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)255);
    // 0x56d148: 0x3c030087  lui         $v1, 0x87
    ctx->pc = 0x56d148u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)135 << 16));
    // 0x56d14c: 0x24634640  addiu       $v1, $v1, 0x4640
    ctx->pc = 0x56d14cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 17984));
    // 0x56d150: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x56d150u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x56d154: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x56d154u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x56d158: 0x24050003  addiu       $a1, $zero, 0x3
    ctx->pc = 0x56d158u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x56d15c: 0x8c460000  lw          $a2, 0x0($v0)
    ctx->pc = 0x56d15cu;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x56d160: 0xc1ec7ec  jal         func_7B1FB0
    ctx->pc = 0x56D160u;
    SET_GPR_U32(ctx, 31, 0x56D168u);
    ctx->pc = 0x56D164u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D160u;
    // 0x56d164: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7B1FB0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7B1FB0u, 0x56D160u, 0x56D168u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D168u;
label_56d168:
    // 0x56d168: 0xc19f6c4  jal         func_67DB10
    ctx->pc = 0x56D168u;
    SET_GPR_U32(ctx, 31, 0x56D170u);
    ctx->pc = 0x56D16Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D168u;
    // 0x56d16c: 0x24040002  addiu       $a0, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x67DB10u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x67DB10u, 0x56D168u, 0x56D170u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D170u;
label_56d170:
    // 0x56d170: 0x260202d  daddu       $a0, $s3, $zero
    ctx->pc = 0x56d170u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x56d174: 0xc152852  jal         func_54A148
    ctx->pc = 0x56D174u;
    SET_GPR_U32(ctx, 31, 0x56D17Cu);
    ctx->pc = 0x56D178u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D174u;
    // 0x56d178: 0x2405001e  addiu       $a1, $zero, 0x1E (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 30));
    ctx->in_delay_slot = false;
    ctx->pc = 0x54A148u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54A148u, 0x56D174u, 0x56D17Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D17Cu;
label_56d17c:
    // 0x56d17c: 0xc159f26  jal         func_567C98
    ctx->pc = 0x56D17Cu;
    SET_GPR_U32(ctx, 31, 0x56D184u);
    ctx->pc = 0x56D180u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x56D17Cu;
    // 0x56d180: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x567C98u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x567C98u, 0x56D17Cu, 0x56D184u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x56D184u;
label_56d184:
    // 0x56d184: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x56d184u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
label_56d188:
    // 0x56d188: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x56d188u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x56d18c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x56d18cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x56d190: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x56d190u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x56d194: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x56d194u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x56d198: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x56d198u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x56d19c: 0x3e00008  jr          $ra
    ctx->pc = 0x56D19Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x56D1A0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x56D19Cu;
        // 0x56d1a0: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x56D19Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x56D1A4u;
    // 0x56d1a4: 0x0  nop
    ctx->pc = 0x56d1a4u;
    // NOP
}
