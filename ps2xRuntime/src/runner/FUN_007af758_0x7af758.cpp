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

// Function: FUN_007af758
// Address: 0x7af758 - 0x7af808
void FUN_007af758_0x7af758(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_007af758_0x7af758");
#endif

    switch (ctx->pc) {
        case 0x7af780u: goto label_7af780;
        case 0x7af798u: goto label_7af798;
        case 0x7af7b0u: goto label_7af7b0;
        case 0x7af7c8u: goto label_7af7c8;
        case 0x7af7e0u: goto label_7af7e0;
        case 0x7af7f8u: goto label_7af7f8;
        default: break;
    }

    ctx->pc = 0x7af758u;

    // 0x7af758: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x7af758u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x7af75c: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x7af75cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x7af760: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x7af760u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x7af764: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x7af764u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x7af768: 0x26040004  addiu       $a0, $s0, 0x4
    ctx->pc = 0x7af768u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 4));
    // 0x7af76c: 0x26050044  addiu       $a1, $s0, 0x44
    ctx->pc = 0x7af76cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 68));
    // 0x7af770: 0xc60c002c  lwc1        $f12, 0x2C($s0)
    ctx->pc = 0x7af770u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 44)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7af774: 0xc60d005c  lwc1        $f13, 0x5C($s0)
    ctx->pc = 0x7af774u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 92)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7af778: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x7AF778u;
    SET_GPR_U32(ctx, 31, 0x7AF780u);
    ctx->pc = 0x7AF77Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF778u;
    // 0x7af77c: 0xc60e0068  lwc1        $f14, 0x68($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 104)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x7AF778u, 0x7AF780u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF780u;
label_7af780:
    // 0x7af780: 0xc60c0030  lwc1        $f12, 0x30($s0)
    ctx->pc = 0x7af780u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 48)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7af784: 0x26040008  addiu       $a0, $s0, 0x8
    ctx->pc = 0x7af784u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 8));
    // 0x7af788: 0xc60d0060  lwc1        $f13, 0x60($s0)
    ctx->pc = 0x7af788u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 96)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7af78c: 0x26050048  addiu       $a1, $s0, 0x48
    ctx->pc = 0x7af78cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 72));
    // 0x7af790: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x7AF790u;
    SET_GPR_U32(ctx, 31, 0x7AF798u);
    ctx->pc = 0x7AF794u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF790u;
    // 0x7af794: 0xc60e006c  lwc1        $f14, 0x6C($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 108)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x7AF790u, 0x7AF798u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF798u;
label_7af798:
    // 0x7af798: 0xc60c0034  lwc1        $f12, 0x34($s0)
    ctx->pc = 0x7af798u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 52)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[12] = f; }
    // 0x7af79c: 0x2604000c  addiu       $a0, $s0, 0xC
    ctx->pc = 0x7af79cu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 12));
    // 0x7af7a0: 0xc60d0064  lwc1        $f13, 0x64($s0)
    ctx->pc = 0x7af7a0u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 100)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[13] = f; }
    // 0x7af7a4: 0x2605004c  addiu       $a1, $s0, 0x4C
    ctx->pc = 0x7af7a4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 76));
    // 0x7af7a8: 0xc1ebc94  jal         func_7AF250
    ctx->pc = 0x7AF7A8u;
    SET_GPR_U32(ctx, 31, 0x7AF7B0u);
    ctx->pc = 0x7AF7ACu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF7A8u;
    // 0x7af7ac: 0xc60e0070  lwc1        $f14, 0x70($s0) (Delay Slot)
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 112)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[14] = f; }
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF250u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF250u, 0x7AF7A8u, 0x7AF7B0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF7B0u;
label_7af7b0:
    // 0x7af7b0: 0x8e060038  lw          $a2, 0x38($s0)
    ctx->pc = 0x7af7b0u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 56)));
    // 0x7af7b4: 0x26040014  addiu       $a0, $s0, 0x14
    ctx->pc = 0x7af7b4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 20));
    // 0x7af7b8: 0x8e070074  lw          $a3, 0x74($s0)
    ctx->pc = 0x7af7b8u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 116)));
    // 0x7af7bc: 0x26050050  addiu       $a1, $s0, 0x50
    ctx->pc = 0x7af7bcu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 80));
    // 0x7af7c0: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x7AF7C0u;
    SET_GPR_U32(ctx, 31, 0x7AF7C8u);
    ctx->pc = 0x7AF7C4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF7C0u;
    // 0x7af7c4: 0x8e080080  lw          $t0, 0x80($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 128)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x7AF7C0u, 0x7AF7C8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF7C8u;
label_7af7c8:
    // 0x7af7c8: 0x8e06003c  lw          $a2, 0x3C($s0)
    ctx->pc = 0x7af7c8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 60)));
    // 0x7af7cc: 0x26040018  addiu       $a0, $s0, 0x18
    ctx->pc = 0x7af7ccu;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    // 0x7af7d0: 0x8e070078  lw          $a3, 0x78($s0)
    ctx->pc = 0x7af7d0u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 120)));
    // 0x7af7d4: 0x26050054  addiu       $a1, $s0, 0x54
    ctx->pc = 0x7af7d4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 84));
    // 0x7af7d8: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x7AF7D8u;
    SET_GPR_U32(ctx, 31, 0x7AF7E0u);
    ctx->pc = 0x7AF7DCu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF7D8u;
    // 0x7af7dc: 0x8e080084  lw          $t0, 0x84($s0) (Delay Slot)
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 132)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x7AF7D8u, 0x7AF7E0u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF7E0u;
label_7af7e0:
    // 0x7af7e0: 0x8e080088  lw          $t0, 0x88($s0)
    ctx->pc = 0x7af7e0u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 136)));
    // 0x7af7e4: 0x2604001c  addiu       $a0, $s0, 0x1C
    ctx->pc = 0x7af7e4u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 16), 28));
    // 0x7af7e8: 0x8e060040  lw          $a2, 0x40($s0)
    ctx->pc = 0x7af7e8u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 64)));
    // 0x7af7ec: 0x26050058  addiu       $a1, $s0, 0x58
    ctx->pc = 0x7af7ecu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 16), 88));
    // 0x7af7f0: 0xc1ebc4c  jal         func_7AF130
    ctx->pc = 0x7AF7F0u;
    SET_GPR_U32(ctx, 31, 0x7AF7F8u);
    ctx->pc = 0x7AF7F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x7AF7F0u;
    // 0x7af7f4: 0x8e07007c  lw          $a3, 0x7C($s0) (Delay Slot)
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 124)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AF130u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AF130u, 0x7AF7F0u, 0x7AF7F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x7AF7F8u;
label_7af7f8:
    // 0x7af7f8: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x7af7f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x7af7fc: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x7af7fcu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x7af800: 0x3e00008  jr          $ra
    ctx->pc = 0x7AF800u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x7AF804u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x7AF800u;
        // 0x7af804: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x7AF800u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x7AF808u;
}
