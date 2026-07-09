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

// Function: sub_00605B08
// Address: 0x605b08 - 0x605c38
void sub_00605B08_0x605b08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00605B08_0x605b08");
#endif

    switch (ctx->pc) {
        case 0x605b34u: goto label_605b34;
        case 0x605b6cu: goto label_605b6c;
        case 0x605b8cu: goto label_605b8c;
        case 0x605b9cu: goto label_605b9c;
        case 0x605bbcu: goto label_605bbc;
        case 0x605bd4u: goto label_605bd4;
        case 0x605be8u: goto label_605be8;
        case 0x605bf4u: goto label_605bf4;
        case 0x605c0cu: goto label_605c0c;
        default: break;
    }

    ctx->pc = 0x605b08u;

    // 0x605b08: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x605b08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x605b0c: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x605b0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x605b10: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x605b10u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605b14: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x605b14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x605b18: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x605b18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x605b1c: 0x26440404  addiu       $a0, $s2, 0x404
    ctx->pc = 0x605b1cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 1028));
    // 0x605b20: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x605b20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x605b24: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x605b24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605b28: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x605b28u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x605b2c: 0xc14df20  jal         func_537C80
    ctx->pc = 0x605B2Cu;
    SET_GPR_U32(ctx, 31, 0x605B34u);
    ctx->pc = 0x605B30u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605B2Cu;
    // 0x605b30: 0xe7b40050  swc1        $f20, 0x50($sp) (Delay Slot)
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 80), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x605B2Cu, 0x605B34u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605B34u;
label_605b34:
    // 0x605b34: 0x8e430400  lw          $v1, 0x400($s2)
    ctx->pc = 0x605b34u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 1024)));
    // 0x605b38: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x605b38u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605b3c: 0x28620002  slti        $v0, $v1, 0x2
    ctx->pc = 0x605b3cu;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
    // 0x605b40: 0x14400034  bnez        $v0, . + 4 + (0x34 << 2)
    ctx->pc = 0x605B40u;
    {
        const bool branch_taken_0x605b40 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605B44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605B40u;
        // 0x605b44: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605b40) {
            ctx->pc = 0x605C14u;
            goto label_605c14;
        }
    }
    ctx->pc = 0x605B48u;
    // 0x605b48: 0x28620005  slti        $v0, $v1, 0x5
    ctx->pc = 0x605b48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)5) ? 1 : 0);
    // 0x605b4c: 0x14400015  bnez        $v0, . + 4 + (0x15 << 2)
    ctx->pc = 0x605B4Cu;
    {
        const bool branch_taken_0x605b4c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605B50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605B4Cu;
        // 0x605b50: 0x28620009  slti        $v0, $v1, 0x9 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)9) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605b4c) {
            ctx->pc = 0x605BA4u;
            goto label_605ba4;
        }
    }
    ctx->pc = 0x605B54u;
    // 0x605b54: 0x1040002e  beqz        $v0, . + 4 + (0x2E << 2)
    ctx->pc = 0x605B54u;
    {
        const bool branch_taken_0x605b54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605B58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605B54u;
        // 0x605b58: 0x28620007  slti        $v0, $v1, 0x7 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)7) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x605b54) {
            ctx->pc = 0x605C10u;
            goto label_605c10;
        }
    }
    ctx->pc = 0x605B5Cu;
    // 0x605b5c: 0x1440002d  bnez        $v0, . + 4 + (0x2D << 2)
    ctx->pc = 0x605B5Cu;
    {
        const bool branch_taken_0x605b5c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605B60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605B5Cu;
        // 0x605b60: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605b5c) {
            ctx->pc = 0x605C14u;
            goto label_605c14;
        }
    }
    ctx->pc = 0x605B64u;
    // 0x605b64: 0xc14df20  jal         func_537C80
    ctx->pc = 0x605B64u;
    SET_GPR_U32(ctx, 31, 0x605B6Cu);
    ctx->pc = 0x605B68u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605B64u;
    // 0x605b68: 0x26240404  addiu       $a0, $s1, 0x404 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 1028));
    ctx->in_delay_slot = false;
    ctx->pc = 0x537C80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x537C80u, 0x605B64u, 0x605B6Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605B6Cu;
