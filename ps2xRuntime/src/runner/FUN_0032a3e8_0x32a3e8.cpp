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

// Function: FUN_0032a3e8
// Address: 0x32a3e8 - 0x32a470
void FUN_0032a3e8_0x32a3e8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0032a3e8_0x32a3e8");
#endif

    switch (ctx->pc) {
        case 0x32a404u: goto label_32a404;
        case 0x32a414u: goto label_32a414;
        case 0x32a42cu: goto label_32a42c;
        default: break;
    }

    ctx->pc = 0x32a3e8u;

    // 0x32a3e8: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x32a3e8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x32a3ec: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x32a3ecu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x32a3f0: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x32a3f0u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a3f4: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x32a3f4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x32a3f8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x32a3f8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x32a3fc: 0xc0b614a  jal         func_2D8528
    ctx->pc = 0x32A3FCu;
    SET_GPR_U32(ctx, 31, 0x32A404u);
    ctx->pc = 0x32A400u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A3FCu;
    // 0x32a400: 0x24040020  addiu       $a0, $zero, 0x20 (Delay Slot)
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 32));
    ctx->in_delay_slot = false;
    ctx->pc = 0x2D8528u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x2D8528u, 0x32A3FCu, 0x32A404u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A404u;
label_32a404:
    // 0x32a404: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x32a404u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a408: 0x24050009  addiu       $a1, $zero, 0x9
    ctx->pc = 0x32a408u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 9));
    // 0x32a40c: 0xc0ca318  jal         func_328C60
    ctx->pc = 0x32A40Cu;
    SET_GPR_U32(ctx, 31, 0x32A414u);
    ctx->pc = 0x32A410u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A40Cu;
    // 0x32a410: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x328C60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x328C60u, 0x32A40Cu, 0x32A414u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A414u;
label_32a414:
    // 0x32a414: 0x3c030089  lui         $v1, 0x89
    ctx->pc = 0x32a414u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)137 << 16));
    // 0x32a418: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x32a418u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x32a41c: 0x24637560  addiu       $v1, $v1, 0x7560
    ctx->pc = 0x32a41cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 30048));
    // 0x32a420: 0x24050008  addiu       $a1, $zero, 0x8
    ctx->pc = 0x32a420u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x32a424: 0xc0c447a  jal         func_3111E8
    ctx->pc = 0x32A424u;
    SET_GPR_U32(ctx, 31, 0x32A42Cu);
    ctx->pc = 0x32A428u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x32A424u;
    // 0x32a428: 0xae030004  sw          $v1, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3111E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3111E8u, 0x32A424u, 0x32A42Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x32A42Cu;
label_32a42c:
    // 0x32a42c: 0xa2000018  sb          $zero, 0x18($s0)
    ctx->pc = 0x32a42cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 24), (uint8_t)GPR_U32(ctx, 0));
    // 0x32a430: 0x2404feff  addiu       $a0, $zero, -0x101
    ctx->pc = 0x32a430u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 4294967039));
    // 0x32a434: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x32a434u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x32a438: 0x2405fdff  addiu       $a1, $zero, -0x201
    ctx->pc = 0x32a438u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 4294966783));
    // 0x32a43c: 0x8e030018  lw          $v1, 0x18($s0)
    ctx->pc = 0x32a43cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 24)));
    // 0x32a440: 0x24426cb0  addiu       $v0, $v0, 0x6CB0
    ctx->pc = 0x32a440u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 27824));
    // 0x32a444: 0xae020004  sw          $v0, 0x4($s0)
    ctx->pc = 0x32a444u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 2));
    // 0x32a448: 0x641824  and         $v1, $v1, $a0
    ctx->pc = 0x32a448u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 4));
    // 0x32a44c: 0xae11001c  sw          $s1, 0x1C($s0)
    ctx->pc = 0x32a44cu;
    WRITE32(ADD32(GPR_U32(ctx, 16), 28), GPR_U32(ctx, 17));
    // 0x32a450: 0x651824  and         $v1, $v1, $a1
    ctx->pc = 0x32a450u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 3) & GPR_U64(ctx, 5));
    // 0x32a454: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x32a454u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x32a458: 0xae030018  sw          $v1, 0x18($s0)
    ctx->pc = 0x32a458u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 24), GPR_U32(ctx, 3));
    // 0x32a45c: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x32a45cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x32a460: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x32a460u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x32a464: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x32a464u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x32a468: 0x3e00008  jr          $ra
    ctx->pc = 0x32A468u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x32A46Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x32A468u;
        // 0x32a46c: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x32A468u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x32A470u;
}
