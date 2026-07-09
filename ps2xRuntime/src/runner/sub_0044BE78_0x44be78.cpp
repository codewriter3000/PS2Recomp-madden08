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

// Function: sub_0044BE78
// Address: 0x44be78 - 0x44c008
void sub_0044BE78_0x44be78(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0044BE78_0x44be78");
#endif

    switch (ctx->pc) {
        case 0x44bed4u: goto label_44bed4;
        case 0x44bf40u: goto label_44bf40;
        case 0x44bf74u: goto label_44bf74;
        case 0x44bfb8u: goto label_44bfb8;
        case 0x44bfd8u: goto label_44bfd8;
        default: break;
    }

    ctx->pc = 0x44be78u;

    // 0x44be78: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x44be78u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x44be7c: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44be7cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44be80: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x44be80u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x44be84: 0x2442fa00  addiu       $v0, $v0, -0x600
    ctx->pc = 0x44be84u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965760));
    // 0x44be88: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x44be88u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44be8c: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44be8cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44be90: 0xae020000  sw          $v0, 0x0($s0)
    ctx->pc = 0x44be90u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 2));
    // 0x44be94: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44be94u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44be98: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x44be98u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x44be9c: 0xac3021ec  sw          $s0, 0x21EC($at)
    ctx->pc = 0x44be9cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 16)); ps2TraceGuestWrite(rdram, 0x9121ECu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9121ECu, _value); } while (0);
    // 0x44bea0: 0x2463f9e0  addiu       $v1, $v1, -0x620
    ctx->pc = 0x44bea0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965728));
    // 0x44bea4: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x44bea4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x44bea8: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x44bea8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x44beac: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44beacu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44beb0: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44beb0u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44beb4: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x44beb4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x44beb8: 0xac2421f0  sw          $a0, 0x21F0($at)
    ctx->pc = 0x44beb8u;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 4)); ps2TraceGuestWrite(rdram, 0x9121F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9121F0u, _value); } while (0);
    // 0x44bebc: 0x2463f9c0  addiu       $v1, $v1, -0x640
    ctx->pc = 0x44bebcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965696));
    // 0x44bec0: 0x2442f9a0  addiu       $v0, $v0, -0x660
    ctx->pc = 0x44bec0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965664));
    // 0x44bec4: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x44bec4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x44bec8: 0xae030000  sw          $v1, 0x0($s0)
    ctx->pc = 0x44bec8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 3));
    // 0x44becc: 0xc112e0c  jal         func_44B830
    ctx->pc = 0x44BECCu;
    SET_GPR_U32(ctx, 31, 0x44BED4u);
    ctx->pc = 0x44BED0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BECCu;
    // 0x44bed0: 0xae020004  sw          $v0, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B830u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B830u, 0x44BECCu, 0x44BED4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BED4u;