label_605b6c:
    // 0x605b6c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x605b6cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605b70: 0x12000027  beqz        $s0, . + 4 + (0x27 << 2)
    ctx->pc = 0x605B70u;
    {
        const bool branch_taken_0x605b70 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x605B74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605B70u;
        // 0x605b74: 0x24020004  addiu       $v0, $zero, 0x4 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605b70) {
            ctx->pc = 0x605C10u;
            goto label_605c10;
        }
    }
    ctx->pc = 0x605B78u;
    // 0x605b78: 0x8e030400  lw          $v1, 0x400($s0)
    ctx->pc = 0x605b78u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 1024)));
    // 0x605b7c: 0x10620009  beq         $v1, $v0, . + 4 + (0x9 << 2)
    ctx->pc = 0x605B7Cu;
    {
        const bool branch_taken_0x605b7c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x605B80u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605B7Cu;
        // 0x605b80: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605b7c) {
            ctx->pc = 0x605BA4u;
            goto label_605ba4;
        }
    }
    ctx->pc = 0x605B84u;
    // 0x605b84: 0xc17f476  jal         func_5FD1D8
    ctx->pc = 0x605B84u;
    SET_GPR_U32(ctx, 31, 0x605B8Cu);
    ctx->pc = 0x605B88u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605B84u;
    // 0x605b88: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FD1D8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FD1D8u, 0x605B84u, 0x605B8Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605B8Cu;
label_605b8c:
    // 0x605b8c: 0x14400005  bnez        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x605B8Cu;
    {
        const bool branch_taken_0x605b8c = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x605B90u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605B8Cu;
        // 0x605b90: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605b8c) {
            ctx->pc = 0x605BA4u;
            goto label_605ba4;
        }
    }
    ctx->pc = 0x605B94u;
    // 0x605b94: 0xc17f4a6  jal         func_5FD298
    ctx->pc = 0x605B94u;
    SET_GPR_U32(ctx, 31, 0x605B9Cu);
    ctx->pc = 0x605B98u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605B94u;
    // 0x605b98: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5FD298u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5FD298u, 0x605B94u, 0x605B9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605B9Cu;
label_605b9c:
    // 0x605b9c: 0x1040001d  beqz        $v0, . + 4 + (0x1D << 2)
    ctx->pc = 0x605B9Cu;
    {
        const bool branch_taken_0x605b9c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x605BA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605B9Cu;
        // 0x605ba0: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605b9c) {
            ctx->pc = 0x605C14u;
            goto label_605c14;
        }
    }
    ctx->pc = 0x605BA4u;
label_605ba4:
    // 0x605ba4: 0x3c01408d  lui         $at, 0x408D
    ctx->pc = 0x605ba4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16525 << 16));
    // 0x605ba8: 0x34211eb7  ori         $at, $at, 0x1EB7
    ctx->pc = 0x605ba8u;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)7863);
    // 0x605bac: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x605bacu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x605bb0: 0x264401b0  addiu       $a0, $s2, 0x1B0
    ctx->pc = 0x605bb0u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 18), 432));
    // 0x605bb4: 0xc1fcf7e  jal         func_7F3DF8
    ctx->pc = 0x605BB4u;
    SET_GPR_U32(ctx, 31, 0x605BBCu);
    ctx->pc = 0x605BB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605BB4u;
    // 0x605bb8: 0x262501b0  addiu       $a1, $s1, 0x1B0 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 17), 432));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F3DF8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F3DF8u, 0x605BB4u, 0x605BBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605BBCu;
