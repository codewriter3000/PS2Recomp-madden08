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

// Function: sub_004B24A0
// Address: 0x4b24a0 - 0x4b2520
void sub_004B24A0_0x4b24a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_004B24A0_0x4b24a0");
#endif

    switch (ctx->pc) {
        case 0x4b24e8u: goto label_4b24e8;
        case 0x4b24fcu: goto label_4b24fc;
        default: break;
    }

    ctx->pc = 0x4b24a0u;

    // 0x4b24a0: 0x27bdffb0  addiu       $sp, $sp, -0x50
    ctx->pc = 0x4b24a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967216));
    // 0x4b24a4: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x4b24a4u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x4b24a8: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x4b24a8u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x4b24ac: 0xe7b40040  swc1        $f20, 0x40($sp)
    ctx->pc = 0x4b24acu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 64), bits); }
    // 0x4b24b0: 0x3c020092  lui         $v0, 0x92
    ctx->pc = 0x4b24b0u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)146 << 16));
    // 0x4b24b4: 0x46006506  mov.s       $f20, $f12
    ctx->pc = 0x4b24b4u;
    ctx->f[20] = FPU_MOV_S(ctx->f[12]);
    // 0x4b24b8: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x4b24b8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x4b24bc: 0x46140301  sub.s       $f12, $f0, $f20
    ctx->pc = 0x4b24bcu;
    ctx->f[12] = FPU_SUB_S(ctx->f[0], ctx->f[20]);
    // 0x4b24c0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x4b24c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x4b24c4: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x4b24c4u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x4b24c8: 0x24508b00  addiu       $s0, $v0, -0x7500
    ctx->pc = 0x4b24c8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 2), 4294937344));
    // 0x4b24cc: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x4b24ccu;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b24d0: 0xa0902d  daddu       $s2, $a1, $zero
    ctx->pc = 0x4b24d0u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b24d4: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x4b24d4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x4b24d8: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b24d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b24dc: 0xa4408b00  sh          $zero, -0x7500($v0)
    ctx->pc = 0x4b24dcu;
    do { uint16_t _value = static_cast<uint16_t>((uint16_t)GPR_U32(ctx, 0)); ps2TraceGuestWrite(rdram, 0x918B00u, 2u, _value, 0u, "WRITE16", ctx); FAST_WRITE16(0x918B00u, _value); } while (0);
    // 0x4b24e0: 0xc12c760  jal         func_4B1D80
    ctx->pc = 0x4B24E0u;
    SET_GPR_U32(ctx, 31, 0x4B24E8u);
    ctx->pc = 0x4B24E4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B24E0u;
    // 0x4b24e4: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1D80u, 0x4B24E0u, 0x4B24E8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B24E8u;
label_4b24e8:
    // 0x4b24e8: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x4b24e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b24ec: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x4b24ecu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b24f0: 0x4600a306  mov.s       $f12, $f20
    ctx->pc = 0x4b24f0u;
    ctx->f[12] = FPU_MOV_S(ctx->f[20]);
    // 0x4b24f4: 0xc12c760  jal         func_4B1D80
    ctx->pc = 0x4B24F4u;
    SET_GPR_U32(ctx, 31, 0x4B24FCu);
    ctx->pc = 0x4B24F8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x4B24F4u;
    // 0x4b24f8: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x4B1D80u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x4B1D80u, 0x4B24F4u, 0x4B24FCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x4B24FCu;
label_4b24fc:
    // 0x4b24fc: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x4b24fcu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4b2500: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x4b2500u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x4b2504: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x4b2504u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x4b2508: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x4b2508u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x4b250c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x4b250cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x4b2510: 0xc7b40040  lwc1        $f20, 0x40($sp)
    ctx->pc = 0x4b2510u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 64)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x4b2514: 0x3e00008  jr          $ra
    ctx->pc = 0x4B2514u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4B2518u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4B2514u;
        // 0x4b2518: 0x27bd0050  addiu       $sp, $sp, 0x50 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 80));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4B2514u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4B251Cu;
    // 0x4b251c: 0x0  nop
    ctx->pc = 0x4b251cu;
    // NOP
}
