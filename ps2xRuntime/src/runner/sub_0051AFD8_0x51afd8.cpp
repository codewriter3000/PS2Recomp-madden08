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

// Function: sub_0051AFD8
// Address: 0x51afd8 - 0x51b118
void sub_0051AFD8_0x51afd8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0051AFD8_0x51afd8");
#endif

    switch (ctx->pc) {
        case 0x51affcu: goto label_51affc;
        case 0x51b00cu: goto label_51b00c;
        case 0x51b024u: goto label_51b024;
        case 0x51b034u: goto label_51b034;
        case 0x51b04cu: goto label_51b04c;
        case 0x51b060u: goto label_51b060;
        case 0x51b074u: goto label_51b074;
        default: break;
    }

    ctx->pc = 0x51afd8u;

    // 0x51afd8: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x51afd8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x51afdc: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x51afdcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x51afe0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x51afe0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x51afe4: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x51afe4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51afe8: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x51afe8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x51afec: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x51afecu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51aff0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x51aff0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x51aff4: 0xc178176  jal         func_5E05D8
    ctx->pc = 0x51AFF4u;
    SET_GPR_U32(ctx, 31, 0x51AFFCu);
    ctx->pc = 0x51AFF8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51AFF4u;
    // 0x51aff8: 0xc0902d  daddu       $s2, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5E05D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E05D8u, 0x51AFF4u, 0x51AFFCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51AFFCu;
label_51affc:
    // 0x51affc: 0x1040001a  beqz        $v0, . + 4 + (0x1A << 2)
    ctx->pc = 0x51AFFCu;
    {
        const bool branch_taken_0x51affc = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51AFFCu;
        // 0x51b000: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51affc) {
            ctx->pc = 0x51B068u;
            goto label_51b068;
        }
    }
    ctx->pc = 0x51B004u;
    // 0x51b004: 0xc187750  jal         func_61DD40
    ctx->pc = 0x51B004u;
    SET_GPR_U32(ctx, 31, 0x51B00Cu);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x51B004u, 0x51B00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B00Cu;
label_51b00c:
    // 0x51b00c: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x51b00cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x51b010: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x51B010u;
    {
        const bool branch_taken_0x51b010 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51B014u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B010u;
        // 0x51b014: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b010) {
            ctx->pc = 0x51B02Cu;
            goto label_51b02c;
        }
    }
    ctx->pc = 0x51B018u;
    // 0x51b018: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51b018u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b01c: 0xc146c46  jal         func_51B118
    ctx->pc = 0x51B01Cu;
    SET_GPR_U32(ctx, 31, 0x51B024u);
    ctx->pc = 0x51B020u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B01Cu;
    // 0x51b020: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51B118u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51B118u, 0x51B01Cu, 0x51B024u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B024u;
label_51b024:
    // 0x51b024: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x51B024u;
    {
        const bool branch_taken_0x51b024 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B028u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B024u;
        // 0x51b028: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b024) {
            ctx->pc = 0x51B078u;
            goto label_51b078;
        }
    }
    ctx->pc = 0x51B02Cu;
label_51b02c:
    // 0x51b02c: 0xc187750  jal         func_61DD40
    ctx->pc = 0x51B02Cu;
    SET_GPR_U32(ctx, 31, 0x51B034u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x51B02Cu, 0x51B034u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B034u;
label_51b034:
    // 0x51b034: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x51b034u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x51b038: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x51B038u;
    {
        const bool branch_taken_0x51b038 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x51B03Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B038u;
        // 0x51b03c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b038) {
            ctx->pc = 0x51B054u;
            goto label_51b054;
        }
    }
    ctx->pc = 0x51B040u;
    // 0x51b040: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51b040u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b044: 0xc146c5c  jal         func_51B170
    ctx->pc = 0x51B044u;
    SET_GPR_U32(ctx, 31, 0x51B04Cu);
    ctx->pc = 0x51B048u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B044u;
    // 0x51b048: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51B170u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51B170u, 0x51B044u, 0x51B04Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B04Cu;
label_51b04c:
    // 0x51b04c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x51B04Cu;
    {
        const bool branch_taken_0x51b04c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B04Cu;
        // 0x51b050: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b04c) {
            ctx->pc = 0x51B078u;
            goto label_51b078;
        }
    }
    ctx->pc = 0x51B054u;
label_51b054:
    // 0x51b054: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51b054u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b058: 0xc146d2c  jal         func_51B4B0
    ctx->pc = 0x51B058u;
    SET_GPR_U32(ctx, 31, 0x51B060u);
    ctx->pc = 0x51B05Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B058u;
    // 0x51b05c: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51B4B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51B4B0u, 0x51B058u, 0x51B060u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B060u;
