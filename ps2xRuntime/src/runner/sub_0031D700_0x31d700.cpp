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

// Function: sub_0031D700
// Address: 0x31d700 - 0x31d788
void sub_0031D700_0x31d700(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0031D700_0x31d700");
#endif

    switch (ctx->pc) {
        case 0x31d71cu: goto label_31d71c;
        case 0x31d734u: goto label_31d734;
        default: break;
    }

    ctx->pc = 0x31d700u;

    // 0x31d700: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x31d700u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x31d704: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x31d704u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x31d708: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x31d708u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d70c: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x31d70cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x31d710: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x31d710u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x31d714: 0xc0ca318  jal         func_328C60
    ctx->pc = 0x31D714u;
    SET_GPR_U32(ctx, 31, 0x31D71Cu);
    ctx->pc = 0x31D718u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D714u;
    // 0x31d718: 0xc0882d  daddu       $s1, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x31D714u, 0x31D71Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D71Cu;
label_31d71c:
    // 0x31d71c: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x31d71cu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x31d720: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x31d720u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x31d724: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x31d724u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
    // 0x31d728: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x31d728u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x31d72c: 0xc0c447a  jal         func_3111E8
    ctx->pc = 0x31D72Cu;
    SET_GPR_U32(ctx, 31, 0x31D734u);
    ctx->pc = 0x31D730u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x31D72Cu;
    // 0x31d730: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x31D72Cu, 0x31D734u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x31D734u;
label_31d734:
    // 0x31d734: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x31d734u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x31d738: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x31d738u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x31d73c: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x31d73cu;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x31d740: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x31d740u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x31d744: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x31d744u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x31d748: 0x24427d00  addiu       $v0, $v0, 0x7D00
    ctx->pc = 0x31d748u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 32000));
    // 0x31d74c: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x31d74cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x31d750: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x31d750u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x31d754: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x31d754u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x31d758: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x31d758u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x31d75c: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x31d75cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x31d760: 0xae000020  sw          $zero, 0x20($s0)
    ctx->pc = 0x31d760u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 32), GPR_U32(ctx, 0));
    // 0x31d764: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x31d764u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x31d768: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x31d768u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x31d76c: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x31d76cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x31d770: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x31d770u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x31d774: 0x3e00008  jr          $ra
    ctx->pc = 0x31D774u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D778u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D774u;
        // 0x31d778: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D774u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D77Cu;
    // 0x31d77c: 0x0  nop
    ctx->pc = 0x31d77cu;
    // NOP
    // 0x31d780: 0x3e00008  jr          $ra
    ctx->pc = 0x31D780u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x31D784u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x31D780u;
        // 0x31d784: 0xac80001c  sw          $zero, 0x1C($a0) (Delay Slot)
        WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x31D780u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x31D788u;
}
