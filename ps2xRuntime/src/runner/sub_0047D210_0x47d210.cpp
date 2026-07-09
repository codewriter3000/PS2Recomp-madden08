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

// Function: sub_0047D210
// Address: 0x47d210 - 0x47d248
void sub_0047D210_0x47d210(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047D210_0x47d210");
#endif

    ctx->pc = 0x47d210u;

    // 0x47d210: 0x8f838374  lw          $v1, -0x7C8C($gp)
    ctx->pc = 0x47d210u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294935412)));
    // 0x47d214: 0x906200a4  lbu         $v0, 0xA4($v1)
    ctx->pc = 0x47d214u;
    SET_GPR_U32(ctx, 2, (uint8_t)READ8(ADD32(GPR_U32(ctx, 3), 164)));
    // 0x47d218: 0x10400008  beqz        $v0, . + 4 + (0x8 << 2)
    ctx->pc = 0x47D218u;
    {
        const bool branch_taken_0x47d218 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x47D21Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D218u;
        // 0x47d21c: 0x282d  daddu       $a1, $zero, $zero (Delay Slot)
        SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x47d218) {
            ctx->pc = 0x47D23Cu;
            goto label_47d23c;
        }
    }
    ctx->pc = 0x47D220u;
    // 0x47d220: 0xc4600004  lwc1        $f0, 0x4($v1)
    ctx->pc = 0x47d220u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d224: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x47d224u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x47d228: 0xe4800000  swc1        $f0, 0x0($a0)
    ctx->pc = 0x47d228u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 0), bits); }
    // 0x47d22c: 0xc4610008  lwc1        $f1, 0x8($v1)
    ctx->pc = 0x47d22cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47d230: 0xe4810004  swc1        $f1, 0x4($a0)
    ctx->pc = 0x47d230u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 4), bits); }
    // 0x47d234: 0xc460000c  lwc1        $f0, 0xC($v1)
    ctx->pc = 0x47d234u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 3), 12)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47d238: 0xe4800008  swc1        $f0, 0x8($a0)
    ctx->pc = 0x47d238u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 4), 8), bits); }
label_47d23c:
    // 0x47d23c: 0x3e00008  jr          $ra
    ctx->pc = 0x47D23Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47D240u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47D23Cu;
        // 0x47d240: 0xa0102d  daddu       $v0, $a1, $zero (Delay Slot)
        SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47D23Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47D244u;
    // 0x47d244: 0x0  nop
    ctx->pc = 0x47d244u;
    // NOP
}