label_51b060:
    // 0x51b060: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x51B060u;
    {
        const bool branch_taken_0x51b060 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x51B064u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B060u;
        // 0x51b064: 0xc6000000  lwc1        $f0, 0x0($s0) (Delay Slot)
        { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
        ctx->in_delay_slot = false;
        if (branch_taken_0x51b060) {
            ctx->pc = 0x51B078u;
            goto label_51b078;
        }
    }
    ctx->pc = 0x51B068u;
label_51b068:
    // 0x51b068: 0x240302d  daddu       $a2, $s2, $zero
    ctx->pc = 0x51b068u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x51b06c: 0xc146c9a  jal         func_51B268
    ctx->pc = 0x51B06Cu;
    SET_GPR_U32(ctx, 31, 0x51B074u);
    ctx->pc = 0x51B070u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x51B06Cu;
    // 0x51b070: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x51B268u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51B268u, 0x51B06Cu, 0x51B074u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x51B074u;
label_51b074:
    // 0x51b074: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x51b074u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_51b078:
    // 0x51b078: 0x3c01c119  lui         $at, 0xC119
    ctx->pc = 0x51b078u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49433 << 16));
    // 0x51b07c: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x51b07cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x51b080: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b080u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b084: 0x0  nop
    ctx->pc = 0x51b084u;
    // NOP
    // 0x51b088: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51b088u;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b08c: 0x0  nop
    ctx->pc = 0x51b08cu;
    // NOP
    // 0x51b090: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51B090u;
    {
        const bool branch_taken_0x51b090 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b090) {
            ctx->pc = 0x51B094u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51B090u;
            // 0x51b094: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51B098u;
            goto label_51b098;
        }
    }
    ctx->pc = 0x51B098u;
label_51b098:
    // 0x51b098: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x51b098u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b09c: 0x3c014119  lui         $at, 0x4119
    ctx->pc = 0x51b09cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16665 << 16));
    // 0x51b0a0: 0x342147ae  ori         $at, $at, 0x47AE
    ctx->pc = 0x51b0a0u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)18350);
    // 0x51b0a4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b0a4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b0a8: 0x0  nop
    ctx->pc = 0x51b0a8u;
    // NOP
    // 0x51b0ac: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51b0acu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b0b0: 0x0  nop
    ctx->pc = 0x51b0b0u;
    // NOP
    // 0x51b0b4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51B0B4u;
    {
        const bool branch_taken_0x51b0b4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b0b4) {
            ctx->pc = 0x51B0B8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51B0B4u;
            // 0x51b0b8: 0xe6010000  swc1        $f1, 0x0($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 0), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51B0BCu;
            goto label_51b0bc;
        }
    }
    ctx->pc = 0x51B0BCu;
label_51b0bc:
    // 0x51b0bc: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x51b0bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b0c0: 0x3c01c270  lui         $at, 0xC270
    ctx->pc = 0x51b0c0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)49776 << 16));
    // 0x51b0c4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b0c4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b0c8: 0x0  nop
    ctx->pc = 0x51b0c8u;
    // NOP
    // 0x51b0cc: 0x46010034  c.lt.s      $f0, $f1
    ctx->pc = 0x51b0ccu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b0d0: 0x0  nop
    ctx->pc = 0x51b0d0u;
    // NOP
    // 0x51b0d4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51B0D4u;
    {
        const bool branch_taken_0x51b0d4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b0d4) {
            ctx->pc = 0x51B0D8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51B0D4u;
            // 0x51b0d8: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51B0DCu;
            goto label_51b0dc;
        }
    }
    ctx->pc = 0x51B0DCu;
label_51b0dc:
    // 0x51b0dc: 0xc6000004  lwc1        $f0, 0x4($s0)
    ctx->pc = 0x51b0dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x51b0e0: 0x3c014270  lui         $at, 0x4270
    ctx->pc = 0x51b0e0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17008 << 16));
    // 0x51b0e4: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x51b0e4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x51b0e8: 0x0  nop
    ctx->pc = 0x51b0e8u;
    // NOP
    // 0x51b0ec: 0x46000834  c.lt.s      $f1, $f0
    ctx->pc = 0x51b0ecu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[1], ctx->f[0])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x51b0f0: 0x0  nop
    ctx->pc = 0x51b0f0u;
    // NOP
    // 0x51b0f4: 0x45030001  bc1tl       . + 4 + (0x1 << 2)
    ctx->pc = 0x51B0F4u;
    {
        const bool branch_taken_0x51b0f4 = ((ctx->fcr31 & 0x800000));
        if (branch_taken_0x51b0f4) {
            ctx->pc = 0x51B0F8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x51B0F4u;
            // 0x51b0f8: 0xe6010004  swc1        $f1, 0x4($s0) (Delay Slot)
            { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 4), bits); }
            ctx->in_delay_slot = false;
            ctx->pc = 0x51B0FCu;
            goto label_51b0fc;
        }
    }
    ctx->pc = 0x51B0FCu;
label_51b0fc:
    // 0x51b0fc: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x51b0fcu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x51b100: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x51b100u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x51b104: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x51b104u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x51b108: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x51b108u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x51b10c: 0x3e00008  jr          $ra
    ctx->pc = 0x51B10Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x51B110u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x51B10Cu;
        // 0x51b110: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x51B10Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x51B114u;
    // 0x51b114: 0x0  nop
    ctx->pc = 0x51b114u;
    // NOP
}
