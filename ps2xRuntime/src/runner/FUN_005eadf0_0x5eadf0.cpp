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

// Function: FUN_005eadf0
// Address: 0x5eadf0 - 0x5eafac
void FUN_005eadf0_0x5eadf0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_005eadf0_0x5eadf0");
#endif

    switch (ctx->pc) {
        case 0x5eae0cu: goto label_5eae0c;
        case 0x5eae1cu: goto label_5eae1c;
        case 0x5eae38u: goto label_5eae38;
        case 0x5eae40u: goto label_5eae40;
        case 0x5eae48u: goto label_5eae48;
        case 0x5eae68u: goto label_5eae68;
        case 0x5eae78u: goto label_5eae78;
        case 0x5eae98u: goto label_5eae98;
        case 0x5eaea8u: goto label_5eaea8;
        case 0x5eaeb0u: goto label_5eaeb0;
        case 0x5eaf04u: goto label_5eaf04;
        case 0x5eaf40u: goto label_5eaf40;
        case 0x5eaf54u: goto label_5eaf54;
        case 0x5eaf64u: goto label_5eaf64;
        case 0x5eaf88u: goto label_5eaf88;
        case 0x5eaf98u: goto label_5eaf98;
        default: break;
    }

    ctx->pc = 0x5eadf0u;

    // 0x5eadf0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x5eadf0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x5eadf4: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x5eadf4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x5eadf8: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x5eadf8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x5eadfc: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x5eadfcu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eae00: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5eae00u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5eae04: 0xc105e3e  jal         func_4178F8
    ctx->pc = 0x5EAE04u;
    SET_GPR_U32(ctx, 31, 0x5EAE0Cu);
    ctx->pc = 0x5EAE08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAE04u;
    // 0x5eae08: 0x46006506  mov.s       $f20, $f12 (Delay Slot)
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    ctx->in_delay_slot = false;
    ctx->pc = 0x4178F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4178F8u, 0x5EAE04u, 0x5EAE0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE0Cu;
label_5eae0c:
    // 0x5eae0c: 0x50400006  beql        $v0, $zero, . + 4 + (0x6 << 2)
    ctx->pc = 0x5EAE0Cu;
    {
        const bool branch_taken_0x5eae0c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eae0c) {
            ctx->pc = 0x5EAE10u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAE0Cu;
            // 0x5eae10: 0x9202001c  lbu         $v0, 0x1C($s0) (Delay Slot)
            SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAE28u;
            goto label_5eae28;
        }
    }
    ctx->pc = 0x5EAE14u;
    // 0x5eae14: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAE14u;
    SET_GPR_U32(ctx, 31, 0x5EAE1Cu);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAE14u, 0x5EAE1Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE1Cu;
label_5eae1c:
    // 0x5eae1c: 0x5040003f  beql        $v0, $zero, . + 4 + (0x3F << 2)
    ctx->pc = 0x5EAE1Cu;
    {
        const bool branch_taken_0x5eae1c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eae1c) {
            ctx->pc = 0x5EAE20u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAE1Cu;
            // 0x5eae20: 0xc6010018  lwc1        $f1, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAF1Cu;
            goto label_5eaf1c;
        }
    }
    ctx->pc = 0x5EAE24u;
    // 0x5eae24: 0x9202001c  lbu         $v0, 0x1C($s0)
    ctx->pc = 0x5eae24u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 28)));
label_5eae28:
    // 0x5eae28: 0x50400039  beql        $v0, $zero, . + 4 + (0x39 << 2)
    ctx->pc = 0x5EAE28u;
    {
        const bool branch_taken_0x5eae28 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eae28) {
            ctx->pc = 0x5EAE2Cu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAE28u;
            // 0x5eae2c: 0xc6000018  lwc1        $f0, 0x18($s0) (Delay Slot)
            { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAF10u;
            goto label_5eaf10;
        }
    }
    ctx->pc = 0x5EAE30u;
    // 0x5eae30: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAE30u;
    SET_GPR_U32(ctx, 31, 0x5EAE38u);
    ctx->pc = 0x5EAE34u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAE30u;
    // 0x5eae34: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAE30u, 0x5EAE38u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE38u;
