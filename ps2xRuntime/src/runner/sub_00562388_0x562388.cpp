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

// Function: sub_00562388
// Address: 0x562388 - 0x562400
void sub_00562388_0x562388(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00562388_0x562388");
#endif

    switch (ctx->pc) {
        case 0x5623a8u: goto label_5623a8;
        case 0x5623b0u: goto label_5623b0;
        case 0x5623dcu: goto label_5623dc;
        default: break;
    }

    ctx->pc = 0x562388u;

    // 0x562388: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x562388u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x56238c: 0xe7b40020  swc1        $f20, 0x20($sp)
    ctx->pc = 0x56238cu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 29), 32), bits); }
    // 0x562390: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x562390u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x562394: 0x3c014391  lui         $at, 0x4391
    ctx->pc = 0x562394u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17297 << 16));
    // 0x562398: 0x4481a000  mtc1        $at, $f20
    ctx->pc = 0x562398u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[20], &bits, sizeof(bits)); }
    // 0x56239c: 0x802d  daddu       $s0, $zero, $zero
    ctx->pc = 0x56239cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5623a0: 0x1000000c  b           . + 4 + (0xC << 2)
    ctx->pc = 0x5623A0u;
    {
        const bool branch_taken_0x5623a0 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5623A4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5623A0u;
        // 0x5623a4: 0xffbf0000  sd          $ra, 0x0($sp) (Delay Slot)
        WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5623a0) {
            ctx->pc = 0x5623D4u;
            goto label_5623d4;
        }
    }
    ctx->pc = 0x5623A8u;
label_5623a8:
    // 0x5623a8: 0xc1532a8  jal         func_54CAA0
    ctx->pc = 0x5623A8u;
    SET_GPR_U32(ctx, 31, 0x5623B0u);
    ctx->pc = 0x54CAA0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAA0u, 0x5623A8u, 0x5623B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5623B0u;
label_5623b0:
    // 0x5623b0: 0x26030001  addiu       $v1, $s0, 0x1
    ctx->pc = 0x5623b0u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 16), 1));
    // 0x5623b4: 0x40282d  daddu       $a1, $v0, $zero
    ctx->pc = 0x5623b4u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5623b8: 0x10a00006  beqz        $a1, . + 4 + (0x6 << 2)
    ctx->pc = 0x5623B8u;
    {
        const bool branch_taken_0x5623b8 = (GPR_U64(ctx, 5) == GPR_U64(ctx, 0));
        ctx->pc = 0x5623BCu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5623B8u;
        // 0x5623bc: 0x307000ff  andi        $s0, $v1, 0xFF (Delay Slot)
        SET_GPR_U64(ctx, 16, GPR_U64(ctx, 3) & (uint64_t)(uint16_t)255);
        ctx->in_delay_slot = false;
        if (branch_taken_0x5623b8) {
            ctx->pc = 0x5623D4u;
            goto label_5623d4;
        }
    }
    ctx->pc = 0x5623C0u;
    // 0x5623c0: 0x8ca20004  lw          $v0, 0x4($a1)
    ctx->pc = 0x5623c0u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 5), 4)));
    // 0x5623c4: 0xe4b401b0  swc1        $f20, 0x1B0($a1)
    ctx->pc = 0x5623c4u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 432), bits); }
    // 0x5623c8: 0xe4b401b4  swc1        $f20, 0x1B4($a1)
    ctx->pc = 0x5623c8u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 5), 436), bits); }
    // 0x5623cc: 0xe4540008  swc1        $f20, 0x8($v0)
    ctx->pc = 0x5623ccu;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 8), bits); }
    // 0x5623d0: 0xe4540004  swc1        $f20, 0x4($v0)
    ctx->pc = 0x5623d0u;
    { float f = ctx->f[20]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 2), 4), bits); }
label_5623d4:
    // 0x5623d4: 0xc1532b0  jal         func_54CAC0
    ctx->pc = 0x5623D4u;
    SET_GPR_U32(ctx, 31, 0x5623DCu);
    ctx->pc = 0x54CAC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x54CAC0u, 0x5623D4u, 0x5623DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5623DCu;
label_5623dc:
    // 0x5623dc: 0x202102b  sltu        $v0, $s0, $v0
    ctx->pc = 0x5623dcu;
    SET_GPR_U64(ctx, 2, ((uint64_t)GPR_U64(ctx, 16) < (uint64_t)GPR_U64(ctx, 2)) ? 1 : 0);
    // 0x5623e0: 0x1440fff1  bnez        $v0, . + 4 + (-0xF << 2)
    ctx->pc = 0x5623E0u;
    {
        const bool branch_taken_0x5623e0 = (GPR_U64(ctx, 2) != GPR_U64(ctx, 0));
        ctx->pc = 0x5623E4u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5623E0u;
        // 0x5623e4: 0x200202d  daddu       $a0, $s0, $zero (Delay Slot)
        SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5623e0) {
            ctx->pc = 0x5623A8u;
            if (runtime->shouldPreemptGuestExecution()) {
                return;
            }
            goto label_5623a8;
        }
    }
    ctx->pc = 0x5623E8u;
    // 0x5623e8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x5623e8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5623ec: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5623ecu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5623f0: 0xc7b40020  lwc1        $f20, 0x20($sp)
    ctx->pc = 0x5623f0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 29), 32)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[20] = f; }
    // 0x5623f4: 0x3e00008  jr          $ra
    ctx->pc = 0x5623F4u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5623F8u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5623F4u;
        // 0x5623f8: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5623F4u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5623FCu;
    // 0x5623fc: 0x0  nop
    ctx->pc = 0x5623fcu;
    // NOP
}
