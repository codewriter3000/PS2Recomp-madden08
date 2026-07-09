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

// Function: FUN_003abd38
// Address: 0x3abd38 - 0x3abd9c
void FUN_003abd38_0x3abd38(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_003abd38_0x3abd38");
#endif

    switch (ctx->pc) {
        case 0x3abd68u: goto label_3abd68;
        case 0x3abd74u: goto label_3abd74;
        case 0x3abd88u: goto label_3abd88;
        default: break;
    }

    ctx->pc = 0x3abd38u;

    // 0x3abd38: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x3abd38u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x3abd3c: 0x3c02008a  lui         $v0, 0x8A
    ctx->pc = 0x3abd3cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)138 << 16));
    // 0x3abd40: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x3abd40u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x3abd44: 0x244211c0  addiu       $v0, $v0, 0x11C0
    ctx->pc = 0x3abd44u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4544));
    // 0x3abd48: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x3abd48u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x3abd4c: 0xa0802d  daddu       $s0, $a1, $zero
    ctx->pc = 0x3abd4cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abd50: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3abd50u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3abd54: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x3abd54u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abd58: 0xae220004  sw          $v0, 0x4($s1)
    ctx->pc = 0x3abd58u;
    WRITE32(ADD32(GPR_U32(ctx, 17), 4), GPR_U32(ctx, 2));
    // 0x3abd5c: 0x2624000c  addiu       $a0, $s1, 0xC
    ctx->pc = 0x3abd5cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 17), 12));
    // 0x3abd60: 0xc0eaf74  jal         func_3ABDD0
    ctx->pc = 0x3ABD60u;
    SET_GPR_U32(ctx, 31, 0x3ABD68u);
    ctx->pc = 0x3ABD64u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABD60u;
    // 0x3abd64: 0x24050002  addiu       $a1, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3ABDD0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3ABDD0u, 0x3ABD60u, 0x3ABD68u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABD68u;
label_3abd68:
    // 0x3abd68: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x3abd68u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3abd6c: 0xc0e94a2  jal         func_3A5288
    ctx->pc = 0x3ABD6Cu;
    SET_GPR_U32(ctx, 31, 0x3ABD74u);
    ctx->pc = 0x3ABD70u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABD6Cu;
    // 0x3abd70: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3A5288u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3A5288u, 0x3ABD6Cu, 0x3ABD74u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABD74u;
label_3abd74:
    // 0x3abd74: 0x32100001  andi        $s0, $s0, 0x1
    ctx->pc = 0x3abd74u;
    SET_GPR_U64(ctx, 16, GPR_U64(ctx, 16) & (uint64_t)(uint16_t)1);
    // 0x3abd78: 0x12000003  beqz        $s0, . + 4 + (0x3 << 2)
    ctx->pc = 0x3ABD78u;
    {
        const bool branch_taken_0x3abd78 = (GPR_U64(ctx, 16) == GPR_U64(ctx, 0));
        ctx->pc = 0x3ABD7Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABD78u;
        // 0x3abd7c: 0x220202d  daddu       $a0, $s1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x3abd78) {
            ctx->pc = 0x3ABD88u;
            goto label_3abd88;
        }
    }
    ctx->pc = 0x3ABD80u;
    // 0x3abd80: 0xc0b615a  jal         func_2D8568
    ctx->pc = 0x3ABD80u;
    SET_GPR_U32(ctx, 31, 0x3ABD88u);
    ctx->pc = 0x3ABD84u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3ABD80u;
    // 0x3abd84: 0x2405001c  addiu       $a1, $zero, 0x1C (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 28));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8568u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8568u, 0x3ABD80u, 0x3ABD88u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3ABD88u;
label_3abd88:
    // 0x3abd88: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x3abd88u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3abd8c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x3abd8cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3abd90: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3abd90u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3abd94: 0x3e00008  jr          $ra
    ctx->pc = 0x3ABD94u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3ABD98u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3ABD94u;
        // 0x3abd98: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3ABD94u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3ABD9Cu;
}