label_5eae38:
    // 0x5eae38: 0xc105b5a  jal         func_416D68
    ctx->pc = 0x5EAE38u;
    SET_GPR_U32(ctx, 31, 0x5EAE40u);
    ctx->pc = 0x5EAE3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAE38u;
    // 0x5eae3c: 0x24040001  addiu       $a0, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x416D68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x416D68u, 0x5EAE38u, 0x5EAE40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE40u;
label_5eae40:
    // 0x5eae40: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x5EAE40u;
    SET_GPR_U32(ctx, 31, 0x5EAE48u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x5EAE40u, 0x5EAE48u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE48u;
label_5eae48:
    // 0x5eae48: 0x18400011  blez        $v0, . + 4 + (0x11 << 2)
    ctx->pc = 0x5EAE48u;
    {
        const bool branch_taken_0x5eae48 = (GPR_S32(ctx, 2) <= 0);
        ctx->pc = 0x5EAE4Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAE48u;
        // 0x5eae4c: 0x24040003  addiu       $a0, $zero, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eae48) {
            ctx->pc = 0x5EAE90u;
            goto label_5eae90;
        }
    }
    ctx->pc = 0x5EAE50u;
    // 0x5eae50: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5eae50u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5eae54: 0x8c430000  lw          $v1, 0x0($v0)
    ctx->pc = 0x5eae54u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x5eae58: 0x14640009  bne         $v1, $a0, . + 4 + (0x9 << 2)
    ctx->pc = 0x5EAE58u;
    {
        const bool branch_taken_0x5eae58 = (GPR_U64(ctx, 3) != GPR_U64(ctx, 4));
        if (branch_taken_0x5eae58) {
            ctx->pc = 0x5EAE80u;
            goto label_5eae80;
        }
    }
    ctx->pc = 0x5EAE60u;
    // 0x5eae60: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAE60u;
    SET_GPR_U32(ctx, 31, 0x5EAE68u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAE60u, 0x5EAE68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE68u;
label_5eae68:
    // 0x5eae68: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x5EAE68u;
    {
        const bool branch_taken_0x5eae68 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eae68) {
            ctx->pc = 0x5EAE80u;
            goto label_5eae80;
        }
    }
    ctx->pc = 0x5EAE70u;
    // 0x5eae70: 0xc17aa28  jal         func_5EA8A0
    ctx->pc = 0x5EAE70u;
    SET_GPR_U32(ctx, 31, 0x5EAE78u);
    ctx->pc = 0x5EAE74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAE70u;
    // 0x5eae74: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EA8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EA8A0u, 0x5EAE70u, 0x5EAE78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE78u;
label_5eae78:
    // 0x5eae78: 0x1000000b  b           . + 4 + (0xB << 2)
    ctx->pc = 0x5EAE78u;
    {
        const bool branch_taken_0x5eae78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eae78) {
            ctx->pc = 0x5EAEA8u;
            goto label_5eaea8;
        }
    }
    ctx->pc = 0x5EAE80u;
label_5eae80:
    // 0x5eae80: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5eae80u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5eae84: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eae84u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eae88: 0x10000007  b           . + 4 + (0x7 << 2)
    ctx->pc = 0x5EAE88u;
    {
        const bool branch_taken_0x5eae88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EAE8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAE88u;
        // 0x5eae8c: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eae88) {
            ctx->pc = 0x5EAEA8u;
            goto label_5eaea8;
        }
    }
    ctx->pc = 0x5EAE90u;
