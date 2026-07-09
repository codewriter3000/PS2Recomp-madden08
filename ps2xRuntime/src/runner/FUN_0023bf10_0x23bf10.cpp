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

// Function: FUN_0023bf10
// Address: 0x23bf10 - 0x23c038
void FUN_0023bf10_0x23bf10(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0023bf10_0x23bf10");
#endif

    switch (ctx->pc) {
        case 0x23bf3cu: goto label_23bf3c;
        case 0x23bf88u: goto label_23bf88;
        case 0x23bf94u: goto label_23bf94;
        case 0x23bf9cu: goto label_23bf9c;
        case 0x23bfacu: goto label_23bfac;
        case 0x23bfbcu: goto label_23bfbc;
        case 0x23bfc4u: goto label_23bfc4;
        case 0x23bfe8u: goto label_23bfe8;
        case 0x23c000u: goto label_23c000;
        case 0x23c00cu: goto label_23c00c;
        case 0x23c014u: goto label_23c014;
        case 0x23c01cu: goto label_23c01c;
        default: break;
    }

    ctx->pc = 0x23bf10u;

    // 0x23bf10: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x23bf10u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x23bf14: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x23bf14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x23bf18: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x23bf18u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x23bf1c: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x23bf1cu;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bf20: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x23bf20u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x23bf24: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x23bf24u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bf28: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x23bf28u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x23bf2c: 0x27a40040  addiu       $a0, $sp, 0x40
    ctx->pc = 0x23bf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x23bf30: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x23bf30u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x23bf34: 0xc1f2992  jal         func_7CA648
    ctx->pc = 0x23BF34u;
    SET_GPR_U32(ctx, 31, 0x23BF3Cu);
    ctx->pc = 0x23BF38u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BF34u;
    // 0x23bf38: 0xafa00040  sw          $zero, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA648u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA648u, 0x23BF34u, 0x23BF3Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BF3Cu;
label_23bf3c:
    // 0x23bf3c: 0x2402000a  addiu       $v0, $zero, 0xA
    ctx->pc = 0x23bf3cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x23bf40: 0x1242000f  beq         $s2, $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x23BF40u;
    {
        const bool branch_taken_0x23bf40 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x23BF44u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF40u;
        // 0x23bf44: 0xa380c88a  sb          $zero, -0x3776($gp) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 28), 4294953098), (uint8_t)GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bf40) {
            ctx->pc = 0x23BF80u;
            goto label_23bf80;
        }
    }
    ctx->pc = 0x23BF48u;
    // 0x23bf48: 0x2a42000b  slti        $v0, $s2, 0xB
    ctx->pc = 0x23bf48u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)11) ? 1 : 0);
    // 0x23bf4c: 0x10400007  beqz        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x23BF4Cu;
    {
        const bool branch_taken_0x23bf4c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF4Cu;
        // 0x23bf50: 0x2a420005  slti        $v0, $s2, 0x5 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)(int32_t)5) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bf4c) {
            ctx->pc = 0x23BF6Cu;
            goto label_23bf6c;
        }
    }
    ctx->pc = 0x23BF54u;
    // 0x23bf54: 0x10400017  beqz        $v0, . + 4 + (0x17 << 2)
    ctx->pc = 0x23BF54u;
    {
        const bool branch_taken_0x23bf54 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF54u;
        // 0x23bf58: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bf54) {
            ctx->pc = 0x23BFB4u;
            goto label_23bfb4;
        }
    }
    ctx->pc = 0x23BF5Cu;
    // 0x23bf5c: 0x1a400015  blez        $s2, . + 4 + (0x15 << 2)
    ctx->pc = 0x23BF5Cu;
    {
        const bool branch_taken_0x23bf5c = (GPR_S32(ctx, 18) <= 0);
        if (branch_taken_0x23bf5c) {
            ctx->pc = 0x23BFB4u;
            goto label_23bfb4;
        }
    }
    ctx->pc = 0x23BF64u;
    // 0x23bf64: 0x1000000f  b           . + 4 + (0xF << 2)
    ctx->pc = 0x23BF64u;
    {
        const bool branch_taken_0x23bf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bf64) {
            ctx->pc = 0x23BFA4u;
            goto label_23bfa4;
        }
    }
    ctx->pc = 0x23BF6Cu;
