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

// Function: sub_00377C28
// Address: 0x377c28 - 0x377c90
void sub_00377C28_0x377c28(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00377C28_0x377c28");
#endif

    switch (ctx->pc) {
        case 0x377c58u: goto label_377c58;
        case 0x377c64u: goto label_377c64;
        case 0x377c78u: goto label_377c78;
        default: break;
    }

    ctx->pc = 0x377c28u;

    // 0x377c28: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x377c28u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x377c2c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x377c2cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x377c30: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x377c30u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x377c34: 0x2442d4b0  addiu       $v0, $v0, -0x2B50
    ctx->pc = 0x377c34u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294956208));
    // 0x377c38: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x377c38u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x377c3c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x377c3cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377c40: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x377c40u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x377c44: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x377c44u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377c48: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x377c48u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x377c4c: 0x26240008  addiu       $a0, $s1, 0x8
    ctx->pc = 0x377c4cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 8));
    // 0x377c50: 0xc116ff8  jal         func_45BFE0
    ctx->pc = 0x377C50u;
    SET_GPR_U32(ctx, 31, 0x377C58u);
    ctx->pc = 0x377C54u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377C50u;
    // 0x377c54: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x45BFE0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x45BFE0u, 0x377C50u, 0x377C58u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377C58u;
label_377c58:
    // 0x377c58: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x377c58u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x377c5c: 0xc115cda  jal         func_457368
    ctx->pc = 0x377C5Cu;
    SET_GPR_U32(ctx, 31, 0x377C64u);
    ctx->pc = 0x377C60u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377C5Cu;
    // 0x377c60: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x457368u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x457368u, 0x377C5Cu, 0x377C64u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377C64u;
label_377c64:
    // 0x377c64: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x377c64u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x377c68: 0x12000004  beqz        $s0, . + 4 + (0x4 << 2)
    ctx->pc = 0x377C68u;
    {
        const bool branch_taken_0x377c68 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x377C6Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377C68u;
        // 0x377c6c: 0x7bb00020  lq          $s0, 0x20($sp) (Delay Slot)
        SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x377c68) {
            ctx->pc = 0x377C7Cu;
            goto label_377c7c;
        }
    }
    ctx->pc = 0x377C70u;
    // 0x377c70: 0xc115cfa  jal         func_4573E8
    ctx->pc = 0x377C70u;
    SET_GPR_U32(ctx, 31, 0x377C78u);
    ctx->pc = 0x377C74u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x377C70u;
    // 0x377c74: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4573E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4573E8u, 0x377C70u, 0x377C78u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x377C78u;
label_377c78:
    // 0x377c78: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x377c78u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
label_377c7c:
    // 0x377c7c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x377c7cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x377c80: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x377c80u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x377c84: 0x3e00008  jr          $ra
    ctx->pc = 0x377C84u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x377C88u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x377C84u;
        // 0x377c88: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x377C84u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x377C8Cu;
    // 0x377c8c: 0x0  nop
    ctx->pc = 0x377c8cu;
    // NOP
}
