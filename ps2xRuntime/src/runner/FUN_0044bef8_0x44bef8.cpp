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

// Function: FUN_0044bef8
// Address: 0x44bef8 - 0x44bf88
void FUN_0044bef8_0x44bef8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0044bef8_0x44bef8");
#endif

    switch (ctx->pc) {
        case 0x44bf40u: goto label_44bf40;
        case 0x44bf74u: goto label_44bf74;
        default: break;
    }

    ctx->pc = 0x44bef8u;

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
}
