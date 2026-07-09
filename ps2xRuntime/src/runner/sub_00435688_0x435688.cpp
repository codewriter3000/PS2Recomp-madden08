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

// Function: sub_00435688
// Address: 0x435688 - 0x4356d8
void sub_00435688_0x435688(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00435688_0x435688");
#endif

    ctx->pc = 0x435688u;

    // 0x435688: 0x94830016  lhu         $v1, 0x16($a0)
    ctx->pc = 0x435688u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 22)));
    // 0x43568c: 0x2405000c  addiu       $a1, $zero, 0xC
    ctx->pc = 0x43568cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x435690: 0x3c020089  lui         $v0, 0x89
    ctx->pc = 0x435690u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)137 << 16));
    // 0x435694: 0x60302d  daddu       $a2, $v1, $zero
    ctx->pc = 0x435694u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 3) + (uint64_t)GPR_U64(ctx, 0));
    // 0x435698: 0x244286a0  addiu       $v0, $v0, -0x7960
    ctx->pc = 0x435698u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294936224));
    // 0x43569c: 0x651818  mult        $v1, $v1, $a1
    ctx->pc = 0x43569cu;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x4356a0: 0xc54018  mult        $t0, $a2, $a1
    ctx->pc = 0x4356a0u;
    { int64_t result = (int64_t)GPR_S32(ctx, 6) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x4356a4: 0xc0382d  daddu       $a3, $a2, $zero
    ctx->pc = 0x4356a4u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x4356a8: 0x621821  addu        $v1, $v1, $v0
    ctx->pc = 0x4356a8u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 2)));
    // 0x4356ac: 0x1023021  addu        $a2, $t0, $v0
    ctx->pc = 0x4356acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x4356b0: 0xc4600000  lwc1        $f0, 0x0($v1)
    ctx->pc = 0x4356b0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4356b4: 0xe54018  mult        $t0, $a3, $a1
    ctx->pc = 0x4356b4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 5); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 8, (int32_t)result); }
    // 0x4356b8: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x4356b8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x4356bc: 0xc4c10004  lwc1        $f1, 0x4($a2)
    ctx->pc = 0x4356bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 6), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x4356c0: 0x1023821  addu        $a3, $t0, $v0
    ctx->pc = 0x4356c0u;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 8), GPR_U32(ctx, 2)));
    // 0x4356c4: 0xe4810028  swc1        $f1, 0x28($a0)
    ctx->pc = 0x4356c4u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
    // 0x4356c8: 0xc4e00008  lwc1        $f0, 0x8($a3)
    ctx->pc = 0x4356c8u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 7), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x4356cc: 0x3e00008  jr          $ra
    ctx->pc = 0x4356CCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x4356D0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x4356CCu;
        // 0x4356d0: 0xe480002c  swc1        $f0, 0x2C($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x4356CCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x4356D4u;
    // 0x4356d4: 0x0  nop
    ctx->pc = 0x4356d4u;
    // NOP
}