label_5eae90:
    // 0x5eae90: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAE90u;
    SET_GPR_U32(ctx, 31, 0x5EAE98u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAE90u, 0x5EAE98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAE98u;
label_5eae98:
    // 0x5eae98: 0x14400003  bnez        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x5EAE98u;
    {
        const bool branch_taken_0x5eae98 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eae98) {
            ctx->pc = 0x5EAEA8u;
            goto label_5eaea8;
        }
    }
    ctx->pc = 0x5EAEA0u;
    // 0x5eaea0: 0xc17aac0  jal         func_5EAB00
    ctx->pc = 0x5EAEA0u;
    SET_GPR_U32(ctx, 31, 0x5EAEA8u);
    ctx->pc = 0x5EAEA4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAEA0u;
    // 0x5eaea4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EAB00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EAB00u, 0x5EAEA0u, 0x5EAEA8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAEA8u;
label_5eaea8:
    // 0x5eaea8: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAEA8u;
    SET_GPR_U32(ctx, 31, 0x5EAEB0u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAEA8u, 0x5EAEB0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAEB0u;
label_5eaeb0:
    // 0x5eaeb0: 0x50400016  beql        $v0, $zero, . + 4 + (0x16 << 2)
    ctx->pc = 0x5EAEB0u;
    {
        const bool branch_taken_0x5eaeb0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eaeb0) {
            ctx->pc = 0x5EAEB4u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAEB0u;
            // 0x5eaeb4: 0xa200001c  sb          $zero, 0x1C($s0) (Delay Slot)
            WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAF0Cu;
            goto label_5eaf0c;
        }
    }
    ctx->pc = 0x5EAEB8u;
    // 0x5eaeb8: 0x8e04000c  lw          $a0, 0xC($s0)
    ctx->pc = 0x5eaeb8u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5eaebc: 0x8c820000  lw          $v0, 0x0($a0)
    ctx->pc = 0x5eaebcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x5eaec0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x5eaec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x5eaec4: 0xac820000  sw          $v0, 0x0($a0)
    ctx->pc = 0x5eaec4u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 0), GPR_U32(ctx, 2));
    // 0x5eaec8: 0x8e03000c  lw          $v1, 0xC($s0)
    ctx->pc = 0x5eaec8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x5eaecc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x5eaeccu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x5eaed0: 0x2c420002  sltiu       $v0, $v0, 0x2
    ctx->pc = 0x5eaed0u;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 2) < (uint64_t)(int64_t)(int32_t)2) ? 1 : 0);
    // 0x5eaed4: 0x50400007  beql        $v0, $zero, . + 4 + (0x7 << 2)
    ctx->pc = 0x5EAED4u;
    {
        const bool branch_taken_0x5eaed4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x5eaed4) {
            ctx->pc = 0x5EAED8u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAED4u;
            // 0x5eaed8: 0x8e030010  lw          $v1, 0x10($s0) (Delay Slot)
            SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAEF4u;
            goto label_5eaef4;
        }
    }
    ctx->pc = 0x5EAEDCu;
    // 0x5eaedc: 0x8e020010  lw          $v0, 0x10($s0)
    ctx->pc = 0x5eaedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x5eaee0: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5eaee0u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5eaee4: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eaee4u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eaee8: 0xac400000  sw          $zero, 0x0($v0)
    ctx->pc = 0x5eaee8u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 0));
    // 0x5eaeec: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5EAEECu;
    {
        const bool branch_taken_0x5eaeec = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EAEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAEECu;
        // 0x5eaef0: 0xe6000018  swc1        $f0, 0x18($s0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eaeec) {
            ctx->pc = 0x5EAF08u;
            goto label_5eaf08;
        }
    }
    ctx->pc = 0x5EAEF4u;
