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

// Function: FUN_002b7680
// Address: 0x2b7680 - 0x2b76d8
void FUN_002b7680_0x2b7680(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002b7680_0x2b7680");
#endif

    switch (ctx->pc) {
        case 0x2b76acu: goto label_2b76ac;
        default: break;
    }

    ctx->pc = 0x2b7680u;

    // 0x2b7680: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x2b7680u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x2b7684: 0x3c050017  lui         $a1, 0x17
    ctx->pc = 0x2b7684u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)23 << 16));
    // 0x2b7688: 0x80402d  daddu       $t0, $a0, $zero
    ctx->pc = 0x2b7688u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b768c: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2b768cu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2b7690: 0x24a535a8  addiu       $a1, $a1, 0x35A8
    ctx->pc = 0x2b7690u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 13736));
    // 0x2b7694: 0xafa00004  sw          $zero, 0x4($sp)
    ctx->pc = 0x2b7694u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    // 0x2b7698: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2b7698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2b769c: 0xa3a00000  sb          $zero, 0x0($sp)
    ctx->pc = 0x2b769cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x2b76a0: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2b76a0u;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2b76a4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2B76A4u;
    SET_GPR_U32(ctx, 31, 0x2B76ACu);
    ctx->pc = 0x2B76A8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2B76A4u;
    // 0x2b76a8: 0x3a0382d  daddu       $a3, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2B76A4u, 0x2B76ACu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2B76ACu;
label_2b76ac:
    // 0x2b76ac: 0x14400007  bnez        $v0, . + 4 + (0x7 << 2)
    ctx->pc = 0x2B76ACu;
    {
        const bool branch_taken_0x2b76ac = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x2B76B0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B76ACu;
        // 0x2b76b0: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b76ac) {
            ctx->pc = 0x2B76CCu;
            goto label_2b76cc;
        }
    }
    ctx->pc = 0x2B76B4u;
    // 0x2b76b4: 0x8fa20004  lw          $v0, 0x4($sp)
    ctx->pc = 0x2b76b4u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2b76b8: 0x10400003  beqz        $v0, . + 4 + (0x3 << 2)
    ctx->pc = 0x2B76B8u;
    {
        const bool branch_taken_0x2b76b8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B76BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B76B8u;
        // 0x2b76bc: 0x93a20000  lbu         $v0, 0x0($sp) (Delay Slot)
        SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 0)));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b76b8) {
            ctx->pc = 0x2B76C8u;
            goto label_2b76c8;
        }
    }
    ctx->pc = 0x2B76C0u;
    // 0x2b76c0: 0x10400002  beqz        $v0, . + 4 + (0x2 << 2)
    ctx->pc = 0x2B76C0u;
    {
        const bool branch_taken_0x2b76c0 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x2B76C4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B76C0u;
        // 0x2b76c4: 0x102d  daddu       $v0, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x2b76c0) {
            ctx->pc = 0x2B76CCu;
            goto label_2b76cc;
        }
    }
    ctx->pc = 0x2B76C8u;
label_2b76c8:
    // 0x2b76c8: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x2b76c8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
label_2b76cc:
    // 0x2b76cc: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x2b76ccu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x2b76d0: 0x3e00008  jr          $ra
    ctx->pc = 0x2B76D0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x2B76D4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x2B76D0u;
        // 0x2b76d4: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x2B76D0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x2B76D8u;
}
