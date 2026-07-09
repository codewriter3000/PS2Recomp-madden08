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

// Function: FUN_0049b670
// Address: 0x49b670 - 0x49b708
void FUN_0049b670_0x49b670(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0049b670_0x49b670");
#endif

    switch (ctx->pc) {
        case 0x49b694u: goto label_49b694;
        case 0x49b6a4u: goto label_49b6a4;
        case 0x49b6b4u: goto label_49b6b4;
        case 0x49b6c4u: goto label_49b6c4;
        default: break;
    }

    ctx->pc = 0x49b670u;

    // 0x49b670: 0x27bdffe0  addiu       $sp, $sp, -0x20
    ctx->pc = 0x49b670u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967264));
    // 0x49b674: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49b674u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49b678: 0x7fb00010  sq          $s0, 0x10($sp)
    ctx->pc = 0x49b678u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 16));
    // 0x49b67c: 0x2405008c  addiu       $a1, $zero, 0x8C
    ctx->pc = 0x49b67cu;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 140));
    // 0x49b680: 0x3c100091  lui         $s0, 0x91
    ctx->pc = 0x49b680u;
    SET_GPR_S32(ctx, 16, (int32_t)((uint32_t)145 << 16));
    // 0x49b684: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x49b684u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x49b688: 0x26105358  addiu       $s0, $s0, 0x5358
    ctx->pc = 0x49b688u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 21336));
    // 0x49b68c: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x49B68Cu;
    SET_GPR_U32(ctx, 31, 0x49B694u);
    ctx->pc = 0x49B690u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B68Cu;
    // 0x49b690: 0x200302d  daddu       $a2, $s0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x49B68Cu, 0x49B694u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B694u;
label_49b694:
    // 0x49b694: 0x26060be4  addiu       $a2, $s0, 0xBE4
    ctx->pc = 0x49b694u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 3044));
    // 0x49b698: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49b698u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49b69c: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x49B69Cu;
    SET_GPR_U32(ctx, 31, 0x49B6A4u);
    ctx->pc = 0x49B6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B69Cu;
    // 0x49b6a0: 0x2405008d  addiu       $a1, $zero, 0x8D (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 141));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x49B69Cu, 0x49B6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B6A4u;
label_49b6a4:
    // 0x49b6a4: 0x260617c8  addiu       $a2, $s0, 0x17C8
    ctx->pc = 0x49b6a4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 6088));
    // 0x49b6a8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49b6a8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49b6ac: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x49B6ACu;
    SET_GPR_U32(ctx, 31, 0x49B6B4u);
    ctx->pc = 0x49B6B0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B6ACu;
    // 0x49b6b0: 0x2405008f  addiu       $a1, $zero, 0x8F (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 143));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x49B6ACu, 0x49B6B4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B6B4u;
label_49b6b4:
    // 0x49b6b4: 0x260623ac  addiu       $a2, $s0, 0x23AC
    ctx->pc = 0x49b6b4u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 9132));
    // 0x49b6b8: 0x24040001  addiu       $a0, $zero, 0x1
    ctx->pc = 0x49b6b8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x49b6bc: 0xc1e9e74  jal         func_7A79D0
    ctx->pc = 0x49B6BCu;
    SET_GPR_U32(ctx, 31, 0x49B6C4u);
    ctx->pc = 0x49B6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x49B6BCu;
    // 0x49b6c0: 0x24050090  addiu       $a1, $zero, 0x90 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 144));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7A79D0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7A79D0u, 0x49B6BCu, 0x49B6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x49B6C4u;
label_49b6c4:
    // 0x49b6c4: 0x44800800  mtc1        $zero, $f1
    ctx->pc = 0x49b6c4u;
    { uint32_t bits = GPR_U32(ctx, 0); std::memcpy(&ctx->f[1], &bits, sizeof(bits)); }
    // 0x49b6c8: 0x3c013f80  lui         $at, 0x3F80
    ctx->pc = 0x49b6c8u;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)16256 << 16));
    // 0x49b6cc: 0x44810000  mtc1        $at, $f0
    ctx->pc = 0x49b6ccu;
    { uint32_t bits = GPR_U32(ctx, 1); std::memcpy(&ctx->f[0], &bits, sizeof(bits)); }
    // 0x49b6d0: 0x7bb00010  lq          $s0, 0x10($sp)
    ctx->pc = 0x49b6d0u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x49b6d4: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x49b6d4u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x49b6d8: 0xe7818aa8  swc1        $f1, -0x7558($gp)
    ctx->pc = 0x49b6d8u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937256), bits); }
    // 0x49b6dc: 0xe7808ab8  swc1        $f0, -0x7548($gp)
    ctx->pc = 0x49b6dcu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 28), 4294937272), bits); }
    // 0x49b6e0: 0xaf808a98  sw          $zero, -0x7568($gp)
    ctx->pc = 0x49b6e0u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937240), GPR_U32(ctx, 0));
    // 0x49b6e4: 0xaf808a9c  sw          $zero, -0x7564($gp)
    ctx->pc = 0x49b6e4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937244), GPR_U32(ctx, 0));
    // 0x49b6e8: 0xa3808aa0  sb          $zero, -0x7560($gp)
    ctx->pc = 0x49b6e8u;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937248), (uint8_t)GPR_U32(ctx, 0));
    // 0x49b6ec: 0x3c010090  lui         $at, 0x90
    ctx->pc = 0x49b6ecu;
    SET_GPR_S32(ctx, 1, (int32_t)((uint32_t)144 << 16));
    // 0x49b6f0: 0xe421621c  swc1        $f1, 0x621C($at)
    ctx->pc = 0x49b6f0u;
    { float f = ctx->f[1]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); do { uint32_t _value = static_cast<uint32_t>(bits); ps2TraceGuestWrite(rdram, 0x90621Cu, 4u, _value, 0u, "WRITE32", ctx); FAST_WRITE32(0x90621Cu, _value); } while (0); }
    // 0x49b6f4: 0xaf808ab0  sw          $zero, -0x7550($gp)
    ctx->pc = 0x49b6f4u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937264), GPR_U32(ctx, 0));
    // 0x49b6f8: 0xaf808ab4  sw          $zero, -0x754C($gp)
    ctx->pc = 0x49b6f8u;
    WRITE32(ADD32(GPR_U32(ctx, 28), 4294937268), GPR_U32(ctx, 0));
    // 0x49b6fc: 0xa3808abc  sb          $zero, -0x7544($gp)
    ctx->pc = 0x49b6fcu;
    WRITE8(ADD32(GPR_U32(ctx, 28), 4294937276), (uint8_t)GPR_U32(ctx, 0));
    // 0x49b700: 0x3e00008  jr          $ra
    ctx->pc = 0x49B700u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x49B704u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x49B700u;
        // 0x49b704: 0x27bd0020  addiu       $sp, $sp, 0x20 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x49B700u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x49B708u;
}