label_23bf6c:
    // 0x23bf6c: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x23bf6cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x23bf70: 0x1242000c  beq         $s2, $v0, . + 4 + (0xC << 2)
    ctx->pc = 0x23BF70u;
    {
        const bool branch_taken_0x23bf70 = (GPR_U64(ctx, 18) == GPR_U64(ctx, 2));
        ctx->pc = 0x23BF74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF70u;
        // 0x23bf74: 0x240202d  daddu       $a0, $s2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bf70) {
            ctx->pc = 0x23BFA4u;
            goto label_23bfa4;
        }
    }
    ctx->pc = 0x23BF78u;
    // 0x23bf78: 0x1000000e  b           . + 4 + (0xE << 2)
    ctx->pc = 0x23BF78u;
    {
        const bool branch_taken_0x23bf78 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        if (branch_taken_0x23bf78) {
            ctx->pc = 0x23BFB4u;
            goto label_23bfb4;
        }
    }
    ctx->pc = 0x23BF80u;
label_23bf80:
    // 0x23bf80: 0xc1b62c0  jal         func_6D8B00
    ctx->pc = 0x23BF80u;
    SET_GPR_U32(ctx, 31, 0x23BF88u);
    ctx->pc = 0x23BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BF80u;
    // 0x23bf84: 0x138400  sll         $s0, $s3, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6D8B00u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6D8B00u, 0x23BF80u, 0x23BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BF88u;
label_23bf88:
    // 0x23bf88: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x23bf88u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bf8c: 0xc1c2506  jal         func_709418
    ctx->pc = 0x23BF8Cu;
    SET_GPR_U32(ctx, 31, 0x23BF94u);
    ctx->pc = 0x23BF90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BF8Cu;
    // 0x23bf90: 0x2404000a  addiu       $a0, $zero, 0xA (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x23BF8Cu, 0x23BF94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BF94u;
label_23bf94:
    // 0x23bf94: 0xc08ee7c  jal         func_23B9F0
    ctx->pc = 0x23BF94u;
    SET_GPR_U32(ctx, 31, 0x23BF9Cu);
    ctx->pc = 0x23B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B9F0u, 0x23BF94u, 0x23BF9Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BF9Cu;
label_23bf9c:
    // 0x23bf9c: 0x1000000a  b           . + 4 + (0xA << 2)
    ctx->pc = 0x23BF9Cu;
    {
        const bool branch_taken_0x23bf9c = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BFA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BF9Cu;
        // 0x23bfa0: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
        SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bf9c) {
            ctx->pc = 0x23BFC8u;
            goto label_23bfc8;
        }
    }
    ctx->pc = 0x23BFA4u;
label_23bfa4:
    // 0x23bfa4: 0xc1c2506  jal         func_709418
    ctx->pc = 0x23BFA4u;
    SET_GPR_U32(ctx, 31, 0x23BFACu);
    ctx->pc = 0x23BFA8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFA4u;
    // 0x23bfa8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x23BFA4u, 0x23BFACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BFACu;
label_23bfac:
    // 0x23bfac: 0x10000005  b           . + 4 + (0x5 << 2)
    ctx->pc = 0x23BFACu;
    {
        const bool branch_taken_0x23bfac = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x23BFB0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23BFACu;
        // 0x23bfb0: 0x138400  sll         $s0, $s3, 16 (Delay Slot)
        SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x23bfac) {
            ctx->pc = 0x23BFC4u;
            goto label_23bfc4;
        }
    }
    ctx->pc = 0x23BFB4u;
label_23bfb4:
    // 0x23bfb4: 0xc1c2506  jal         func_709418
    ctx->pc = 0x23BFB4u;
    SET_GPR_U32(ctx, 31, 0x23BFBCu);
    ctx->pc = 0x23BFB8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFB4u;
    // 0x23bfb8: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x709418u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709418u, 0x23BFB4u, 0x23BFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BFBCu;
