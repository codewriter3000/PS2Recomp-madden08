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

// Function: sub_0028EC48
// Address: 0x28ec48 - 0x28eca8
void sub_0028EC48_0x28ec48(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0028EC48_0x28ec48");
#endif

    switch (ctx->pc) {
        case 0x28ec94u: goto label_28ec94;
        default: break;
    }

    ctx->pc = 0x28ec48u;

    // 0x28ec48: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x28ec48u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x28ec4c: 0x2402ffff  addiu       $v0, $zero, -0x1
    ctx->pc = 0x28ec4cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967295));
    // 0x28ec50: 0x9785f8c0  lhu         $a1, -0x740($gp)
    ctx->pc = 0x28ec50u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965440)));
    // 0x28ec54: 0x3084ffff  andi        $a0, $a0, 0xFFFF
    ctx->pc = 0x28ec54u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)65535);
    // 0x28ec58: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x28ec58u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x28ec5c: 0x24030016  addiu       $v1, $zero, 0x16
    ctx->pc = 0x28ec5cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 22));
    // 0x28ec60: 0x10a3000c  beq         $a1, $v1, . + 4 + (0xC << 2)
    ctx->pc = 0x28EC60u;
    {
        const bool branch_taken_0x28ec60 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 3));
        ctx->pc = 0x28EC64u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EC60u;
        // 0x28ec64: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ec60) {
            ctx->pc = 0x28EC94u;
            goto label_28ec94;
        }
    }
    ctx->pc = 0x28EC68u;
    // 0x28ec68: 0x9782f8ba  lhu         $v0, -0x746($gp)
    ctx->pc = 0x28ec68u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 28), 4294965434)));
    // 0x28ec6c: 0x82102b  sltu        $v0, $a0, $v0
    ctx->pc = 0x28ec6cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 4) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x28ec70: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x28EC70u;
    {
        const bool branch_taken_0x28ec70 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x28EC74u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EC70u;
        // 0x28ec74: 0x3c060088  lui         $a2, 0x88 (Delay Slot)
        SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)136 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x28ec70) {
            ctx->pc = 0x28EC94u;
            goto label_28ec94;
        }
    }
    ctx->pc = 0x28EC78u;
    // 0x28ec78: 0x3c050016  lui         $a1, 0x16
    ctx->pc = 0x28ec78u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)22 << 16));
    // 0x28ec7c: 0x24c65c40  addiu       $a2, $a2, 0x5C40
    ctx->pc = 0x28ec7cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 23616));
    // 0x28ec80: 0x24a54de8  addiu       $a1, $a1, 0x4DE8
    ctx->pc = 0x28ec80u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 19944));
    // 0x28ec84: 0xa4c40004  sh          $a0, 0x4($a2)
    ctx->pc = 0x28ec84u;
    WRITE16(ADD32(GPR_U32(ctx, 6), 4), (uint16_t)GPR_U32(ctx, 4));
    // 0x28ec88: 0x3a0382d  daddu       $a3, $sp, $zero
    ctx->pc = 0x28ec88u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x28ec8c: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x28EC8Cu;
    SET_GPR_U32(ctx, 31, 0x28EC94u);
    ctx->pc = 0x28EC90u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x28EC8Cu;
    // 0x28ec90: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x28EC8Cu, 0x28EC94u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x28EC94u;
label_28ec94:
    // 0x28ec94: 0x8fa20000  lw          $v0, 0x0($sp)
    ctx->pc = 0x28ec94u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x28ec98: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x28ec98u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x28ec9c: 0x3e00008  jr          $ra
    ctx->pc = 0x28EC9Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x28ECA0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x28EC9Cu;
        // 0x28eca0: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x28EC9Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x28ECA4u;
    // 0x28eca4: 0x0  nop
    ctx->pc = 0x28eca4u;
    // NOP
}
