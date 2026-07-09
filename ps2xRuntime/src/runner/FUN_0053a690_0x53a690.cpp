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

// Function: FUN_0053a690
// Address: 0x53a690 - 0x53a718
void FUN_0053a690_0x53a690(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_0053a690_0x53a690");
#endif

    switch (ctx->pc) {
        case 0x53a6bcu: goto label_53a6bc;
        case 0x53a6ccu: goto label_53a6cc;
        case 0x53a6dcu: goto label_53a6dc;
        case 0x53a704u: goto label_53a704;
        default: break;
    }

    ctx->pc = 0x53a690u;

    // 0x53a690: 0x27bdffd0  addiu       $sp, $sp, -0x30
    ctx->pc = 0x53a690u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967248));
    // 0x53a694: 0x24020e40  addiu       $v0, $zero, 0xE40
    ctx->pc = 0x53a694u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 3648));
    // 0x53a698: 0x7fb00020  sq          $s0, 0x20($sp)
    ctx->pc = 0x53a698u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 16));
    // 0x53a69c: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x53a69cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a6a0: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x53a6a0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x53a6a4: 0x8f838df4  lw          $v1, -0x720C($gp)
    ctx->pc = 0x53a6a4u;
    SET_GPR_S32(ctx, 3, (int32_t)READ32(ADD32(GPR_U32(ctx, 28), 4294938100)));
    // 0x53a6a8: 0x2021018  mult        $v0, $s0, $v0
    ctx->pc = 0x53a6a8u;
    { int64_t result = (int64_t)GPR_S32(ctx, 16) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x53a6ac: 0x7fb10010  sq          $s1, 0x10($sp)
    ctx->pc = 0x53a6acu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 17));
    // 0x53a6b0: 0x8c710000  lw          $s1, 0x0($v1)
    ctx->pc = 0x53a6b0u;
    SET_GPR_S32(ctx, 17, (int32_t)READ32(ADD32(GPR_U32(ctx, 3), 0)));
    // 0x53a6b4: 0xc14e98c  jal         func_53A630
    ctx->pc = 0x53A6B4u;
    SET_GPR_U32(ctx, 31, 0x53A6BCu);
    ctx->pc = 0x53A6B8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A6B4u;
    // 0x53a6b8: 0x2228821  addu        $s1, $s1, $v0 (Delay Slot)
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 17), GPR_U32(ctx, 2)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A630u, 0x53A6B4u, 0x53A6BCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A6BCu;
label_53a6bc:
    // 0x53a6bc: 0xc4400000  lwc1        $f0, 0x0($v0)
    ctx->pc = 0x53a6bcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53a6c0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53a6c0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a6c4: 0xc14e98c  jal         func_53A630
    ctx->pc = 0x53A6C4u;
    SET_GPR_U32(ctx, 31, 0x53A6CCu);
    ctx->pc = 0x53A6C8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A6C4u;
    // 0x53a6c8: 0xe62001b0  swc1        $f0, 0x1B0($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 432), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A630u, 0x53A6C4u, 0x53A6CCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A6CCu;
label_53a6cc:
    // 0x53a6cc: 0xc4400004  lwc1        $f0, 0x4($v0)
    ctx->pc = 0x53a6ccu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 4)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53a6d0: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x53a6d0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a6d4: 0xc14e98c  jal         func_53A630
    ctx->pc = 0x53A6D4u;
    SET_GPR_U32(ctx, 31, 0x53A6DCu);
    ctx->pc = 0x53A6D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A6D4u;
    // 0x53a6d8: 0xe62001b4  swc1        $f0, 0x1B4($s1) (Delay Slot)
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 436), bits); }
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A630u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A630u, 0x53A6D4u, 0x53A6DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A6DCu;
label_53a6dc:
    // 0x53a6dc: 0xc4400008  lwc1        $f0, 0x8($v0)
    ctx->pc = 0x53a6dcu;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 2), 8)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x53a6e0: 0x108080  sll         $s0, $s0, 2
    ctx->pc = 0x53a6e0u;
    SET_GPR_S32(ctx, 16, (int32_t)SLL32(GPR_U32(ctx, 16), 2));
    // 0x53a6e4: 0x27828df8  addiu       $v0, $gp, -0x7208
    ctx->pc = 0x53a6e4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 28), 4294938104));
    // 0x53a6e8: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x53a6e8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x53a6ec: 0xe62001b8  swc1        $f0, 0x1B8($s1)
    ctx->pc = 0x53a6ecu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 17), 440), bits); }
    // 0x53a6f0: 0x2028021  addu        $s0, $s0, $v0
    ctx->pc = 0x53a6f0u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 16), GPR_U32(ctx, 2)));
    // 0x53a6f4: 0x24050001  addiu       $a1, $zero, 0x1
    ctx->pc = 0x53a6f4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 0), 1));
    // 0x53a6f8: 0x8e020000  lw          $v0, 0x0($s0)
    ctx->pc = 0x53a6f8u;
    SET_GPR_S32(ctx, 2, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 0)));
    // 0x53a6fc: 0xc14ea48  jal         func_53A920
    ctx->pc = 0x53A6FCu;
    SET_GPR_U32(ctx, 31, 0x53A704u);
    ctx->pc = 0x53A700u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x53A6FCu;
    // 0x53a700: 0xae2201c8  sw          $v0, 0x1C8($s1) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 17), 456), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x53A920u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x53A920u, 0x53A6FCu, 0x53A704u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x53A704u;
label_53a704:
    // 0x53a704: 0x7bb00020  lq          $s0, 0x20($sp)
    ctx->pc = 0x53a704u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x53a708: 0x7bb10010  lq          $s1, 0x10($sp)
    ctx->pc = 0x53a708u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x53a70c: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x53a70cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x53a710: 0x3e00008  jr          $ra
    ctx->pc = 0x53A710u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x53A714u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x53A710u;
        // 0x53a714: 0x27bd0030  addiu       $sp, $sp, 0x30 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 48));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x53A710u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x53A718u;
}