label_605bbc:
    // 0x605bbc: 0x46140034  c.lt.s      $f0, $f20
    ctx->pc = 0x605bbcu;
    ctx->fcr31 = (FPU_C_OLT_S(ctx->f[0], ctx->f[20])) ? (ctx->fcr31 | 0x800000) : (ctx->fcr31 & ~0x800000);
    // 0x605bc0: 0x0  nop
    ctx->pc = 0x605bc0u;
    // NOP
    // 0x605bc4: 0x4501000f  bc1t        . + 4 + (0xF << 2)
    ctx->pc = 0x605BC4u;
    {
        const bool branch_taken_0x605bc4 = ((ctx->fcr31 & 0x800000));
        ctx->pc = 0x605BC8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605BC4u;
        // 0x605bc8: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605bc4) {
            ctx->pc = 0x605C04u;
            goto label_605c04;
        }
    }
    ctx->pc = 0x605BCCu;
    // 0x605bcc: 0xc187750  jal         func_61DD40
    ctx->pc = 0x605BCCu;
    SET_GPR_U32(ctx, 31, 0x605BD4u);
    ctx->pc = 0x61DD40u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x61DD40u, 0x605BCCu, 0x605BD4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605BD4u;
label_605bd4:
    // 0x605bd4: 0x24030003  addiu       $v1, $zero, 0x3
    ctx->pc = 0x605bd4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 3));
    // 0x605bd8: 0x1443000e  bne         $v0, $v1, . + 4 + (0xE << 2)
    ctx->pc = 0x605BD8u;
    {
        const bool branch_taken_0x605bd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x605BDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605BD8u;
        // 0x605bdc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605bd8) {
            ctx->pc = 0x605C14u;
            goto label_605c14;
        }
    }
    ctx->pc = 0x605BE0u;
    // 0x605be0: 0xc1472da  jal         func_51CB68
    ctx->pc = 0x605BE0u;
    SET_GPR_U32(ctx, 31, 0x605BE8u);
    ctx->pc = 0x51CB68u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x51CB68u, 0x605BE0u, 0x605BE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605BE8u;
label_605be8:
    // 0x605be8: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x605be8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x605bec: 0xc1487e4  jal         func_521F90
    ctx->pc = 0x605BECu;
    SET_GPR_U32(ctx, 31, 0x605BF4u);
    ctx->pc = 0x605BF0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605BECu;
    // 0x605bf0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x521F90u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x521F90u, 0x605BECu, 0x605BF4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605BF4u;
label_605bf4:
    // 0x605bf4: 0x24030006  addiu       $v1, $zero, 0x6
    ctx->pc = 0x605bf4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x605bf8: 0x14430006  bne         $v0, $v1, . + 4 + (0x6 << 2)
    ctx->pc = 0x605BF8u;
    {
        const bool branch_taken_0x605bf8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 3));
        ctx->pc = 0x605BFCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605BF8u;
        // 0x605bfc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x605bf8) {
            ctx->pc = 0x605C14u;
            goto label_605c14;
        }
    }
    ctx->pc = 0x605C00u;
    // 0x605c00: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x605c00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
label_605c04:
    // 0x605c04: 0xc18170e  jal         func_605C38
    ctx->pc = 0x605C04u;
    SET_GPR_U32(ctx, 31, 0x605C0Cu);
    ctx->pc = 0x605C08u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x605C04u;
    // 0x605c08: 0x220282d  daddu       $a1, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x605C38u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x605C38u, 0x605C04u, 0x605C0Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x605C0Cu;
label_605c0c:
    // 0x605c0c: 0x40982d  daddu       $s3, $v0, $zero
    ctx->pc = 0x605c0cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_605c10:
    // 0x605c10: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x605c10u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_605c14:
    // 0x605c14: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x605c14u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x605c18: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x605c18u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x605c1c: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x605c1cu;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x605c20: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x605c20u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x605c24: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x605c24u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x605c28: 0xc7b40050  lwc1        $f20, 0x50($sp)
    ctx->pc = 0x605c28u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 80)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x605c2c: 0x3e00008  jr          $ra
    ctx->pc = 0x605C2Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x605C30u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x605C2Cu;
        // 0x605c30: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x605C2Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x605C34u;
    // 0x605c34: 0x0  nop
    ctx->pc = 0x605c34u;
    // NOP
}
