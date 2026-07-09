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

// Function: sub_005AA630
// Address: 0x5aa630 - 0x5aa6c8
void sub_005AA630_0x5aa630(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_005AA630_0x5aa630");
#endif

    switch (ctx->pc) {
        case 0x5aa674u: goto label_5aa674;
        case 0x5aa67cu: goto label_5aa67c;
        case 0x5aa6a4u: goto label_5aa6a4;
        default: break;
    }

    ctx->pc = 0x5aa630u;

    // 0x5aa630: 0x3c020001  lui         $v0, 0x1
    ctx->pc = 0x5aa630u;
    SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)1 << 16));
    // 0x5aa634: 0x308400ff  andi        $a0, $a0, 0xFF
    ctx->pc = 0x5aa634u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 4) & (uint64_t)(uint16_t)255);
    // 0x5aa638: 0x34422044  ori         $v0, $v0, 0x2044
    ctx->pc = 0x5aa638u;
    SET_GPR_U64(ctx, 2, GPR_U64(ctx, 2) | (uint64_t)(uint16_t)8260);
    // 0x5aa63c: 0x27bdffc0  addiu       $sp, $sp, -0x40
    ctx->pc = 0x5aa63cu;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967232));
    // 0x5aa640: 0x821018  mult        $v0, $a0, $v0
    ctx->pc = 0x5aa640u;
    { int64_t result = (int64_t)GPR_S32(ctx, 4) * (int64_t)GPR_S32(ctx, 2); ctx->lo = (uint64_t)(int64_t)(int32_t)result; ctx->hi = (uint64_t)(int64_t)(int32_t)(result >> 32); SET_GPR_S32(ctx, 2, (int32_t)result); }
    // 0x5aa644: 0x7fb10020  sq          $s1, 0x20($sp)
    ctx->pc = 0x5aa644u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 17));
    // 0x5aa648: 0x3c030091  lui         $v1, 0x91
    ctx->pc = 0x5aa648u;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)145 << 16));
    // 0x5aa64c: 0x8c632828  lw          $v1, 0x2828($v1)
    ctx->pc = 0x5aa64cu;
    SET_GPR_S32(ctx, 3, (int32_t)FAST_READ32(0x912828u));
    // 0x5aa650: 0xc0882d  daddu       $s1, $a2, $zero
    ctx->pc = 0x5aa650u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa654: 0x7fb00030  sq          $s0, 0x30($sp)
    ctx->pc = 0x5aa654u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 16));
    // 0x5aa658: 0xa0302d  daddu       $a2, $a1, $zero
    ctx->pc = 0x5aa658u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa65c: 0x7fb20010  sq          $s2, 0x10($sp)
    ctx->pc = 0x5aa65cu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 18));
    // 0x5aa660: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x5aa660u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x5aa664: 0x431021  addu        $v0, $v0, $v1
    ctx->pc = 0x5aa664u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 2), GPR_U32(ctx, 3)));
    // 0x5aa668: 0xe0902d  daddu       $s2, $a3, $zero
    ctx->pc = 0x5aa668u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 7) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa66c: 0xc16d72e  jal         func_5B5CB8
    ctx->pc = 0x5AA66Cu;
    SET_GPR_U32(ctx, 31, 0x5AA674u);
    ctx->pc = 0x5AA670u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA66Cu;
    // 0x5aa670: 0x80450030  lb          $a1, 0x30($v0) (Delay Slot)
    SET_GPR_S32(ctx, 5, (int8_t)READ8(ADD32(GPR_U32(ctx, 2), 48)));
    ctx->in_delay_slot = false;
    ctx->pc = 0x5B5CB8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x5B5CB8u, 0x5AA66Cu, 0x5AA674u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA674u;
