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

// Function: sub_00761548
// Address: 0x761548 - 0x761580
void sub_00761548_0x761548(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00761548_0x761548");
#endif

    ctx->pc = 0x761548u;

    // 0x761548: 0x3c013a91  lui         $at, 0x3A91
    ctx->pc = 0x761548u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)14993 << 16));
    // 0x76154c: 0x3421a2b4  ori         $at, $at, 0xA2B4
    ctx->pc = 0x76154cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)41652);
    // 0x761550: 0x44810800  mtc1        $at, $f1
    ctx->pc = 0x761550u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x761554: 0x3c030088  lui         $v1, 0x88
    ctx->pc = 0x761554u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)136 << 16));
    // 0x761558: 0x3c013d4c  lui         $at, 0x3D4C
    ctx->pc = 0x761558u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)15692 << 16));
    // 0x76155c: 0x3421cccd  ori         $at, $at, 0xCCCD
    ctx->pc = 0x76155cu;
    SET_GPR_U64(ctx, 1, GPR_U64(ctx, 1) | (uint64_t)(uint16_t)52429);
    // 0x761560: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x761560u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x761564: 0x24628950  addiu       $v0, $v1, -0x76B0
    ctx->pc = 0x761564u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 3), 4294936912));
    // 0x761568: 0x46016302  mul.s       $f12, $f12, $f1
    ctx->pc = 0x761568u;
    ctx->f[12] = FPU_MUL_S(ctx->f[12], ctx->f[1]);
    // 0x76156c: 0x46006300  add.s       $f12, $f12, $f0
    ctx->pc = 0x76156cu;
    ctx->f[12] = FPU_ADD_S(ctx->f[12], ctx->f[0]);
    // 0x761570: 0xe44c0004  swc1        $f12, 0x4($v0)
    ctx->pc = 0x761570u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x878954u, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x878954u, _value); } while (0); }
    // 0x761574: 0x3e00008  jr          $ra
    ctx->pc = 0x761574u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x761578u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x761574u;
        // 0x761578: 0xe46c8950  swc1        $f12, -0x76B0($v1) (Delay Slot)
        { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 4294936912), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x761574u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76157Cu;
    // 0x76157c: 0x0  nop
    ctx->pc = 0x76157cu;
    // NOP
}
