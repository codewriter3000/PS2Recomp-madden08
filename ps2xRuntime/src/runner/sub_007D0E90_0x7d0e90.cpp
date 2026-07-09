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

// Function: sub_007D0E90
// Address: 0x7d0e90 - 0x7d0ee0
void sub_007D0E90_0x7d0e90(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_007D0E90_0x7d0e90");
#endif

    ctx->pc = 0x7d0e90u;

    // 0x7d0e90: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7d0e90u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d0e94: 0x24860008  addiu       $a2, $a0, 0x8
    ctx->pc = 0x7d0e94u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 4), 8));
    // 0x7d0e98: 0x21080  sll         $v0, $v0, 2
    ctx->pc = 0x7d0e98u;
    SET_GPR_S32(ctx, 2, (int32_t)SLL32(GPR_U32(ctx, 2), 2));
    // 0x7d0e9c: 0xc23021  addu        $a2, $a2, $v0
    ctx->pc = 0x7d0e9cu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 2)));
    // 0x7d0ea0: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7d0ea0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7d0ea4: 0xe46c0000  swc1        $f12, 0x0($v1)
    ctx->pc = 0x7d0ea4u;
    { float f = ctx->f[12]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 0), bits); }
    // 0x7d0ea8: 0x8cc20000  lw          $v0, 0x0($a2)
    ctx->pc = 0x7d0ea8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7d0eac: 0xc4a00000  lwc1        $f0, 0x0($a1)
    ctx->pc = 0x7d0eacu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0eb0: 0xe4400004  swc1        $f0, 0x4($v0)
    ctx->pc = 0x7d0eb0u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
    // 0x7d0eb4: 0xc4a00004  lwc1        $f0, 0x4($a1)
    ctx->pc = 0x7d0eb4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0eb8: 0x8cc30000  lw          $v1, 0x0($a2)
    ctx->pc = 0x7d0eb8u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7d0ebc: 0xe4600008  swc1        $f0, 0x8($v1)
    ctx->pc = 0x7d0ebcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 8), bits); }
    // 0x7d0ec0: 0x8cc70000  lw          $a3, 0x0($a2)
    ctx->pc = 0x7d0ec0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 0)));
    // 0x7d0ec4: 0xc4a00008  lwc1        $f0, 0x8($a1)
    ctx->pc = 0x7d0ec4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x7d0ec8: 0xe4e0000c  swc1        $f0, 0xC($a3)
    ctx->pc = 0x7d0ec8u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 7), 12), bits); }
    // 0x7d0ecc: 0x94820000  lhu         $v0, 0x0($a0)
    ctx->pc = 0x7d0eccu;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 4), 0)));
    // 0x7d0ed0: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x7d0ed0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x7d0ed4: 0x3e00008  jr          $ra
    ctx->pc = 0x7D0ED4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7D0ED8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7D0ED4u;
        // 0x7d0ed8: 0xa4820000  sh          $v0, 0x0($a0) (Delay Slot)
        WRITE16(ADD32(GPR_U32(ctx, 4), 0), (uint16_t)GPR_U32(ctx, 2));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7D0ED4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7D0EDCu;
    // 0x7d0edc: 0x0  nop
    ctx->pc = 0x7d0edcu;
    // NOP
}
