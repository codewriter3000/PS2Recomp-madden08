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

// Function: sub_00716ED0
// Address: 0x716ed0 - 0x716f48
void sub_00716ED0_0x716ed0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00716ED0_0x716ed0");
#endif

    switch (ctx->pc) {
        case 0x716ef8u: goto label_716ef8;
        case 0x716f10u: goto label_716f10;
        case 0x716f20u: goto label_716f20;
        case 0x716f30u: goto label_716f30;
        default: break;
    }

    ctx->pc = 0x716ed0u;

    // 0x716ed0: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x716ed0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x716ed4: 0x24060008  addiu       $a2, $zero, 0x8
    ctx->pc = 0x716ed4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    // 0x716ed8: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x716ed8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x716edc: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x716edcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x716ee0: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x716ee0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716ee4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x716ee4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x716ee8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x716ee8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716eec: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x716eecu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716ef0: 0xc1d2590  jal         func_749640
    ctx->pc = 0x716EF0u;
    SET_GPR_U32(ctx, 31, 0x716EF8u);
    ctx->pc = 0x716EF4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716EF0u;
    // 0x716ef4: 0x9e050000  lwu         $a1, 0x0($s0) (Delay Slot)
    SET_GPR_U32(ctx, 5, READ32(ADD32(GPR_U32(ctx, 16), 0)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x716EF0u, 0x716EF8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716EF8u;
label_716ef8:
    // 0x716ef8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x716ef8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x716efc: 0x44816000  mtc1        $at, $f12
    ctx->pc = 0x716efcu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[12], &bits, sizeof(bits)); }
    // 0x716f00: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x716f00u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716f04: 0x26050004  addiu       $a1, $s0, 0x4
    ctx->pc = 0x716f04u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x716f08: 0xc11f21e  jal         func_47C878
    ctx->pc = 0x716F08u;
    SET_GPR_U32(ctx, 31, 0x716F10u);
    ctx->pc = 0x716F0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716F08u;
    // 0x716f0c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47C878u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47C878u, 0x716F08u, 0x716F10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716F10u;
label_716f10:
    // 0x716f10: 0x92050012  lbu         $a1, 0x12($s0)
    ctx->pc = 0x716f10u;
    SET_GPR_U32(ctx, 5, (uint8_t)READ8(ADD32(GPR_U32(ctx, 16), 18)));
    // 0x716f14: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x716f14u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716f18: 0xc1d2590  jal         func_749640
    ctx->pc = 0x716F18u;
    SET_GPR_U32(ctx, 31, 0x716F20u);
    ctx->pc = 0x716F1Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716F18u;
    // 0x716f1c: 0x24060008  addiu       $a2, $zero, 0x8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 8));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x716F18u, 0x716F20u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716F20u;
label_716f20:
    // 0x716f20: 0x96050010  lhu         $a1, 0x10($s0)
    ctx->pc = 0x716f20u;
    SET_GPR_U32(ctx, 5, (uint16_t)READ16(ADD32(GPR_U32(ctx, 16), 16)));
    // 0x716f24: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x716f24u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x716f28: 0xc1d2590  jal         func_749640
    ctx->pc = 0x716F28u;
    SET_GPR_U32(ctx, 31, 0x716F30u);
    ctx->pc = 0x716F2Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x716F28u;
    // 0x716f2c: 0x24060002  addiu       $a2, $zero, 0x2 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x749640u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x749640u, 0x716F28u, 0x716F30u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x716F30u;
label_716f30:
    // 0x716f30: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x716f30u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x716f34: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x716f34u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x716f38: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x716f38u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x716f3c: 0x3e00008  jr          $ra
    ctx->pc = 0x716F3Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x716F40u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x716F3Cu;
        // 0x716f40: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x716F3Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x716F44u;
    // 0x716f44: 0x0  nop
    ctx->pc = 0x716f44u;
    // NOP
}
