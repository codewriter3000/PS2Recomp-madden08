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

// Function: FUN_002577a0
// Address: 0x2577a0 - 0x257888
void FUN_002577a0_0x2577a0(uint8_t* rdram, R5900Context* ctx, PS2Runtime *runtime) {
#ifdef PS2_FUNCTION_LOG_TRACKER
    PS_LOG_ENTRY("FUN_002577a0_0x2577a0");
#endif

    switch (ctx->pc) {
        case 0x2577dcu: goto label_2577dc;
        case 0x2577f8u: goto label_2577f8;
        case 0x25780cu: goto label_25780c;
        case 0x257820u: goto label_257820;
        case 0x257840u: goto label_257840;
        case 0x25785cu: goto label_25785c;
        case 0x25786cu: goto label_25786c;
        default: break;
    }

    ctx->pc = 0x2577a0u;

    // 0x2577a0: 0x27bdff60  addiu       $sp, $sp, -0xA0
    ctx->pc = 0x2577a0u;
    SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 4294967136));
    // 0x2577a4: 0x24027fff  addiu       $v0, $zero, 0x7FFF
    ctx->pc = 0x2577a4u;
    SET_GPR_S32(ctx, 2, (int32_t)ADD32(GPR_U32(ctx, 0), 32767));
    // 0x2577a8: 0x7fb30060  sq          $s3, 0x60($sp)
    ctx->pc = 0x2577a8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 96), GPR_VEC(ctx, 19));
    // 0x2577ac: 0x27a60040  addiu       $a2, $sp, 0x40
    ctx->pc = 0x2577acu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 29), 64));
    // 0x2577b0: 0x7fb20070  sq          $s2, 0x70($sp)
    ctx->pc = 0x2577b0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 112), GPR_VEC(ctx, 18));
    // 0x2577b4: 0xa0982d  daddu       $s3, $a1, $zero
    ctx->pc = 0x2577b4u;
    SET_GPR_U64(ctx, 19, (uint64_t)GPR_U64(ctx, 5) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577b8: 0x80902d  daddu       $s2, $a0, $zero
    ctx->pc = 0x2577b8u;
    SET_GPR_U64(ctx, 18, (uint64_t)GPR_U64(ctx, 4) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577bc: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x2577bcu;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x2577c0: 0x7fb00090  sq          $s0, 0x90($sp)
    ctx->pc = 0x2577c0u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 144), GPR_VEC(ctx, 16));
    // 0x2577c4: 0x24a51cf0  addiu       $a1, $a1, 0x1CF0
    ctx->pc = 0x2577c4u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7408));
    // 0x2577c8: 0x7fb10080  sq          $s1, 0x80($sp)
    ctx->pc = 0x2577c8u;
    WRITE128(ADD32(GPR_U32(ctx, 29), 128), GPR_VEC(ctx, 17));
    // 0x2577cc: 0x202d  daddu       $a0, $zero, $zero
    ctx->pc = 0x2577ccu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577d0: 0xffbf0050  sd          $ra, 0x50($sp)
    ctx->pc = 0x2577d0u;
    WRITE64(ADD32(GPR_U32(ctx, 29), 80), GPR_U64(ctx, 31));
    // 0x2577d4: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x2577D4u;
    SET_GPR_U32(ctx, 31, 0x2577DCu);
    ctx->pc = 0x2577D8u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2577D4u;
    // 0x2577d8: 0xafa20040  sw          $v0, 0x40($sp) (Delay Slot)
    WRITE32(ADD32(GPR_U32(ctx, 29), 64), GPR_U32(ctx, 2));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x2577D4u, 0x2577DCu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2577DCu;
label_2577dc:
    // 0x2577dc: 0x3c030015  lui         $v1, 0x15
    ctx->pc = 0x2577dcu;
    SET_GPR_S32(ctx, 3, (int32_t)((uint32_t)21 << 16));
    // 0x2577e0: 0x37a40001  ori         $a0, $sp, 0x1
    ctx->pc = 0x2577e0u;
    SET_GPR_U64(ctx, 4, GPR_U64(ctx, 29) | (uint64_t)(uint16_t)1);
    // 0x2577e4: 0x90701e00  lbu         $s0, 0x1E00($v1)
    ctx->pc = 0x2577e4u;
    SET_GPR_U32(ctx, 16, (uint8_t)FAST_READ8(0x151E00u));
    // 0x2577e8: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x2577e8u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x2577ec: 0x2406000b  addiu       $a2, $zero, 0xB
    ctx->pc = 0x2577ecu;
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 11));
    // 0x2577f0: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x2577F0u;
    SET_GPR_U32(ctx, 31, 0x2577F8u);
    ctx->pc = 0x2577F4u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x2577F0u;
    // 0x2577f4: 0xa3b00000  sb          $s0, 0x0($sp) (Delay Slot)
    WRITE8(ADD32(GPR_U32(ctx, 29), 0), (uint8_t)GPR_U32(ctx, 16));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x2577F0u, 0x2577F8u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x2577F8u;
