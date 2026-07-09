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

// Function: sub_0022DA08
// Address: 0x22da08 - 0x22da80
void sub_0022DA08_0x22da08(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0022DA08_0x22da08");
#endif

    switch (ctx->pc) {
        case 0x22da30u: goto label_22da30;
        case 0x22da60u: goto label_22da60;
        default: break;
    }

    ctx->pc = 0x22da08u;

    // 0x22da08: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x22da08u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x22da0c: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x22da0cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x22da10: 0x3c100088  lui         $s0, 0x88
    ctx->pc = 0x22da10u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)136 << 16));
    // 0x22da14: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x22da14u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x22da18: 0x8e024758  lw          $v0, 0x4758($s0)
    ctx->pc = 0x22da18u;
    SET_GPR_S32(ctx, 2, (int32_t)FAST_READ32(0x884758u));
    // 0x22da1c: 0x26114758  addiu       $s1, $s0, 0x4758
    ctx->pc = 0x22da1cu;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 16), 18264));
    // 0x22da20: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x22DA20u;
    {
        const bool branch_taken_0x22da20 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x22DA24u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA20u;
        // 0x22da24: 0xffbf0010  sd          $ra, 0x10($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x22da20) {
            ctx->pc = 0x22DA30u;
            goto label_22da30;
        }
    }
    ctx->pc = 0x22DA28u;
    // 0x22da28: 0xc08b6a0  jal         func_22DA80
    ctx->pc = 0x22DA28u;
    SET_GPR_U32(ctx, 31, 0x22DA30u);
    ctx->pc = 0x22DA80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x22DA80u, 0x22DA28u, 0x22DA30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA30u;
label_22da30:
    // 0x22da30: 0x3c02ffff  lui         $v0, 0xFFFF
    ctx->pc = 0x22da30u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65535 << 16));
    // 0x22da34: 0xae004758  sw          $zero, 0x4758($s0)
    ctx->pc = 0x22da34u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 18264), GPR_U32(ctx, 0));
    // 0x22da38: 0x3442ffff  ori         $v0, $v0, 0xFFFF
    ctx->pc = 0x22da38u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)65535);
    // 0x22da3c: 0x3c050014  lui         $a1, 0x14
    ctx->pc = 0x22da3cu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)20 << 16));
    // 0x22da40: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x22da40u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22da44: 0xae220008  sw          $v0, 0x8($s1)
    ctx->pc = 0x22da44u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 8), GPR_U32(ctx, 2));
    // 0x22da48: 0x24a57ae8  addiu       $a1, $a1, 0x7AE8
    ctx->pc = 0x22da48u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 31464));
    // 0x22da4c: 0xa6200004  sh          $zero, 0x4($s1)
    ctx->pc = 0x22da4cu;
    WRITE16(ADD32(GPR_U32(ctx, 17), 4), (uint16_t)GPR_U32(ctx, 0));
    // 0x22da50: 0xae20000c  sw          $zero, 0xC($s1)
    ctx->pc = 0x22da50u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 12), GPR_U32(ctx, 0));
    // 0x22da54: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x22da54u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x22da58: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x22DA58u;
    SET_GPR_U32(ctx, 31, 0x22DA60u);
    ctx->pc = 0x22DA5Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x22DA58u;
    // 0x22da5c: 0x382d  daddu       $a3, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x22DA58u, 0x22DA60u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x22DA60u;
label_22da60:
    // 0x22da60: 0x97a30000  lhu         $v1, 0x0($sp)
    ctx->pc = 0x22da60u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x22da64: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x22da64u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x22da68: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x22da68u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x22da6c: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x22da6cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x22da70: 0xaf83db68  sw          $v1, -0x2498($gp)
    ctx->pc = 0x22da70u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294957928), GPR_U32(ctx, 3));
    // 0x22da74: 0x3e00008  jr          $ra
    ctx->pc = 0x22DA74u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x22DA78u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x22DA74u;
        // 0x22da78: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x22DA74u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x22DA7Cu;
    // 0x22da7c: 0x0  nop
    ctx->pc = 0x22da7cu;
    // NOP
}