label_5aa674:
    // 0x5aa674: 0xc1c070a  jal         func_701C28
    ctx->pc = 0x5AA674u;
    SET_GPR_U32(ctx, 31, 0x5AA67Cu);
    ctx->pc = 0x5AA678u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA674u;
    // 0x5aa678: 0x40802d  daddu       $s0, $v0, $zero (Delay Slot)
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x701C28u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x701C28u, 0x5AA674u, 0x5AA67Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA67Cu;
label_5aa67c:
    // 0x5aa67c: 0x10400004  beqz        $v0, . + 4 + (0x4 << 2)
    ctx->pc = 0x5AA67Cu;
    {
        const bool branch_taken_0x5aa67c = (GPR_U64(ctx, 2) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA680u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA67Cu;
        // 0x5aa680: 0x3c020090  lui         $v0, 0x90 (Delay Slot)
        SET_GPR_S32(ctx, 2, (int32_t)((uint32_t)144 << 16));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa67c) {
            ctx->pc = 0x5AA690u;
            goto label_5aa690;
        }
    }
    ctx->pc = 0x5AA684u;
    // 0x5aa684: 0x90436f88  lbu         $v1, 0x6F88($v0)
    ctx->pc = 0x5aa684u;
    SET_GPR_U32(ctx, 3, (uint8_t)READ8(ADD32(GPR_U32(ctx, 2), 28552)));
    // 0x5aa688: 0x10000006  b           . + 4 + (0x6 << 2)
    ctx->pc = 0x5AA688u;
    {
        const bool branch_taken_0x5aa688 = (GPR_U64(ctx, 0) == GPR_U64(ctx, 0));
        ctx->pc = 0x5AA68Cu;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA688u;
        // 0x5aa68c: 0xa2230000  sb          $v1, 0x0($s1) (Delay Slot)
        WRITE8(ADD32(GPR_U32(ctx, 17), 0), (uint8_t)GPR_U32(ctx, 3));
        ctx->in_delay_slot = false;
        if (branch_taken_0x5aa688) {
            ctx->pc = 0x5AA6A4u;
            goto label_5aa6a4;
        }
    }
    ctx->pc = 0x5AA690u;
label_5aa690:
    // 0x5aa690: 0x3c050090  lui         $a1, 0x90
    ctx->pc = 0x5aa690u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)144 << 16));
    // 0x5aa694: 0x8e060004  lw          $a2, 0x4($s0)
    ctx->pc = 0x5aa694u;
    SET_GPR_S32(ctx, 6, (int32_t)READ32(ADD32(GPR_U32(ctx, 16), 4)));
    // 0x5aa698: 0x220202d  daddu       $a0, $s1, $zero
    ctx->pc = 0x5aa698u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x5aa69c: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x5AA69Cu;
    SET_GPR_U32(ctx, 31, 0x5AA6A4u);
    ctx->pc = 0x5AA6A0u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x5AA69Cu;
    // 0x5aa6a0: 0x24a56f98  addiu       $a1, $a1, 0x6F98 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 28568));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x5AA69Cu, 0x5AA6A4u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x5AA6A4u;
label_5aa6a4:
    // 0x5aa6a4: 0xc6000000  lwc1        $f0, 0x0($s0)
    ctx->pc = 0x5aa6a4u;
    { uint32_t bits = READ32(ADD32(GPR_U32(ctx, 16), 0)); float f; std::memcpy(&f, &bits, sizeof(f)); ctx->f[0] = f; }
    // 0x5aa6a8: 0x7bb00030  lq          $s0, 0x30($sp)
    ctx->pc = 0x5aa6a8u;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x5aa6ac: 0xe6400000  swc1        $f0, 0x0($s2)
    ctx->pc = 0x5aa6acu;
    { float f = ctx->f[0]; uint32_t bits; std::memcpy(&bits, &f, sizeof(bits)); WRITE32(ADD32(GPR_U32(ctx, 18), 0), bits); }
    // 0x5aa6b0: 0x7bb10020  lq          $s1, 0x20($sp)
    ctx->pc = 0x5aa6b0u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x5aa6b4: 0x7bb20010  lq          $s2, 0x10($sp)
    ctx->pc = 0x5aa6b4u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x5aa6b8: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x5aa6b8u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x5aa6bc: 0x3e00008  jr          $ra
    ctx->pc = 0x5AA6BCu;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x5AA6C0u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x5AA6BCu;
        // 0x5aa6c0: 0x27bd0040  addiu       $sp, $sp, 0x40 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x5AA6BCu, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x5AA6C4u;
    // 0x5aa6c4: 0x0  nop
    ctx->pc = 0x5aa6c4u;
    // NOP
}