label_2577f8:
    // 0x2577f8: 0x27a40011  addiu       $a0, $sp, 0x11
    ctx->pc = 0x2577f8u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 17));
    // 0x2577fc: 0xa3b00010  sb          $s0, 0x10($sp)
    ctx->pc = 0x2577fcu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 16), (uint8_t)GPR_U32(ctx, 16));
    // 0x257800: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x257800u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257804: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x257804u;
    SET_GPR_U32(ctx, 31, 0x25780Cu);
    ctx->pc = 0x257808u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257804u;
    // 0x257808: 0x2406000d  addiu       $a2, $zero, 0xD (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 13));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x257804u, 0x25780Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25780Cu;
label_25780c:
    // 0x25780c: 0xa3b00020  sb          $s0, 0x20($sp)
    ctx->pc = 0x25780cu;
    WRITE8(ADD32(GPR_U32(ctx, 29), 32), (uint8_t)GPR_U32(ctx, 16));
    // 0x257810: 0x27a40021  addiu       $a0, $sp, 0x21
    ctx->pc = 0x257810u;
    SET_GPR_S32(ctx, 4, (int32_t)ADD32(GPR_U32(ctx, 29), 33));
    // 0x257814: 0x282d  daddu       $a1, $zero, $zero
    ctx->pc = 0x257814u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257818: 0xc1eb53a  jal         func_7AD4E8
    ctx->pc = 0x257818u;
    SET_GPR_U32(ctx, 31, 0x257820u);
    ctx->pc = 0x25781Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257818u;
    // 0x25781c: 0x24060019  addiu       $a2, $zero, 0x19 (Delay Slot)
    SET_GPR_S32(ctx, 6, (int32_t)ADD32(GPR_U32(ctx, 0), 25));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AD4E8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AD4E8u, 0x257818u, 0x257820u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257820u;
label_257820:
    // 0x257820: 0x27b10010  addiu       $s1, $sp, 0x10
    ctx->pc = 0x257820u;
    SET_GPR_S32(ctx, 17, (int32_t)ADD32(GPR_U32(ctx, 29), 16));
    // 0x257824: 0x8fa80040  lw          $t0, 0x40($sp)
    ctx->pc = 0x257824u;
    SET_GPR_S32(ctx, 8, (int32_t)READ32(ADD32(GPR_U32(ctx, 29), 64)));
    // 0x257828: 0x3c050015  lui         $a1, 0x15
    ctx->pc = 0x257828u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)21 << 16));
    // 0x25782c: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x25782cu;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257830: 0x24a51d18  addiu       $a1, $a1, 0x1D18
    ctx->pc = 0x257830u;
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 7448));
    // 0x257834: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x257834u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257838: 0xc1ff91c  jal         func_7FE470
    ctx->pc = 0x257838u;
    SET_GPR_U32(ctx, 31, 0x257840u);
    ctx->pc = 0x25783Cu;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257838u;
    // 0x25783c: 0x202d  daddu       $a0, $zero, $zero (Delay Slot)
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 0) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7FE470u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7FE470u, 0x257838u, 0x257840u, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x257840u;
label_257840:
    // 0x257840: 0x27b00020  addiu       $s0, $sp, 0x20
    ctx->pc = 0x257840u;
    SET_GPR_S32(ctx, 16, (int32_t)ADD32(GPR_U32(ctx, 29), 32));
    // 0x257844: 0x3c050091  lui         $a1, 0x91
    ctx->pc = 0x257844u;
    SET_GPR_S32(ctx, 5, (int32_t)((uint32_t)145 << 16));
    // 0x257848: 0x220382d  daddu       $a3, $s1, $zero
    ctx->pc = 0x257848u;
    SET_GPR_U64(ctx, 7, (uint64_t)GPR_U64(ctx, 17) + (uint64_t)GPR_U64(ctx, 0));
    // 0x25784c: 0x200202d  daddu       $a0, $s0, $zero
    ctx->pc = 0x25784cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257850: 0x3a0302d  daddu       $a2, $sp, $zero
    ctx->pc = 0x257850u;
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 29) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257854: 0xc1eb8be  jal         func_7AE2F8
    ctx->pc = 0x257854u;
    SET_GPR_U32(ctx, 31, 0x25785Cu);
    ctx->pc = 0x257858u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257854u;
    // 0x257858: 0x24a5bcf0  addiu       $a1, $a1, -0x4310 (Delay Slot)
    SET_GPR_S32(ctx, 5, (int32_t)ADD32(GPR_U32(ctx, 5), 4294950128));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE2F8u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE2F8u, 0x257854u, 0x25785Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25785Cu;
