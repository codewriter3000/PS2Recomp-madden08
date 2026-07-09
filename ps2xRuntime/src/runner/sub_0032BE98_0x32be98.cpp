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

// Function: sub_0032BE98
// Address: 0x32be98 - 0x32c040
void sub_0032BE98_0x32be98(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0032BE98_0x32be98");
#endif

    switch (ctx->pc) {
        case 0x32bef0u: goto label_32bef0;
        case 0x32bf20u: goto label_32bf20;
        case 0x32bf74u: goto label_32bf74;
        case 0x32bf88u: goto label_32bf88;
        case 0x32bfb4u: goto label_32bfb4;
        case 0x32bfc8u: goto label_32bfc8;
        case 0x32bfd8u: goto label_32bfd8;
        case 0x32bfe8u: goto label_32bfe8;
        case 0x32c000u: goto label_32c000;
        default: break;
    }

    ctx->pc = 0x32be98u;

    // 0x32be98: 0x27bdff80  addiu       $sp, $sp, -0x80
    ctx->pc = 0x32be98u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967168));
    // 0x32be9c: 0x7fb00070  sq          $s0, 0x70($sp)
    ctx->pc = 0x32be9cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 16));
    // 0x32bea0: 0x7fb10060  sq          $s1, 0x60($sp)
    ctx->pc = 0x32bea0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 17));
    // 0x32bea4: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x32bea4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bea8: 0x7fb20050  sq          $s2, 0x50($sp)
    ctx->pc = 0x32bea8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 18));
    // 0x32beac: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32beacu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32beb0: 0x7fb30040  sq          $s3, 0x40($sp)
    ctx->pc = 0x32beb0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 19));
    // 0x32beb4: 0x902d  daddu       $s2, $zero, $zero
    ctx->pc = 0x32beb4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32beb8: 0x7fb40030  sq          $s4, 0x30($sp)
    ctx->pc = 0x32beb8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 20));
    // 0x32bebc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x32bebcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bec0: 0x7fb50020  sq          $s5, 0x20($sp)
    ctx->pc = 0x32bec0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 21));
    // 0x32bec4: 0x7fb60010  sq          $s6, 0x10($sp)
    ctx->pc = 0x32bec4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 22));
    // 0x32bec8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32bec8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32becc: 0x8e240020  lw          $a0, 0x20($s1)
    ctx->pc = 0x32beccu;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 32)));
    // 0x32bed0: 0x1880000d  blez        $a0, . + 4 + (0xD << 2)
    ctx->pc = 0x32BED0u;
    {
        const bool branch_taken_0x32bed0 = (GPR_S32(ctx, 4) <= 0);
        ctx->pc = 0x32BED4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BED0u;
        // 0x32bed4: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
        SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bed0) {
            ctx->pc = 0x32BF08u;
            goto label_32bf08;
        }
    }
    ctx->pc = 0x32BED8u;
    // 0x32bed8: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x32bed8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x32bedc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32bedcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32bee0: 0x10530009  beq         $v0, $s3, . + 4 + (0x9 << 2)
    ctx->pc = 0x32BEE0u;
    {
        const bool branch_taken_0x32bee0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 19));
        if (branch_taken_0x32bee0) {
            ctx->pc = 0x32BF08u;
            goto label_32bf08;
        }
    }
    ctx->pc = 0x32BEE8u;
    // 0x32bee8: 0x26520001  addiu       $s2, $s2, 0x1
    ctx->pc = 0x32bee8u;
    SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
    // 0x32beec: 0x0  nop
    ctx->pc = 0x32beecu;
    // NOP
label_32bef0:
    // 0x32bef0: 0x244102a  slt         $v0, $s2, $a0
    ctx->pc = 0x32bef0u;
    SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 18) < (int64_t)GPR_S64(ctx, 4)) ? 1 : 0);
    // 0x32bef4: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x32BEF4u;
    {
        const bool branch_taken_0x32bef4 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BEF8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BEF4u;
        // 0x32bef8: 0x2463000c  addiu       $v1, $v1, 0xC (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 12));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bef4) {
            ctx->pc = 0x32BF08u;
            goto label_32bf08;
        }
    }
    ctx->pc = 0x32BEFCu;
    // 0x32befc: 0x8c620000  lw          $v0, 0x0($v1)
    ctx->pc = 0x32befcu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x32bf00: 0x5453fffb  bnel        $v0, $s3, . + 4 + (-0x5 << 2)
    ctx->pc = 0x32BF00u;
    {
        const bool branch_taken_0x32bf00 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 19));
        if (branch_taken_0x32bf00) {
            ctx->pc = 0x32BF04u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x32BF00u;
            // 0x32bf04: 0x26520001  addiu       $s2, $s2, 0x1 (Delay Slot)
            SET_GPR_S32(ctx, 18, (int32_t)ADD32(GPR_U32(ctx, 18), 1));
            ctx->in_delay_slot = false;
            ctx->pc = 0x32BEF0u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_32bef0;
        }
    }
    ctx->pc = 0x32BF08u;