label_44bed4:
    // 0x44bed4: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44bed4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44bed8: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x44bed8u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bedc: 0x2463fa20  addiu       $v1, $v1, -0x5E0
    ctx->pc = 0x44bedcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965792));
    // 0x44bee0: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bee0u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44bee4: 0xae0304b4  sw          $v1, 0x4B4($s0)
    ctx->pc = 0x44bee4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 1204), GPR_U32(ctx, 3));
    // 0x44bee8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x44bee8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44beec: 0x3e00008  jr          $ra
    ctx->pc = 0x44BEECu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BEF0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BEECu;
        // 0x44bef0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BEECu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BEF4u;
    // 0x44bef4: 0x0  nop
    ctx->pc = 0x44bef4u;
    // NOP
    // 0x44bef8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x44bef8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x44befc: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44befcu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44bf00: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x44bf00u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x44bf04: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44bf04u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44bf08: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x44bf08u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x44bf0c: 0x3c060011  lui         $a2, 0x11
    ctx->pc = 0x44bf0cu;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)17 << 16));
    // 0x44bf10: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x44bf10u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bf14: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x44bf14u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x44bf18: 0x2442f9a0  addiu       $v0, $v0, -0x660
    ctx->pc = 0x44bf18u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965664));
    // 0x44bf1c: 0x2463f9c0  addiu       $v1, $v1, -0x640
    ctx->pc = 0x44bf1cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965696));
    // 0x44bf20: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44bf20u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bf24: 0x24c6fa40  addiu       $a2, $a2, -0x5C0
    ctx->pc = 0x44bf24u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294965824));
    // 0x44bf28: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x44bf28u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x44bf2c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x44bf2cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x44bf30: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x44bf30u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x44bf34: 0x24050002  addiu       $a1, $zero, 0x2
    ctx->pc = 0x44bf34u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x44bf38: 0xc112e7c  jal         func_44B9F0
    ctx->pc = 0x44BF38u;
    SET_GPR_U32(ctx, 31, 0x44BF40u);
    ctx->pc = 0x44BF3Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BF38u;
    // 0x44bf3c: 0xae2604b4  sw          $a2, 0x4B4($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 1204), GPR_U32(ctx, 6));
    ctx->in_delay_slot = false;
    ctx->pc = 0x44B9F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x44B9F0u, 0x44BF38u, 0x44BF40u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BF40u;
label_44bf40:
    // 0x44bf40: 0x3c020011  lui         $v0, 0x11
    ctx->pc = 0x44bf40u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)17 << 16));
    // 0x44bf44: 0x3c030011  lui         $v1, 0x11
    ctx->pc = 0x44bf44u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)17 << 16));
    // 0x44bf48: 0x2442f9e0  addiu       $v0, $v0, -0x620
    ctx->pc = 0x44bf48u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294965728));
    // 0x44bf4c: 0x2463fa00  addiu       $v1, $v1, -0x600
    ctx->pc = 0x44bf4cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294965760));
    // 0x44bf50: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x44bf50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x44bf54: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x44bf54u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x44bf58: 0x3c010091  lui         $at, 0x91
    ctx->pc = 0x44bf58u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)145 << 16));
    // 0x44bf5c: 0xac2021f0  sw          $zero, 0x21F0($at)
    ctx->pc = 0x44bf5cu;
    do { uint32_t _value = static_cast<uint32_t>(GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x9121F0u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x9121F0u, _value); } while (0);
    // 0x44bf60: 0xae230000  sw          $v1, 0x0($s1)
    ctx->pc = 0x44bf60u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 0), GPR_U32(ctx, 3));
    // 0x44bf64: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x44BF64u;
    {
        const bool branch_taken_0x44bf64 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BF68u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BF64u;
        // 0x44bf68: 0xaf804a7c  sw          $zero, 0x4A7C($gp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 28), 19068), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bf64) {
            ctx->pc = 0x44BF74u;
            goto label_44bf74;
        }
    }
    ctx->pc = 0x44BF6Cu;
    // 0x44bf6c: 0xc1f203e  jal         func_7C80F8
    ctx->pc = 0x44BF6Cu;
    SET_GPR_U32(ctx, 31, 0x44BF74u);
    ctx->pc = 0x44BF70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BF6Cu;
    // 0x44bf70: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7C80F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7C80F8u, 0x44BF6Cu, 0x44BF74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BF74u;