label_25785c:
    // 0x25785c: 0x240202d  daddu       $a0, $s2, $zero
    ctx->pc = 0x25785cu;
    SET_GPR_U64(ctx, 4, (uint64_t)GPR_U64(ctx, 18) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257860: 0x200282d  daddu       $a1, $s0, $zero
    ctx->pc = 0x257860u;
    SET_GPR_U64(ctx, 5, (uint64_t)GPR_U64(ctx, 16) + (uint64_t)GPR_U64(ctx, 0));
    // 0x257864: 0xc1eba28  jal         func_7AE8A0
    ctx->pc = 0x257864u;
    SET_GPR_U32(ctx, 31, 0x25786Cu);
    ctx->pc = 0x257868u;
    ctx->in_delay_slot = true;
    ctx->branch_pc = 0x257864u;
    // 0x257868: 0x260302d  daddu       $a2, $s3, $zero (Delay Slot)
    SET_GPR_U64(ctx, 6, (uint64_t)GPR_U64(ctx, 19) + (uint64_t)GPR_U64(ctx, 0));
    ctx->in_delay_slot = false;
    ctx->pc = 0x7AE8A0u;
    if (!runtime->dispatchGuestBranch(rdram, ctx, 0x7AE8A0u, 0x257864u, 0x25786Cu, PS2Runtime::GuestBranchKind::DirectCall, "JAL")) {
        return;
    }
    ctx->pc = 0x25786Cu;
label_25786c:
    // 0x25786c: 0x7bb00090  lq          $s0, 0x90($sp)
    ctx->pc = 0x25786cu;
    SET_GPR_VEC(ctx, 16, READ128(ADD32(GPR_U32(ctx, 29), 144)));
    // 0x257870: 0x7bb10080  lq          $s1, 0x80($sp)
    ctx->pc = 0x257870u;
    SET_GPR_VEC(ctx, 17, READ128(ADD32(GPR_U32(ctx, 29), 128)));
    // 0x257874: 0x7bb20070  lq          $s2, 0x70($sp)
    ctx->pc = 0x257874u;
    SET_GPR_VEC(ctx, 18, READ128(ADD32(GPR_U32(ctx, 29), 112)));
    // 0x257878: 0x7bb30060  lq          $s3, 0x60($sp)
    ctx->pc = 0x257878u;
    SET_GPR_VEC(ctx, 19, READ128(ADD32(GPR_U32(ctx, 29), 96)));
    // 0x25787c: 0xdfbf0050  ld          $ra, 0x50($sp)
    ctx->pc = 0x25787cu;
    SET_GPR_U64(ctx, 31, READ64(ADD32(GPR_U32(ctx, 29), 80)));
    // 0x257880: 0x3e00008  jr          $ra
    ctx->pc = 0x257880u;
    {
        const uint32_t jumpTarget = GPR_U32(ctx, 31);
        ctx->pc = 0x257884u;
        ctx->in_delay_slot = true;
        ctx->branch_pc = 0x257880u;
        // 0x257884: 0x27bd00a0  addiu       $sp, $sp, 0xA0 (Delay Slot)
        SET_GPR_S32(ctx, 29, (int32_t)ADD32(GPR_U32(ctx, 29), 160));
        ctx->in_delay_slot = false;
        ctx->pc = jumpTarget;
        #if defined(PS2X_STRICT_RETURN_DIAGNOSTICS) && PS2X_STRICT_RETURN_DIAGNOSTICS
        (void)runtime->dispatchGuestBranch(rdram, ctx, jumpTarget, 0x257880u, 0u, PS2Runtime::GuestBranchKind::Return, "JR $ra");
        return;
        #else
        ctx->pc = jumpTarget;
        return;
        #endif
    }
    ctx->pc = 0x257888u;
}
