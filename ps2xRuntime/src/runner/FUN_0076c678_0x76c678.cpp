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

// Function: FUN_0076c678
// Address: 0x76c678 - 0x76c718
void FUN_0076c678_0x76c678(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0076c678_0x76c678");
#endif

    switch (ctx->pc) {
        case 0x76c6c4u: goto label_76c6c4;
        case 0x76c6e4u: goto label_76c6e4;
        case 0x76c6f4u: goto label_76c6f4;
        default: break;
    }

    ctx->pc = 0x76c678u;

    // 0x76c678: 0x27bdff50  addiu       $sp, $sp, -0xB0
    ctx->pc = 0x76c678u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967120));
    // 0x76c67c: 0x240200d4  addiu       $v0, $zero, 0xD4
    ctx->pc = 0x76c67cu;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 212));
    // 0x76c680: 0x7fb000a0  sq          $s0, 0xA0($sp)
    ctx->pc = 0x76c680u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 160), GPR_VEC(ctx, 16));
    // 0x76c684: 0xe28018  mult        $s0, $a3, $v0
    ctx->pc = 0x76c684u;
    { int64_t result = (int64_t)GPR_S32(ctx, 7) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 16, (int32_t)result); }
    // 0x76c688: 0x7fb10090  sq          $s1, 0x90($sp)
    ctx->pc = 0x76c688u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 17));
    // 0x76c68c: 0x7fb20080  sq          $s2, 0x80($sp)
    ctx->pc = 0x76c68cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 18));
    // 0x76c690: 0x27b10004  addiu       $s1, $sp, 0x4
    ctx->pc = 0x76c690u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 4));
    // 0x76c694: 0x7fb30070  sq          $s3, 0x70($sp)
    ctx->pc = 0x76c694u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 19));
    // 0x76c698: 0xc0902d  daddu       $s2, $a2, $zero
    ctx->pc = 0x76c698u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c69c: 0x7fb40060  sq          $s4, 0x60($sp)
    ctx->pc = 0x76c69cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 20));
    // 0x76c6a0: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x76c6a0u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c6a4: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x76c6a4u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x76c6a8: 0x261001e4  addiu       $s0, $s0, 0x1E4
    ctx->pc = 0x76c6a8u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), 484));
    // 0x76c6ac: 0x2708021  addu        $s0, $s3, $s0
    ctx->pc = 0x76c6acu;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 19), GPR_U32(ctx, 16)));
    // 0x76c6b0: 0x80a02d  daddu       $s4, $a0, $zero
    ctx->pc = 0x76c6b0u;
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c6b4: 0x8e45000c  lw          $a1, 0xC($s2)
    ctx->pc = 0x76c6b4u;
    SET_GPR_S32(ctx, 5, (int32_t)READ32(ADD32(GPR_U32(ctx, 18), 12)));
    // 0x76c6b8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x76c6b8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c6bc: 0xc204600  jal         func_811800
    ctx->pc = 0x76C6BCu;
    SET_GPR_U32(ctx, 31, 0x76C6C4u);
    ctx->pc = 0x76C6C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C6BCu;
    // 0x76c6c0: 0x26060018  addiu       $a2, $s0, 0x18 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 16), 24));
    ctx->in_delay_slot = false;
    ctx->pc = 0x811800u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x811800u, 0x76C6BCu, 0x76C6C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C6C4u;
label_76c6c4:
    // 0x76c6c4: 0x220402d  daddu       $t0, $s1, $zero
    ctx->pc = 0x76c6c4u;
    SET_GPR_U64(ctx, 8, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c6c8: 0x26660df4  addiu       $a2, $s3, 0xDF4
    ctx->pc = 0x76c6c8u;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 19), 3572));
    // 0x76c6cc: 0x2407000e  addiu       $a3, $zero, 0xE
    ctx->pc = 0x76c6ccu;
    SET_GPR_S32(ctx, 7, (int32_t)ADD32(GPR_U32(ctx, 0), 14));
    // 0x76c6d0: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x76c6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c6d4: 0x40482d  daddu       $t1, $v0, $zero
    ctx->pc = 0x76c6d4u;
    SET_GPR_U64(ctx, 9, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c6d8: 0x280282d  daddu       $a1, $s4, $zero
    ctx->pc = 0x76c6d8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 20) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c6dc: 0xc203fba  jal         func_80FEE8
    ctx->pc = 0x76C6DCu;
    SET_GPR_U32(ctx, 31, 0x76C6E4u);
    ctx->pc = 0x76C6E0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C6DCu;
    // 0x76c6e0: 0xafa20000  sw          $v0, 0x0($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x80FEE8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x80FEE8u, 0x76C6DCu, 0x76C6E4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C6E4u;
label_76c6e4:
    // 0x76c6e4: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x76c6e4u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c6e8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x76c6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c6ec: 0xc2053f0  jal         func_814FC0
    ctx->pc = 0x76C6ECu;
    SET_GPR_U32(ctx, 31, 0x76C6F4u);
    ctx->pc = 0x76C6F0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x76C6ECu;
    // 0x76c6f0: 0x24050001  addiu       $a1, $zero, 0x1 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    ctx->in_delay_slot = false;
    ctx->pc = 0x814FC0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x814FC0u, 0x76C6ECu, 0x76C6F4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x76C6F4u;
label_76c6f4:
    // 0x76c6f4: 0x220102d  daddu       $v0, $s1, $zero
    ctx->pc = 0x76c6f4u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x76c6f8: 0x7bb000a0  lq          $s0, 0xA0($sp)
    ctx->pc = 0x76c6f8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 160)));
    // 0x76c6fc: 0x7bb10090  lq          $s1, 0x90($sp)
    ctx->pc = 0x76c6fcu;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x76c700: 0x7bb20080  lq          $s2, 0x80($sp)
    ctx->pc = 0x76c700u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x76c704: 0x7bb30070  lq          $s3, 0x70($sp)
    ctx->pc = 0x76c704u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x76c708: 0x7bb40060  lq          $s4, 0x60($sp)
    ctx->pc = 0x76c708u;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x76c70c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x76c70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x76c710: 0x3e00008  jr          $ra
    ctx->pc = 0x76C710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x76C714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x76C710u;
        // 0x76c714: 0x27bd00b0  addiu       $sp, $sp, 0xB0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 176));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x76C710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x76C718u;
}