label_32bf08:
    // 0x32bf08: 0x16800006  bnez        $s4, . + 4 + (0x6 << 2)
    ctx->pc = 0x32BF08u;
    {
        const bool branch_taken_0x32bf08 = (GPR_U64(ctx, 20) != GPR_U64(ctx, 0));
        ctx->pc = 0x32BF0Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BF08u;
        // 0x32bf0c: 0x26560003  addiu       $s6, $s2, 0x3 (Delay Slot)
        SET_GPR_S32(ctx, 22, (int32_t)ADD32(GPR_U32(ctx, 18), 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bf08) {
            ctx->pc = 0x32BF24u;
            goto label_32bf24;
        }
    }
    ctx->pc = 0x32BF10u;
    // 0x32bf10: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x32bf10u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x32bf14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x32bf14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bf18: 0xc0cb070  jal         func_32C1C0
    ctx->pc = 0x32BF18u;
    SET_GPR_U32(ctx, 31, 0x32BF20u);
    ctx->pc = 0x32BF1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF18u;
    // 0x32bf1c: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32C1C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32C1C0u, 0x32BF18u, 0x32BF20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF20u;
label_32bf20:
    // 0x32bf20: 0x40a02d  daddu       $s4, $v0, $zero
    ctx->pc = 0x32bf20u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
label_32bf24:
    // 0x32bf24: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x32bf24u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32bf28: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x32bf28u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x32bf2c: 0x243a818  mult        $s5, $s2, $v1
    ctx->pc = 0x32bf2cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 21, (int32_t)result); }
    // 0x32bf30: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x32bf30u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x32bf34: 0x2a21021  addu        $v0, $s5, $v0
    ctx->pc = 0x32bf34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 2)));
    // 0x32bf38: 0x8c430004  lw          $v1, 0x4($v0)
    ctx->pc = 0x32bf38u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 4)));
    // 0x32bf3c: 0x1064001a  beq         $v1, $a0, . + 4 + (0x1A << 2)
    ctx->pc = 0x32BF3Cu;
    {
        const bool branch_taken_0x32bf3c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 4));
        ctx->pc = 0x32BF40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BF3Cu;
        // 0x32bf40: 0x28620002  slti        $v0, $v1, 0x2 (Delay Slot)
        SET_GPR_U64(ctx, 2, ((int64_t)GPR_S64(ctx, 3) < (int64_t)(int32_t)2) ? 1 : 0);
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bf3c) {
            ctx->pc = 0x32BFA8u;
            goto label_32bfa8;
        }
    }
    ctx->pc = 0x32BF44u;
    // 0x32bf44: 0x10400005  beqz        $v0, . + 4 + (0x5 << 2)
    ctx->pc = 0x32BF44u;
    {
        const bool branch_taken_0x32bf44 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BF48u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BF44u;
        // 0x32bf48: 0x24020002  addiu       $v0, $zero, 0x2 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bf44) {
            ctx->pc = 0x32BF5Cu;
            goto label_32bf5c;
        }
    }
    ctx->pc = 0x32BF4Cu;
    // 0x32bf4c: 0x10600007  beqz        $v1, . + 4 + (0x7 << 2)
    ctx->pc = 0x32BF4Cu;
    {
        const bool branch_taken_0x32bf4c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BF50u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BF4Cu;
        // 0x32bf50: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bf4c) {
            ctx->pc = 0x32BF6Cu;
            goto label_32bf6c;
        }
    }
    ctx->pc = 0x32BF54u;
    // 0x32bf54: 0x10000028  b           . + 4 + (0x28 << 2)
    ctx->pc = 0x32BF54u;
    {
        const bool branch_taken_0x32bf54 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BF58u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BF54u;
        // 0x32bf58: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bf54) {
            ctx->pc = 0x32BFF8u;
            goto label_32bff8;
        }
    }
    ctx->pc = 0x32BF5Cu;
