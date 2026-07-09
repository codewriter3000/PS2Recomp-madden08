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

// Function: sub_007F5900
// Address: 0x7f5900 - 0x7f5958
void sub_007F5900_0x7f5900(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007F5900_0x7f5900");
#endif

    switch (ctx->pc) {
        case 0x7f5914u: goto label_7f5914;
        case 0x7f5944u: goto label_7f5944;
        default: break;
    }

    ctx->pc = 0x7f5900u;

    // 0x7f5900: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7f5900u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7f5904: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7f5904u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7f5908: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7f5908u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7f590c: 0xc1fd4b8  jal         func_7F52E0
    ctx->pc = 0x7F590Cu;
    SET_GPR_U32(ctx, 31, 0x7F5914u);
    ctx->pc = 0x7F5910u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F590Cu;
    // 0x7f5910: 0xa0802d  daddu       $s0, $a1, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F52E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F52E0u, 0x7F590Cu, 0x7F5914u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5914u;
label_7f5914:
    // 0x7f5914: 0x8e05000c  lw          $a1, 0xC($s0)
    ctx->pc = 0x7f5914u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 12)));
    // 0x7f5918: 0x240600ff  addiu       $a2, $zero, 0xFF
    ctx->pc = 0x7f5918u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 255));
    // 0x7f591c: 0x40202d  daddu       $a0, $v0, $zero
    ctx->pc = 0x7f591cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7f5920: 0xac450000  sw          $a1, 0x0($v0)
    ctx->pc = 0x7f5920u;
    WRITE32(ADD32(GPR_U32(ctx, 2), 0), GPR_U32(ctx, 5));
    // 0x7f5924: 0x96030002  lhu         $v1, 0x2($s0)
    ctx->pc = 0x7f5924u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 2)));
    // 0x7f5928: 0xa4430004  sh          $v1, 0x4($v0)
    ctx->pc = 0x7f5928u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 4), (uint16_t)GPR_U32(ctx, 3));
    // 0x7f592c: 0x96050000  lhu         $a1, 0x0($s0)
    ctx->pc = 0x7f592cu;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x7f5930: 0xa4450006  sh          $a1, 0x6($v0)
    ctx->pc = 0x7f5930u;
    WRITE16(ADD32(GPR_U32(ctx, 2), 6), (uint16_t)GPR_U32(ctx, 5));
    // 0x7f5934: 0x92030004  lbu         $v1, 0x4($s0)
    ctx->pc = 0x7f5934u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x7f5938: 0xa0460009  sb          $a2, 0x9($v0)
    ctx->pc = 0x7f5938u;
    WRITE8(ADD32(GPR_U32(ctx, 2), 9), (uint8_t)GPR_U32(ctx, 6));
    // 0x7f593c: 0xc1fda70  jal         func_7F69C0
    ctx->pc = 0x7F593Cu;
    SET_GPR_U32(ctx, 31, 0x7F5944u);
    ctx->pc = 0x7F5940u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7F593Cu;
    // 0x7f5940: 0xa043000a  sb          $v1, 0xA($v0) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 2), 10), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7F69C0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7F69C0u, 0x7F593Cu, 0x7F5944u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7F5944u;
label_7f5944:
    // 0x7f5944: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7f5944u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7f5948: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7f5948u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7f594c: 0x3e00008  jr          $ra
    ctx->pc = 0x7F594Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7F5950u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7F594Cu;
        // 0x7f5950: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7F594Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7F5954u;
    // 0x7f5954: 0x0  nop
    ctx->pc = 0x7f5954u;
    // NOP
}
