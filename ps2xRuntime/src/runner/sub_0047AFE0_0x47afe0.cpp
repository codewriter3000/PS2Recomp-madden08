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

// Function: sub_0047AFE0
// Address: 0x47afe0 - 0x47b058
void sub_0047AFE0_0x47afe0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_0047AFE0_0x47afe0");
#endif

    switch (ctx->pc) {
        case 0x47b048u: goto label_47b048;
        default: break;
    }

    ctx->pc = 0x47afe0u;

    // 0x47afe0: 0x27bdfff0  addiu       $sp, $sp, -0x10
    ctx->pc = 0x47afe0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967280));
    // 0x47afe4: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x47afe4u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x47afe8: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x47afe8u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x47afec: 0x240700a8  addiu       $a3, $zero, 0xA8
    ctx->pc = 0x47afecu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 168));
    // 0x47aff0: 0x8cc305ec  lw          $v1, 0x5EC($a2)
    ctx->pc = 0x47aff0u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1516)));
    // 0x47aff4: 0x671818  mult        $v1, $v1, $a3
    ctx->pc = 0x47aff4u;
    { int64_t result = (int64_t)GPR_S32(ctx, 3) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x47aff8: 0xc32821  addu        $a1, $a2, $v1
    ctx->pc = 0x47aff8u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x47affc: 0x246300a8  addiu       $v1, $v1, 0xA8
    ctx->pc = 0x47affcu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 168));
    // 0x47b000: 0xc31821  addu        $v1, $a2, $v1
    ctx->pc = 0x47b000u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 6), GPR_U32(ctx, 3)));
    // 0x47b004: 0x8c620014  lw          $v0, 0x14($v1)
    ctx->pc = 0x47b004u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 20)));
    // 0x47b008: 0x30420040  andi        $v0, $v0, 0x40
    ctx->pc = 0x47b008u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) & (uint64_t)(uint16_t)64);
    // 0x47b00c: 0x50400008  beql        $v0, $zero, . + 4 + (0x8 << 2)
    ctx->pc = 0x47B00Cu;
    {
        const bool branch_taken_0x47b00c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x47b00c) {
            ctx->pc = 0x47B010u;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x47B00Cu;
            // 0x47b010: 0x8cc205ec  lw          $v0, 0x5EC($a2) (Delay Slot)
            SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1516)));
            ctx->in_delay_slot = false;
            ctx->pc = 0x47B030u;
            goto label_47b030;
        }
    }
    ctx->pc = 0x47B014u;
    // 0x47b014: 0xc4a00024  lwc1        $f0, 0x24($a1)
    ctx->pc = 0x47b014u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 36)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b018: 0xe460003c  swc1        $f0, 0x3C($v1)
    ctx->pc = 0x47b018u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 60), bits); }
    // 0x47b01c: 0xc4a10028  lwc1        $f1, 0x28($a1)
    ctx->pc = 0x47b01cu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 40)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[1] = f; }
    // 0x47b020: 0xe4610040  swc1        $f1, 0x40($v1)
    ctx->pc = 0x47b020u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 64), bits); }
    // 0x47b024: 0xc4a0002c  lwc1        $f0, 0x2C($a1)
    ctx->pc = 0x47b024u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 5), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x47b028: 0xe4600044  swc1        $f0, 0x44($v1)
    ctx->pc = 0x47b028u;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 3), 68), bits); }
    // 0x47b02c: 0x8cc205ec  lw          $v0, 0x5EC($a2)
    ctx->pc = 0x47b02cu;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 6), 1516)));
label_47b030:
    // 0x47b030: 0x24420001  addiu       $v0, $v0, 0x1
    ctx->pc = 0x47b030u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 1));
    // 0x47b034: 0x471818  mult        $v1, $v0, $a3
    ctx->pc = 0x47b034u;
    { int64_t result = (int64_t)GPR_S32(ctx, 2) * (int64_t)GPR_S32(ctx, 7); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 3, (int32_t)result); }
    // 0x47b038: 0xacc205ec  sw          $v0, 0x5EC($a2)
    ctx->pc = 0x47b038u;
    WRITE32(ADD32(GPR_U32(ctx, 6), 1516), GPR_U32(ctx, 2));
    // 0x47b03c: 0x662821  addu        $a1, $v1, $a2
    ctx->pc = 0x47b03cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 3), GPR_U32(ctx, 6)));
    // 0x47b040: 0xc11ebd8  jal         func_47AF60
    ctx->pc = 0x47B040u;
    SET_GPR_U32(ctx, 31, 0x47B048u);
    ctx->pc = 0x47B044u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x47B040u;
    // 0x47b044: 0x24a50004  addiu       $a1, $a1, 0x4 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4));
    ctx->in_delay_slot = false;
    ctx->pc = 0x47AF60u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x47AF60u, 0x47B040u, 0x47B048u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x47B048u;
label_47b048:
    // 0x47b048: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x47b048u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x47b04c: 0x3e00008  jr          $ra
    ctx->pc = 0x47B04Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x47B050u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x47B04Cu;
        // 0x47b050: 0x27bd0010  addiu       $sp, $sp, 0x10 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x47B04Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x47B054u;
    // 0x47b054: 0x0  nop
    ctx->pc = 0x47b054u;
    // NOP
}