label_44bf74:
    // 0x44bf74: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x44bf74u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44bf78: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x44bf78u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44bf7c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bf7cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44bf80: 0x3e00008  jr          $ra
    ctx->pc = 0x44BF80u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44BF84u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BF80u;
        // 0x44bf84: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BF80u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44BF88u;
    // 0x44bf88: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x44bf88u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x44bf8c: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x44bf8cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x44bf90: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x44bf90u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x44bf94: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x44bf94u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bf98: 0x7fb30010  sq          $s3, 0x10($sp)
    ctx->pc = 0x44bf98u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 19));
    // 0x44bf9c: 0x882d  daddu       $s1, $zero, $zero
    ctx->pc = 0x44bf9cu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bfa0: 0x7fb20020  sq          $s2, 0x20($sp)
    ctx->pc = 0x44bfa0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 18));
    // 0x44bfa4: 0x982d  daddu       $s3, $zero, $zero
    ctx->pc = 0x44bfa4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x44bfa8: 0x1200000e  beqz        $s0, . + 4 + (0xE << 2)
    ctx->pc = 0x44BFA8u;
    {
        const bool branch_taken_0x44bfa8 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BFACu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BFA8u;
        // 0x44bfac: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bfa8) {
            ctx->pc = 0x44BFE4u;
            goto label_44bfe4;
        }
    }
    ctx->pc = 0x44BFB0u;
    // 0x44bfb0: 0x3c120094  lui         $s2, 0x94
    ctx->pc = 0x44bfb0u;
    SET_GPR_S32(ctx, 18, (int32_t)((uint32_t)148 << 16));
    // 0x44bfb4: 0x0  nop
    ctx->pc = 0x44bfb4u;
    // NOP
label_44bfb8:
    // 0x44bfb8: 0x26434738  addiu       $v1, $s2, 0x4738
    ctx->pc = 0x44bfb8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 18), 18232));
    // 0x44bfbc: 0x111080  sll         $v0, $s1, 2
    ctx->pc = 0x44bfbcu;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 17), 2));
    // 0x44bfc0: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x44bfc0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x44bfc4: 0x8c450000  lw          $a1, 0x0($v0)
    ctx->pc = 0x44bfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 2), 0)));
    // 0x44bfc8: 0x10a00007  beqz        $a1, . + 4 + (0x7 << 2)
    ctx->pc = 0x44BFC8u;
    {
        const bool branch_taken_0x44bfc8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x44BFCCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BFC8u;
        // 0x44bfcc: 0x260102d  daddu       $v0, $s3, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bfc8) {
            ctx->pc = 0x44BFE8u;
            goto label_44bfe8;
        }
    }
    ctx->pc = 0x44BFD0u;
    // 0x44bfd0: 0xc1eb932  jal         func_7AE4C8
    ctx->pc = 0x44BFD0u;
    SET_GPR_U32(ctx, 31, 0x44BFD8u);
    ctx->pc = 0x44BFD4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x44BFD0u;
    // 0x44bfd4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE4C8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE4C8u, 0x44BFD0u, 0x44BFD8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x44BFD8u;
label_44bfd8:
    // 0x44bfd8: 0x1440fff7  bnez        $v0, . + 4 + (-0x9 << 2)
    ctx->pc = 0x44BFD8u;
    {
        const bool branch_taken_0x44bfd8 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x44BFDCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BFD8u;
        // 0x44bfdc: 0x26310001  addiu       $s1, $s1, 0x1 (Delay Slot)
        SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), 1));
        ctx->in_delay_slot = false;
        if (branch_taken_0x44bfd8) {
            ctx->pc = 0x44BFB8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_44bfb8;
        }
    }
    ctx->pc = 0x44BFE0u;
    // 0x44bfe0: 0x24130006  addiu       $s3, $zero, 0x6
    ctx->pc = 0x44bfe0u;
    SET_GPR_S32(ctx, 19, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
label_44bfe4:
    // 0x44bfe4: 0x260102d  daddu       $v0, $s3, $zero
    ctx->pc = 0x44bfe4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
label_44bfe8:
    // 0x44bfe8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x44bfe8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x44bfec: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x44bfecu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x44bff0: 0x7bb20020  lq          $s2, 0x20($sp)
    ctx->pc = 0x44bff0u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x44bff4: 0x7bb30010  lq          $s3, 0x10($sp)
    ctx->pc = 0x44bff4u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x44bff8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x44bff8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x44bffc: 0x3e00008  jr          $ra
    ctx->pc = 0x44BFFCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x44C000u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x44BFFCu;
        // 0x44c000: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x44BFFCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x44C004u;
    // 0x44c004: 0x0  nop
    ctx->pc = 0x44c004u;
    // NOP
}