label_5eaef4:
    // 0x5eaef4: 0x24020003  addiu       $v0, $zero, 0x3
    ctx->pc = 0x5eaef4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eaef8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x5eaef8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5eaefc: 0xc17aa76  jal         func_5EA9D8
    ctx->pc = 0x5EAEFCu;
    SET_GPR_U32(ctx, 31, 0x5EAF04u);
    ctx->pc = 0x5EAF00u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAEFCu;
    // 0x5eaf00: 0xac620000  sw          $v0, 0x0($v1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 3), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5EA9D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5EA9D8u, 0x5EAEFCu, 0x5EAF04u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF04u;
label_5eaf04:
    // 0x5eaf04: 0xae000018  sw          $zero, 0x18($s0)
    ctx->pc = 0x5eaf04u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 0));
label_5eaf08:
    // 0x5eaf08: 0xa200001c  sb          $zero, 0x1C($s0)
    ctx->pc = 0x5eaf08u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 28), (uint8_t)GPR_U32(ctx, 0));
label_5eaf0c:
    // 0x5eaf0c: 0xc6000018  lwc1        $f0, 0x18($s0)
    ctx->pc = 0x5eaf0cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
label_5eaf10:
    // 0x5eaf10: 0x46140000  add.s       $f0, $f0, $f20
    ctx->pc = 0x5eaf10u;
    ctx->f[0] = FPU_ADD_S(ctx->f[0], ctx->f[20]);
    // 0x5eaf14: 0xe6000018  swc1        $f0, 0x18($s0)
    ctx->pc = 0x5eaf14u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 24), bits); }
    // 0x5eaf18: 0xc6010018  lwc1        $f1, 0x18($s0)
    ctx->pc = 0x5eaf18u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
label_5eaf1c:
    // 0x5eaf1c: 0x3c0142d8  lui         $at, 0x42D8
    ctx->pc = 0x5eaf1cu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17112 << 16));
    // 0x5eaf20: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x5eaf20u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x5eaf24: 0x0  nop
    ctx->pc = 0x5eaf24u;
    // NOP
    // 0x5eaf28: 0x46010036  c.le.s      $f0, $f1
    ctx->pc = 0x5eaf28u;
    ctx->fcr31 = (FPU_C_OLE_S(ctx->f[0], ctx->f[1])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x5eaf2c: 0x0  nop
    ctx->pc = 0x5eaf2cu;
    // NOP
    // 0x5eaf30: 0x4502001a  bc1fl       . + 4 + (0x1A << 2)
    ctx->pc = 0x5EAF30u;
    {
        const bool branch_taken_0x5eaf30 = (!(ctx->fcr31 & 0x800000));
        if (branch_taken_0x5eaf30) {
            ctx->pc = 0x5EAF34u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAF30u;
            // 0x5eaf34: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
            SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAF9Cu;
            goto label_5eaf9c;
        }
    }
    ctx->pc = 0x5EAF38u;
    // 0x5eaf38: 0xc179cf6  jal         func_5E73D8
    ctx->pc = 0x5EAF38u;
    SET_GPR_U32(ctx, 31, 0x5EAF40u);
    ctx->pc = 0x5E73D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E73D8u, 0x5EAF38u, 0x5EAF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF40u;
label_5eaf40:
    // 0x5eaf40: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x5eaf40u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x5eaf44: 0x5043000a  beql        $v0, $v1, . + 4 + (0xA << 2)
    ctx->pc = 0x5EAF44u;
    {
        const bool branch_taken_0x5eaf44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 3));
        if (branch_taken_0x5eaf44) {
            ctx->pc = 0x5EAF48u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x5EAF44u;
            // 0x5eaf48: 0x8e040014  lw          $a0, 0x14($s0) (Delay Slot)
            SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x5EAF70u;
            goto label_5eaf70;
        }
    }
    ctx->pc = 0x5EAF4Cu;
    // 0x5eaf4c: 0xc10f692  jal         func_43DA48
    ctx->pc = 0x5EAF4Cu;
    SET_GPR_U32(ctx, 31, 0x5EAF54u);
    ctx->pc = 0x43DA48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x43DA48u, 0x5EAF4Cu, 0x5EAF54u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF54u;
