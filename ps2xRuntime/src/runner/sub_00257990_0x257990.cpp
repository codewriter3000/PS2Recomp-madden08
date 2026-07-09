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

// Function: sub_00257990
// Address: 0x257990 - 0x257a28
void sub_00257990_0x257990(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_00257990_0x257990");
#endif

    switch (ctx->pc) {
        case 0x2579c4u: goto label_2579c4;
        case 0x2579dcu: goto label_2579dc;
        case 0x257a10u: goto label_257a10;
        default: break;
    }

    ctx->pc = 0x257990u;

    // 0x257990: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x257990u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x257994: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x257994u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x257998: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x257998u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x25799c: 0x302d  daddu       $a2, $zero, $zero
    ctx->pc = 0x25799cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2579a0: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x2579a0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x2579a4: 0x80802d  daddu       $s0, $a0, $zero
    ctx->pc = 0x2579a4u;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2579a8: 0xa0882d  daddu       $s1, $a1, $zero
    ctx->pc = 0x2579a8u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2579ac: 0xffbf0010  sd          $ra, 0x10($sp)
    ctx->pc = 0x2579acu;
    WRITE64(ADD32(GPR_U32(ctx, 29), 16), GPR_U64(ctx, 31));
    // 0x2579b0: 0x3a0202d  daddu       $a0, $sp, $zero
    ctx->pc = 0x2579b0u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2579b4: 0xafa20000  sw          $v0, 0x0($sp)
    ctx->pc = 0x2579b4u;
    WRITE32(ADD32(GPR_U32(ctx, 29), 0), GPR_U32(ctx, 2));
    // 0x2579b8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2579b8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2579bc: 0xc19e74a  jal         func_679D28
    ctx->pc = 0x2579BCu;
    SET_GPR_U32(ctx, 31, 0x2579C4u);
    ctx->pc = 0x2579C0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2579BCu;
    // 0x2579c0: 0xafa00004  sw          $zero, 0x4($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 4), GPR_U32(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x679D28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x679D28u, 0x2579BCu, 0x2579C4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2579C4u;
label_2579c4:
    // 0x2579c4: 0x8fa70000  lw          $a3, 0x0($sp)
    ctx->pc = 0x2579c4u;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x2579c8: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2579c8u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2579cc: 0x37a60004  ori         $a2, $sp, 0x4
    ctx->pc = 0x2579ccu;
    SET_GPR_U64(ctx, 6, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)4);
    // 0x2579d0: 0x24a552d0  addiu       $a1, $a1, 0x52D0
    ctx->pc = 0x2579d0u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 21200));
    // 0x2579d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2579D4u;
    SET_GPR_U32(ctx, 31, 0x2579DCu);
    ctx->pc = 0x2579D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2579D4u;
    // 0x2579d8: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2579D4u, 0x2579DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2579DCu;
label_2579dc:
    // 0x2579dc: 0x8fa70004  lw          $a3, 0x4($sp)
    ctx->pc = 0x2579dcu;
    SET_GPR_S32(ctx, 7, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 4)));
    // 0x2579e0: 0x2402000c  addiu       $v0, $zero, 0xC
    ctx->pc = 0x2579e0u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2579e4: 0x2403000c  addiu       $v1, $zero, 0xC
    ctx->pc = 0x2579e4u;
    SET_GPR_S32(ctx, 3, (int32_t)ADD32(GPR_U32(ctx, 0), 12));
    // 0x2579e8: 0x50400001  beql        $v0, $zero, . + 4 + (0x1 << 2)
    ctx->pc = 0x2579E8u;
    {
        const bool branch_taken_0x2579e8 = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        if (branch_taken_0x2579e8) {
            ctx->pc = 0x2579ECu;
            ctx->in_delay_slot = true;
            ctx->branch_pc = 0x2579E8u;
            // 0x2579ec: 0x1cd  break       0, 7 (Delay Slot)
            runtime->handleBreak(rdram, ctx);
            ctx->in_delay_slot = false;
            ctx->pc = 0x2579F0u;
            goto label_2579f0;
        }
    }
    ctx->pc = 0x2579F0u;
label_2579f0:
    // 0x2579f0: 0xe2001b  divu        $zero, $a3, $v0
    ctx->pc = 0x2579f0u;
    { uint32_t divisor = GPR_U32(ctx, 2); if (divisor != 0) { ctx->lo = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) / divisor); ctx->hi = (uint64_t)(int64_t)(int32_t)(GPR_U32(ctx, 7) % divisor); } else { ctx->lo = 0xFFFFFFFFFFFFFFFFull; ctx->hi = (uint64_t)(int64_t)(int32_t)GPR_U32(ctx,7); } }
    // 0x2579f4: 0x3c060091  lui         $a2, 0x91
    ctx->pc = 0x2579f4u;
    SET_GPR_S32(ctx, 6, (int32_t)((uint32_t)145 << 16));
    // 0x2579f8: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x2579f8u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2579fc: 0x220282d  daddu       $a1, $s1, $zero
    ctx->pc = 0x2579fcu;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257a00: 0x3812  mflo        $a3
    ctx->pc = 0x257a00u;
    SET_GPR_U64(ctx, 7, ctx->lo);
    // 0x257a04: 0x4010  mfhi        $t0
    ctx->pc = 0x257a04u;
    SET_GPR_U64(ctx, 8, ctx->hi);
    // 0x257a08: 0xc1eb8ae  jal         func_7AE2B8
    ctx->pc = 0x257A08u;
    SET_GPR_U32(ctx, 31, 0x257A10u);
    ctx->pc = 0x257A0Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257A08u;
    // 0x257a0c: 0x24c6bd18  addiu       $a2, $a2, -0x42E8 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 6), 4294950168));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2B8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2B8u, 0x257A08u, 0x257A10u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257A10u;
label_257a10:
    // 0x257a10: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x257a10u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x257a14: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x257a14u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x257a18: 0xdfbf0010  ld          $ra, 0x10($sp)
    ctx->pc = 0x257a18u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x257a1c: 0x3e00008  jr          $ra
    ctx->pc = 0x257A1Cu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257A20u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257A1Cu;
        // 0x257a20: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257A1Cu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257A24u;
    // 0x257a24: 0x0  nop
    ctx->pc = 0x257a24u;
    // NOP
}