label_32bf5c:
    // 0x32bf5c: 0x1062001c  beq         $v1, $v0, . + 4 + (0x1C << 2)
    ctx->pc = 0x32BF5Cu;
    {
        const bool branch_taken_0x32bf5c = (GPR_U64(ctx, 3) == GPR_U64(ctx, 2));
        ctx->pc = 0x32BF60u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BF5Cu;
        // 0x32bf60: 0x24040028  addiu       $a0, $zero, 0x28 (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 40));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bf5c) {
            ctx->pc = 0x32BFD0u;
            goto label_32bfd0;
        }
    }
    ctx->pc = 0x32BF64u;
    // 0x32bf64: 0x10000024  b           . + 4 + (0x24 << 2)
    ctx->pc = 0x32BF64u;
    {
        const bool branch_taken_0x32bf64 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BF64u;
        // 0x32bf68: 0x8e24001c  lw          $a0, 0x1C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bf64) {
            ctx->pc = 0x32BFF8u;
            goto label_32bff8;
        }
    }
    ctx->pc = 0x32BF6Cu;
label_32bf6c:
    // 0x32bf6c: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x32BF6Cu;
    SET_GPR_U32(ctx, 31, 0x32BF74u);
    ctx->pc = 0x32BF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF6Cu;
    // 0x32bf70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x32BF6Cu, 0x32BF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF74u;
label_32bf74:
    // 0x32bf74: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32bf74u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bf78: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32bf78u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bf7c: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x32bf7cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bf80: 0xc0cbcf2  jal         func_32F3C8
    ctx->pc = 0x32BF80u;
    SET_GPR_U32(ctx, 31, 0x32BF88u);
    ctx->pc = 0x32BF84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BF80u;
    // 0x32bf84: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32F3C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32F3C8u, 0x32BF80u, 0x32BF88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BF88u;
label_32bf88:
    // 0x32bf88: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x32bf88u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x32bf8c: 0x3c020018  lui         $v0, 0x18
    ctx->pc = 0x32bf8cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)24 << 16));
    // 0x32bf90: 0x2442d428  addiu       $v0, $v0, -0x2BD8
    ctx->pc = 0x32bf90u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956072));
    // 0x32bf94: 0xae000024  sw          $zero, 0x24($s0)
    ctx->pc = 0x32bf94u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 36), GPR_U32(ctx, 0));
    // 0x32bf98: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x32bf98u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x32bf9c: 0xae020020  sw          $v0, 0x20($s0)
    ctx->pc = 0x32bf9cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 2));
    // 0x32bfa0: 0x10000014  b           . + 4 + (0x14 << 2)
    ctx->pc = 0x32BFA0u;
    {
        const bool branch_taken_0x32bfa0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BFA4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BFA0u;
        // 0x32bfa4: 0xac700008  sw          $s0, 0x8($v1) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bfa0) {
            ctx->pc = 0x32BFF4u;
            goto label_32bff4;
        }
    }
    ctx->pc = 0x32BFA8u;
label_32bfa8:
    // 0x32bfa8: 0x24040040  addiu       $a0, $zero, 0x40
    ctx->pc = 0x32bfa8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 64));
    // 0x32bfac: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x32BFACu;
    SET_GPR_U32(ctx, 31, 0x32BFB4u);
    ctx->pc = 0x32BFB0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BFACu;
    // 0x32bfb0: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x32BFACu, 0x32BFB4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BFB4u;
label_32bfb4:
    // 0x32bfb4: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32bfb4u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bfb8: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x32bfb8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bfbc: 0x280302d  daddu       $a2, $s4, $zero
    ctx->pc = 0x32bfbcu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bfc0: 0xc0ccb7c  jal         func_332DF0
    ctx->pc = 0x32BFC0u;
    SET_GPR_U32(ctx, 31, 0x32BFC8u);
    ctx->pc = 0x32BFC4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BFC0u;
    // 0x32bfc4: 0x200382d  daddu       $a3, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x332DF0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x332DF0u, 0x32BFC0u, 0x32BFC8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BFC8u;
label_32bfc8:
    // 0x32bfc8: 0x10000008  b           . + 4 + (0x8 << 2)
    ctx->pc = 0x32BFC8u;
    {
        const bool branch_taken_0x32bfc8 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x32BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32BFC8u;
        // 0x32bfcc: 0x8e23002c  lw          $v1, 0x2C($s1) (Delay Slot)
        SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x32bfc8) {
            ctx->pc = 0x32BFECu;
            goto label_32bfec;
        }
    }
    ctx->pc = 0x32BFD0u;