label_5eaf54:
    // 0x5eaf54: 0x1440000e  bnez        $v0, . + 4 + (0xE << 2)
    ctx->pc = 0x5EAF54u;
    {
        const bool branch_taken_0x5eaf54 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eaf54) {
            ctx->pc = 0x5EAF90u;
            goto label_5eaf90;
        }
    }
    ctx->pc = 0x5EAF5Cu;
    // 0x5eaf5c: 0xc179cb8  jal         func_5E72E0
    ctx->pc = 0x5EAF5Cu;
    SET_GPR_U32(ctx, 31, 0x5EAF64u);
    ctx->pc = 0x5E72E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5E72E0u, 0x5EAF5Cu, 0x5EAF64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF64u;
label_5eaf64:
    // 0x5eaf64: 0x1440000a  bnez        $v0, . + 4 + (0xA << 2)
    ctx->pc = 0x5EAF64u;
    {
        const bool branch_taken_0x5eaf64 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        if (branch_taken_0x5eaf64) {
            ctx->pc = 0x5EAF90u;
            goto label_5eaf90;
        }
    }
    ctx->pc = 0x5EAF6Cu;
    // 0x5eaf6c: 0x8e040014  lw          $a0, 0x14($s0)
    ctx->pc = 0x5eaf6cu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 20)));
label_5eaf70:
    // 0x5eaf70: 0x10800002  beqz        $a0, . + 4 + (0x2 << 2)
    ctx->pc = 0x5EAF70u;
    {
        const bool branch_taken_0x5eaf70 = (GPR_U64(ctx, 4) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EAF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAF70u;
        // 0x5eaf74: 0x24020001  addiu       $v0, $zero, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eaf70) {
            ctx->pc = 0x5EAF7Cu;
            goto label_5eaf7c;
        }
    }
    ctx->pc = 0x5EAF78u;
    // 0x5eaf78: 0xa0820000  sb          $v0, 0x0($a0)
    ctx->pc = 0x5eaf78u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 2));
label_5eaf7c:
    // 0x5eaf7c: 0x44806000  mtc1        $zero, $f12
    ctx->pc = 0x5eaf7cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x5eaf80: 0xc157072  jal         func_55C1C8
    ctx->pc = 0x5EAF80u;
    SET_GPR_U32(ctx, 31, 0x5EAF88u);
    ctx->pc = 0x5EAF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5EAF80u;
    // 0x5eaf84: 0x2404000c  addiu       $a0, $zero, 0xC (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    ctx->in_delay_slot = false;
    ctx->pc = 0x55C1C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x55C1C8u, 0x5EAF80u, 0x5EAF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF88u;
label_5eaf88:
    // 0x5eaf88: 0x10000004  b           . + 4 + (0x4 << 2)
    ctx->pc = 0x5EAF88u;
    {
        const bool branch_taken_0x5eaf88 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5EAF8Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAF88u;
        // 0x5eaf8c: 0x7bb00010  lq          $s0, 0x10($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5eaf88) {
            ctx->pc = 0x5EAF9Cu;
            goto label_5eaf9c;
        }
    }
    ctx->pc = 0x5EAF90u;
label_5eaf90:
    // 0x5eaf90: 0xc1062ce  jal         func_418B38
    ctx->pc = 0x5EAF90u;
    SET_GPR_U32(ctx, 31, 0x5EAF98u);
    ctx->pc = 0x418B38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x418B38u, 0x5EAF90u, 0x5EAF98u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5EAF98u;
label_5eaf98:
    // 0x5eaf98: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5eaf98u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
label_5eaf9c:
    // 0x5eaf9c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5eaf9cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5eafa0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5eafa0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5eafa4: 0x3e00008  jr          $ra
    ctx->pc = 0x5EAFA4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5EAFA8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5EAFA4u;
        // 0x5eafa8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5EAFA4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5EAFACu;
}
