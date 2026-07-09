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

// Function: sub_00612868
// Address: 0x612868 - 0x612910
void sub_00612868_0x612868(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00612868_0x612868");
#endif

    switch (ctx->pc) {
        case 0x61288cu: goto label_61288c;
        case 0x6128d0u: goto label_6128d0;
        default: break;
    }

    ctx->pc = 0x612868u;

    // 0x612868: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x612868u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x61286c: 0x7fb10030  sq          $s1, 0x30($sp)
    ctx->pc = 0x61286cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 17));
    // 0x612870: 0x80882d  daddu       $s1, $a0, $zero
    ctx->pc = 0x612870u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612874: 0x7fb00040  sq          $s0, 0x40($sp)
    ctx->pc = 0x612874u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 16));
    // 0x612878: 0xc0802d  daddu       $s0, $a2, $zero
    ctx->pc = 0x612878u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x61287c: 0xa0202d  daddu       $a0, $a1, $zero
    ctx->pc = 0x61287cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x612880: 0xffbf0020  sd          $ra, 0x20($sp)
    ctx->pc = 0x612880u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 32), GPR_U64(ctx, 31));
    // 0x612884: 0xc1849bc  jal         func_6126F0
    ctx->pc = 0x612884u;
    SET_GPR_U32(ctx, 31, 0x61288Cu);
    ctx->pc = 0x612888u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x612884u;
    // 0x612888: 0x200282d  daddu       $a1, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6126F0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6126F0u, 0x612884u, 0x61288Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x61288Cu;
label_61288c:
    // 0x61288c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x61288cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x612890: 0x3c05008c  lui         $a1, 0x8C
    ctx->pc = 0x612890u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)140 << 16));
    // 0x612894: 0xafb00000  sw          $s0, 0x0($sp)
    ctx->pc = 0x612894u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 16));
    // 0x612898: 0x24a50b30  addiu       $a1, $a1, 0xB30
    ctx->pc = 0x612898u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 2864));
    // 0x61289c: 0xe7a00018  swc1        $f0, 0x18($sp)
    ctx->pc = 0x61289cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 24), bits); }
    // 0x6128a0: 0x40582d  daddu       $t3, $v0, $zero
    ctx->pc = 0x6128a0u;
    SET_GPR_U64(ctx, 11, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6128a4: 0xe7a00014  swc1        $f0, 0x14($sp)
    ctx->pc = 0x6128a4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 20), bits); }
    // 0x6128a8: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x6128a8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x6128ac: 0xa3a00010  sb          $zero, 0x10($sp)
    ctx->pc = 0x6128acu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 0));
    // 0x6128b0: 0x27a60014  addiu       $a2, $sp, 0x14
    ctx->pc = 0x6128b0u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 20));
    // 0x6128b4: 0xa3a00011  sb          $zero, 0x11($sp)
    ctx->pc = 0x6128b4u;
    WRITE8(ADD32(GPR_U32(ctx, 29), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x6128b8: 0x27a70018  addiu       $a3, $sp, 0x18
    ctx->pc = 0x6128b8u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 29), 24));
    // 0x6128bc: 0xa3a00012  sb          $zero, 0x12($sp)
    ctx->pc = 0x6128bcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 18), (uint8_t)GPR_U32(ctx, 0));
    // 0x6128c0: 0x27a80010  addiu       $t0, $sp, 0x10
    ctx->pc = 0x6128c0u;
    SET_GPR_S32(ctx, 8, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x6128c4: 0x27a90011  addiu       $t1, $sp, 0x11
    ctx->pc = 0x6128c4u;
    SET_GPR_S32(ctx, 9, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x6128c8: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x6128C8u;
    SET_GPR_U32(ctx, 31, 0x6128D0u);
    ctx->pc = 0x6128CCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x6128C8u;
    // 0x6128cc: 0x27aa0012  addiu       $t2, $sp, 0x12 (Delay Slot)
    SET_GPR_S32(ctx, 10, (int32_t)ADD32(GPR_U32(ctx, 29), 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x6128C8u, 0x6128D0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x6128D0u;
label_6128d0:
    // 0x6128d0: 0xc7a00014  lwc1        $f0, 0x14($sp)
    ctx->pc = 0x6128d0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 20)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x6128d4: 0xc7a10018  lwc1        $f1, 0x18($sp)
    ctx->pc = 0x6128d4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 24)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x6128d8: 0x93a30010  lbu         $v1, 0x10($sp)
    ctx->pc = 0x6128d8u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x6128dc: 0x93a40011  lbu         $a0, 0x11($sp)
    ctx->pc = 0x6128dcu;
    SET_GPR_U32(ctx, 4, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 17)));
    // 0x6128e0: 0x93a20012  lbu         $v0, 0x12($sp)
    ctx->pc = 0x6128e0u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 29), 18)));
    // 0x6128e4: 0xe6200000  swc1        $f0, 0x0($s1)
    ctx->pc = 0x6128e4u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 0), bits); }
    // 0x6128e8: 0xa222000a  sb          $v0, 0xA($s1)
    ctx->pc = 0x6128e8u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 10), (uint8_t)GPR_U32(ctx, 2));
    // 0x6128ec: 0xe6210004  swc1        $f1, 0x4($s1)
    ctx->pc = 0x6128ecu;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 4), bits); }
    // 0x6128f0: 0xa2230008  sb          $v1, 0x8($s1)
    ctx->pc = 0x6128f0u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 8), (uint8_t)GPR_U32(ctx, 3));
    // 0x6128f4: 0xa2240009  sb          $a0, 0x9($s1)
    ctx->pc = 0x6128f4u;
    WRITE8(ADD32(GPR_U32(ctx, 17), 9), (uint8_t)GPR_U32(ctx, 4));
    // 0x6128f8: 0x7bb00040  lq          $s0, 0x40($sp)
    ctx->pc = 0x6128f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x6128fc: 0x7bb10030  lq          $s1, 0x30($sp)
    ctx->pc = 0x6128fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x612900: 0xdfbf0020  ld          $ra, 0x20($sp)
    ctx->pc = 0x612900u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x612904: 0x3e00008  jr          $ra
    ctx->pc = 0x612904u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x612908u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x612904u;
        // 0x612908: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x612904u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x61290Cu;
    // 0x61290c: 0x0  nop
    ctx->pc = 0x61290cu;
    // NOP
}
