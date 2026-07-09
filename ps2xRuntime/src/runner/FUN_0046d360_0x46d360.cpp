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

// Function: FUN_0046d360
// Address: 0x46d360 - 0x46d3b8
void FUN_0046d360_0x46d360(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0046d360_0x46d360");
#endif

    ctx->pc = 0x46d360u;

    // 0x46d360: 0x8f8681c8  lw          $a2, -0x7E38($gp)
    ctx->pc = 0x46d360u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934984)));
    // 0x46d364: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x46d364u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x46d368: 0x94c30a00  lhu         $v1, 0xA00($a2)
    ctx->pc = 0x46d368u;
    SET_GPR_U32(ctx, 3, (uint16_t)READ16(ADD32(GPR_U32(ctx, 6), 2560)));
    // 0x46d36c: 0x2c620080  sltiu       $v0, $v1, 0x80
    ctx->pc = 0x46d36cu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 3) < (uint64_t)(int64_t)(int32_t)128) ? 1 : 0);
    // 0x46d370: 0x1040000f  beqz        $v0, . + 4 + (0xF << 2)
    ctx->pc = 0x46D370u;
    {
        const bool branch_taken_0x46d370 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x46D374u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D370u;
        // 0x46d374: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x46d370) {
            ctx->pc = 0x46D3B0u;
            goto label_46d3b0;
        }
    }
    ctx->pc = 0x46D378u;
    // 0x46d378: 0x24020014  addiu       $v0, $zero, 0x14
    ctx->pc = 0x46d378u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 20));
    // 0x46d37c: 0x44800000  mtc1        $zero, $f0
    ctx->pc = 0x46d37cu;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x46d380: 0x623818  mult        $a3, $v1, $v0
    ctx->pc = 0x46d380u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 7, (int32_t)result); }
    // 0x46d384: 0xe62821  addu        $a1, $a3, $a2
    ctx->pc = 0x46d384u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 7), GPR_U32(ctx, 6)));
    // 0x46d388: 0xa0a40010  sb          $a0, 0x10($a1)
    ctx->pc = 0x46d388u;
    WRITE8(ADD32(GPR_U32(ctx, 5), 16), (uint8_t)GPR_U32(ctx, 4));
    // 0x46d38c: 0xa0a00011  sb          $zero, 0x11($a1)
    ctx->pc = 0x46d38cu;
    WRITE8(ADD32(GPR_U32(ctx, 5), 17), (uint8_t)GPR_U32(ctx, 0));
    // 0x46d390: 0xe4a00000  swc1        $f0, 0x0($a1)
    ctx->pc = 0x46d390u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 0), bits); }
    // 0x46d394: 0xaca0000c  sw          $zero, 0xC($a1)
    ctx->pc = 0x46d394u;
    WRITE32(ADD32(GPR_U32(ctx, 5), 12), GPR_U32(ctx, 0));
    // 0x46d398: 0xe4a00008  swc1        $f0, 0x8($a1)
    ctx->pc = 0x46d398u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 8), bits); }
    // 0x46d39c: 0xe4a00004  swc1        $f0, 0x4($a1)
    ctx->pc = 0x46d39cu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 4), bits); }
    // 0x46d3a0: 0x8f8381c8  lw          $v1, -0x7E38($gp)
    ctx->pc = 0x46d3a0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294934984)));
    // 0x46d3a4: 0x94620a00  lhu         $v0, 0xA00($v1)
    ctx->pc = 0x46d3a4u;
    SET_GPR_U32(ctx, 2, (uint16_t)READ16(ADD32(GPR_U32(ctx, 3), 2560)));
    // 0x46d3a8: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x46d3a8u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x46d3ac: 0xa4620a00  sh          $v0, 0xA00($v1)
    ctx->pc = 0x46d3acu;
    WRITE16(ADD32(GPR_U32(ctx, 3), 2560), (uint16_t)GPR_U32(ctx, 2));
label_46d3b0:
    // 0x46d3b0: 0x3e00008  jr          $ra
    ctx->pc = 0x46D3B0u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x46D3B4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x46D3B0u;
        // 0x46d3b4: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x46D3B0u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x46D3B8u;
}
