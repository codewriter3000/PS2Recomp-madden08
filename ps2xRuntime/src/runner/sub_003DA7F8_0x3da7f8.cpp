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

// Function: sub_003DA7F8
// Address: 0x3da7f8 - 0x3da890
void sub_003DA7F8_0x3da7f8(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("sub_003DA7F8_0x3da7f8");
#endif

    switch (ctx->pc) {
        case 0x3da824u: goto label_3da824;
        case 0x3da83cu: goto label_3da83c;
        case 0x3da850u: goto label_3da850;
        case 0x3da860u: goto label_3da860;
        default: break;
    }

    ctx->pc = 0x3da7f8u;

    // 0x3da7f8: 0x27bdffa0  addiu       $sp, $sp, -0x60
    ctx->pc = 0x3da7f8u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967200));
    // 0x3da7fc: 0x7fb20030  sq          $s2, 0x30($sp)
    ctx->pc = 0x3da7fcu;
    WRITE128(ADD32(GPR_U32(ctx, 29), 48), GPR_VEC(ctx, 18));
    // 0x3da800: 0x7fb30020  sq          $s3, 0x20($sp)
    ctx->pc = 0x3da800u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 32), GPR_VEC(ctx, 19));
    // 0x3da804: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x3da804u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da808: 0x7fb40010  sq          $s4, 0x10($sp)
    ctx->pc = 0x3da808u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 16), GPR_VEC(ctx, 20));
    // 0x3da80c: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x3da80cu;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da810: 0x7fb00050  sq          $s0, 0x50($sp)
    ctx->pc = 0x3da810u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 80), GPR_VEC(ctx, 16));
    // 0x3da814: 0x7fb10040  sq          $s1, 0x40($sp)
    ctx->pc = 0x3da814u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 64), GPR_VEC(ctx, 17));
    // 0x3da818: 0xffbf0000  sd          $ra, 0x0($sp)
    ctx->pc = 0x3da818u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 0), GPR_U64(ctx, 31));
    // 0x3da81c: 0xc0f47d6  jal         func_3D1F58
    ctx->pc = 0x3DA81Cu;
    SET_GPR_U32(ctx, 31, 0x3DA824u);
    ctx->pc = 0x3DA820u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA81Cu;
    // 0x3da820: 0xc0a02d  daddu       $s4, $a2, $zero (Delay Slot)
    SET_GPR_U64(ctx, 20, (uint64_t)GPR_U64(ctx, 6) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3D1F58u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3D1F58u, 0x3DA81Cu, 0x3DA824u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA824u;
label_3da824:
    // 0x3da824: 0x40882d  daddu       $s1, $v0, $zero
    ctx->pc = 0x3da824u;
    SET_GPR_U64(ctx, 17, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da828: 0x3c056c64  lui         $a1, 0x6C64
    ctx->pc = 0x3da828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)27748 << 16));
    // 0x3da82c: 0x220302d  daddu       $a2, $s1, $zero
    ctx->pc = 0x3da82cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da830: 0x24040048  addiu       $a0, $zero, 0x48
    ctx->pc = 0x3da830u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    // 0x3da834: 0xc115b48  jal         func_456D20
    ctx->pc = 0x3DA834u;
    SET_GPR_U32(ctx, 31, 0x3DA83Cu);
    ctx->pc = 0x3DA838u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA834u;
    // 0x3da838: 0x34a57370  ori         $a1, $a1, 0x7370 (Delay Slot)
    SET_GPR_U64(ctx, 5, GPR_U64(ctx, 5) | (uint64_t)(uint16_t)29552);
    ctx->in_delay_slot = false;
    ctx->pc = 0x456D20u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x456D20u, 0x3DA834u, 0x3DA83Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA83Cu;
label_3da83c:
    // 0x3da83c: 0x40802d  daddu       $s0, $v0, $zero
    ctx->pc = 0x3da83cu;
    SET_GPR_U64(ctx, 16, (uint64_t)GPR_U64(ctx, 2) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da840: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x3da840u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da844: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da844u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da848: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x3DA848u;
    SET_GPR_U32(ctx, 31, 0x3DA850u);
    ctx->pc = 0x3DA84Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA848u;
    // 0x3da84c: 0x24060048  addiu       $a2, $zero, 0x48 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 72));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x3DA848u, 0x3DA850u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA850u;
label_3da850:
    // 0x3da850: 0xae110000  sw          $s1, 0x0($s0)
    ctx->pc = 0x3da850u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 0), GPR_U32(ctx, 17));
    // 0x3da854: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x3da854u;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da858: 0xc0f6986  jal         func_3DA618
    ctx->pc = 0x3DA858u;
    SET_GPR_U32(ctx, 31, 0x3DA860u);
    ctx->pc = 0x3DA85Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x3DA858u;
    // 0x3da85c: 0xae120004  sw          $s2, 0x4($s0) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 18));
    ctx->in_delay_slot = false;
    ctx->pc = 0x3DA618u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x3DA618u, 0x3DA858u, 0x3DA860u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x3DA860u;
label_3da860:
    // 0x3da860: 0xae130004  sw          $s3, 0x4($s0)
    ctx->pc = 0x3da860u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 4), GPR_U32(ctx, 19));
    // 0x3da864: 0x200102d  daddu       $v0, $s0, $zero
    ctx->pc = 0x3da864u;
    SET_GPR_U64(ctx, 2, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x3da868: 0xae140008  sw          $s4, 0x8($s0)
    ctx->pc = 0x3da868u;
    WRITE32(ADD32(GPR_U32(ctx, 16), 8), GPR_U32(ctx, 20));
    // 0x3da86c: 0x7bb00050  lq          $s0, 0x50($sp)
    ctx->pc = 0x3da86cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x3da870: 0x7bb10040  lq          $s1, 0x40($sp)
    ctx->pc = 0x3da870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x3da874: 0x7bb20030  lq          $s2, 0x30($sp)
    ctx->pc = 0x3da874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 48)));
    // 0x3da878: 0x7bb30020  lq          $s3, 0x20($sp)
    ctx->pc = 0x3da878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 32)));
    // 0x3da87c: 0x7bb40010  lq          $s4, 0x10($sp)
    ctx->pc = 0x3da87cu;
    SET_GPR_VEC(ctx, 20, READ128(ADD32(GPR_U32(ctx, 29), 16)));
    // 0x3da880: 0xdfbf0000  ld          $ra, 0x0($sp)
    ctx->pc = 0x3da880u;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 0)));
    // 0x3da884: 0x3e00008  jr          $ra
    ctx->pc = 0x3DA884u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x3DA888u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x3DA884u;
        // 0x3da888: 0x27bd0060  addiu       $sp, $sp, 0x60 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 96));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x3DA884u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x3DA88Cu;
    // 0x3da88c: 0x0  nop
    ctx->pc = 0x3da88cu;
    // NOP
}
