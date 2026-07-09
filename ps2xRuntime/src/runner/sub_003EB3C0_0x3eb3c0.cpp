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

// Function: sub_003EB3C0
// Address: 0x3eb3c0 - 0x3eb458
void sub_003EB3C0_0x3eb3c0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003EB3C0_0x3eb3c0");
#endif

    switch (ctx->pc) {
        case 0x3eb3f8u: goto label_3eb3f8;
        case 0x3eb428u: goto label_3eb428;
        case 0x3eb438u: goto label_3eb438;
        default: break;
    }

    ctx->pc = 0x3eb3c0u;

    // 0x3eb3c0: 0x27bdfee0  addiu       $sp, $sp, -0x120
    ctx->pc = 0x3eb3c0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967008));
    // 0x3eb3c4: 0x7fb10100  sq          $s1, 0x100($sp)
    ctx->pc = 0x3eb3c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 256), GPR_VEC(ctx, 17));
    // 0x3eb3c8: 0x7fb200f0  sq          $s2, 0xF0($sp)
    ctx->pc = 0x3eb3c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 240), GPR_VEC(ctx, 18));
    // 0x3eb3cc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x3eb3ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb3d0: 0x7fb300e0  sq          $s3, 0xE0($sp)
    ctx->pc = 0x3eb3d0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 224), GPR_VEC(ctx, 19));
    // 0x3eb3d4: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3eb3d4u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb3d8: 0x7fb00110  sq          $s0, 0x110($sp)
    ctx->pc = 0x3eb3d8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 272), GPR_VEC(ctx, 16));
    // 0x3eb3dc: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3eb3dcu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb3e0: 0xe0802d  daddu       $s0, $a3, $zero
    ctx->pc = 0x3eb3e0u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb3e4: 0xffbf00d0  sd          $ra, 0xD0($sp)
    ctx->pc = 0x3eb3e4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 208), GPR_U64(ctx, 31));
    // 0x3eb3e8: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x3eb3e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb3ec: 0x240600c4  addiu       $a2, $zero, 0xC4
    ctx->pc = 0x3eb3ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 196));
    // 0x3eb3f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3EB3F0u;
    SET_GPR_U32(ctx, 31, 0x3EB3F8u);
    ctx->pc = 0x3EB3F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB3F0u;
    // 0x3eb3f4: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3EB3F0u, 0x3EB3F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB3F8u;
label_3eb3f8:
    // 0x3eb3f8: 0x103202  srl         $a2, $s0, 8
    ctx->pc = 0x3eb3f8u;
    SET_GPR_S32(ctx, 6, (int32_t)SRL32(GPR_U32(ctx, 16), 8));
    // 0x3eb3fc: 0x101602  srl         $v0, $s0, 24
    ctx->pc = 0x3eb3fcu;
    SET_GPR_S32(ctx, 2, (int32_t)SRL32(GPR_U32(ctx, 16), 24));
    // 0x3eb400: 0x24030001  addiu       $v1, $zero, 0x1
    ctx->pc = 0x3eb400u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x3eb404: 0xa3a60002  sb          $a2, 0x2($sp)
    ctx->pc = 0x3eb404u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 2), (uint8_t)GPR_U32(ctx, 6));
    // 0x3eb408: 0x108402  srl         $s0, $s0, 16
    ctx->pc = 0x3eb408u;
    SET_GPR_S32(ctx, 16, (int32_t)SRL32(GPR_U32(ctx, 16), 16));
    // 0x3eb40c: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x3eb40cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb410: 0xa3b00001  sb          $s0, 0x1($sp)
    ctx->pc = 0x3eb410u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 1), (uint8_t)GPR_U32(ctx, 16));
    // 0x3eb414: 0x37a40004  ori         $a0, $sp, 0x4
    ctx->pc = 0x3eb414u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x3eb418: 0xa3a20000  sb          $v0, 0x0($sp)
    ctx->pc = 0x3eb418u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 2));
    // 0x3eb41c: 0x240600c0  addiu       $a2, $zero, 0xC0
    ctx->pc = 0x3eb41cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 192));
    // 0x3eb420: 0xc0f808a  jal         func_3E0228
    ctx->pc = 0x3EB420u;
    SET_GPR_U32(ctx, 31, 0x3EB428u);
    ctx->pc = 0x3EB424u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB420u;
    // 0x3eb424: 0xa3a30003  sb          $v1, 0x3($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 3), (uint8_t)GPR_U32(ctx, 3));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3E0228u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3E0228u, 0x3EB420u, 0x3EB428u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB428u;
label_3eb428:
    // 0x3eb428: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x3eb428u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb42c: 0x260282d  daddu       $a1, $s3, $zero
    ctx->pc = 0x3eb42cu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3eb430: 0xc0fd850  jal         func_3F6140
    ctx->pc = 0x3EB430u;
    SET_GPR_U32(ctx, 31, 0x3EB438u);
    ctx->pc = 0x3EB434u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3EB430u;
    // 0x3eb434: 0x3a0302d  daddu       $a2, $sp, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3F6140u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3F6140u, 0x3EB430u, 0x3EB438u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3EB438u;
label_3eb438:
    // 0x3eb438: 0x7bb00110  lq          $s0, 0x110($sp)
    ctx->pc = 0x3eb438u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 272)));
    // 0x3eb43c: 0x7bb10100  lq          $s1, 0x100($sp)
    ctx->pc = 0x3eb43cu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 256)));
    // 0x3eb440: 0x7bb200f0  lq          $s2, 0xF0($sp)
    ctx->pc = 0x3eb440u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 240)));
    // 0x3eb444: 0x7bb300e0  lq          $s3, 0xE0($sp)
    ctx->pc = 0x3eb444u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 224)));
    // 0x3eb448: 0xdfbf00d0  ld          $ra, 0xD0($sp)
    ctx->pc = 0x3eb448u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 208)));
    // 0x3eb44c: 0x3e00008  jr          $ra
    ctx->pc = 0x3EB44Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3EB450u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3EB44Cu;
        // 0x3eb450: 0x27bd0120  addiu       $sp, $sp, 0x120 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 288));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3EB44Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3EB454u;
    // 0x3eb454: 0x0  nop
    ctx->pc = 0x3eb454u;
    // NOP
}
