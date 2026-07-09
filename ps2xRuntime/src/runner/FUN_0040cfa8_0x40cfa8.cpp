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

// Function: FUN_0040cfa8
// Address: 0x40cfa8 - 0x40d028
void FUN_0040cfa8_0x40cfa8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0040cfa8_0x40cfa8");
#endif

    switch (ctx->pc) {
        case 0x40cfbcu: goto label_40cfbc;
        case 0x40cfc4u: goto label_40cfc4;
        case 0x40cfdcu: goto label_40cfdc;
        case 0x40d00cu: goto label_40d00c;
        default: break;
    }

    ctx->pc = 0x40cfa8u;

    // 0x40cfa8: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x40cfa8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x40cfac: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x40cfacu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x40cfb0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x40cfb0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x40cfb4: 0xc158650  jal         func_561940
    ctx->pc = 0x40CFB4u;
    SET_GPR_U32(ctx, 31, 0x40CFBCu);
    ctx->pc = 0x561940u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561940u, 0x40CFB4u, 0x40CFBCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CFBCu;
label_40cfbc:
    // 0x40cfbc: 0xc1ba5f8  jal         func_6E97E0
    ctx->pc = 0x40CFBCu;
    SET_GPR_U32(ctx, 31, 0x40CFC4u);
    ctx->pc = 0x40CFC0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CFBCu;
    // 0x40cfc0: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x6E97E0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x6E97E0u, 0x40CFBCu, 0x40CFC4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CFC4u;
label_40cfc4:
    // 0x40cfc4: 0x2405000a  addiu       $a1, $zero, 0xA
    ctx->pc = 0x40cfc4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 10));
    // 0x40cfc8: 0x24060006  addiu       $a2, $zero, 0x6
    ctx->pc = 0x40cfc8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 6));
    // 0x40cfcc: 0x382d  daddu       $a3, $zero, $zero
    ctx->pc = 0x40cfccu;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cfd0: 0x402d  daddu       $t0, $zero, $zero
    ctx->pc = 0x40cfd0u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40cfd4: 0xc1f9206  jal         func_7E4818
    ctx->pc = 0x40CFD4u;
    SET_GPR_U32(ctx, 31, 0x40CFDCu);
    ctx->pc = 0x40CFD8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40CFD4u;
    // 0x40cfd8: 0x40202d  daddu       $a0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7E4818u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7E4818u, 0x40CFD4u, 0x40CFDCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40CFDCu;
label_40cfdc:
    // 0x40cfdc: 0x3c0143fa  lui         $at, 0x43FA
    ctx->pc = 0x40cfdcu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)17402 << 16));
    // 0x40cfe0: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x40cfe0u;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x40cfe4: 0x3c030041  lui         $v1, 0x41
    ctx->pc = 0x40cfe4u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)65 << 16));
    // 0x40cfe8: 0x3c020041  lui         $v0, 0x41
    ctx->pc = 0x40cfe8u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)65 << 16));
    // 0x40cfec: 0x2463cf98  addiu       $v1, $v1, -0x3068
    ctx->pc = 0x40cfecu;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 3), 4294954904));
    // 0x40cff0: 0x2442f340  addiu       $v0, $v0, -0xCC0
    ctx->pc = 0x40cff0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), 4294964032));
    // 0x40cff4: 0xae000000  sw          $zero, 0x0($s0)
    ctx->pc = 0x40cff4u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 0));
    // 0x40cff8: 0xae030004  sw          $v1, 0x4($s0)
    ctx->pc = 0x40cff8u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 3));
    // 0x40cffc: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x40cffcu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x40d000: 0xae020008  sw          $v0, 0x8($s0)
    ctx->pc = 0x40d000u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 2));
    // 0x40d004: 0xc158658  jal         func_561960
    ctx->pc = 0x40D004u;
    SET_GPR_U32(ctx, 31, 0x40D00Cu);
    ctx->pc = 0x40D008u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x40D004u;
    // 0x40d008: 0xe600000c  swc1        $f0, 0xC($s0) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 16), 12), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x561960u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x561960u, 0x40D004u, 0x40D00Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x40D00Cu;
label_40d00c:
    // 0x40d00c: 0x8f8308f0  lw          $v1, 0x8F0($gp)
    ctx->pc = 0x40d00cu;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 2288)));
    // 0x40d010: 0x24020001  addiu       $v0, $zero, 0x1
    ctx->pc = 0x40d010u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x40d014: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x40d014u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x40d018: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x40d018u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x40d01c: 0xa062011a  sb          $v0, 0x11A($v1)
    ctx->pc = 0x40d01cu;
    WRITE8(ADD32(GPR_U32(ctx, 3), 282), (uint8_t)GPR_U32(ctx, 2));
    // 0x40d020: 0x3e00008  jr          $ra
    ctx->pc = 0x40D020u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x40D024u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x40D020u;
        // 0x40d024: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x40D020u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x40D028u;
}
