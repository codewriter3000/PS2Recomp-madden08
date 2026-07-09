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

// Function: FUN_00524310
// Address: 0x524310 - 0x524380
void FUN_00524310_0x524310(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_00524310_0x524310");
#endif

    switch (ctx->pc) {
        case 0x524330u: goto label_524330;
        case 0x52435cu: goto label_52435c;
        default: break;
    }

    ctx->pc = 0x524310u;

    // 0x524310: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x524310u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x524314: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x524314u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524318: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x524318u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x52431c: 0x2406002c  addiu       $a2, $zero, 0x2C
    ctx->pc = 0x52431cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 44));
    // 0x524320: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x524320u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524324: 0xffbf0030  sd          $ra, 0x30($sp)
    ctx->pc = 0x524324u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 48), GPR_U64(ctx, 31));
    // 0x524328: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x524328u;
    SET_GPR_U32(ctx, 31, 0x524330u);
    ctx->pc = 0x52432Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524328u;
    // 0x52432c: 0x3a0202d  daddu       $a0, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x524328u, 0x524330u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x524330u;
label_524330:
    // 0x524330: 0x3405ffff  ori         $a1, $zero, 0xFFFF
    ctx->pc = 0x524330u;
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x524334: 0x24030002  addiu       $v1, $zero, 0x2
    ctx->pc = 0x524334u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    // 0x524338: 0x24020008  addiu       $v0, $zero, 0x8
    ctx->pc = 0x524338u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x52433c: 0xafa30010  sw          $v1, 0x10($sp)
    ctx->pc = 0x52433cu;
    WRITE32(ADD32(GPR_U32(ctx, 29), 16), GPR_U32(ctx, 3));
    // 0x524340: 0xa7a50026  sh          $a1, 0x26($sp)
    ctx->pc = 0x524340u;
    WRITE16(ADD32(GPR_U32(ctx, 29), 38), (uint16_t)GPR_U32(ctx, 5));
    // 0x524344: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x524344u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x524348: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x524348u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x52434c: 0xa7a50024  sh          $a1, 0x24($sp)
    ctx->pc = 0x52434cu;
    WRITE16(ADD32(GPR_U32(ctx, 29), 36), (uint16_t)GPR_U32(ctx, 5));
    // 0x524350: 0xafa00014  sw          $zero, 0x14($sp)
    ctx->pc = 0x524350u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 20), GPR_U32(ctx, 0));
    // 0x524354: 0xc1493d2  jal         func_524F48
    ctx->pc = 0x524354u;
    SET_GPR_U32(ctx, 31, 0x52435Cu);
    ctx->pc = 0x524358u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x524354u;
    // 0x524358: 0xafa00018  sw          $zero, 0x18($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 24), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x524F48u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x524F48u, 0x524354u, 0x52435Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x52435Cu;
label_52435c:
    // 0x52435c: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x52435cu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x524360: 0xae020010  sw          $v0, 0x10($s0)
    ctx->pc = 0x524360u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 16), GPR_U32(ctx, 2));
    // 0x524364: 0xa2030017  sb          $v1, 0x17($s0)
    ctx->pc = 0x524364u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 23), (uint8_t)GPR_U32(ctx, 3));
    // 0x524368: 0xa2000014  sb          $zero, 0x14($s0)
    ctx->pc = 0x524368u;
    WRITE8(ADD32(GPR_U32(ctx, 16), 20), (uint8_t)GPR_U32(ctx, 0));
    // 0x52436c: 0xa2030015  sb          $v1, 0x15($s0)
    ctx->pc = 0x52436cu;
    WRITE8(ADD32(GPR_U32(ctx, 16), 21), (uint8_t)GPR_U32(ctx, 3));
    // 0x524370: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x524370u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x524374: 0xdfbf0030  ld          $ra, 0x30($sp)
    ctx->pc = 0x524374u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x524378: 0x3e00008  jr          $ra
    ctx->pc = 0x524378u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x52437Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x524378u;
        // 0x52437c: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x524378u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x524380u;
}