label_32bfd0:
    // 0x32bfd0: 0xc1f2012  jal         func_7C8048
    ctx->pc = 0x32BFD0u;
    SET_GPR_U32(ctx, 31, 0x32BFD8u);
    ctx->pc = 0x32BFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BFD0u;
    // 0x32bfd4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C8048u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C8048u, 0x32BFD0u, 0x32BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BFD8u;
label_32bfd8:
    // 0x32bfd8: 0x8e25001c  lw          $a1, 0x1C($s1)
    ctx->pc = 0x32bfd8u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
    // 0x32bfdc: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x32bfdcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32bfe0: 0xc0cbf36  jal         func_32FCD8
    ctx->pc = 0x32BFE0u;
    SET_GPR_U32(ctx, 31, 0x32BFE8u);
    ctx->pc = 0x32BFE4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BFE0u;
    // 0x32bfe4: 0x2c0302d  daddu       $a2, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x32FCD8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x32FCD8u, 0x32BFE0u, 0x32BFE8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32BFE8u;
label_32bfe8:
    // 0x32bfe8: 0x8e23002c  lw          $v1, 0x2C($s1)
    ctx->pc = 0x32bfe8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
label_32bfec:
    // 0x32bfec: 0x2a31821  addu        $v1, $s5, $v1
    ctx->pc = 0x32bfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 21), GPR_U32(ctx, 3)));
    // 0x32bff0: 0xac620008  sw          $v0, 0x8($v1)
    ctx->pc = 0x32bff0u;
    WRITE32(ADD32(GPR_U32(ctx, 3), 8), GPR_U32(ctx, 2));
label_32bff4:
    // 0x32bff4: 0x8e24001c  lw          $a0, 0x1C($s1)
    ctx->pc = 0x32bff4u;
    SET_GPR_S32(ctx, 4, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 28)));
label_32bff8:
    // 0x32bff8: 0xc1f5fd4  jal         func_7D7F50
    ctx->pc = 0x32BFF8u;
    SET_GPR_U32(ctx, 31, 0x32C000u);
    ctx->pc = 0x32BFFCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32BFF8u;
    // 0x32bffc: 0x2c0282d  daddu       $a1, $s6, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 22) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7D7F50u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7D7F50u, 0x32BFF8u, 0x32C000u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32C000u;
label_32c000:
    // 0x32c000: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x32c000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x32c004: 0x8e22002c  lw          $v0, 0x2C($s1)
    ctx->pc = 0x32c004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 17), 44)));
    // 0x32c008: 0x2431818  mult        $v1, $s2, $v1
    ctx->pc = 0x32c008u;
    { int64_t result = (int64_t)GPR_S32(ctx, 18) * (int64_t)GPR_S32(ctx, 3); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x32c00c: 0x7bb00070  lq          $s0, 0x70($sp)
    ctx->pc = 0x32c00cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x32c010: 0x7bb10060  lq          $s1, 0x60($sp)
    ctx->pc = 0x32c010u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x32c014: 0x7bb20050  lq          $s2, 0x50($sp)
    ctx->pc = 0x32c014u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x32c018: 0x7bb30040  lq          $s3, 0x40($sp)
    ctx->pc = 0x32c018u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x32c01c: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x32c01cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x32c020: 0x7bb40030  lq          $s4, 0x30($sp)
    ctx->pc = 0x32c020u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x32c024: 0x8c620008  lw          $v0, 0x8($v1)
    ctx->pc = 0x32c024u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 8)));
    // 0x32c028: 0x7bb50020  lq          $s5, 0x20($sp)
    ctx->pc = 0x32c028u;
    SET_GPR_VEC(ctx, 21, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32c02c: 0x7bb60010  lq          $s6, 0x10($sp)
    ctx->pc = 0x32c02cu;
    SET_GPR_VEC(ctx, 22, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32c030: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32c030u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32c034: 0x3e00008  jr          $ra
    ctx->pc = 0x32C034u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32C038u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32C034u;
        // 0x32c038: 0x27bd0080  addiu       $sp, $sp, 0x80 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 128));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32C034u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32C03Cu;
    // 0x32c03c: 0x0  nop
    ctx->pc = 0x32c03cu;
    // NOP
}
