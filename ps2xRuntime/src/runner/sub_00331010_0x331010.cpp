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

// Function: sub_00331010
// Address: 0x331010 - 0x331060
void sub_00331010_0x331010(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00331010_0x331010");
#endif

    ctx->pc = 0x331010u;

    // 0x331010: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x331010u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x331014: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x331014u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x331018: 0x3403ffff  ori         $v1, $zero, 0xFFFF
    ctx->pc = 0x331018u;
    SET_GPR_U64(ctx, 3, GPR_U64(ctx, 0) | (uint64_t)(uint16_t)65535);
    // 0x33101c: 0x80102d  daddu       $v0, $a0, $zero
    ctx->pc = 0x33101cu;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x331020: 0xa483000a  sh          $v1, 0xA($a0)
    ctx->pc = 0x331020u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 10), (uint16_t)GPR_U32(ctx, 3));
    // 0x331024: 0xe480002c  swc1        $f0, 0x2C($a0)
    ctx->pc = 0x331024u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 44), bits); }
    // 0x331028: 0xa0800000  sb          $zero, 0x0($a0)
    ctx->pc = 0x331028u;
    WRITE8(ADD32(GPR_U32(ctx, 4), 0), (uint8_t)GPR_U32(ctx, 0));
    // 0x33102c: 0xac800004  sw          $zero, 0x4($a0)
    ctx->pc = 0x33102cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 4), GPR_U32(ctx, 0));
    // 0x331030: 0xa4830008  sh          $v1, 0x8($a0)
    ctx->pc = 0x331030u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 8), (uint16_t)GPR_U32(ctx, 3));
    // 0x331034: 0xa480000c  sh          $zero, 0xC($a0)
    ctx->pc = 0x331034u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 12), (uint16_t)GPR_U32(ctx, 0));
    // 0x331038: 0xa480000e  sh          $zero, 0xE($a0)
    ctx->pc = 0x331038u;
    WRITE16(ADD32(GPR_U32(ctx, 4), 14), (uint16_t)GPR_U32(ctx, 0));
    // 0x33103c: 0xac800010  sw          $zero, 0x10($a0)
    ctx->pc = 0x33103cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 16), GPR_U32(ctx, 0));
    // 0x331040: 0xac800014  sw          $zero, 0x14($a0)
    ctx->pc = 0x331040u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 20), GPR_U32(ctx, 0));
    // 0x331044: 0xe4800018  swc1        $f0, 0x18($a0)
    ctx->pc = 0x331044u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 24), bits); }
    // 0x331048: 0xac80001c  sw          $zero, 0x1C($a0)
    ctx->pc = 0x331048u;
    WRITE32(ADD32(GPR_U32(ctx, 4), 28), GPR_U32(ctx, 0));
    // 0x33104c: 0xac800020  sw          $zero, 0x20($a0)
    ctx->pc = 0x33104cu;
    WRITE32(ADD32(GPR_U32(ctx, 4), 32), GPR_U32(ctx, 0));
    // 0x331050: 0xe4800024  swc1        $f0, 0x24($a0)
    ctx->pc = 0x331050u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 36), bits); }
    // 0x331054: 0x3e00008  jr          $ra
    ctx->pc = 0x331054u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x331058u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x331054u;
        // 0x331058: 0xe4800028  swc1        $f0, 0x28($a0) (Delay Slot)
        { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 40), bits); }
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x331054u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x33105Cu;
    // 0x33105c: 0x0  nop
    ctx->pc = 0x33105cu;
    // NOP
}