label_23bfbc:
    // 0x23bfbc: 0xc08ee7c  jal         func_23B9F0
    ctx->pc = 0x23BFBCu;
    SET_GPR_U32(ctx, 31, 0x23BFC4u);
    ctx->pc = 0x23BFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFBCu;
    // 0x23bfc0: 0x138400  sll         $s0, $s3, 16 (Delay Slot)
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 19), 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x23B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x23B9F0u, 0x23BFBCu, 0x23BFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BFC4u;
label_23bfc4:
    // 0x23bfc4: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x23bfc4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
label_23bfc8:
    // 0x23bfc8: 0x108403  sra         $s0, $s0, 16
    ctx->pc = 0x23bfc8u;
    SET_GPR_S32(ctx, 16, SRA32(GPR_S32(ctx, 16), 16));
    // 0x23bfcc: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x23bfccu;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bfd0: 0x2409ffff  addiu       $t1, $zero, -0x1
    ctx->pc = 0x23bfd0u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x23bfd4: 0x502d  daddu       $t2, $zero, $zero
    ctx->pc = 0x23bfd4u;
    SET_GPR_U64(ctx, 10, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bfd8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23bfd8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bfdc: 0x240282d  daddu       $a1, $s2, $zero
    ctx->pc = 0x23bfdcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bfe0: 0xc1f2ade  jal         func_7CAB78
    ctx->pc = 0x23BFE0u;
    SET_GPR_U32(ctx, 31, 0x23BFE8u);
    ctx->pc = 0x23BFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFE0u;
    // 0x23bfe4: 0x24070015  addiu       $a3, $zero, 0x15 (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CAB78u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CAB78u, 0x23BFE0u, 0x23BFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23BFE8u;
label_23bfe8:
    // 0x23bfe8: 0x27b10020  addiu       $s1, $sp, 0x20
    ctx->pc = 0x23bfe8u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x23bfec: 0x24070015  addiu       $a3, $zero, 0x15
    ctx->pc = 0x23bfecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 21));
    // 0x23bff0: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x23bff0u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bff4: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x23bff4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23bff8: 0xc1f2b28  jal         func_7CACA0
    ctx->pc = 0x23BFF8u;
    SET_GPR_U32(ctx, 31, 0x23C000u);
    ctx->pc = 0x23BFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23BFF8u;
    // 0x23bffc: 0x240282d  daddu       $a1, $s2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CACA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CACA0u, 0x23BFF8u, 0x23C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C000u;
label_23c000:
    // 0x23c000: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x23c000u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x23c004: 0xc1f29ec  jal         func_7CA7B0
    ctx->pc = 0x23C004u;
    SET_GPR_U32(ctx, 31, 0x23C00Cu);
    ctx->pc = 0x23C008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C004u;
    // 0x23c008: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA7B0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA7B0u, 0x23C004u, 0x23C00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C00Cu;
label_23c00c:
    // 0x23c00c: 0xc1f2a02  jal         func_7CA808
    ctx->pc = 0x23C00Cu;
    SET_GPR_U32(ctx, 31, 0x23C014u);
    ctx->pc = 0x23C010u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x23C00Cu;
    // 0x23c010: 0x260202d  daddu       $a0, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7CA808u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7CA808u, 0x23C00Cu, 0x23C014u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C014u;
label_23c014:
    // 0x23c014: 0xc1c2518  jal         func_709460
    ctx->pc = 0x23C014u;
    SET_GPR_U32(ctx, 31, 0x23C01Cu);
    ctx->pc = 0x709460u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x709460u, 0x23C014u, 0x23C01Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x23C01Cu;
label_23c01c:
    // 0x23c01c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x23c01cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x23c020: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x23c020u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x23c024: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x23c024u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x23c028: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x23c028u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x23c02c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x23c02cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x23c030: 0x3e00008  jr          $ra
    ctx->pc = 0x23C030u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x23C034u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x23C030u;
        // 0x23c034: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x23C030u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x23C038u;
}
